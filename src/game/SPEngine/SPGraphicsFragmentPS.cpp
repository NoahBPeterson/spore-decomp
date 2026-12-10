// src/game/SPEngine/SPGraphicsFragmentPS.cpp
// Object file: SPEngine/SPGraphicsFragmentPS.obj.

#include "game/types.h"
#include <intrin.h>
#include <string.h>
#include <ctype.h>
#include <stdio.h>
#include "EA/IO/IStream.h"
#include "EA/Allocator/StackAllocator.h"
#include "eastl/string.h"
#include "rw/graphics/ActiveState.h"

extern "C" __declspec(dllimport) int __cdecl sprintf(char* dst, const char* fmt, ...);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // 0x011e0744
extern "C" void* __cdecl memset(void*, int, unsigned);  // 0x011e073e
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);

void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);  // 0x00f473a0
void operator delete[](void* p) throw();         // 0x00f47380
void* operator new[](unsigned int size, int flags, const void* p);

#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

static inline void FreeEastlBlock(void* p) {
  if (p && ((int*)p)[-1] != 0)
    operator delete[](p);
}

template <class T>
static inline void SwapVal(T& a, T& b) {
  T t = a;
  a = b;
  b = t;
}

extern "C" char g_emptyStr[];     // 0x01667bac
extern "C" char g_emptyStrCap[];  // 0x01667bad

struct D_00475ab0 { void FUN_00475ab0(int n); };   // 0x00475ab0 basic_string::RangeInitialize (this = the string in ecx)

namespace SP {
char* TextCopy(char* dst, const char* src);
}

namespace EA {
namespace IO {
bool __cdecl WriteUint32(IStream* s, const uint32_t* v, uint32_t count, int endian);  // 0x0093aa70
bool __cdecl WriteUint16(IStream* s, const uint16_t* v, uint32_t count, int endian);  // 0x0093a9d0
bool __cdecl WriteBool8(IStream* s, const bool* v, uint32_t count);                   // 0x0093a9a0
bool __cdecl WriteCString(IStream* s, const char* p, int count, int endian);          // 0x0093adb0
bool __cdecl ReadInt32(IStream* s, void* p, int n, int endian);                       // 0x0093a780
bool __cdecl ReadUInt16(IStream* s, void* p, int n, int endian);                      // 0x0093a700
bool __cdecl ReadBytes(IStream* s, void* p, unsigned n);                              // 0x0093a6c0
}
}

inline bool WriteU32(EA::IO::IStream* s, uint32_t v) { return EA::IO::WriteUint32(s, &v, 1, 0); }
inline bool WriteU16(EA::IO::IStream* s, uint16_t v) { return EA::IO::WriteUint16(s, &v, 1, 0); }
inline bool WriteB8(EA::IO::IStream* s, uint8_t v) { return EA::IO::WriteBool8(s, (const bool*)&v, 1); }
inline bool WriteStr(EA::IO::IStream* s, const char* p, int n) { return EA::IO::WriteCString(s, p, n, 0); }

// ---- Shader & fragment data structures ----

struct ShaderRec {
  uint32_t mHeader[4];     // +0x00
  unsigned short mFnIndex; // +0x10
  unsigned short mDirtyId; // +0x12
  unsigned short mArg;     // +0x14
  unsigned short mReserved;// +0x16
  unsigned int mMask;      // +0x18
};

struct ShaderMgr {
  uint32_t mReserved0[10]; // +0x00
  int count;               // +0x28
  ShaderRec** recs;        // +0x2c
  uint32_t mReserved30[31];// +0x30
  void** objects;          // +0xac
  uint32_t mReservedB0[31];// +0xb0
  unsigned int mMask;      // +0x12c
};

struct ShaderDef {
  char* mName;
};

struct FragDecl {
  eastl::string8 mDecl;  // +0x00
  uint16_t mDataID;      // +0x10
  uint16_t mSourceID;    // +0x12
  uint16_t mNumConst;    // +0x14
  uint16_t mOffset;      // +0x16
  uint32_t mFlags;       // +0x18

  FragDecl() {
    mDecl.mpBegin = g_emptyStr;
    mDecl.mpEnd = g_emptyStr;
    mDecl.mpCapacity = g_emptyStrCap;
  }
  FragDecl(const FragDecl& src);  // 0x006fa850
  ~FragDecl() {
    if (mDecl.mpCapacity - mDecl.mpBegin > 1 && mDecl.mpBegin)
      operator delete[](mDecl.mpBegin);
  }
  FragDecl& operator=(const FragDecl& o) {
    if (&o != this)
      mDecl.assign(o.mDecl.mpBegin, o.mDecl.mpEnd);
    mDataID = o.mDataID;
    mSourceID = o.mSourceID;
    mNumConst = o.mNumConst;
    mOffset = o.mOffset;
    mFlags = o.mFlags;
    return *this;
  }
};  // size 0x1c

struct FragDeclVectorBase {
  FragDecl* mpBegin;
  FragDecl* mpEnd;
  FragDecl* mpCap;

  FragDeclVectorBase() {}
  FragDeclVectorBase* init(size_t n, const void* alloc);  // 0x006fa770
  FragDeclVectorBase(const FragDeclVectorBase& other) {
    size_t n = (size_t)(other.mpEnd - other.mpBegin);
    init(n, &other.mpCap + 1);
  }
  ~FragDeclVectorBase() {
    FreeEastlBlock(mpBegin);
  }
};

struct FragDeclVector : FragDeclVectorBase {
  FragDeclVector() {}
  __declspec(noinline) FragDeclVector(const FragDeclVector&);  // 0x006fad40
  ~FragDeclVector() {
    DoDestroy(mpBegin, mpEnd);
  }
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  unsigned capacity() const { return (unsigned)(mpCap - mpBegin); }

  FragDeclVector* init(size_t n, const void* alloc);                                  // 0x006fa770
  FragDecl* DoAllocateAndCopy(unsigned n, FragDecl* first, FragDecl* last);           // 0x006fadd0
  void DoDestroy(FragDecl* first, FragDecl* last) throw();                            // 0x006fab90
  FragDecl* erase(FragDecl* first, FragDecl* last);                                   // 0x006fbc00
  __declspec(noinline) FragDeclVector& Assign(const FragDeclVector& x);               // 0x006fb9e0
  __forceinline FragDeclVector& operator=(const FragDeclVector& x) { return Assign(x); }
  void swap(FragDeclVector& o);                                                       // 0x006fbb30
  void DoInsertValues(FragDecl* pos, unsigned n, const FragDecl& v);                  // 0x006fbc60
  void resize(unsigned n);                                                            // 0x006fc480
  void set_capacity(unsigned n);                                                      // 0x006fc540
};

struct FragDeclVecTemp : FragDeclVector {
  int mPad0, mPad1;
  FragDeclVecTemp(const FragDeclVector& v) : FragDeclVector(v) {}
};

struct PixelFragmentRecord {
  unsigned words[0x130 / sizeof(unsigned)];
};

struct PixelFragRecordVec {
  PixelFragmentRecord* begin;
  PixelFragmentRecord* end;
  PixelFragmentRecord* cap;

  void CopyTail(const void* first, const void* last);   // 0x006fae30
  void InsertGrow(const void* first, const void* last); // 0x006faea0
  void PushBack();                                      // 0x006fb0e0
};

struct ImgRef {
  void* p;
  void Assign(void* v);
};

struct OwnedString8 : eastl::string8 {
  ~OwnedString8() {
    if ((int)(mpCapacity - mpBegin) > 1 && mpBegin != 0)
      operator delete[](mpBegin);
  }
};

struct cPixelFragmentInfo {
  uint32_t mFlags;           // +0x00
  OwnedString8 mStr1;        // +0x04
  OwnedString8 mStr2;        // +0x14
  FragDeclVector mDecls;     // +0x24
  uint32_t mField30;         // +0x30
  uint32_t mField34;         // +0x34
  uint32_t mField38;         // +0x38
  uint32_t mField3C;         // +0x3c
  uint8_t mField40;          // +0x40
  uint8_t mField41;          // +0x41
  uint16_t mField42;         // +0x42
  ImgRef mImage;             // +0x44
  uint32_t mField48;         // +0x48
  uint32_t mField4C;         // +0x4c
  uint32_t mField50;         // +0x50
  uint32_t mField54;         // +0x54
  uint32_t mField58;         // +0x58
  uint32_t mField5C;         // +0x5c
  uint32_t mField60;         // +0x60

