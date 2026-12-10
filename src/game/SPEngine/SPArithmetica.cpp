// src/game/SPEngine/SPArithmetica.cpp -- migrated from slice(s) s007f2340, s007f1220 by tools/migrate/rewrite.py
// Object file: SPEngine/SPArithmetica.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern void EAWriteUint32(void* w, void* s, int n, int f);
#include <new>
#include <intrin.h>
#include "EA/Text/TextStyle.h"
#include <string.h>
#include <math.h>

// ---- items of slice s007f2340 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*    __cdecl sub_f473a0(int size, const char* app, int a, int b, const char* file, int line);
extern "C" void     __cdecl sub_f47380(void* p);
extern "C" void     __cdecl sub_93a780(void* reader, int* out, int a, int b);   // EA::IO::ReadInt32
extern "C" void     __cdecl sub_705250(void* a, void* b, void* c);
extern "C" void     __cdecl sub_d018d0(void* a, void* b);
extern "C" void*    __cdecl sub_7c8b70(void* a, void* b, void* c);
extern "C" void     __cdecl sub_6a4950(void* a, void* b);
extern "C" void     __cdecl sub_67c8b0(void* a, void* b, int c);
extern "C" double   __cdecl sub_11e0906(double x);        // floor
extern "C" __declspec(dllimport) double __cdecl sub_13cc4bc(double x);   // 0x013cc4bc: msvcr90 ceil
extern "C" double   __cdecl sub_11e08bc(double x);
extern "C" double   __cdecl sub_11e08c8(double x);
extern "C" double   __cdecl sub_11e08f0(double base, double e);   // pow
extern "C" double   __fastcall sub_9360d0(void* self);    // cRandomGlobal::RandomDouble
extern "C" char     g_01601760[];                         // EA::Random::cRandomGlobal
extern bool ArithReadThing(void* self, void* reader);
extern "C" char g_13ebc58[];   // 0x013ebc58 "App"
extern "C" char g_13ebb38[];   // 0x013ebb38 EASTL allocator.h path
extern "C" void*    __stdcall sub_7f1980(unsigned n, const void* first, const void* last);  // 0x007f1980 allocate 8-byte elements and copy
extern "C" void*    __stdcall sub_7f1b90(unsigned n, const void* first, const void* last);  // 0x007f1b90 allocate strings and copy
extern "C" void*    __cdecl sub_555aa0(void* scratch, void* first, void* last, void* dest, void* extra); // eastl::uninitialized_copy<basic_string>
extern "C" bool     __cdecl sub_555020(const void* str, const char* key);   // eastl::operator==(string, const char*)
extern "C" void*    __cdecl sub_ac4440(const void* first, const void* last, void* dest);   // 0x00ac4440 eastl::do_copy (8-byte elements)
extern "C" void*    __cdecl sub_76ffd0(void* out, const void* first, const void* last, void* dest, void* tag);   // 0x0076ffd0 eastl::copy
extern "C" void*    __cdecl sub_7f1890(void* out, const void* first, const void* last, void* dest, void* tag);   // 0x007f1890 uninitialized copy of 16-byte elements
extern "C" void*    __cdecl sub_edba80(const void* first, const void* last, void* destEnd);   // 0x00edba80 copy_backward (16-byte elements)
extern "C" void*    __cdecl sub_898580(void* first, void* last, const void* value);          // 0x00898580 fill (16-byte elements)
extern "C" void*    __cdecl sub_88f820(void* first, unsigned n, const void* value, void* tag);   // 0x0088f820 uninitialized_fill_n (16-byte elements)
extern "C" void*    __cdecl sub_c7ea30(const void* first, const void* last, void* dest);   // 0x00c7ea30 uninitialized_copy (16-byte elements)
// EASTL's allocation of `bytes` bytes, and its free of a buffer from it
static inline void* EastlAlloc(unsigned bytes)
{
  return sub_f473a0((int)bytes, g_13ebc58, 0, 0, g_13ebb38, 0xd1);
}
static inline void EastlFree(void* p)
{
  if (p && ((int*)p)[-1] != 0)
    sub_f47380(p);
}
struct Vec4 {
  float* b;  // +0
  float* e;  // +4
  float* c;  // +8
  Vec4() : b(0), e(0), c(0) {}
  void SlowPush(float* end, const float* v);
  void push_back(const float& v);   // 0x007f2a10
  void resize(unsigned n);
  void sub_4b0a10(float* end, int n, const float* v);   // grow + fill (0x004b0a10)
  void sub_50d4e0(const Vec4& other);                   // assign (0x0050d4e0)
};
struct VecU {
  uint32_t* b;  // +0
  uint32_t* e;  // +4
  uint32_t* c;  // +8
  VecU() : b(0), e(0), c(0) {}
  void SlowPush(uint32_t* end, const uint32_t* v);
  void push_back(const uint32_t& v);   // 0x007f2a40
  void sub_50d4e0(const VecU& other);                   // assign (0x0050d4e0)
};
struct ArithCode {
  uint32_t op;   // +0x0
  float    f1;   // +0x4
  uint32_t f2;   // +0x8
  uint32_t f3;   // +0xc
};
struct ArithCodeVec {
  ArithCode* b;  // +0
  ArithCode* e;  // +4
  ArithCode* c;  // +8
  ArithCodeVec() : b(0), e(0), c(0) {}
  void insert(ArithCode* pos, unsigned n, const ArithCode* value); // 0x007f1bf0
  void resize(unsigned n);           // 0x007f1f60
  void sub_553be0(int n);            // resize (0x00553be0)
};
struct EString {
  char*  begin;  // +0
  char*  end;    // +4
  char*  cap;    // +8
  void*  alloc;  // +0xc
  void sub_454cb0(const char* first, const char* last);   // assign (0x00454cb0)
};
struct ENameVec {
  EString* b;  // +0
  EString* e;  // +4
  EString* c;  // +8
  ENameVec() : b(0), e(0), c(0) {}
  ENameVec& assign(const ENameVec& other);  // 0x007f1fe0
  void sub_553cc0(const EString& s);        // push_back (0x00553cc0)
  void sub_6a4950(void* a, void* b);        // erase (0x006a4950)
};
struct PairVec {
  void* b;  // +0
  void* e;  // +4
  void* c;  // +8
  PairVec() : b(0), e(0), c(0) {}
  PairVec& assign(const PairVec& other);    // 0x007f1ac0
  void sub_7cf630(int n);            // resize (0x007cf630)
  void sub_d018d0(void* a, void* b); // erase (0x00d018d0)
};
struct VMContext {
  Vec4 fs;         // +0x00  float operand stack
  char pad0c[8];   // +0x0c .. +0x14
  VecU us;         // +0x14  integer / return-address stack
  uint32_t Execute(const ArithCodeVec* code, float* mem, int start, int end);
};
struct VarMap {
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
  void sub_553be0(int n);           // resize helper (0x00553be0)
};
// ---- items of slice s007f2340 end

