#include "assign_vector_range.h"
// src/game/SPEngine/SPArithmetica.cpp -- migrated from slice(s) s007f2340, s007f1220 by tools/migrate/rewrite.py
// Object file: SPEngine/SPArithmetica.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern void EAWriteUint32(void* w, void* s, int n, int f);
#include <new>
#include <intrin.h>
#include "EA/Text/TextStyle.h"
#include "EA/Random/RandomLinearCongruential.h"
#include <string.h>
#include <math.h>
#include "eastl/string.h"
struct Vec8 {  // defined in SPEngine/_at_007cf310_b.cpp
    void resize(unsigned int);  // 0x007cf630
};
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct FloatVector {  // defined in SPBake/_at_004b0000.cpp
    void DoInsertValues(float*, unsigned int, float const*);  // 0x004b0a10
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace EA { namespace Text { namespace Typesetter { struct RunInfo; } } }
extern "C" EA::Text::Typesetter::RunInfo* do_copy_00edba80(EA::Text::Typesetter::RunInfo*, EA::Text::Typesetter::RunInfo*, EA::Text::Typesetter::RunInfo*) throw(...);  // 0x00edba80
int* FUN_00c7ea30(int*, int*, int*);  // 0x00c7ea30
struct Quad16;
extern "C" Quad16* copy_705250(Quad16 const*, Quad16 const*, Quad16*) throw(...);  // 0x00705250
void* CopyStrings(void*, void*, void*);  // 0x007c8b70
double iat_floor(double);  // 0x011e0906

// ---- items of slice s007f2340 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
extern "C" int* __fastcall Fd018d0(void* self, int dummy, void* first, void* last) throw(...); // 0x00d018d0
extern "C" __declspec(dllimport) double __cdecl sub_13cc4bc(double x);   // 0x013cc4bc: msvcr90 ceil
extern "C" double   __cdecl sub_11e08bc(double x);
extern "C" double   __cdecl sub_11e08c8(double x);
extern "C" double   __cdecl sub_11e08f0(double base, double e);   // pow
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
extern bool ArithReadThing(void* self, void* reader);
extern "C" const char kAppZoneName[];   // 0x013ebc58 "App"
extern "C" char kEastlAllocFile[];   // 0x013ebb38 EASTL allocator.h path
struct EString;
struct EStringIterResult { EString* current; };  // POD mirror of VectorCopy::Iterator<EString>
extern "C" EStringIterResult __cdecl FUN_00555aa0(EStringIterResult* result, EString* first, EString* last, EString* dest, VectorCopy::Tag tag); // 0x00555aa0 eastl::uninitialized_copy<basic_string>
namespace eastl { template <class T> bool operator==(const basic_string<T, allocator>& a, const T* b); }   // 0x00555020
extern "C" void*    __cdecl sub_ac4440(const void* first, const void* last, void* dest);   // 0x00ac4440 eastl::do_copy_00edba80 (8-byte elements)
extern "C" void*    __cdecl copy8(void* out, const void* first, const void* last, void* dest, void* tag) throw(...);   // 0x0076ffd0 eastl::copy
typedef void* (__cdecl* UninitCopy16Call)(void* out, const void* first, const void* last, void* dest, void* tag);
extern "C" void*    __cdecl FUN_00898580(void* first, void* last, const void* value);          // 0x00898580 fill (16-byte elements)
extern "C" void*    __cdecl FUN_0088f820(void* first, unsigned n, const void* value, void* tag);   // 0x0088f820 uninitialized_fill_n (16-byte elements)
// EASTL's allocation of `bytes` bytes, and its free of a buffer from it
static inline void* EastlAlloc(unsigned bytes)
{
  return operator new[]((int)bytes, kAppZoneName, 0, 0, kEastlAllocFile, 0xd1);
}
static inline void EastlFree(void* p)
{
  if (p && ((int*)p)[-1] != 0)
    operator delete[](p);
}
struct Vec4 {
  float* b;  // +0
  float* e;  // +4
  float* c;  // +8
  unsigned size() const { return (unsigned)(e - b); }
  Vec4() : b(0), e(0), c(0) {}
  void SlowPush(float* end, const float* v);
  void push_back(const float& v);   // 0x007f2a10
  void resize(unsigned n);
  __forceinline void sub_50d4e0(const Vec4& other);      // assign (0x0050d4e0)
};
struct FloatVec { FloatVec& operator=(const FloatVec&); };   // 0x0050d4e0, UTFSpore_Win32/instantiate.cpp
struct SpUIntVector {
  uint32_t* b;  // +0
  uint32_t* e;  // +4
  uint32_t* c;  // +8
  SpUIntVector() : b(0), e(0), c(0) {}
  void DoInsertValue(uint32_t* end, const uint32_t& v);   // 0x004558a0
  __forceinline void SlowPush(uint32_t* end, const uint32_t* v) { DoInsertValue(end, *v); }
  void push_back(const uint32_t& v);   // 0x007f2a40
  __forceinline void sub_50d4e0(const SpUIntVector& other) { *(FloatVec*)this = *(const FloatVec*)&other; }   // assign
};
__forceinline void Vec4::sub_50d4e0(const Vec4& other) { *(FloatVec*)this = *(const FloatVec*)&other; }
struct ArithCode {
  uint32_t op;   // +0x0
  float    f1;   // +0x4
  uint32_t f2;   // +0x8
  uint32_t f3;   // +0xc
};
struct ArithCodeVec {
  ArithCode* mpBegin;     // +0
  ArithCode* mpEnd;       // +4
  ArithCode* mpCapacity;  // +8
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  const ArithCode& operator[](unsigned i) const { return mpBegin[i]; }
  ArithCodeVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  void insert(ArithCode* pos, unsigned n, const ArithCode* value); // 0x007f1bf0
  void resize(unsigned n);           // 0x007f1f60
  void sub_553be0(int n);            // resize (0x00553be0)
  ArithCodeVec& operator=(const ArithCodeVec& other);                             // 0x007f19e0
  ArithCode* AllocateAndCopy(unsigned n, ArithCode* first, ArithCode* last);      // 0x007f1920
};
struct EString {
  char*  begin;  // +0
  char*  end;    // +4
  char*  cap;    // +8
  void*  alloc;  // +0xc
  unsigned size() const { return (unsigned)(end - begin); }
};
struct ENameVec {
  EString* AllocateAndCopy(unsigned n, EString* first, EString* last); // 0x007f1b90
  EString* b;  // +0
  EString* e;  // +4
  EString* c;  // +8
  unsigned size() const { return (unsigned)(e - b); }
  const EString& operator[](unsigned i) const { return b[i]; }
  ENameVec() : b(0), e(0), c(0) {}
  ENameVec& assign(const ENameVec& other);  // 0x007f1fe0
  void sub_553cc0(const EString& s);        // push_back (0x00553cc0)
  void sub_6a4950(void* a, void* b);        // erase (0x006a4950)
};
struct PairVec {
  struct Pair { uint32_t first, second; };
  Pair* AllocateAndCopy(unsigned n, const Pair* first, const Pair* last); // 0x007f1980
  Pair* b;  // +0
  Pair* e;  // +4
  Pair* c;  // +8
  unsigned size() const { return (unsigned)(e - b); }
  const Pair& operator[](unsigned i) const { return b[i]; }
  PairVec() : b(0), e(0), c(0) {}
  PairVec& assign(const PairVec& other);    // 0x007f1ac0
};
struct VMContext {
  Vec4 fs;         // +0x00  float operand stack
  char pad0c[8];   // +0x0c .. +0x14
  SpUIntVector us;         // +0x14  integer / return-address stack
  uint32_t Execute(const ArithCodeVec* code, float* mem, int start, int end);
};
struct D_00553be0 { void FUN_00553be0(int n); };   // 0x00553be0, SPBake/SPPollinatorAssetDirectory.cpp
struct VarMap_s00b2f870 {
  char pad0[0x18];      // +0x00 .. +0x18
  ENameVec mNames;      // +0x18  token-name strings (0x10-byte elements)
  char pad24[8];        // +0x24 .. +0x2c
  Vec4 mVariables;      // +0x2c  variables (floats)
  char pad38[8];        // +0x38 .. +0x40
  ArithCodeVec mCode;   // +0x40  arithmetica program (0x10-byte records)
  char pad4c[0xc];      // +0x4c .. +0x58
  VMContext mVM;        // +0x58  operand stacks
  char pad78[8];        // +0x78 .. +0x80
  PairVec mPair;        // +0x80  callback pairs

  unsigned GetTokenIndex(const char* name);
  float GetVar(const char* name);
  void SetVar(const char* name, float v);
  bool LoadProgram(const uint32_t* const* program);
  __forceinline void sub_553be0(int n) { ((D_00553be0*)this)->FUN_00553be0(n); }   // resize helper
};
// ---- items of slice s007f2340 end

// ---- items of slice s007f1220 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
#define VSLOT(obj, off) (*(void***)(obj))[(off) / 4]
struct E16 {
  uint32_t a, b, c, d;
};
bool ArithmeticaWriteResource(void* prog, void* writer);
struct ResBase {
  virtual ~ResBase() {}
  volatile long mRef;  // +0x04
  ResBase() { _InterlockedExchange(&mRef, 0); }
};
struct ResDerived : ResBase {
  virtual ~ResDerived() {}
};
struct Resource {
  virtual void Dummy();
  volatile long mRef;      // +0x04
  int mKey0, mKey1, mKey2; // +0x08
  void* mRelease;          // +0x14
  Resource() {
    _InterlockedExchange(&mRef, 0);
    mKey0 = 0;
    mKey1 = 0;
    mKey2 = 0;
    mRelease = 0;
  }
};
struct VecPtr {
  void* b;  // +0
  void* e;  // +4
  void* c;  // +8
  VecPtr() : b(0), e(0), c(0) {}
};
struct ArithmeticaByteCode {
  void* data;  // +0
  int size;    // +4, in 32-bit words
  ArithmeticaByteCode() {}
};
class cArithmeticaProgram : public Resource { public:
  ENameVec mTokens;      // +0x18
  int pad24;             // +0x24
  int pad28;
  Vec4 mVariables;       // +0x2c
  int pad38, pad3c;
  ArithCodeVec mInstructions; // +0x40
  int pad4c, pad50, pad54;
  VMContext mVM;         // +0x58
  int pad78, pad7c;
  PairVec mLabels;       // +0x80
  int pad8c, pad90;
  cArithmeticaProgram();
  ArithmeticaByteCode CompileToByteCode();
  void Destroy();
  void Copy(const cArithmeticaProgram& other);
  void LookupRun(void* key);   // 0x007f20d0
};
extern void EAWriteUint32(void* w, void* s, int n, int f);
struct VFactory {
  bool Create(void* param2, void* out, void* param4, void* param5);
};
// ---- items of slice s007f1220 end

// @ 0x007f1600
int __stdcall ArithmeticaKeyRead(void** p, unsigned count)
{
  if (p) {
    if (count < 1) return 0;
    *p = (void*)0x0472329b;
  }
  return 1;
}

// @ 0x007f1630
// Layout, in 32-bit words: 'ARTH', 1, 2, size, instructions, labels, token and variable counts, then the token names.
ArithmeticaByteCode cArithmeticaProgram::CompileToByteCode()
{
  ArithmeticaByteCode code;
  code.size = 5 + mInstructions.size() * 4 + mLabels.size() * 2;
  unsigned nameBytes = 1;
  for (unsigned i = 0; i < mTokens.size(); ++i)
    nameBytes += mTokens[i].size() + 1;
  code.size += nameBytes;
  while (!(nameBytes & 3))   // sic: retail steps off a multiple of four, not onto one
    ++nameBytes;
  uint32_t* const data = new uint32_t[code.size];
  code.data = data;
  data[0] = 0x41525448;   // 'ARTH'
  data[1] = 1;
  data[2] = 2;
  data[3] = code.size;
  const unsigned instructionCount = mInstructions.size();
  data[4] = instructionCount;
  int at;   // retail leaves it unset when there are no instructions
  for (unsigned i = 0; i < instructionCount; ++i) {
    at = 5 + i * 4;
    data[at] = mInstructions[i].f3;
    data[at + 1] = *(const uint32_t*)&mInstructions[i].f1;
    data[at + 2] = mInstructions[i].f2;
    data[at + 3] = mInstructions[i].op;
  }
  at += 4;
  data[at] = mLabels.size();
  ++at;
  for (unsigned i = 0; i < mLabels.size(); ++i) {
    data[at] = mLabels[i].first;
    data[at + 1] = mLabels[i].second;
    at += 2;
  }
  data[at] = mTokens.size();
  data[at + 1] = mVariables.size();
  int offset = 0;
  char* const names = (char*)&data[at + 2];
  for (unsigned i = 0; i < mTokens.size(); ++i) {
    strcpy(names + offset, mTokens[i].begin);
    offset += mTokens[i].size() + 1;
  }
  return code;
}

inline void ArithmeticaWriteInt32(void* writer, int value)
{
  EAWriteUint32(writer, &value, 1, 0);
}

// @ 0x007f1820
bool ArithmeticaWriteResource(void* prog, void* writer)
{
  ArithmeticaByteCode c = ((cArithmeticaProgram*)prog)->CompileToByteCode();
  int size = c.size;
  ArithmeticaWriteInt32(writer, size);
  ((void(__thiscall*)(void*, void*, int))VSLOT(writer, 0x38))(writer, c.data, size * 4);
  return true;
}

// @ 0x007f1870
void __stdcall ArithmeticaFactoryWrite(void* prog, void* mgr, int, int)
{
  void* writer = ((void*(__thiscall*)(void*))(*(void***)mgr)[0x18 / 4])(mgr);
  ArithmeticaWriteResource(prog, writer);
}

struct E16Iter_007f1890 {
  E16* mp;
  E16Iter_007f1890(E16* p) : mp(p) {}
  E16Iter_007f1890(const E16Iter_007f1890& o) : mp(o.mp) {}
  E16& operator*() const { return *mp; }
  E16Iter_007f1890& operator++() { ++mp; return *this; }
};
static inline bool operator!=(const E16Iter_007f1890& a, const E16Iter_007f1890& b) {
  return a.mp != b.mp;
}
// @ 0x007f1890
extern "C" __declspec(noinline) E16Iter_007f1890 UninitCopy16(E16Iter_007f1890 first, E16Iter_007f1890 last, E16Iter_007f1890 result) throw(...)
{
  E16Iter_007f1890 cur(result);
  for (; first != last; ++first, ++cur) {
    ::new ((void*)&*cur) E16(*first);
  }
  return cur;
}

// @ 0x007f18e0
extern "C" ResDerived* CreateResDerived() throw(...)
{
  return new ("App", 0, 0, 0, 0) ResDerived;
}

// @ 0x007f1980
__declspec(noinline) PairVec::Pair* PairVec::AllocateAndCopy(unsigned n, const Pair* first, const Pair* last)
{
    typedef VectorCopy::Iterator<Pair> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_0076ffd0(Pair*, Pair*, Pair*, VectorCopy::Tag); // 0x0076ffd0

    Pair* const data = n ? (Pair*)EastlAlloc(n * sizeof(Pair)) : 0;
    UninitializedCopy_0076ffd0((Pair*)first, (Pair*)last, data, VectorCopy::Tag());
    return data;
}

typedef VectorCopy::CopyIterator<ArithCode> ArithCodeIterator;
typedef ArithCodeIterator (__cdecl* ConstructArithCodes)(ArithCodeIterator, ArithCodeIterator, ArithCodeIterator, VectorCopy::Tag);
typedef ArithCode* (__cdecl* CopyArithCodes)(ArithCode*, ArithCode*, ArithCode*);
// @ 0x007f19e0 ??4ArithCodeVec@@QAEAAU0@ABU0@@Z
ArithCodeVec& ArithCodeVec::operator=(const ArithCodeVec& other)
{
    return VectorCopy::assign(*this, other, &ArithCodeVec::AllocateAndCopy, reinterpret_cast<CopyArithCodes>(copy_705250),
                              reinterpret_cast<ConstructArithCodes>(UninitCopy16), operator delete[]);
}

// @ 0x007f1ac0
PairVec& PairVec::assign(const PairVec& other)
{
    typedef VectorCopy::Iterator<Pair> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_0076ffd0(Pair*, Pair*, Pair*, VectorCopy::Tag); // 0x0076ffd0

    if (&other != this) {
        const unsigned n = other.e - other.b;
        if (n > unsigned(c - b)) {
            Pair* data = AllocateAndCopy(n, other.b, other.e);
            EastlFree(b);
            b = data;
            c = data + n;
        } else if (n > unsigned(e - b)) {
            sub_ac4440(other.b, other.b + (e - b), b);
            Pair* dest = e;
            Pair* last = other.e;
            Pair* first = other.b + (e - b);
            _ReadWriteBarrier();
            UninitializedCopy_0076ffd0(first, last, dest, VectorCopy::Tag());
        } else {
            sub_ac4440(other.b, other.e, b);
        }
        e = b + n;
    }
    return *this;
}

// @ 0x007f1bf0
void ArithCodeVec::insert(ArithCode* pos, unsigned n, const ArithCode* value)
{
  if (n <= (unsigned)(mpCapacity - mpEnd)) {
    if (n != 0) {
      const ArithCode temp = *value;   // the value may live inside the vector
      const unsigned nExtra = (unsigned)(mpEnd - pos);
      ArithCode* const pEnd = mpEnd;
      char slot[4], tagSlot[4];
      if (n < nExtra) {
        ((UninitCopy16Call)UninitCopy16)(slot, pEnd - n, pEnd, pEnd, *(void**)tagSlot);
        mpEnd += n;
        do_copy_00edba80((EA::Text::Typesetter::RunInfo*)pos, (EA::Text::Typesetter::RunInfo*)(pEnd - n), (EA::Text::Typesetter::RunInfo*)pEnd);
        FUN_00898580(pos, pos + n, &temp);
      } else {
        FUN_0088f820(pEnd, n - nExtra, &temp, *(void**)tagSlot);
        mpEnd += n - nExtra;
        ((UninitCopy16Call)UninitCopy16)(slot, pos, pEnd, mpEnd, *(void**)tagSlot);
        mpEnd += nExtra;
        FUN_00898580(pos, pEnd, &temp);
      }
    }
  } else {
    const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
    const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
    const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
    ArithCode* const pNewData = nNewSize ? (ArithCode*)EastlAlloc(nNewSize * sizeof(ArithCode)) : 0;
    ArithCode* pNewEnd = (ArithCode*)FUN_00c7ea30((int*)mpBegin, (int*)pos, (int*)pNewData);
    char growTag[4];
    FUN_0088f820(pNewEnd, n, value, *(void**)growTag);
    pNewEnd = (ArithCode*)FUN_00c7ea30((int*)pos, (int*)mpEnd, (int*)(pNewEnd + n));
    EastlFree(mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_014782b4[];
struct C_006a4950_s007f1d90 { int FUN_006a4950(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
// @ 0x007f1d90
void cArithmeticaProgram::Destroy()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_014782b4;
    int* lq1 = (int*)((char*)t1002 + 128);
    int t1003 = *lq1;
    if (t1003 != 0) {
        if (*(int*)((char*)t1003 - 4) != 0) {
            operator delete[]((void *)t1003);
        }
    }
    int t1008 = *(int*)((char*)t1002 + 108);
    if (t1008 != 0) {
        if (*(int*)((char*)t1008 - 4) != 0) {
            operator delete[]((void *)t1008);
        }
    }
    int t1012 = *(int*)((char*)t1002 + 88);
    if (t1012 != 0) {
        if (*(int*)((char*)t1012 - 4) != 0) {
            operator delete[]((void *)t1012);
        }
    }
    int t1016 = *(int*)((char*)t1002 + 64);
    if (t1016 != 0) {
        if (*(int*)((char*)t1016 - 4) != 0) {
            operator delete[]((void *)t1016);
        }
    }
    int t1020 = *(int*)((char*)t1002 + 44);
    if (t1020 != 0) {
        if (*(int*)((char*)t1020 - 4) != 0) {
            operator delete[]((void *)t1020);
        }
    }
    int t1026 = t1002 + 24;
    ((C_006a4950_s007f1d90*)t1026)->FUN_006a4950((unsigned int)*(int*)((char*)t1002 + 24), (unsigned int)*(int*)((char*)t1002 + 28));
    int t1031 = *(int*)t1026;
    if (t1031 != 0) {
        if (*(int*)((char*)t1031 - 4) != 0) {
            operator delete[]((void *)t1031);
        }
    }
    *(int*)t1002 = (int)g_013eb938;
}

// @ 0x007f1e60
cArithmeticaProgram::cArithmeticaProgram()
{}

// @ 0x007f1ed0
bool VFactory::Create(void* param2, void* out, void* param4, void* param5)
{
  cArithmeticaProgram* prog = new ("App/cArithmeticaFactory", 0, 0, 0, 0) cArithmeticaProgram;
  int* key = (int*)((void*(__thiscall*)(void*))VSLOT(param2, 0x10))(param2);
  prog->mKey0 = key[0];
  prog->mKey1 = key[1];
  prog->mKey2 = key[2];
  if (((bool(__thiscall*)(void*, void*, void*, void*, void*))VSLOT(this, 0x24))(
          this, param2, prog, param4, param5)) {
    *(void**)out = prog;
    ((void(__thiscall*)(void*))VSLOT(prog, 0))(prog);
    return true;
  }
  ((void(__thiscall*)(void*, int))VSLOT(prog, 8))(prog, 1);
  return false;
}

// @ 0x007f1f60
void ArithCodeVec::resize(unsigned n)
{
    int v_l16[4];
    int t1005 = *(int*)&mpEnd;
    int t1006 = *(int*)&mpBegin;
    int t1009 = (t1005 - t1006) >> 4;
    if ((unsigned int)n > t1009) {
        (v_l16[0]) = 9;
        (*(float*)&v_l16[1]) = (float)(float)0;
        (v_l16[2]) = (int)((-1));
        ((ArithCodeVec*)this)->insert((ArithCode *)t1005, (unsigned int)((int)n - t1009), (ArithCode const *)((unsigned int)&v_l16));
        return;
    }
    int t1022 = ((int)n * 16) + t1006;
    copy_705250((Quad16 const*)t1005, (Quad16 const*)t1005, (Quad16*)t1022);
    *(int*)&mpEnd += (-((t1005 - t1022) >> 4) * 16);
}

// @ 0x007f1fe0
ENameVec& ENameVec::assign(const ENameVec& other)
{
    if (&other != this) {
        const unsigned n = other.e - other.b;
        if (n > unsigned(c - b)) {
            EString* data = AllocateAndCopy(n, other.b, other.e);
            sub_6a4950(b, e);
            EastlFree(b);
            b = data;
            c = data + n;
        } else if (n > unsigned(e - b)) {
            CopyStrings(other.b, other.b + (e - b), b);
            EString* dest = e;
            EString* last = other.e;
            EString* first = other.b + (e - b);
            _ReadWriteBarrier();
            EStringIterResult result;
            FUN_00555aa0(&result, first, last, dest, VectorCopy::Tag());
        } else {
            EString* tail = (EString*)CopyStrings(other.b, other.e, b);
            sub_6a4950(tail, e);
        }
        e = b + n;
    }
    return *this;
}

// The two operand stacks as eastl vectors: LookupRun empties them by assigning a new, empty pair. The assignment has its
// body here because retail's compiler saw that it does not change the empty pair, and left out their buffers' release.
template <class T> struct StackVector {
  T* mpBegin; T* mpEnd; T* mpCapacity;
  int mAllocator[2];
  StackVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~StackVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  static T* Copy(const T* first, const T* last, T* dest) { return (T*)memmove(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first); }
  static T* DoAllocate(unsigned n) { return n ? (T*)operator new[](n * sizeof(T), kAppZoneName, 0, 0, kEastlAllocFile, 0xd1) : 0; }
  __declspec(noinline) StackVector& operator=(const StackVector& x)              // 0x0050d4e0
  {
    if (&x != this) {
      const unsigned n = x.size();
      if (n > (unsigned)(mpCapacity - mpBegin)) {
        T* const data = DoAllocate(n);
        Copy(x.mpBegin, x.mpEnd, data);
        if (mpBegin && ((int*)mpBegin)[-1])
          operator delete[](mpBegin);
        mpBegin = data;
        mpCapacity = mpBegin + n;
      } else if (n > size()) {
        Copy(x.mpBegin, x.mpBegin + size(), mpBegin);
        Copy(x.mpBegin + size(), x.mpEnd, mpEnd);
      } else {
        Copy(x.mpBegin, x.mpEnd, mpBegin);
      }
      mpEnd = mpBegin + n;
    }
    return *this;
  }
};
struct OperandStacks {
  StackVector<float>    mFloats;                        // +0x00
  StackVector<uint32_t> mInts;                          // +0x14
};

// @ 0x007f20d0
void cArithmeticaProgram::LookupRun(void* key)
{
  struct Label { uint32_t token, start; };
  struct LabelVector {
    Label* mpBegin; Label* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Label& operator[](unsigned i) { return mpBegin[i]; }
  };
  LabelVector& labels = *(LabelVector*)&mLabels;
  unsigned i = 0;                                       // retail tests the count before it reads the first label
  if (i < (unsigned)((Label*)mLabels.e - (Label*)mLabels.b)) {
    const Label* label = labels.mpBegin;
    for (; i < (unsigned)((Label*)mLabels.e - (Label*)mLabels.b); ++i, ++label) {
      if (*(const eastl::basic_string<char, eastl::allocator>*)&mTokens.b[label->token] == (const char*)key) {
        *(OperandStacks*)&mVM = OperandStacks();
        mVM.Execute(&mInstructions, mVariables.b, (int)labels[i].start, -1);
        return;
      }
    }
  }
}

// @ 0x007f21d0
void cArithmeticaProgram::Copy(const cArithmeticaProgram& other)
{
  pad54 = other.pad54;
  mInstructions = other.mInstructions;
  mLabels.assign(other.mLabels);
  const VMContext* const src = &other.mVM;
  VMContext* const dst = &mVM;
  dst->fs.sub_50d4e0(src->fs);
  dst->us.sub_50d4e0(src->us);
  mTokens.assign(other.mTokens);
  mVariables.sub_50d4e0(other.mVariables);
}

// @ 0x007f2240
extern "C" bool LoadArithmeticaFile_007f2240(void* arg1, void* arg2) throw(...)
{
  (void)arg1;
  (void)arg2;
  return false;
}

extern wchar_t gEmptyString16[];   // 0x01667bac
#define kEmptyString ((char*)gEmptyString16)
// eastl::string8, with the constructor from a character array inline.
struct TokenName {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    static void* operator new(size_t, void* place) { return place; }
    static void operator delete(void*, void*) {}
    __forceinline TokenName(const char* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(text, text + strlen(text)); }
    TokenName(const TokenName& other) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(other.mpBegin, other.mpEnd); }
    TokenName& operator=(const TokenName& other)
    {
        if (&other != this) {
            TokenName copy(other);
            char* const begin = mpBegin;
            char* const end = mpEnd;
            char* const capacity = mpCapacity;
            mpBegin = copy.mpBegin;
            mpEnd = copy.mpEnd;
            mpCapacity = copy.mpCapacity;
            copy.mpBegin = begin;
            copy.mpEnd = end;
            copy.mpCapacity = capacity;
        }
        return *this;
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline ~TokenName()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(unsigned count)
    {
        if (count > 1) {
            mpBegin = (char*)EastlAlloc(count);
            mpCapacity = mpBegin + count;
        } else {
            mpBegin = kEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    static __forceinline char* CopyText(const char* first, const char* last, char* result)
    {
        memcpy(result, first, (unsigned)(last - first));
        return result + (last - first);
    }
    __forceinline void RangeInitialize(const char* first, const char* last)
    {
        const unsigned length = (unsigned)(last - first);
        AllocateSelf(length + 1);
        mpEnd = CopyText(first, last, mpBegin);
        *mpEnd = 0;
    }
};
inline bool operator==(const TokenName& a, const char* b) { return strcmp(a.mpBegin, b) == 0; }
struct TokenNames {
    TokenName* mpBegin;
    TokenName* mpEnd;
    TokenName* mpCapacity;
    int mAllocator[2];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    TokenName& operator[](unsigned i) { return mpBegin[i]; }
    // The bodies of these two are here so that the compiler knows they do not keep the address of `value`.
    __declspec(noinline) void DoInsertValue(TokenName* position, const TokenName& value)
    {
        if (mpEnd != mpCapacity) {
            const TokenName* source = &value;
            if (source >= position && source < mpEnd)
                ++source;
            new (mpEnd) TokenName(*(mpEnd - 1));
            for (TokenName* p = mpEnd - 1; p != position; --p)
                *p = *(p - 1);
            *position = *source;
            ++mpEnd;
        } else {
            const unsigned count = size();
            const unsigned capacity = count ? count * 2 : 1;
            TokenName* const data = (TokenName*)EastlAlloc(capacity * sizeof(TokenName));
            TokenName* end = data;
            for (TokenName* p = mpBegin; p != position; ++p, ++end)
                new (end) TokenName(*p);
            new (end) TokenName(value);
            ++end;
            for (TokenName* p = position; p != mpEnd; ++p, ++end)
                new (end) TokenName(*p);
            for (TokenName* p = mpBegin; p != mpEnd; ++p)
                p->~TokenName();
            EastlFree(mpBegin);
            mpBegin = data;
            mpEnd = end;
            mpCapacity = data + capacity;
        }
    }
    __declspec(noinline) void push_back(const TokenName& value)   // 0x00553cc0
    {
        if (mpEnd < mpCapacity) {
            new (mpEnd) TokenName(value);
            ++mpEnd;
        } else
            DoInsertValue(mpEnd, value);
    }
};
template <typename T> struct TokenValues {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void DoInsertValues(T* position, unsigned count, const T& value);   // 0x004b0a10
    static T* Copy(const T* first, const T* last, T* result)
    {
        return (T*)memcpy(result, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
    }
    static void Destroy(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    T* erase(T* first, T* last)
    {
        Copy(last, mpEnd, first);
        mpEnd -= last - first;
        return first;
    }
    void resize(unsigned count)
    {
        if (count > size())
            DoInsertValues(mpEnd, count - size(), T());
        else
            erase(mpBegin + count, mpEnd);
    }
};
template <> __forceinline void TokenValues<float>::DoInsertValues(float* position, unsigned count, const float& value)
{
    ((FloatVector*)this)->DoInsertValues(position, count, &value);
}
struct TokenTable {
    int mData[6];
    TokenNames mNames;               // +0x18
    TokenValues<float> mVariables;   // +0x2c
};

// @ 0x007f2340
unsigned VarMap_s00b2f870::GetTokenIndex(const char* name)
{
    TokenTable& self = *(TokenTable*)this;
    for (unsigned i = 0; i < self.mNames.size(); ++i) {
        if (self.mNames[i] == name)
            return i;
    }
    self.mNames.push_back(TokenName(name));
    self.mVariables.resize(self.mNames.size());
    return self.mNames.size() - 1;
}

void il2c_release_s007f2500();
__forceinline void il2c_gone_s007f2500(int x) { if (x) il2c_release_s007f2500(); }
struct G0_007f2500 {
    int v_l52[5]; int v_l32[5];
    __forceinline G0_007f2500() {
        (*(int*)&v_l52[0]) = (int)((int)(0));
        (*(int*)&v_l52[1]) = (int)((int)(0));
        (*(int*)&v_l52[2]) = (int)((int)(0));
        (*(int*)&v_l32[0]) = (int)((int)(0));
        (*(int*)&v_l32[1]) = (int)((int)(0));
        (*(int*)&v_l32[2]) = (int)((int)(0));
    }
    __forceinline ~G0_007f2500() {
        il2c_gone_s007f2500(0);
    }
};
// @ 0x007f2500
extern "C" void __fastcall ArithReset(VarMap_s00b2f870* self) throw(...)
{
    int t1007;
    {
        G0_007f2500 o0;
        t1007 = (int)self + 88;
        ((FloatVec*)t1007)->operator=(*(FloatVec const*)((int)&o0.v_l52));
        int t1013 = t1007 + 20;
        ((FloatVec*)t1013)->operator=(*(FloatVec const*)((int)&o0.v_l32));
    }
    int t1018 = (int)self + 64;
    ((VMContext*)t1007)->Execute((ArithCodeVec const *)t1018, (float *)((unsigned int)*(int*)((char*)self + 44)), (int)(-1), (int)(-1));
}

// @ 0x007f2590
float VarMap_s00b2f870::GetVar(const char* name)
{
    char* il2c_v0;
    int t1007;
    int t1004 = (int)((VarMap_s00b2f870*)this)->GetTokenIndex((char const *)name);
    il2c_v0 = (char*)this + 44;
    if ((unsigned int)t1004 <= (unsigned int)((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2)) {
        return (float)(*(float*)((char*)*(int*)((char*)this + 44) + t1004*4));
    }
    return (float)((float)0);
}

// @ 0x007f25c0
void VarMap_s00b2f870::SetVar(const char* name, float v)
{
  unsigned i = GetTokenIndex(name);
  Vec4* mv = &mVariables;
  if ((unsigned)(mv->e - mv->b) < i + 1)
    mv->resize(i + 1);
  mv->b[i] = v;
}

// The program's vectors as the loader uses them: resize out of line, clear (an erase of the whole range) inline.
struct InstructionList : ArithCodeVec {
    ArithCode& operator[](unsigned i) { return mpBegin[i]; }
    __forceinline ArithCode* erase(ArithCode* first, ArithCode* last)
    {
        copy_705250((Quad16 const*)last, (Quad16 const*)mpEnd, (Quad16*)first);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct LabelList : PairVec {
    Pair& operator[](unsigned i) { return b[i]; }
    __forceinline void erase(Pair* first, Pair* last) { ((int*(__thiscall*)(void*, void*, void*))Fd018d0)(this, first, last); }
    void clear() { erase(b, e); }
    void resize(unsigned count) { ((::Vec8*)this)->resize(count); }
};
struct TokenList : TokenNames {
    __forceinline TokenName* erase(TokenName* first, TokenName* last)
    {
        TokenName* const position = (TokenName*)CopyStrings(last, mpEnd, first);
        ((ENameVec*)this)->sub_6a4950(position, mpEnd);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void resize(unsigned count) { ((D_00553be0*)this)->FUN_00553be0(count); }
};
struct VariableList : TokenValues<float> {
    void clear() { erase(mpBegin, mpEnd); }
    void resize(unsigned count)
    {
        if (count > size())
            DoInsertValues(mpEnd, count - size(), 0.0f);
        else
            erase(mpBegin + count, mpEnd);
    }
};
struct ArithmeticaTables {
    int mData[6];
    TokenList mNames;               // +0x18
    VariableList mVariables;        // +0x2c
    InstructionList mCode;          // +0x40
    int mCodeAllocator[2];
    int mPad54;
    int mStacks[10];                  // +0x58
    LabelList mLabels;              // +0x80
};

// @ 0x007f2600
bool VarMap_s00b2f870::LoadProgram(const uint32_t* const* program)
{
    ArithmeticaTables& self = *(ArithmeticaTables*)this;
    const uint32_t* const data = *program;
    if (data[0] != 0x41525448)                          // 'ARTH'
        return false;
    if (data[1] != 1)                                   // version
        return false;

    self.mCode.clear();
    self.mLabels.clear();
    self.mNames.clear();
    self.mVariables.clear();

    unsigned i;
    int cursor = 0;
    const unsigned count = data[4];
    self.mCode.resize(count);
    for (i = 0; i < count; ++i) {
        cursor = 5 + i * 4;
        self.mCode[i].f3 = data[cursor];
        self.mCode[i].f1 = *(const float*)&data[cursor + 1];
        self.mCode[i].f2 = data[cursor + 2];
        self.mCode[i].op = data[cursor + 3];
    }
    cursor += 4;

    self.mLabels.resize(data[cursor++]);
    for (i = 0; i < self.mLabels.size(); ++i) {
        self.mLabels[i].first = data[cursor];
        self.mLabels[i].second = data[cursor + 1];
        cursor += 2;
    }

    self.mNames.resize(data[cursor]);
    self.mVariables.resize(data[cursor + 1]);

    const char* text = (const char*)&data[cursor + 2];
    for (i = 0; i < self.mNames.size(); ++i) {
        ((BasicString*)&self.mNames[i])->assign(text, text + strlen(text));
        text += self.mNames[i].size() + 1;
    }
    return true;
}

struct R_s007f2960 {
    static void __cdecl FUN_00f47380(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0_s007f2960 {
    int v_l8;
    int v_l4;
};
struct il2c_ns4_s007f2960 { char d[4]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };
struct il2c_vc1_s007f2960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
extern "C" unsigned char g_013ebc58[];
// @ 0x007f2960
bool __cdecl ArithReadThing(void* self, void* reader)
{
    il2c_fr0_s007f2960 fr0;
    EA::IO::ReadInt32((EA::IO::IStream *)reader, (int *)((int)&fr0.v_l4), 1, 0);
    int t5 = fr0.v_l4;
    _ReadWriteBarrier();
    int t1014 = (int)new (0) il2c_ns4_s007f2960[(unsigned int)t5];
    int t1015 = (int)operator new[]((unsigned int)t1014, (char const *)g_013ebc58, 0, 0, (char const *)0, 0);
    int t1018 = fr0.v_l4;
    int t1021 = t1018 + t1018;
    fr0.v_l8 = t1015;
    ((il2c_vc1_s007f2960*)reader)->s12(t1015, (t1021 + t1021));
    ((VarMap_s00b2f870*)self)->LoadProgram((unsigned int const *const *)((int)&fr0.v_l8));
    operator delete[]((void *)((unsigned int)fr0.v_l8));
    return true;
}

// @ 0x007f29e0
void __stdcall ArithReadWrapper(void* mgr, void* reader, int, int)
{
  ((void(__thiscall*)(void*))VSLOT(mgr, 0x1c))(mgr);
  void* r = ((void*(__thiscall*)(void*))VSLOT(mgr, 0x18))(mgr);
  ArithReadThing(reader, r);
}

// @ 0x007f2a10
__declspec(noinline) void Vec4::push_back(const float& v) {
  float* p = e;
  if (p < c) {
    e = p + 1;
    if (p) *p = v;
  } else {
    SlowPush(p, &v);
  }
}

// @ 0x007f2a40
__declspec(noinline) void SpUIntVector::push_back(const uint32_t& v) {
  uint32_t* p = e;
  if (p < c) {
    e = p + 1;
    if (p) *p = v;
  } else {
    SlowPush(p, &v);
  }
}

// The interpreter's two stacks are eastl::stacks over the vectors above; these are the container's and the stack's
// inlined members. The pushes end in the out-of-line push_back.
static __forceinline float ElementAt(const Vec4& container, int offset) { return container.e[offset]; }
static __forceinline float LastOf(const Vec4& container) { return ElementAt(container, -1); }
static __forceinline float Top(const Vec4& stack) { const Vec4& container = stack; return ElementAt(container, -1); }
static __forceinline void PopBack(Vec4& stack) { Vec4& container = stack; --container.e; }
static __forceinline float Pop(Vec4& stack) { const float value = LastOf(stack); PopBack(stack); return value; }
// takes both operands: b from the top, a from below it
static __forceinline float PopOperands(Vec4& stack, float& b)
{
  Vec4& container = stack;
  b = Top(container);
  const float a = ElementAt(container, -2);
  PopBack(container);
  PopBack(container);
  return a;
}
static __forceinline void PopTo(Vec4& stack, float& out) { out = stack.e[-1]; --stack.e; }
static __forceinline void PushBack(Vec4& container, const float& value) { container.push_back(value); }
static __forceinline void PushItem(Vec4& stack, const float& value) { Vec4& container = stack; PushBack(container, value); }
static __forceinline void Push(Vec4& stack, const float& value) { Vec4& container = stack; const float& item = value; PushItem(container, item); }
static __forceinline unsigned Size(const SpUIntVector& stack) { return (unsigned)(stack.e - stack.b); }
static __forceinline uint32_t Top(const SpUIntVector& stack) { return *(stack.e - 1); }
static __forceinline void PopBack(SpUIntVector& stack) { --stack.e; }
static __forceinline const ArithCode& Fetch(const ArithCodeVec& program, unsigned index) { const ArithCode* const first = program.mpBegin; return first[index]; }

// @ 0x007f2a70
uint32_t VMContext::Execute(const ArithCodeVec* code, float* mem, int start, int end)
{
  if (start == -1)
    start = 0;
  if (end == -1)
    end = code->size();
  int i;
  float result;
  union {
    float mFloat;
    uint32_t mInt;
  } value;
  for (i = start; i < end; ++i) {
    switch (Fetch(*code, i).op) {
      case 0x19:
        result = (float)iat_floor(Pop(fs));
        Push(fs, result);
        break;
      case 0x1a:
        result = (float)sub_13cc4bc(Pop(fs));
        Push(fs, result);
        break;
      case 0x1b:
        result = sinf(Pop(fs));
        Push(fs, result);
        break;
      case 0x1c:
        result = cosf(Pop(fs));
        Push(fs, result);
        break;
      case 0x1d:
        result = tanf(Pop(fs));
        Push(fs, result);
        break;
      case 0x1e:
        result = asinf(Pop(fs));
        Push(fs, result);
        break;
      case 0x1f:
        result = acosf(Pop(fs));
        Push(fs, result);
        break;
      case 0x20:
        result = atanf(Pop(fs));
        Push(fs, result);
        break;
      case 0x18:   // return
        if (Size(us) == 0)
          return i + 1;
        i = Top(us);
        PopBack(us);
        break;
      case 0x17:   // call
        value.mInt = i;
        us.push_back(value.mInt);
        i = Fetch(*code, i).f2 - 1;
        break;
      case 0x16:   // jump
        i = Fetch(*code, i).f2 - 1;
        break;
      case 0x09:
      case 0x13:   // end of an if
        break;
      case 0x14:   // and
      {
        float b;
        const float a = PopOperands(fs, b);
        if (b > 1e-05f && a > 0.0001f)
          Push(fs, 1.0f);
        else
          Push(fs, 0.0f);
        break;
      }
      case 0x15:   // or
      {
        float b;
        const float a = PopOperands(fs, b);
        if (b > 1e-05f || a > 0.0001f)
          Push(fs, 1.0f);
        else
          Push(fs, 0.0f);
        break;
      }
      case 0x11:   // if: a false one skips to its else or end
      {
        int nesting = 0;
        if (Pop(fs) < 1.0f) {
          ++i;
          while (!(((unsigned)i >= code->size() || Fetch(*code, i).op == 0x13 || Fetch(*code, i).op == 0x12) && nesting <= 0)) {
            if (Fetch(*code, i).op == 0x11)
              ++nesting;
            if (Fetch(*code, i).op == 0x13)
              --nesting;
            ++i;
          }
        }
        break;
      }
      case 0x12:   // else: skip to the end of the if
      {
        const ArithCode* const last = code->mpEnd;
        int nesting = 0;
        while (!(((unsigned)i >= (unsigned)(last - code->mpBegin) || Fetch(*code, i).op == 0x13) && nesting < 0)) {
          ++i;
          if (Fetch(*code, i).op == 0x11)
            ++nesting;
          if (Fetch(*code, i).op == 0x13)
            --nesting;
        }
        break;
      }
      case 0x00:
      {
        float b;
        const float a = PopOperands(fs, b);
        Push(fs, a + b);
        break;
      }
      case 0x01:
      {
        float b;
        const float a = PopOperands(fs, b);
        Push(fs, a - b);
        break;
      }
      case 0x02:
      {
        float b;
        const float a = PopOperands(fs, b);
        Push(fs, a * b);
        break;
      }
      case 0x03:
      {
        float b;
        const float a = PopOperands(fs, b);
        Push(fs, a / b);
        break;
      }
      case 0x05:   // constant
        Push(fs, Fetch(*code, i).f1);
        break;
      case 0x06:   // variable
        Push(fs, mem[Fetch(*code, i).f2]);
        break;
      case 0x0a:   // random number
        result = (float)SP::sMathRandom.RandomDoubleUniform();
        Push(fs, result);
        break;
      case 0x07:
      case 0x08:   // assignment
        {
          float& target = mem[Fetch(*code, i).f2];
          PopTo(fs, target);
        }
        break;
      case 0x04:
      {
        float b;
        const float a = PopOperands(fs, b);
        value.mFloat = powf(a, b);
        Push(fs, value.mFloat);
        break;
      }
      case 0x0b:
      {
        float b;
        const float a = PopOperands(fs, b);
        result = (float)(a > b);
        Push(fs, result);
        break;
      }
      case 0x0c:
      {
        float b;
        const float a = PopOperands(fs, b);
        result = (float)(b > a);
        Push(fs, result);
        break;
      }
      case 0x0d:
      {
        float b;
        const float a = PopOperands(fs, b);
        result = (float)(a >= b);
        Push(fs, result);
        break;
      }
      case 0x0e:
      {
        float b;
        const float a = PopOperands(fs, b);
        result = (float)(b >= a);
        Push(fs, result);
        break;
      }
      case 0x0f:
      {
        float b;
        const float a = PopOperands(fs, b);
        result = (float)(fabsf(a - b) < 0.0001f);
        Push(fs, result);
        break;
      }
      case 0x10:
      {
        float b;
        const float a = PopOperands(fs, b);
        result = (float)(fabsf(a - b) > 0.0001f);
        Push(fs, result);
        break;
      }
    }
  }
  return i;
}