  cPixelFragmentInfo();                                       // 0x006fafe0
  cPixelFragmentInfo(int) : mFlags(0) {
    char* e = g_emptyStr;
    mStr1.mpBegin = e;
    mStr1.mpEnd = e;
    mStr1.mpCapacity = g_emptyStrCap;
    mStr2.mpBegin = e;
    mStr2.mpEnd = e;
    mStr2.mpCapacity = g_emptyStrCap;
    mDecls.mpBegin = 0;
    mDecls.mpEnd = 0;
    mDecls.mpCap = 0;
    mField38 = 0;
    mField3C = 0;
    mField40 = 0;
    mField41 = 0;
    mImage.p = 0;
    mField48 = 0;
    mField4C = 0;
    mField50 = 0;
    mField54 = 0;
    mField58 = 0;
    mField5C = 0;
    mField60 = 0;
  }
  ~cPixelFragmentInfo();                                      // 0x006fb040
  cPixelFragmentInfo& operator=(const cPixelFragmentInfo& o); // 0x006fbed0
  static void Serialize(EA::IO::IStream* s);                  // 0x006fa480 (cdecl, one argument: retail pops none)
};  // size 0x64

struct IPixelShader {
  virtual long __stdcall QueryInterface();
  virtual long __stdcall AddRef();
  virtual long __stdcall Release();
};

struct PSEntry {
  char mName[0x20];          // +0x00
  IPixelShader* mpPS;        // +0x20
  uint32_t mTick;            // +0x24
  int mCount;                // +0x28
  FragDecl* mpFrag[32];      // +0x2c
  uint32_t mFlags0[32];      // +0xac
  uint32_t mFlags;           // +0x12c
};

struct PSTable {
  PSEntry* mpBegin;
  PSEntry* mpEnd;
  void Grow();                               // 0x006fb0e0
  void erase(PSEntry* first, PSEntry* last); // 0x006fae30
  void reserve(unsigned n);                  // 0x006faae0
  void resize(unsigned n);                   // 0x006ff060
};

struct StackAllocView {
  int reserved[2];
  char* mpEnd;                               // +0x08
  char* mpCur;                               // +0x0c
  char* mpLast;                              // +0x10
  bool AllocateNewBlock(unsigned size);      // 0x00928ba0
  void Reset();                              // 0x00928dc0
  void* Alloc(unsigned size) {
    size = (size + 7) & ~7u;
    if ((int)((mpEnd - mpCur) - size) < 0 && !AllocateNewBlock(size))
      return 0;
    char* p = mpCur;
    mpCur = p + size;
    mpLast = mpCur;
    return p;
  }
};

struct D3DDevice {
  void** vtbl;
};
typedef long (__stdcall* SetPSFn)(void*, void*);
typedef long (__stdcall* CreatePSFn)(void*, const void*, void*);

struct IntVec {
  uint32_t* mpBegin;
  uint32_t* mpEnd;
  uint32_t* mpCap;
  uint32_t* erase(uint32_t* first, uint32_t* last) {
    memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
    mpEnd -= (last - first);
    return first;
  }
  void DoInsertValueA(uint32_t* pos, const uint32_t* v);  // 0x006ec4a0 (used for g_vecA)
  void DoInsertValueB(uint32_t* pos, const uint32_t* v);  // 0x004558a0 (used for g_vecB)
  void push_backA(uint32_t v) {
    uint32_t* p = mpEnd;
    if (p < mpCap) {
      mpEnd = p + 1;
      if (p) *p = v;
    } else {
      DoInsertValueA(p, &v);
    }
  }
  void push_backB(uint32_t v) {
    uint32_t* p = mpEnd;
    if (p < mpCap) {
      mpEnd = p + 1;
      if (p) *p = v;
    } else {
      DoInsertValueB(p, &v);
    }
  }
};

struct ByteVec {
  char* mpBegin;
  char* mpEnd;
  char* mpCap;
  ByteVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
  ~ByteVec() { FreeEastlBlock(mpBegin); }
  void DoInsertValues(char* pos, unsigned n, const char& v);  // 0x004c10e0
  void Fit(unsigned sz) {
    if ((unsigned)(mpEnd - mpBegin) < sz) {
      char zero = 0;
      DoInsertValues(mpEnd, sz - (unsigned)(mpEnd - mpBegin), zero);
    } else {
      memcpy(mpBegin + sz, mpEnd, 0);
      mpEnd = mpBegin + sz;
    }
  }
};

struct TexEntry {
  int index;             // +0x00
  void** texture;        // +0x04
  unsigned char flags;   // +0x08
  unsigned char s0;      // +0x09
  unsigned char s1;      // +0x0a
  unsigned char s2;      // +0x0b
  unsigned char s3;      // +0x0c
};

struct TexTable {
  int count;             // +0x00
  TexEntry entries[1];
};

struct ShaderBlob {
  char name[0x130];
};

struct FragRec {
  uint8_t mOutChar;      // +0x00
  uint8_t mOp;           // +0x01
  uint16_t mArg0;        // +0x02
  uint16_t mArg1;        // +0x04
  uint16_t mArg2;        // +0x06
  uint32_t mVertMask;    // +0x08
  uint32_t mReqMask;     // +0x0c
  uint32_t mExclMask;    // +0x10
  uint32_t mSetMask;     // +0x14
  int8_t mQuality;       // +0x18
};

// ---- External globals & callees ----

extern unsigned int g_shaderDataDirty[];   // 0x016f89f8
extern void* g_shaderFns[];                // 0x016fa604
extern ShaderMgr* g_shaderMgr;             // 0x01619760
extern ShaderDef** g_shaderDefsBegin;      // 0x01619878
extern ShaderDef** g_shaderDefsEnd;        // 0x0161987c
extern int g_psMax;                        // 0x015345b0
extern bool g_psFlag;                      // 0x015345ac
extern uint32_t g_tick;                    // 0x016f8cf8
extern PSTable g_psTable;                  // 0x016198a0
extern PSEntry* g_curPS;                   // 0x01619760
extern StackAllocView g_stackAlloc;        // 0x0161fda4
extern D3DDevice* g_device;                // 0x016f89d0
extern IPixelShader* g_activePS;           // 0x016f89cc
extern IntVec g_vecA;                      // 0x01619878
extern IntVec g_vecB;                      // 0x0161988c
extern void* g_shader;                     // 0x016f6568
extern unsigned int g_softStateUpdated;    // 0x016f9110
extern unsigned int g_softStateDelta;      // 0x016f8af8
extern unsigned int g_rasterDelta;         // 0x016f8b00
extern unsigned char g_uvMapping[];        // 0x016f85b4
extern TexTable* g_texTable;               // 0x016f6ddc
extern void* g_shaderData[];               // 0x016f65a8
extern uint32_t* g_vertexDescriptor;       // 0x016f65a0
extern void* g_rasterShadow[];             // 0x016f5c58
extern uint8_t* g_shaderQuality;           // 0x016f6e84
extern uint32_t* g_shaderMode;             // 0x016f6db0
extern uint32_t g_shaderEnabled;           // 0x016f65b4
extern uint16_t* g_shaderMaskPtr;          // 0x016f6ee0
extern cPixelFragmentInfo g_pixelFragments[0x100]; // 0x016198c0