// ---- items of slice s007f1220 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* name, int a, int b, const char* file, int line);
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
  void DestroyRange(void* first, void* last);   // 0x006a4950 (destroy the elements in [first, last))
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
  void* CompileToByteCode(void* out);
  void Destroy();
  void Copy(const cArithmeticaProgram& other);
  void LookupRun(void* key);   // 0x007f20d0
};
extern const char g_14782b4[];     // 0x014782b4 (cArithmeticaProgram vtable)
extern const char g_13eb938[];     // 0x013eb938 (base resource vtable)
void* NewObject(uint32_t size);    // 0x006abeb0 (operator new[])
void* GetManager();                // 0x0067dcd0 (EA::ResourceMan::GetManager)
extern "C" void     __cdecl sub_f47380(void* p);
static inline void FreeVectorBlock(void* p)
{
  if (p && ((int*)p)[-1])
    sub_f47380(p);
}
struct ArithResourceKey { uint32_t instanceID, typeID, groupID; };
struct ArithProgramRef {   // the AutoRefCount the resource manager fills in (Release is vtable slot 1)
  cArithmeticaProgram* p;
  ArithProgramRef() : p(0) {}
  void reset()
  {
    cArithmeticaProgram* old = p;
    if (old) {
      p = 0;
      ((void(__thiscall*)(void*))VSLOT(old, 4))(old);
    }
  }
  ~ArithProgramRef()
  {
    if (p)
      ((void(__thiscall*)(void*))VSLOT(p, 4))(p);
  }
};
struct ProgStub {
  void CompileToByteCode(void* out);  // __thiscall ret 4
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
void* cArithmeticaProgram::CompileToByteCode(void* out)
{
  struct Compiled { uint32_t* data; unsigned size; };
  struct Token { const char* b; const char* e; const char* c; void* alloc; };
  struct Label { uint32_t first, second; };
  Compiled* result = (Compiled*)out;
  const E16* instr = (const E16*)mInstructions.b;
  unsigned nInstr = (unsigned)(((char*)mInstructions.e - (char*)mInstructions.b) >> 4);
  unsigned nLabels = (unsigned)(((char*)mLabels.e - (char*)mLabels.b) >> 3);
  unsigned nTokens = (unsigned)(((char*)mTokens.e - (char*)mTokens.b) >> 4);

  unsigned words = 2 * (nLabels + 2 * nInstr) + 5;
  result->size = words;
  unsigned bytes = 1;
  for (unsigned i = 0; i < nTokens; i++) {
    const Token* t = (const Token*)mTokens.b + i;
    bytes += (unsigned)(t->e - t->b) + 1;
  }
  result->size = words + bytes;
  while (!(bytes & 3))
    bytes++;

  uint32_t* buf = (uint32_t*)NewObject(result->size * 4);
  buf[0] = 0x41525448;
  buf[1] = 1;
  buf[2] = 2;
  buf[3] = result->size;
  result->data = buf;
  buf[4] = (unsigned)(((char*)mInstructions.e - (char*)mInstructions.b) >> 4);

  unsigned idx = 5;
  for (unsigned i = 0; i < nInstr; i++) {
    const E16* r = (const E16*)mInstructions.b + i;
    buf[idx + 0] = r->d;
    buf[idx + 1] = r->b;
    buf[idx + 2] = r->c;
    buf[idx + 3] = r->a;
    idx += 4;
  }
  buf[idx] = (unsigned)(((char*)mLabels.e - (char*)mLabels.b) >> 3);
  idx++;
  for (unsigned i = 0; i < (unsigned)(((char*)mLabels.e - (char*)mLabels.b) >> 3); i++) {
    const Label* l = (const Label*)mLabels.b + i;
    buf[idx] = l->first;
    buf[idx + 1] = l->second;
    idx += 2;
  }
  buf[idx] = (unsigned)(((char*)mTokens.e - (char*)mTokens.b) >> 4);
  buf[idx + 1] = (unsigned)(((char*)mVariables.e - (char*)mVariables.b) >> 2);
  char* names = (char*)&buf[idx + 2];
  unsigned off = 0;
  for (unsigned i = 0; i < (unsigned)(((char*)mTokens.e - (char*)mTokens.b) >> 4); i++) {
    const Token* t = (const Token*)mTokens.b + i;
    const char* src = t->b;
    char* dst = names + off;
    char ch;
    do {
      ch = *src++;
      *dst++ = ch;
    } while (ch);
    off += (unsigned)(t->e - t->b) + 1;
  }
  (void)instr;
  return out;
}

// @ 0x007f1820
bool ArithmeticaWriteResource(void* prog, void* writer)
{
  struct Compiled {
    void* data;  // +0
    int size;    // +4
  } c;
  ((ProgStub*)prog)->CompileToByteCode(&c);
  int sz = c.size;
  EAWriteUint32(writer, &sz, 1, 0);
  ((void(__thiscall*)(void*, void*, int))VSLOT(writer, 0x38))(writer, c.data, c.size * 4);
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
E16Iter_007f1890 UninitCopy16(E16Iter_007f1890 first, E16Iter_007f1890 last, E16Iter_007f1890 result)
{
  E16Iter_007f1890 cur(result);
  for (; first != last; ++first, ++cur) {
    ::new ((void*)&*cur) E16(*first);
  }
  return cur;
}

// @ 0x007f18e0
ResDerived* CreateResDerived()
{
  return new ("App", 0, 0, 0, 0) ResDerived;
}

// @ 0x007f1ac0
PairVec& PairVec::assign(const PairVec& other)
{
  struct Pair8 { uint32_t first, second; };
  if (&other == this)
    return *this;
  Pair8* ob = (Pair8*)other.b;
  Pair8* oe = (Pair8*)other.e;
  Pair8* tb = (Pair8*)b;
  unsigned n = (unsigned)(oe - ob);
  unsigned cap = (unsigned)((Pair8*)c - tb);
  if (n > cap) {
    Pair8* nb = (Pair8*)sub_7f1980(n, ob, oe);
    EastlFree(b);
    c = nb + n;
    b = nb;
    e = nb + n;
  } else {
    unsigned size = (unsigned)((Pair8*)e - tb);
    if (n > size) {
      sub_ac4440(ob, ob + size, tb);
      char scratch[16];
      sub_76ffd0(scratch, ob + size, oe, e, (void*)&other);
    } else {
      sub_ac4440(ob, oe, tb);
    }
    e = (Pair8*)b + n;
  }
  return *this;
}

// @ 0x007f1bf0
void ArithCodeVec::insert(ArithCode* pos, unsigned n, const ArithCode* value)
{
  if (n > (unsigned)(c - e)) {
    // grow: twice the old size (at least one), or exactly what is needed if that is more
    unsigned size = (unsigned)(e - b);
    unsigned cap = size ? size * 2 : 1;
    if (cap <= size + n)
      cap = size + n;
    ArithCode* nb = cap ? (ArithCode*)EastlAlloc(cap * sizeof(ArithCode)) : 0;
    ArithCode* d = (ArithCode*)sub_c7ea30(b, pos, nb);
    sub_88f820(d, n, value, (void*)value);
    ArithCode* ne = (ArithCode*)sub_c7ea30(pos, e, d + n);
    EastlFree(b);
    b = nb;
    e = ne;
    c = nb + cap;
  } else if (n != 0) {
    ArithCode fill = *value;      // the value may live inside the vector
    ArithCode* oldEnd = e;
    unsigned after = (unsigned)(oldEnd - pos);
    char slot[4];
    if (n < after) {
      sub_7f1890(slot, oldEnd - n, oldEnd, oldEnd, pos);
      e += n;
      sub_edba80(pos, oldEnd - n, oldEnd);
      sub_898580(pos, pos + n, &fill);
    } else {
      sub_88f820(oldEnd, n - after, &fill, pos);
      e += n - after;
      sub_7f1890(slot, pos, oldEnd, e, pos);
      e += after;
      sub_898580(pos, oldEnd, &fill);
    }
  }
}

// @ 0x007f1d90
void cArithmeticaProgram::Destroy()
{
  *(const void**)this = g_14782b4;
  FreeVectorBlock(mLabels.b);
  FreeVectorBlock(mGosubStack.b);
  FreeVectorBlock(mStack.b);
  FreeVectorBlock(mInstructions.b);
  FreeVectorBlock(mVariables.b);
  mTokens.DestroyRange(mTokens.b, mTokens.e);       // the token strings
  FreeVectorBlock(mTokens.b);
  *(const void**)this = g_13eb938;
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
  unsigned size = (unsigned)(e - b);
  if (n > size) {
    ArithCode fill;           // a nop record; the last field is left as it is
    fill.op = 9;
    fill.f1 = 0.0f;
    fill.f2 = 0xffffffffu;
    insert(e, n - size, &fill);
  } else {
    ArithCode* newEnd = b + n;
    sub_705250(e, e, newEnd);
    e = newEnd;
  }
}

// @ 0x007f1fe0
ENameVec& ENameVec::assign(const ENameVec& other)
{
  if (&other == this)
    return *this;
  unsigned n = (unsigned)(other.e - other.b);
  unsigned cap = (unsigned)(c - b);
  if (n > cap) {
    EString* nb = (EString*)sub_7f1b90(n, other.b, other.e);
    sub_6a4950(b, e);
    EastlFree(b);
    c = nb + n;
    b = nb;
    e = nb + n;
  } else {
    unsigned size = (unsigned)(e - b);
    if (n > size) {
      sub_7c8b70(other.b, other.b + size, b);
      char scratch[16];
      sub_555aa0(scratch, other.b + (e - b), other.e, e, (void*)&other);
      e = b + n;
    } else {
      void* u = sub_7c8b70(other.b, other.e, b);
      sub_6a4950(u, e);
      e = b + n;
    }
  }
  return *this;
}

// @ 0x007f20d0
void cArithmeticaProgram::LookupRun(void* key)
{
  struct Label { uint32_t token, start; };
  Label* labels = (Label*)mLabels.b;
  for (unsigned i = 0; i < (unsigned)((Label*)mLabels.e - labels); ++i) {
    if (!sub_555020(&mTokens.b[labels[i].token], (const char*)key))
      continue;
    Vec4 emptyF;
    VecU emptyU;
    VMContext* vm = &mVM;
    vm->fs.sub_50d4e0(emptyF);
    vm->us.sub_50d4e0(emptyU);
    vm->Execute(&mInstructions, mVariables.b, (int)((Label*)mLabels.b)[i].start, -1);
    return;
  }
}

// @ 0x007f21d0
void cArithmeticaProgram::Copy(const cArithmeticaProgram& other)
{
  (void)other;
}

// @ 0x007f2240
bool __cdecl LoadArithmeticaFile(unsigned instanceID, unsigned groupID, cArithmeticaProgram* program)
{
  ArithResourceKey key;
  key.instanceID = instanceID;
  key.typeID = 0x0472329b;
  key.groupID = groupID ? groupID : 0x024a4f5a;
  ArithProgramRef loaded;
  void* mgr = GetManager();
  loaded.reset();
  if (((bool(__thiscall*)(void*, const ArithResourceKey*, void*, int, int, int, int))VSLOT(mgr, 0xc))(
          mgr, &key, &loaded.p, 0, 0, 0, 0)) {
    program->Copy(*loaded.p);
    ((void(__thiscall*)(void*))VSLOT(program, 0x14))(program);
    return true;
  }
  return false;
}

// @ 0x007f2340
unsigned VarMap::GetTokenIndex(const char* name)
{
  unsigned count = (unsigned)(((char*)mNames.e - (char*)mNames.b) >> 4);
  for (unsigned i = 0; i < count; i++) {
    const char* s = mNames.b[i].begin;
    if (s && strcmp(s, name) == 0)
      return i;
  }
  unsigned len = (unsigned)strlen(name);
  char* buf;
  if (len + 1 > 1)
    buf = (char*)sub_f473a0((int)(len + 1), (const char*)0x13ebc58, 0, 0, (const char*)0x13ebb38, 0xd1);
  else
    buf = (char*)0x1667bac;                        // eastl::gEmptyString16
  memcpy(buf, name, len);                          // the original copies even a zero-length name
  buf[len] = 0;
  EString tmp;
  tmp.begin = buf;
  tmp.end   = buf + len;
  tmp.cap   = buf + len + 1;
  tmp.alloc = 0;
  mNames.sub_553cc0(tmp);
  if ((unsigned)(tmp.cap - tmp.begin) > 1 && tmp.begin)
    sub_f47380(tmp.begin);

  unsigned nc = (unsigned)(((char*)mNames.e - (char*)mNames.b) >> 4);
  unsigned vn = (unsigned)(mVariables.e - mVariables.b);
  if (nc > vn) {
    float zero = 0.0f;
    mVariables.sub_4b0a10(mVariables.e, (int)(nc - vn), &zero);
  } else {
    mVariables.e = mVariables.b + nc;
  }
  return nc - 1;
}

// @ 0x007f2500
void __fastcall ArithReset(VarMap* self)
{
  Vec4 emptyF;
  emptyF.b = emptyF.e = emptyF.c = 0;
  VecU emptyU;
  emptyU.b = emptyU.e = emptyU.c = 0;
  self->mVM.fs.sub_50d4e0(emptyF);
  self->mVM.us.sub_50d4e0(emptyU);
  self->mVM.Execute(&self->mCode, self->mVariables.b, -1, -1);
}

// @ 0x007f2590
float VarMap::GetVar(const char* name)
{
  unsigned i = GetTokenIndex(name);
  if (i <= (unsigned)(mVariables.e - mVariables.b))
    return mVariables.b[i];
  return 0.0f;
}

// @ 0x007f25c0
void VarMap::SetVar(const char* name, float v)
{
  unsigned i = GetTokenIndex(name);
  Vec4* mv = &mVariables;
  if ((unsigned)(mv->e - mv->b) < i + 1)
    mv->resize(i + 1);
  mv->b[i] = v;
}

// @ 0x007f2600
bool VarMap::LoadProgram(const uint32_t* const* program)
{
  const uint32_t* p = *program;
  if (p[0] != 0x41525448 || p[1] != 1)
    return false;

  // --- reset the program / callback / token / variable vectors ---------------
  sub_705250(mCode.e, mCode.e, mCode.b);
  mCode.e = mCode.b;
  mPair.sub_d018d0(mPair.b, mPair.e);
  mPair.e = mPair.b;
  {
    void* nb = mNames.b;
    void* ne = mNames.e;
    void* u = sub_7c8b70((void*)(uintptr_t)ne, (void*)(uintptr_t)ne, nb);
    sub_6a4950(u, mNames.e);
    mNames.e = mNames.b;
  }
  sub_67c8b0(mVariables.b, mVariables.e, 0);
  mVariables.e = mVariables.b;

  // --- program records -------------------------------------------------------
  uint32_t count = p[4];
  mCode.resize(count);

  uint32_t done = 0;
  if ((int)count >= 4) {
    uint32_t iters = ((count - 4) >> 2) + 1;
    done = iters * 4;
    const uint32_t* s = p + 5;
    uint32_t off = 0;
    do {
      for (uint32_t k = 0; k < 4; k++) {
        const uint32_t* r = s + 4 * k;
        ArithCode& d = mCode.b[off + k];
        d.f3 = r[0];
        d.f1 = *(const float*)(r + 1);
        d.f2 = r[2];
        d.op = r[3];
      }
      s += 16;
      off += 4;
    } while (--iters);
  }
  if (done < count) {
    const uint32_t* s = p + 5 + 4 * done;
    for (uint32_t r = done; r < count; r++) {
      ArithCode& d = mCode.b[r];
      d.f3 = s[0];
      d.f1 = *(const float*)(s + 1);
      d.f2 = s[2];
      d.op = s[3];
      s += 4;
    }
  }
  uint32_t cur = 1 + 4 * count;      // dword index of the last record

  // --- callback-pair table ---------------------------------------------------
  mPair.sub_7cf630((int)p[cur + 4]);
  cur += 5;
  uint32_t nPairs = (uint32_t)((char*)mPair.e - (char*)mPair.b) >> 3;
  for (uint32_t k = 0; k < nPairs; k++) {
    ((uint32_t*)mPair.b)[2 * k]     = p[cur];
    ((uint32_t*)mPair.b)[2 * k + 1] = p[cur + 1];
    cur += 2;
  }

  sub_553be0((int)p[cur]);
  uint32_t nVars = p[cur + 1];
  uint32_t have = (uint32_t)(mVariables.e - mVariables.b);
  if (have < nVars) {
    float zero = 0.0f;
    mVariables.sub_4b0a10(mVariables.e, (int)(nVars - have), &zero);
  } else {
    mVariables.e = mVariables.b + nVars;
  }
  cur += 2;

  // --- token strings ---------------------------------------------------------
  const char* s = (const char*)(p + cur);
  uint32_t nNames = (uint32_t)(((char*)mNames.e - (char*)mNames.b) >> 4);
  for (uint32_t k = 0; k < nNames; k++) {
    EString& e = mNames.b[k];
    const char* e2 = s;
    while (*e2) e2++;
    e.sub_454cb0(s, e2);
    s = s + (e.end - e.begin) + 1;
  }
  return true;
}

// @ 0x007f2960
bool __cdecl ArithReadThing(void* self, void* reader)
{
  int count = 0;                   // written by ReadInt32
  sub_93a780(reader, &count, 1, 0);
  uint32_t* buf = (uint32_t*)sub_f473a0(count * 4, (const char*)0x13ebc58, 0, 0, 0, 0);
  ((void(__thiscall*)(void*, void*, int))VSLOT(reader, 0x30))(reader, buf, count * 4);
  ((VarMap*)self)->LoadProgram((const uint32_t* const*)&buf);
  sub_f47380(buf);
  return true;
}

// @ 0x007f29e0
void __stdcall ArithReadWrapper(void* mgr, void* reader, int, int)
{
  ((void(__thiscall*)(void*))VSLOT(mgr, 0x1c))(mgr);
  void* r = ((void*(__thiscall*)(void*))VSLOT(mgr, 0x18))(mgr);
  ArithReadThing(reader, r);
}

// @ 0x007f2a70
uint32_t VMContext::Execute(const ArithCodeVec* code, float* mem, int start, int end)
{
  if (start == -1) start = 0;
  if (end == -1) end = (int)(code->e - code->b);
  int i = start;
  if (i >= end)
    return (uint32_t)i;
  do {
    uint32_t op = code->b[i].op;
    switch (op) {
      case 0x00: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back(a + b);
      } break;
      case 0x01: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back(a - b);
      } break;
      case 0x02: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back(a * b);
      } break;
      case 0x03: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back(a / b);
      } break;
      case 0x04: {                                   // pow(a, b)
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back((float)sub_11e08f0((double)a, (double)b));
      } break;
      case 0x05:                                     // push immediate
        fs.push_back(code->b[i].f1);
        break;
      case 0x06:                                     // push variable
        fs.push_back(mem[code->b[i].f2]);
        break;
      case 0x07:
      case 0x08:                                     // store variable
        mem[code->b[i].f2] = fs.e[-1];
        fs.e -= 1;
        break;
      case 0x09:
      case 0x13:                                     // nop
        break;
      case 0x0a:                                     // push random [0,1)
        fs.push_back((float)sub_9360d0((void*)g_01601760));
        break;
      case 0x0b: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back(a > b ? 1.0f : 0.0f);
      } break;
      case 0x0c: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back(b > a ? 1.0f : 0.0f);
      } break;
      case 0x0d: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back(a >= b ? 1.0f : 0.0f);
      } break;
      case 0x0e: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back(b >= a ? 1.0f : 0.0f);
      } break;
      case 0x0f: {                                   // approx-equal (tolerance 1e-4)
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back(fabsf(a - b) < 0.0001f ? 1.0f : 0.0f);
      } break;
      case 0x10: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back(fabsf(a - b) > 0.0001f ? 1.0f : 0.0f);
      } break;
      case 0x11: {                                   // conditional (if)
        float top = fs.e[-1];
        fs.e -= 1;
        if (top < 1.0f) {
          uint32_t n = (uint32_t)(code->e - code->b);
          i++;
          int nest = 0;
          for (;;) {
            uint32_t o = (uint32_t)i < n ? code->b[i].op : 0;
            if (((uint32_t)i >= n || o == 0x12 || o == 0x13) && nest <= 0)
              break;
            if (o == 0x11) nest++;
            else if (o == 0x13) nest--;
            i++;
          }
        }
      } break;
      case 0x12: {                                   // else / end-if skip
        uint32_t n = (uint32_t)(code->e - code->b);
        i++;
        int nest = 0;
        while ((uint32_t)i < n) {
          uint32_t o = code->b[i].op;
          if (o == 0x11) nest++;
          else if (o == 0x13) { if (nest <= 0) break; nest--; }
          i++;
        }
      } break;
      case 0x14: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back((b > 1e-05f && a > 0.0001f) ? 1.0f : 0.0f);
      } break;
      case 0x15: {
        float a = fs.e[-2], b = fs.e[-1];
        fs.e -= 2;
        fs.push_back((b > 1e-05f || a > 0.0001f) ? 1.0f : 0.0f);
      } break;
      case 0x16:                                     // jump
        i = (int)code->b[i].f2 - 1;
        break;
      case 0x17:                                     // call
        us.push_back((uint32_t)i);
        i = (int)code->b[i].f2 - 1;
        break;
      case 0x18:                                     // return
        if (us.e == us.b)
          return (uint32_t)(i + 1);
        i = (int)us.e[-1];
        us.e -= 1;
        break;
      case 0x19: fs.e[-1] = (float)sub_11e0906((double)fs.e[-1]); break;
      case 0x1a: fs.e[-1] = (float)sub_13cc4bc((double)fs.e[-1]); break;
      case 0x1b: fs.e[-1] = sinf(fs.e[-1]);  break;
      case 0x1c: fs.e[-1] = cosf(fs.e[-1]);  break;
      case 0x1d: fs.e[-1] = tanf(fs.e[-1]);  break;
      case 0x1e: fs.e[-1] = (float)sub_11e08bc((double)fs.e[-1]); break;
      case 0x1f: fs.e[-1] = (float)sub_11e08c8((double)fs.e[-1]); break;
      case 0x20: fs.e[-1] = atanf(fs.e[-1]); break;
      default:
        break;
    }
    i++;
  } while (i < end);
  return (uint32_t)i;
}