extern "C" {
  void* __cdecl RangeCopyCtor(void* dst, const void* first, void* out);              // 0x006fe2d0
  void __cdecl RangeCopyBack(void* first, const void* last, void* dst);              // 0x006fe310
  void* __cdecl DoAllocateImpl(void* self, unsigned n, const void* alloc);           // 0x006fa770
  void* __cdecl Vec28CtorImpl(void* out, const void* first, const void* last,
                               void* dst, const void* alloc);                        // 0x006fa8d0
  void __cdecl opAssign2c0(void* self, void* src);                                   // 0x006fa2c0
  bool __cdecl LoadAndSelectPS(void* self, const char* name);                        // 0x006fb860
  int __cdecl BinaryFindPixelShader(const char* key, const PSEntry* base, unsigned count); // 0x006fdab0
  void __cdecl FillPixelShader(void* a, const char* key, PSEntry* e);                // 0x006fb310
  unsigned __cdecl GetShaderByteSize(IPixelShader* ps);                              // 0x00777740
  void __cdecl GetShaderBytes(IPixelShader* ps, unsigned size, void* dst);           // 0x00777720
  void __cdecl ResetVSFragments();                                                   // 0x006fefe0
  void __cdecl UnregisterVS();                                                       // 0x006fefa0
  bool __cdecl DispatchVSCB(void* shader);                                           // 0x006fef70
  void __cdecl ResetVSAttributeState();                                              // 0x011f7850
  void __cdecl ResetPSState();                                                       // 0x011f6920
  void* __cdecl GetShaderDataManager();                                              // 0x0067dd60
  int __cdecl GetShaderCount();                                                      // 0x00777a10
  void __cdecl SetTextureSamplerState(int stage, int type, int value);               // 0x006fd730
  void __cdecl FragDeclVectorInit(void* vec, unsigned n, const void* alloc);         // 0x006fa730
}

void __cdecl do_fill28(FragDecl* first, FragDecl* last, const FragDecl& v);           // 0x006fabd0
FragDecl* __cdecl do_copy28(FragDecl* first, FragDecl* last, FragDecl* result);            // 0x006fac30
FragDecl* __cdecl do_copy_backward28(FragDecl* first, FragDecl* last, FragDecl* res);      // 0x006faca0
FragDecl** __cdecl UninitCopyOut(FragDecl** out, FragDecl* first, FragDecl* last,
                                 FragDecl* dest, const void* tag);                         // 0x006fa8d0
FragDecl* __cdecl UninitCopy(FragDecl* first, FragDecl* last, FragDecl* dest);             // 0x006fa950
FragDecl* __cdecl DestroyN(FragDecl* first, FragDecl* last, FragDecl* dest);               // 0x006fa9e0
FragDecl* __cdecl UninitFillN(FragDecl* dest, unsigned n, const FragDecl& v, FragDecl* tag);// 0x006faa60

struct String8View : eastl::string8 {
  void set_capacity(int cap);  // 0x0047d240
};

static inline void ReadIntoStringField(EA::IO::IStream* io, eastl::string8& str, uint32_t n) {
  uint32_t len = (uint32_t)(str.mpEnd - str.mpBegin);
  if (n < len) {
    char* ne = str.mpBegin + n;
    if (ne != str.mpEnd) {
      memmove(ne, str.mpEnd, 1);
      str.mpEnd = ne;
    }
  } else if (len < n) {
    uint32_t newCap = len + len / 2;
    if (newCap < n) newCap = n;
    if (newCap < 0x1f) newCap = 0x1f;
    char* nb = (char*)operator new(newCap + 1, "Graphics", 0, 0, EASTL_ALLOC_FILE, 0xd1);
    memcpy(nb, str.mpBegin, len);
    memset(nb + len, 0, newCap + 1 - len);
    str.mpBegin = nb;
    str.mpEnd = nb + n;
    str.mpCapacity = nb + newCap;
  }
  EA::IO::ReadBytes(io, str.mpBegin, n);
}

// Forward declarations for functions defined later in VA order
void SetShaderDirty(unsigned int mask, char add);          // 0x006fa1b0
extern "C" void ClearFragments();                          // 0x006fb960
extern "C" void UnregisterShaders();                       // 0x006fb920
extern "C" bool __cdecl DispatchCB(void* self);            // 0x006fb8f0
int FilterFragmentRegions(int count, void* records, char* out); // 0x006fcb90

// @ 0x006f9f00
char* GenerateInputStruct(char* p, uint32_t flags, uint32_t numTex, uint32_t texMask)
{
  char* r = SP::TextCopy(p, "\nstruct cFragIn\n{\n");
  if (flags & 2) r = SP::TextCopy(r, "float4 position : POSITION0;\n");
  if (flags & 4) r = SP::TextCopy(r, "float3 normal : NORMAL0;\n");
  if (flags & 8) r = SP::TextCopy(r, "float3 tangent : TANGENT0;\n");
  if (flags & 0x10) r = SP::TextCopy(r, "float3 binormal : BINORMAL0;\n");
  if (flags & 0x20) r = SP::TextCopy(r, "float4 color : COLOR0;\n");
  if (flags & 0x140) r = SP::TextCopy(r, "float4 color1 : COLOR1;\n");
  uint8_t i = 0;
  while (i < numTex) {
    if (texMask & (1 << (i + 6))) {
      r += sprintf(r, "float4 texcoord%d : TEXCOORD%d;\n", i, i);
    }
    ++i;
  }
  if (flags & 0x80) r = SP::TextCopy(r, "int4 indices :BLENDINDICES0;\n");
  return SP::TextCopy(r, "};\n\n");
}

// @ 0x006fa010
char* GenerateCurrentStruct(char* p, uint32_t flags)
{
  char* r = SP::TextCopy(p, "struct cFragCurrent\n{\n");
  if (flags & 2) r = SP::TextCopy(r, "float4 color;\n");
  if (flags & 4) r = SP::TextCopy(r, "float4 color1;\n");
  if (flags & 8) r = SP::TextCopy(r, "float4 color2;\n");
  if (flags & 0x10) r = SP::TextCopy(r, "float4 color3;\n");
  if (flags & 0x20) r = SP::TextCopy(r, "float depth;\n");
  return SP::TextCopy(r, "};\n\n");
}

// @ 0x006fa0a0
char* GenerateOutputStruct(char* p, uint32_t flags)
{
  char* r = SP::TextCopy(p, "struct cFragOut\n{\n");
  if (flags & 2) r = SP::TextCopy(r, "float4 color :COLOR0;\n");
  if (flags & 4) r = SP::TextCopy(r, "float4 color1 :COLOR1;\n");
  if (flags & 8) r = SP::TextCopy(r, "float4 color2 :COLOR2;\n");
  if (flags & 0x10) r = SP::TextCopy(r, "float4 color3 :COLOR3;\n");
  if (flags & 0x20) r = SP::TextCopy(r, "float depth :DEPTH;\n");
  return SP::TextCopy(r, "};\n\n");
}

// @ 0x006fa130
char* GenerateFillOutputStruct(char* p, uint32_t flags)
{
  char* r = SP::TextCopy(p, "\n");
  if (flags & 2) r = SP::TextCopy(r, "Out.color = Current.color;\n");
  if (flags & 4) r = SP::TextCopy(r, "Out.color1 = Current.color1;\n");
  if (flags & 8) r = SP::TextCopy(r, "Out.color2 = Current.color2;\n");
  if (flags & 0x10) r = SP::TextCopy(r, "Out.color3 = Current.color3;\n");
  if (flags & 0x20) return SP::TextCopy(r, "Out.depth = Current.depth;\n");
  return r;
}

// @ 0x006fa1b0
void SetShaderDirty(unsigned int mask, char add)
{
  ShaderMgr* m = g_shaderMgr;
  if (add != 0)
    mask |= m->mMask;
  else if ((m->mMask & mask) == 0)
    return;
  for (int i = 0; i < m->count; ++i) {
    ShaderRec* s = m->recs[i];
    unsigned int x = s->mMask & mask;
    if (x == 0)
      continue;
    if (x == 8 && add == 0 &&
        (g_shaderDataDirty[s->mDirtyId >> 5] & (1u << (s->mDirtyId & 0x1f))) == 0)
      continue;
    void* fn = g_shaderFns[(unsigned)s->mFnIndex * 8];
    ((void(__cdecl*)(void*, unsigned short, int))fn)(m->objects[i], s->mArg, 0);
  }
}

// @ 0x006fa250
bool ShaderNameMatches(const char** name)
{
  int count = (int)(g_shaderDefsEnd - g_shaderDefsBegin);
  for (int i = 0; i < count; ++i) {
    if (strcmp(g_shaderDefsBegin[i]->mName, *name) == 0)
      return true;
  }
  return false;
}

// @ 0x006fa2c0
void FragmentDeclAssign(int activeState, const char* in)
{
  int idx = 0;
  if (*(int*)0x16f6dac != 0) {
    idx = *(int*)(*(int*)0x16f6dac + 4);
    if (*(int*)(activeState + 0x188 + idx * 0x14) ==
        *(int*)(activeState + 0x18c + idx * 0x14)) {
      idx = 0;
    }
  }

  const FragDecl* decls = *(const FragDecl**)(activeState + 0x188 + idx * 0x14);
  const int built = FilterFragmentRegions(
      (int)((*(int*)(activeState + 0x18c + idx * 0x14) - (int)decls) / 0x1c),
      (void*)decls, (char*)in);
  ((char*)in)[built] = 0;

  for (int i = 0; i < built; ++i) {
    const uint32_t ch = (uint8_t)in[i];
    const uint32_t entry = 0x1619904 + ch * 0x64;
    if (*(uint32_t*)entry == 0)
      continue;

    int reg = 0;
    const char* q = in;
    uint32_t c = (uint8_t)*q;
    if (c != ch) {
      do {
        reg += *(uint8_t*)(0x1619900 + c * 0x64);
        c = (uint8_t)q[1];
        ++q;
      } while (c != ch);
      if (reg >= 0x11)
        continue;
    }

    rw::graphics::ActiveState::SetTexture(reg, *(const rw::graphics::Raster**)entry);
    g_rasterDelta |= (1u << (reg & 0x1f));

    const int nState = *(int*)(0x1619914 + ch * 0x64);
    if (nState > 0) {
      uint32_t dirty = *(uint32_t*)(0x16f9530 + reg * 4);
      const uint32_t* src = (const uint32_t*)(0x1619918 + ch * 0x64);
      uint32_t* dst = (uint32_t*)(0x16f9fcc + reg * 0x38);
      uint32_t bits = 1;
      for (int k = nState; k != 0; --k) {
        *dst++ = *src++;
        dirty |= bits;
        bits = (bits >> 31) | (bits << 1);
      }
      *(uint32_t*)(0x16f9530 + reg * 4) = dirty;
    }

    uint32_t w;
    if ((w = *(uint32_t*)(0x1619908 + ch * 0x64)) != 0) {
      *(uint32_t*)(0x16f9530 + reg * 4) |= 0x20;
      *(uint32_t*)(0x16f9fe0 + reg * 0x38) = w;
    }
    if ((w = *(uint32_t*)(0x161990c + ch * 0x64)) != 0) {
      *(uint32_t*)(0x16f9530 + reg * 4) |= 0x10;
      *(uint32_t*)(0x16f9fdc + reg * 0x38) = w;
    }
    if ((w = *(uint32_t*)(0x1619910 + ch * 0x64)) != 0) {
      *(uint32_t*)(0x16f9530 + reg * 4) |= 0x40;
      *(uint32_t*)(0x16f9fe4 + reg * 0x38) = w;
    }
  }
}

// @ 0x006fa480
void cPixelFragmentInfo::Serialize(EA::IO::IStream* s)
{
  void* mgr = GetShaderDataManager();
  cPixelFragmentInfo* p = g_pixelFragments;
  for (int idx = 0; idx < 0x100; ++idx, ++p) {
    WriteU32(s, p->mField38);
    WriteU32(s, p->mField3C);
    WriteB8(s, p->mField40);
    WriteB8(s, p->mField41);

    WriteU32(s, p->mFlags);
    WriteStr(s, p->mStr1.mpBegin, (int)(p->mStr1.mpEnd - p->mStr1.mpBegin));
    WriteStr(s, p->mStr2.mpBegin, (int)(p->mStr2.mpEnd - p->mStr2.mpBegin));

    const FragDecl* d = p->mDecls.mpBegin;
    const int n = (int)(p->mDecls.mpEnd - d);
    WriteU32(s, (uint32_t)n);
    for (int i = 0; i < n; ++i, ++d) {
      WriteStr(s, d->mDecl.mpBegin, (int)(d->mDecl.mpEnd - d->mDecl.mpBegin));
      WriteU16(s, d->mDataID);
      WriteU16(s, d->mSourceID);
      WriteU16(s, d->mNumConst);
      WriteU16(s, d->mOffset);
      WriteU32(s, d->mFlags);
    }

    if (p->mImage.p != 0) {
      uint32_t id[2];
      ((void(__thiscall*)(void*, uint32_t*, void*))(*(void***)mgr)[0x2c / 4])(mgr, id, p->mImage.p);
      WriteU32(s, id[0]);
      WriteU32(s, id[1]);
    } else {
      uint32_t none = 0xffffffffu;
      WriteU32(s, none);
      WriteU32(s, none);
    }

    WriteU32(s, p->mField48);
    WriteU32(s, p->mField4C);
    WriteU32(s, p->mField50);
    WriteU32(s, p->mField54);
    WriteU32(s, p->mField58);
    WriteU32(s, p->mField5C);
    WriteU32(s, p->mField60);
  }
}

// @ 0x006fa730
extern "C" void* __stdcall allocN(size_t n)
{
  return n ? operator new(n * 0x1c, "Graphics", 0, 0, "", 0xd1) : 0;
}

// @ 0x006fa770
FragDeclVector* FragDeclVector::init(size_t n, const void* alloc)
{
  (void)alloc;
  FragDecl* p = n ? (FragDecl*)operator new(n * sizeof(FragDecl), "Graphics", 0, 0, "", 0xd1) : 0;
  mpBegin = p;
  mpEnd = p;
  mpCap = p + n;
  return this;
}

// @ 0x006fa850
FragDecl::FragDecl(const FragDecl& src)
{
  mDecl.mpBegin = 0;
  mDecl.mpEnd = 0;
  mDecl.mpCapacity = 0;

  const char* s = src.mDecl.mpBegin;
  const char* e = src.mDecl.mpEnd;
  const unsigned size = (unsigned)(e - s);

  ((D_00475ab0*)&mDecl)->FUN_00475ab0((int)(size + 1));
  char* dst = mDecl.mpBegin;
  memcpy(dst, s, size);
  mDecl.mpEnd = dst + size;
  *mDecl.mpEnd = 0;

  mDataID = src.mDataID;
  mSourceID = src.mSourceID;
  mNumConst = src.mNumConst;
  mOffset = src.mOffset;
  mFlags = src.mFlags;
}

// @ 0x006fabd0
void do_fill28(FragDecl* first, FragDecl* last, const FragDecl& value)
{
  for (; first != last; ++first)
    *first = value;
}

// @ 0x006fac30
FragDecl* do_copy28(FragDecl* first, FragDecl* last, FragDecl* result)
{
  for (; first != last; ++first, ++result)
    *result = *first;
  return result;
}

// @ 0x006faca0
FragDecl* do_copy_backward28(FragDecl* first, FragDecl* last, FragDecl* result)
{
  while (last != first) {
    --last;
    --result;
    *result = *last;
  }
  return result;
}

struct FragDeclTag {};
struct FragDeclIter { FragDecl* p; };
void __cdecl UninitCopyIter(FragDeclIter* out, FragDeclIter first, FragDeclIter last, FragDeclIter dest, FragDeclTag tag);  // 0x006fa8d0

// @ 0x006fad40
FragDeclVector::FragDeclVector(const FragDeclVector& other)
  : FragDeclVectorBase(other)
{
  FragDeclIter dst = { mpBegin };
  FragDeclIter last = { other.mpEnd };
  FragDeclIter first = { other.mpBegin };
  FragDeclTag tag;
  FragDeclIter out;
  UninitCopyIter(&out, first, last, dst, tag);
  mpEnd = out.p;
}

// @ 0x006fae30
void PixelFragRecordVec::CopyTail(const void* first, const void* last)
{
  PixelFragmentRecord* stop = end;
  PixelFragmentRecord* dst = (PixelFragmentRecord*)first;
  const PixelFragmentRecord* src = (const PixelFragmentRecord*)last;
  while (src != stop) {
    *dst = *src;
    ++dst;
    ++src;
  }
  const int added = (int)((const char*)last - (const char*)first) / (int)sizeof(PixelFragmentRecord);
  end = stop + added;
}

// @ 0x006faea0
void PixelFragRecordVec::InsertGrow(const void* first, const void* last)
{
  PixelFragmentRecord* e = end;
  if (e != cap) {
    const char* ins = (const char*)first;
    if (ins >= (const char*)last && (const char*)last < (const char*)e)
      ins += sizeof(PixelFragmentRecord);
    if (e != 0)
      memcpy(e, e - 1, sizeof(PixelFragmentRecord));
    RangeCopyBack(end - 1, end, (void*)last);
    memcpy((void*)last, ins, sizeof(PixelFragmentRecord));
    ++end;
    return;
  }

  unsigned n = (unsigned)(e - begin);
  n = (n == 0) ? 1 : (n * 2);
  void* newBase = 0;
  if (n != 0)
    newBase = operator new(n * sizeof(PixelFragmentRecord), "Graphics", 0, 0, EASTL_ALLOC_FILE, 0xd1);
  char* mid = (char*)RangeCopyCtor(begin, first, newBase);
  if (mid != 0)
    memcpy(mid, last, sizeof(PixelFragmentRecord));
  char* newEnd = (char*)RangeCopyCtor((void*)last, end, mid + sizeof(PixelFragmentRecord));
  FreeEastlBlock(begin);
  end = (PixelFragmentRecord*)newEnd;
  begin = (PixelFragmentRecord*)newBase;
  cap = (PixelFragmentRecord*)newBase + n;
}

// @ 0x006fafe0
cPixelFragmentInfo::cPixelFragmentInfo()
  : mFlags(0)
{
  mStr1.mpCapacity = g_emptyStrCap;
  _ReadWriteBarrier();
  char* e = g_emptyStr;
  mStr1.mpEnd = mStr1.mpBegin = e;
  mStr2.mpEnd = mStr2.mpBegin = e;
  mStr2.mpCapacity = g_emptyStrCap;
  mDecls.mpBegin = 0;
  mDecls.mpEnd = 0;
  mDecls.mpCap = 0;
  mField38 = 0;
  mField3C = 0;
  mField40 = 0;
  mField41 = 0;
  mImage.p = 0;
  mField48 = 0;
  mField4C = 0;
  mField50 = 0;
  mField54 = 0;
  mField58 = 0;
  mField5C = 0;
  mField60 = 0;
}

struct RefBlock {
  int mField0;
  int mField4;
  volatile long mRef;
};

// @ 0x006fb040
cPixelFragmentInfo::~cPixelFragmentInfo()
{
  RefBlock* r = (RefBlock*)mImage.p;
  if (r != 0) {
    _InterlockedDecrement(&r->mRef);
    long after = _InterlockedExchangeAdd(&r->mRef, 0);
    if (after < 1) _InterlockedIncrement(&r->mRef);
    else _InterlockedExchangeAdd(&r->mRef, 0);
  }
}

#pragma function(memset)
// @ 0x006fb0e0
void PixelFragRecordVec::PushBack()
{
  PixelFragmentRecord* position = end;
  if (position < cap) {
    end = position + 1;
    if (position)
      memset(position, 0, sizeof(PixelFragmentRecord));
    return;
  }
  PixelFragmentRecord value;
  memset(&value, 0, sizeof(value));
  InsertGrow(position, &value);
}
#pragma intrinsic(memset)

// @ 0x006fb150
void RegisterShaderTable()
{
  g_vecA.erase(g_vecA.mpBegin, g_vecA.mpEnd);
  g_vecB.erase(g_vecB.mpBegin, g_vecB.mpEnd);
}

// @ 0x006fb1b0
// Appends the HLSL declarations of one pixel fragment to the shader source at `out`: its samplers, then its
// constant declarations (each once), then its extra text. Returns the new end of the text.
char* AddPixelFragmentDeclarations(char* out, int index, int* pConstOffset, int firstSampler)
{
  cPixelFragmentInfo* info = &g_pixelFragments[index];
  for (int i = 0; i < info->mField40; ++i) {
    out += sprintf(out, "extern uniform sampler Sampler%d : register(s%d);\n", firstSampler, firstSampler);
    ++firstSampler;
  }
  int n = (int)(info->mDecls.mpEnd - info->mDecls.mpBegin);
  if (info->mDecls.mpBegin != info->mDecls.mpEnd && n > 0) {
    for (int j = 0; j < n; ++j) {
      FragDecl* decl = &info->mDecls.mpBegin[j];
      if (!ShaderNameMatches((const char**)decl)) {
        int offset = *pConstOffset;
        g_vecA.push_backA((uint32_t)decl);
        g_vecB.push_backB((uint32_t)offset);
        out += sprintf(out, "extern uniform %s : register(c%d);\n", decl->mDecl.mpBegin, *pConstOffset);
        *pConstOffset += decl->mNumConst;
      }
    }
  }
  if (info->mStr2.mpBegin != info->mStr2.mpEnd)
    out += sprintf(out, "\n%s\n\n", info->mStr2.mpBegin);
  return out;
}

extern "C" char g_1620300[];       // 0x01620300: pixel shader source buffer
extern const char* g_15345a4;      // 0x015345a4: "cFragOut main( cFragIn In ) ..." prologue text
extern const char* g_15345a0;      // 0x015345a0: "return Out; }" epilogue text
char* __cdecl SP_TextCopySubstitute(char* d, const char* s, int a3, int a4, int a5, int a6);  // 0x006fd9c0
namespace SP { char* PSProfileFromVersion(unsigned int version); }  // 0x007776f0

struct ID3DXBufferView {
  virtual long __stdcall QueryInterface();
  virtual long __stdcall AddRef();
  virtual long __stdcall Release();
  virtual void* __stdcall GetBufferPointer();
};
int __stdcall D3DXCompileShader(const char* src, uint32_t len, const void* defines, const void* include,
                                const char* fn, const char* profile, uint32_t flags, ID3DXBufferView** shader,
                                ID3DXBufferView** errors, void** constants);  // 0x011e1fd4

struct PixelShaderSource {
  uint8_t mPad00[0x12];
  uint16_t mVersion;   // +0x12
  uint8_t mPad14[0x30];
  uint8_t mFlags;      // +0x44
};

// @ 0x006fb310
// Builds the HLSL source for the fragments named by `key` (a zero-terminated list of fragment indices), compiles
// it, and creates the device pixel shader into entry->mpPS.
extern "C" void __cdecl FillPixelShader(void* a, const char* key, PSEntry* entry)
{
  PixelShaderSource* src = (PixelShaderSource*)a;
  unsigned inMask = 0;
  unsigned curMask = 0;
  unsigned texMask = 0;
  unsigned char texCur = 0;
  int samplerTotal = 0;
  int constOffset = 0;
  char* out = g_1620300;
  ID3DXBufferView* shader = 0;
  ID3DXBufferView* errors = 0;
  unsigned char texBase[0x20];

  RegisterShaderTable();
  for (unsigned i = 0; i < 0x20 && key[i] != 0; ++i) {
    texBase[i] = texCur;
    unsigned char index = (unsigned char)key[i];
    cPixelFragmentInfo* info = &g_pixelFragments[index];
    unsigned f38 = info->mField38;
    inMask |= f38;
    curMask |= info->mField3C;
    if (f38 & 0xffff0000) {
      unsigned char n = (unsigned char)(f38 >> 16);
      if ((int)n + (int)texCur > 8)
        n = (unsigned char)(8 - texCur);
      for (unsigned char k = 0; k < n; ++k)
        texMask |= 1u << (texCur + 6 + k);
      texCur += n;
    }
    if (info->mField41 > 0 || info->mField40 > 0 || info->mStr2.mpBegin != info->mStr2.mpEnd)
      out = AddPixelFragmentDeclarations(out, index, &constOffset, samplerTotal);
    samplerTotal += info->mField40;
  }

  out = GenerateInputStruct(out, inMask, texCur, texMask);
  out = GenerateCurrentStruct(out, curMask);
  out = GenerateOutputStruct(out, curMask);
  out = SP::TextCopy(out, g_15345a4);
  out = SP::TextCopy(out, "\n");
  if ((curMask & 2) && (inMask & 0x20))
    out = SP::TextCopy(out, "Current.color = In.color;\n");

  int samplerBase = 0;
  for (unsigned i = 0; i < 0x20 && key[i] != 0; ++i) {
    cPixelFragmentInfo* info = &g_pixelFragments[(unsigned char)key[i]];
    out = SP_TextCopySubstitute(out, info->mStr1.mpBegin, 0, texBase[i], samplerBase, 0);
    samplerBase += info->mField40;
  }
  out = GenerateFillOutputStruct(out, curMask);
  out = SP::TextCopy(out, g_15345a0);
  *out = 0;
  uint32_t length = (uint32_t)(out - g_1620300);

  unsigned version = src->mVersion;
  const char* profile = SP::PSProfileFromVersion(version > 0 ? (version | 0xffff0000) : 0);
  uint32_t flags = (src->mFlags & 2) ? 0x32 : 0x12;
  int hr = D3DXCompileShader(g_1620300, length, 0, 0, "main", profile, flags, &shader, &errors, 0);
  if (hr >= 0) {
    if (errors) {
      errors->Release();
      errors = 0;
    }
    void* code = shader->GetBufferPointer();
    ((CreatePSFn)g_device->vtbl[0x1a8 / 4])(g_device, code, &entry->mpPS);
    shader->Release();
  }
}

// @ 0x006fb5c0
extern "C" IPixelShader* __cdecl GetGeneratedPixelShader(void* a, const char* key)
{
  PSEntry* base = g_psTable.mpBegin;
  PSEntry* end = g_psTable.mpEnd;
  int n = (int)(end - base);
  int idx = BinaryFindPixelShader(key, base, n);
  if (idx < 0) {
    if (g_psMax != 0 && g_psMax <= n) {
      int oldest = 0, oi = 0;
      for (int i = 1; i < n; i++) {
        if (base[i].mTick < base[oi].mTick) {
          oldest = i;
          oi = i;
        }
      }
      PSEntry* e = &base[oldest];
      if (e->mpPS) {
        e->mpPS->Release();
        e->mpPS = 0;
        base = g_psTable.mpBegin;
        end = g_psTable.mpEnd;
      }
      memmove(&base[oldest], &base[oldest + 1], ((end - base) - oldest - 1) * sizeof(PSEntry));
      g_psTable.mpEnd--;
      n = (int)(g_psTable.mpEnd - g_psTable.mpBegin);
      idx = BinaryFindPixelShader(key, g_psTable.mpBegin, n);
    }
    idx = -1 - idx;
    g_psTable.Grow();
    if (idx < n)
      memmove(&g_psTable.mpBegin[idx + 1], &g_psTable.mpBegin[idx], (n - idx) * sizeof(PSEntry));
    g_curPS = &g_psTable.mpBegin[idx];
    memset(g_curPS, 0, sizeof(PSEntry));
    if (g_psFlag)
      FillPixelShader(a, key, g_curPS);
    g_curPS->mTick = g_tick;
    memcpy(g_curPS, key, 0x20);
    g_curPS->mCount = (int)(g_vecA.mpEnd - g_vecA.mpBegin);
    memcpy(g_curPS->mpFrag, g_vecA.mpBegin, (g_vecA.mpEnd - g_vecA.mpBegin) * 4);
    memcpy(g_curPS->mFlags0, g_vecB.mpBegin, (g_vecB.mpEnd - g_vecB.mpBegin) * 4);
    for (int i = 0; i < g_curPS->mCount; i++)
      g_curPS->mFlags |= g_curPS->mpFrag[i]->mFlags;
    return g_curPS->mpPS;
  }
  g_curPS = &g_psTable.mpBegin[idx];
  g_curPS->mTick = g_tick;
  return g_curPS->mpPS;
}

// @ 0x006fb860
extern "C" __declspec(noinline) bool LoadAndSelectPS(void* self, const char* name)
{
  IPixelShader* ps;
  if (g_curPS && strcmp(g_curPS->mName, name) == 0) {
    g_curPS->mTick = g_tick;
    ps = g_curPS->mpPS;
  } else {
    ps = GetGeneratedPixelShader(self, name);
  }
  bool changed = g_activePS != ps;
  if (g_activePS != ps) {
    ((SetPSFn)g_device->vtbl[0x1ac / 4])(g_device, ps);
    g_activePS = ps;
  }
  return changed;
}

// @ 0x006fb8f0
extern "C" bool __cdecl DispatchCB(void* self)
{
  uint32_t local[8];
  opAssign2c0(self, local);
  return LoadAndSelectPS(self, (const char*)local);
}

// @ 0x006fb920
extern "C" __declspec(noinline) void UnregisterShaders()
{
  g_psTable.erase(g_psTable.mpBegin, g_psTable.mpEnd);
  g_psTable.reserve(g_psMax ? g_psMax : 0x200);
  g_curPS = 0;
}

// @ 0x006fb960
extern "C" void ClearFragments()
{
  int n = (int)(g_psTable.mpEnd - g_psTable.mpBegin);
  for (int i = 0; i < n; i++) {
    PSEntry* e = &g_psTable.mpBegin[i];
    if (e->mpPS) {
      e->mpPS->Release();
      e->mpPS = 0;
    }
  }
  g_psTable.erase(g_psTable.mpBegin, g_psTable.mpEnd);
  g_stackAlloc.Reset();
}

// @ 0x006fb9e0
FragDeclVector& FragDeclVector::Assign(const FragDeclVector& x)
{
  if (&x != this) {
    FragDecl* xb = x.mpBegin;
    FragDecl* xe = x.mpEnd;
    unsigned n = (unsigned)(xe - xb);
    FragDecl* mb = mpBegin;
    if (n > (unsigned)(mpCap - mb)) {
      FragDecl* pNew = DoAllocateAndCopy(n, xb, xe);
      DoDestroy(mpBegin, mpEnd);
      FreeEastlBlock(mpBegin);
      mpBegin = pNew;
      mpCap = pNew + n;
    } else if (n > (unsigned)(mpEnd - mb)) {
      do_copy28(xb, xb + (mpEnd - mb), mb);
      FragDecl* out;
      UninitCopyOut(&out, x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd, &x);
    } else {
      FragDecl* p = do_copy28(xb, xe, mb);
      DoDestroy(p, mpEnd);
    }
    mpEnd = mpBegin + n;
  }
  return *this;
}

// @ 0x006fbb30
void FragDeclVector::swap(FragDeclVector& o)
{
  if ((mpBegin == 0 || ((int*)mpBegin)[-1] != 0) && (o.mpBegin == 0 || ((int*)o.mpBegin)[-1] != 0)) {
    SwapVal(mpBegin, o.mpBegin);
    SwapVal(mpEnd, o.mpEnd);
    SwapVal(mpCap, o.mpCap);
    return;
  }
  FragDeclVecTemp temp(*this);
  *this = o;
  o = temp;
}

// @ 0x006fbc60
void FragDeclVector::DoInsertValues(FragDecl* pos, unsigned n, const FragDecl& value)
{
  if ((unsigned)(mpCap - mpEnd) >= n) {
    if (n > 0) {
      const FragDecl temp(value);
      unsigned nExtra = (unsigned)(mpEnd - pos);
      FragDecl* oldEnd = mpEnd;
      if (n < nExtra) {
        FragDecl* out;
        UninitCopyOut(&out, oldEnd - n, oldEnd, oldEnd, pos);
        mpEnd += n;
        do_copy_backward28(pos, oldEnd - n, oldEnd);
        do_fill28(pos, pos + n, temp);
      } else {
        UninitFillN(oldEnd, n - nExtra, temp, oldEnd);
        mpEnd += n - nExtra;
        FragDecl* out;
        UninitCopyOut(&out, pos, oldEnd, mpEnd, oldEnd);
        mpEnd += nExtra;
        do_fill28(pos, oldEnd, temp);
      }
    }
  } else {
    unsigned nPrev = size();
    unsigned nGrow = nPrev ? nPrev * 2 : 1;
    if (nGrow < nPrev + n) nGrow = nPrev + n;
    FragDecl* pNew = nGrow ? (FragDecl*)operator new(nGrow * sizeof(FragDecl), "Graphics", 0, 0, "", 0xd1) : 0;
    FragDecl* pNewEnd = UninitCopy(mpBegin, pos, pNew);
    DestroyN(mpBegin, pos, pNew);
    UninitFillN(pNewEnd, n, value, pNewEnd);
    pNewEnd += n;
    FragDecl* oldEnd = mpEnd;
    pNewEnd = UninitCopy(pos, oldEnd, pNewEnd);
    DestroyN(pos, oldEnd, pNewEnd);
    FreeEastlBlock(mpBegin);
    mpBegin = pNew;
    mpEnd = pNewEnd;
    mpCap = pNew + nGrow;
  }
}

static inline void AssignString8(eastl::string8& dst, const eastl::string8& src) {
  if (&src != &dst)
    dst.assign(src.mpBegin, src.mpEnd);
}

// @ 0x006fbed0
cPixelFragmentInfo& cPixelFragmentInfo::operator=(const cPixelFragmentInfo& o)
{
  mFlags = o.mFlags;
  AssignString8(mStr1, o.mStr1);
  AssignString8(mStr2, o.mStr2);
  mDecls = o.mDecls;
  mField38 = o.mField38;
  mField3C = o.mField3C;
  mField40 = o.mField40;
  mField41 = o.mField41;
  mImage.Assign(o.mImage.p);
  mField48 = o.mField48;
  mField4C = o.mField4C;
  mField50 = o.mField50;
  mField54 = o.mField54;
  mField58 = o.mField58;
  mField5C = o.mField5C;
  mField60 = o.mField60;
  return *this;
}

inline bool WriteBytesStream(EA::IO::IStream* s, const void* p, unsigned n) {
  return EA::IO::WriteBool8(s, (const bool*)p, n);
}

// @ 0x006fbf70
void WriteShaderCache(EA::IO::IStream* s)
{
  uint32_t v = 0;
  EA::IO::WriteUint32(s, &v, 1, 0);
  v = (uint32_t)(g_psTable.mpEnd - g_psTable.mpBegin);
  EA::IO::WriteUint32(s, &v, 1, 0);
  ByteVec buf;
  int n = (int)(g_psTable.mpEnd - g_psTable.mpBegin);
  for (int i = 0; i < n; i++) {
    PSEntry* e = &g_psTable.mpBegin[i];
    uint32_t w;
    WriteBytesStream(s, e, 0x20);
    if (e->mpPS != 0) {
      unsigned sz = GetShaderByteSize(e->mpPS);
      buf.Fit(sz);
      GetShaderBytes(e->mpPS, sz, buf.mpBegin);
      w = sz;
      EA::IO::WriteUint32(s, &w, 1, 0);
      WriteBytesStream(s, buf.mpBegin, sz);
    } else {
      w = 0;
      EA::IO::WriteUint32(s, &w, 1, 0);
    }
    w = (uint32_t)e->mCount;
    EA::IO::WriteUint32(s, &w, 1, 0);
    for (int j = 0; j < e->mCount; j++) {
      uint16_t t0 = e->mpFrag[j]->mDataID;
      EA::IO::WriteUint16(s, &t0, 1, 0);
      uint16_t t1 = e->mpFrag[j]->mSourceID;
      EA::IO::WriteUint16(s, &t1, 1, 0);
      uint16_t t2 = e->mpFrag[j]->mNumConst;
      EA::IO::WriteUint16(s, &t2, 1, 0);
      uint16_t t3 = e->mpFrag[j]->mOffset;
      EA::IO::WriteUint16(s, &t3, 1, 0);
      uint32_t t4 = e->mpFrag[j]->mFlags;
      EA::IO::WriteUint32(s, &t4, 1, 0);
    }
    EA::IO::WriteUint32(s, e->mFlags0, e->mCount, 0);
    w = e->mFlags;
    EA::IO::WriteUint32(s, &w, 1, 0);
  }
}

// @ 0x006fc1f0
void ReadShaderCache(EA::IO::IStream* s)
{
  int version, count;
  EA::IO::ReadInt32(s, &version, 1, 0);
  EA::IO::ReadInt32(s, &count, 1, 0);
  g_psTable.resize((unsigned)count);
  if (g_psMax < count + 0x10)
    g_psMax = count + 0x10;
  ByteVec buf;
  int n = (int)(g_psTable.mpEnd - g_psTable.mpBegin);
  for (int i = 0; i < n; i++) {
    PSEntry* e = &g_psTable.mpBegin[i];
    unsigned sz;
    EA::IO::ReadBytes(s, e, 0x20);
    EA::IO::ReadInt32(s, &sz, 1, 0);
    e->mpPS = 0;
    if (sz) {
      buf.Fit(sz);
      EA::IO::ReadBytes(s, buf.mpBegin, sz);
      ((CreatePSFn)g_device->vtbl[0x1a8 / 4])(g_device, buf.mpBegin, &e->mpPS);
    }
    EA::IO::ReadInt32(s, &e->mCount, 1, 0);
    FragDecl* decls = (FragDecl*)g_stackAlloc.Alloc((unsigned)e->mCount * sizeof(FragDecl));
    for (int j = 0; j < e->mCount; j++) {
      EA::IO::ReadUInt16(s, &decls[j].mDataID, 1, 0);
      EA::IO::ReadUInt16(s, &decls[j].mSourceID, 1, 0);
      EA::IO::ReadUInt16(s, &decls[j].mNumConst, 1, 0);
      EA::IO::ReadUInt16(s, &decls[j].mOffset, 1, 0);
      EA::IO::ReadInt32(s, &decls[j].mFlags, 1, 0);
      e->mpFrag[j] = &decls[j];
    }
    EA::IO::ReadInt32(s, e->mFlags0, e->mCount, 0);
    EA::IO::ReadInt32(s, &e->mFlags, 1, 0);
  }
}

// @ 0x006fc480
void FragDeclVector::resize(unsigned n)
{
  FragDecl* b = mpBegin;
  FragDecl* e = mpEnd;
  if (n > (unsigned)(e - b)) {
    const FragDecl def;
    DoInsertValues(e, n - (unsigned)(e - b), def);
  } else {
    erase(b + n, e);
  }
}

// @ 0x006fc540
void FragDeclVector::set_capacity(unsigned n)
{
  unsigned count = size();
  if (n != 0xffffffffu && count < n) {
    FragDecl* fresh = (FragDecl*)((void*(__thiscall*)(FragDeclVector*, unsigned))FragDeclVectorInit)(this, n);
    FragDecl* oldBegin = mpBegin;
    FragDecl* oldEnd = mpEnd;
    UninitCopy(oldBegin, oldEnd, fresh);
    DestroyN(oldBegin, oldEnd, fresh);
    FreeEastlBlock(oldBegin);
    unsigned moved = (unsigned)(oldEnd - oldBegin);
    mpBegin = fresh;
    mpEnd = fresh + moved;
    mpCap = fresh + n;
    return;
  }
  if (n < count)
    resize(n);

  FragDeclVector tmp(*this);
  swap(tmp);
}

// @ 0x006fc6a0
namespace SP {
void ClearPSFragment(int index)
{
  unsigned off;
  {
    cPixelFragmentInfo tmp(0);
    off = (unsigned)index * sizeof(cPixelFragmentInfo);
    *(cPixelFragmentInfo*)((char*)g_pixelFragments + off) = tmp;
  }
  ((String8View*)((char*)g_pixelFragments + off + 4))->set_capacity(0);
  ((String8View*)((char*)g_pixelFragments + off + 0x14))->set_capacity(0);
  ((FragDeclVector*)((char*)g_pixelFragments + off + 0x24))->set_capacity(0);
}
}  // namespace SP

// @ 0x006fc780
void ReadFragmentTable(EA::IO::IStream* io)
{
  void* mgr = GetShaderDataManager();
  cPixelFragmentInfo* rec = g_pixelFragments;
  for (int i = 0; i < 0x100; ++i, ++rec) {
    EA::IO::ReadInt32(io, &rec->mField38, 1, 0);
    EA::IO::ReadInt32(io, &rec->mField3C, 1, 0);
    EA::IO::ReadBytes(io, &rec->mField40, 1);
    EA::IO::ReadBytes(io, &rec->mField41, 1);
    EA::IO::ReadInt32(io, &rec->mFlags, 1, 0);

    uint32_t n1 = 0;
    if (EA::IO::ReadInt32(io, &n1, 1, 0) != 0)
      ReadIntoStringField(io, rec->mStr1, n1);

    uint32_t n2 = 0;
    if (EA::IO::ReadInt32(io, &n2, 1, 0) != 0)
      ReadIntoStringField(io, rec->mStr2, n2);

    uint32_t cnt = 0;
    EA::IO::ReadInt32(io, &cnt, 1, 0);
    rec->mDecls.resize(cnt);
    if (cnt != 0) {
      FragDecl* elem = rec->mDecls.mpBegin;
      for (uint32_t k = 0; k < cnt; ++k, ++elem) {
        uint32_t ln = 0;
        if (EA::IO::ReadInt32(io, &ln, 1, 0) != 0)
          ReadIntoStringField(io, elem->mDecl, ln);
        EA::IO::ReadUInt16(io, &elem->mDataID, 1, 0);
        EA::IO::ReadUInt16(io, &elem->mSourceID, 1, 0);
        EA::IO::ReadUInt16(io, &elem->mNumConst, 1, 0);
        EA::IO::ReadUInt16(io, &elem->mOffset, 1, 0);
        EA::IO::ReadInt32(io, &elem->mFlags, 1, 0);
      }
    }

    int32_t slotId = 0;
    int32_t slotArg = 0;
    EA::IO::ReadInt32(io, &slotId, 1, 0);
    EA::IO::ReadInt32(io, &slotArg, 1, 0);
    if (slotId != -1) {
      void* fresh = ((void*(__thiscall*)(void*, int, int, int))
                     (*(void***)mgr)[0x20 / 4])(mgr, slotId, slotArg, 0);
      void* old = rec->mImage.p;
      if (fresh != old) {
        if (fresh != 0)
          ++*(uint32_t*)((char*)fresh + 8);
        rec->mImage.p = fresh;
        if (old != 0)
          --*(int*)((char*)old + 8);
      }
    }

    EA::IO::ReadInt32(io, &rec->mField48, 1, 0);
    EA::IO::ReadInt32(io, &rec->mField4C, 1, 0);
    EA::IO::ReadInt32(io, &rec->mField50, 1, 0);
    EA::IO::ReadInt32(io, &rec->mField54, 1, 0);
    EA::IO::ReadInt32(io, &rec->mField58, 1, 0);
    EA::IO::ReadInt32(io, &rec->mField5C, 1, 0);
    EA::IO::ReadInt32(io, &rec->mField60, 1, 0);

    if ((rec->mFlags & 2) != 0) {
      uint32_t hl = 0;
      EA::IO::ReadInt32(io, &hl, 1, 0);
      char* dst;
      char* dstEnd;
      if (hl + 1 < 2) {
        dst = g_emptyStr;
        dstEnd = g_emptyStrCap;
      } else {
        dst = (char*)operator new(hl + 1, "Graphics", 0, 0, EASTL_ALLOC_FILE, 0xd1);
        dstEnd = dst + hl + 1;
      }
      memset(dst, 0x20, hl);
      dst[hl] = 0;
      EA::IO::ReadBytes(io, dst, hl);
      if ((int)(dstEnd - dst) > 1 && dst != 0)
        operator delete[](dst);
    }
  }
}

// @ 0x006fcb90
int FilterFragmentRegions(int count, void* records, char* out)
{
  int written = 0;
  uint32_t mask = 0;
  const FragRec* rec = (const FragRec*)records;
  while (count > 0) {
    --count;

    if (((rec->mReqMask & mask) != rec->mReqMask) || ((rec->mExclMask & mask) != 0) ||
        (rec->mVertMask != (g_vertexDescriptor[4] & rec->mVertMask))) {
      ++rec;
      continue;
    }

    bool reach;
    if (rec->mQuality < 0)
      reach = true;
    else if (g_shaderQuality == 0)
      reach = (rec->mQuality == 0);
    else
      reach = (*g_shaderQuality <= (uint8_t)rec->mQuality);
    if (!reach) {
      ++rec;
      continue;
    }

    bool matched = false;
    char add = 0;
    switch (rec->mOp) {
    case 0:
      matched = true;
      break;
    case 1:
      matched = (g_shaderData[rec->mArg0] != 0);
      break;
    case 2:
      matched = (g_shaderMode != 0 && *g_shaderMode == (uint32_t)rec->mArg0);
      break;
    case 4:
      if (g_shaderData[rec->mArg0] != 0) {
        matched = true;
        add = *(char*)g_shaderData[rec->mArg0];
      }
      break;
    case 5:
      matched = (g_shaderData[rec->mArg0] != 0 && g_shaderData[rec->mArg1] != 0);
      break;
    case 6:
      matched = (g_shaderData[rec->mArg0] != 0 && g_shaderData[rec->mArg1] != 0 &&
                 g_shaderData[rec->mArg2] != 0);
      break;
    case 7:
      matched = (g_shaderData[rec->mArg0] != 0 &&
                 (uint16_t)*(uint8_t*)g_shaderData[rec->mArg0] == rec->mArg1);
      break;
    case 9:
      if (g_shaderData[rec->mArg0] != 0 && g_shaderData[rec->mArg1] != 0) {
        add = *(char*)g_shaderData[rec->mArg0];
        matched = true;
      }
      break;
    case 10:
      matched = (g_rasterShadow[rec->mArg0] != 0 && g_uvMapping[rec->mArg0] != 0);
      break;
    case 0xb:
      if (g_shaderEnabled != 0) {
        int sc = GetShaderCount();
        if (sc > 0) {
          matched = true;
          add = (char)(sc - 1);
        }
      }
      break;
    case 0xc:
      matched = ((rec->mArg0 & *g_shaderMaskPtr) == rec->mArg1);
      break;
    default:
      break;
    }

    if (matched) {
      mask |= rec->mSetMask;
      if (rec->mOutChar != 0) {
        out[written] = (char)(rec->mOutChar + add);
        ++written;
      }
    }
    ++rec;
  }
  return written;
}

// @ 0x006fd7b0
void __cdecl ShutdownShaders()
{
  ResetVSFragments();
  ClearFragments();
  UnregisterVS();
  UnregisterShaders();
}

// @ 0x006fd7d0
int __cdecl CommitGraphicsState()
{
  TexTable* tbl = g_texTable;
  if (tbl != 0) {
    bool changed = false;
    int n = tbl->count;
    if (n > 0) {
      TexEntry* e = &tbl->entries[0];
      for (int i = 0; i < n; i++, e++) {
        rw::graphics::ActiveState::SetTexture(
            (unsigned int)e->index,
            e->texture ? (const rw::graphics::Raster*)*e->texture : 0);
        g_rasterDelta |= (1u << (e->index & 0x1f));
        if (e->flags != 0) {
          if (e->flags & 1) {
            SetTextureSamplerState(e->index, 1, e->s0);
            SetTextureSamplerState(e->index, 2, e->s0);
            SetTextureSamplerState(e->index, 3, e->s0);
          }
          if (e->flags & 2) {
            SetTextureSamplerState(e->index, 6, e->s1);
            SetTextureSamplerState(e->index, 5, e->s1);
          }
          if (e->flags & 4)
            SetTextureSamplerState(e->index, 7, e->s2);
          if ((e->flags & 8) && g_uvMapping[e->index] != e->s3) {
            g_uvMapping[e->index] = e->s3;
            changed = true;
          }
        }
      }
      if (changed) {
        g_softStateUpdated |= 0x8000;
        g_softStateDelta |= 0x8000;
        rw::graphics::ActiveState::CheckUVMapping();
      }
    }
  }
  unsigned int state = g_softStateUpdated;
  void* shader = g_shader;
  bool b0 = false;
  bool b1 = false;
  if ((state & 0x113fcc) != 0) {
    b0 = DispatchVSCB(shader);
    state = g_softStateUpdated;
  }
  if ((state & 0x51800c) != 0) {
    b1 = DispatchCB(shader);
    state = g_softStateUpdated;
  }
  if (state != 0) {
    SetShaderDirty(state, b0);
    state = g_softStateUpdated;
    if (state != 0)
      SetShaderDirty(state, b1);
  }
  unsigned int* d = g_shaderDataDirty;
  for (int k = 0x40; k != 0; k--)
    *d++ = 0;
  ResetVSAttributeState();
  ResetPSState();
  return 1;
}

// @ 0x006fdab0
int __cdecl BinaryFindPixelShader(const char* key, const PSEntry* base, unsigned count)
{
  int first = 0;
  if (count > 0) {
    unsigned n = count;
    int last = (int)count - 1;
    do {
      if (n <= 1) {
        int c = strcmp(key, base[first].mName);
        if (c == 0)
          return first;
        return (c < 0) ? (-1 - first) : (-2 - first);
      }
      int mid = ((int)(n & 1) - 1) + (int)(n >> 1) + first;
      int c = strcmp(key, base[mid].mName);
      if (c == 0)
        return mid;
      if (c < 0)
        last = mid - 1;
      else
        first = mid + 1;
      n = (unsigned)(last - first) + 1;
    } while (n != 0);
  }
  return -1 - first;
}
