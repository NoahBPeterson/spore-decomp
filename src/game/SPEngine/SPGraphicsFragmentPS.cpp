// src/game/SPEngine/SPGraphicsFragmentPS.cpp
// Object file: SPEngine/SPGraphicsFragmentPS.obj.

#include "game/types.h"
#include <intrin.h>
#include <string.h>
#include <ctype.h>
#include <stdio.h>
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Allocator/StackAllocator.h"
#include "eastl/string.h"
#include "rw/graphics/ActiveState.h"
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;  // 0x016f89d0
extern "C" void* g_vertexDescriptor;                            // 0x016f65a0
extern wchar_t gEmptyString16[];                                // 0x01667bac
namespace EA { namespace Allocator { class LinearAllocator; void __fastcall Reset(LinearAllocator*); } }  // 0x00928dc0
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefPtr& operator=(cAtomicRefObject*); };  // 0x00576650
struct Vertex;
struct Block130;
Block130 * CopyBackwardBlock130(Block130 *, Block130 *, Block130 *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct MapStr {  // defined in SPGonzago/InteractionAgent.cpp
    void set_capacity(unsigned int);  // 0x0047d240
};
struct string {
    __forceinline void set_capacity(unsigned int n) { ((MapStr*)this)->set_capacity(n); }
};
namespace EA {
namespace Allocator {
class LinearAllocator { public:  // defined in UTFSpore_Win32/EAStackAllocator.cpp
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
}; } }
struct Vec130 {  // defined in SPEngine/SPGraphicsFragmentVS.cpp
    void Resize(unsigned int);  // 0x006ff060
};
int FUN_00777a10();  // 0x00777a10
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { class IStream; } }
void FUN_006fd730(int, int, int);  // 0x006fd730
void ResetVertexShaderCache();  // 0x006fefa0
void ReleaseVertexShaders();  // 0x006fefe0

extern "C" __declspec(dllimport) int __cdecl sprintf(char* dst, const char* fmt, ...);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // 0x011e0744
extern "C" void* __cdecl memset(void*, int, unsigned);  // 0x011e073e
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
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

extern "C" char g_1667bad[];  // 0x01667bad

struct cString8 { void RangeInitialize(int n); };   // 0x00475ab0 basic_string::RangeInitialize (this = the string in ecx)

namespace SP {
char* TextCopy(char* dst, const char* src);
}

namespace EA {
namespace IO {
bool __cdecl WriteUint32(IStream* s, const uint32_t* v, uint32_t count, int endian);  // 0x0093aa70
bool __cdecl WriteUint16(IStream* s, const uint16_t* v, uint32_t count, int endian);  // 0x0093a9d0
bool __cdecl WriteCString(IStream* s, const char* p, int count, int endian);          // 0x0093adb0
bool __cdecl ReadBytes(IStream* s, void* p, unsigned n);                              // 0x0093a6c0
}
}

inline bool WriteU32(EA::IO::IStream* s, uint32_t v) { return EA::IO::WriteUint32(s, &v, 1, 0); }
inline bool WriteU16(EA::IO::IStream* s, uint16_t v) { return EA::IO::WriteUint16(s, &v, 1, 0); }
inline bool WriteB8(EA::IO::IStream* s, uint8_t v) { return EA::IO::StreamWrite(s, (const bool*)&v, 1); }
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
  ShaderRec* recs[32];     // +0x2c
  void* objects[32];       // +0xac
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
  int32_t mFlags;       // +0x18

  FragDecl() {
    mDecl.mpBegin = (char*)gEmptyString16;
    mDecl.mpEnd = (char*)gEmptyString16;
    mDecl.mpCapacity = g_1667bad;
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
  FragDeclVectorBase(const FragDeclVectorBase& other);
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

  __declspec(noinline) FragDeclVector* init(size_t n, const void* alloc);                               // 0x006fa770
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

__forceinline FragDeclVectorBase::FragDeclVectorBase(const FragDeclVectorBase& other) {
  size_t n = (size_t)(other.mpEnd - other.mpBegin);
  ((FragDeclVector*)this)->init(n, &other.mpCap + 1);
}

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

  PixelFragmentRecord* CopyTail(const void* first, const void* last);   // 0x006fae30
  void InsertGrow(const void* first, const void* last); // 0x006faea0
  void PushBack();                                      // 0x006fb0e0
};

struct ImgRef {
  void* p;
  __forceinline void Assign(void* v) { *(cAtomicRefPtr*)this = (cAtomicRefObject*)v; }
};

struct OwnedString8 : eastl::string8 {
  ~OwnedString8() {
    if ((int)(mpCapacity - mpBegin) > 1 && mpBegin != 0)
      operator delete[](mpBegin);
  }
};

struct cPixelFragmentInfo {
  int32_t mFlags;           // +0x00
  OwnedString8 mStr1;        // +0x04
  OwnedString8 mStr2;        // +0x14
  FragDeclVector mDecls;     // +0x24
  uint32_t mField30;         // +0x30
  uint32_t mField34;         // +0x34
  int32_t mField38;         // +0x38
  int32_t mField3C;         // +0x3c
  uint8_t mField40;          // +0x40
  uint8_t mField41;          // +0x41
  uint16_t mField42;         // +0x42
  ImgRef mImage;             // +0x44
  int32_t mField48;         // +0x48
  int32_t mField4C;         // +0x4c
  int32_t mField50;         // +0x50
  int32_t mField54;         // +0x54
  int32_t mTail[3];          // +0x58

  cPixelFragmentInfo();                                       // 0x006fafe0
  cPixelFragmentInfo(int) : mFlags(0) {
    char* e = (char*)gEmptyString16;
    mStr1.mpBegin = e;
    mStr1.mpEnd = e;
    mStr1.mpCapacity = g_1667bad;
    mStr2.mpBegin = e;
    mStr2.mpEnd = e;
    mStr2.mpCapacity = g_1667bad;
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
    mTail[0] = 0;
    mTail[1] = 0;
    mTail[2] = 0;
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
  union { uint32_t mFlags0[32]; int32_t mFlags0I[32]; };  // +0xac
  int32_t mFlags;           // +0x12c
};

struct PSTable {
  PSEntry* mpBegin;
  PSEntry* mpEnd;
  void reserve(unsigned n);                  // 0x006faae0
};

struct StackAllocView {
  int reserved[2];
  char* mpEnd;                               // +0x08
  char* mpCur;                               // +0x0c
  char* mpLast;                              // +0x10
  __forceinline void Reset() { EA::Allocator::Reset((EA::Allocator::LinearAllocator*)this); }  // 0x00928dc0
  void* Alloc(unsigned size) {
    size = (size + 7) & ~7u;
    if ((int)((mpEnd - mpCur) - size) < 0 && !((EA::Allocator::LinearAllocator*)this)->AllocateNewBlock(size))
      return 0;
    char* p = mpCur;
    mpCur += size;
    mpLast = mpCur;
    return p;
  }
};

struct D3DDevice {
  void** vtbl;
};
typedef long (__stdcall* SetPSFn)(void*, void*);
typedef long (__stdcall* CreatePSFn)(void*, const void*, void*);

struct S8 { void m4a0(int* position, int* value); };  // 0x006ec4a0 vector of pointers: insert, growing when full
struct SpUIntVector { void DoInsertValue(unsigned int* position, const unsigned int& value); };  // 0x004558a0

struct IntVec {
  uint32_t* mpBegin;
  uint32_t* mpEnd;
  uint32_t* mpCapacity;
  uint32_t* erase(uint32_t* first, uint32_t* last) {
    memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
    mpEnd -= (last - first);
    return first;
  }
};

struct ByteVec {
  char* mpBegin;
  char* mpEnd;
  char* mpCap;
  uint32_t mAllocator[2];
  ByteVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
  typedef char char_type;
  void DoDestroyValues(char* first, char* last) {
    for (; first < last; ++first)
      first->~char_type();
  }
  ~ByteVec() {
    DoDestroyValues(mpBegin, mpEnd);
    FreeEastlBlock(mpBegin);
  }
  void DoInsertValues(char* pos, unsigned n, const char& v);  // 0x004c10e0
  void Fit(unsigned sz) {
    if (sz > (unsigned)(mpEnd - mpBegin)) {
      char zero = 0;
      DoInsertValues(mpEnd, sz - (unsigned)(mpEnd - mpBegin), zero);
    } else {
      memcpy(mpBegin + sz, mpEnd, 0);
      mpEnd = mpBegin + sz;
    }
  }
};
// 0x004c10e0. This copy is condensed (its helpers are written inline) and not verified against retail.
__declspec(noinline) void ByteVec::DoInsertValues(char* position, unsigned n, const char& value)
{
  if (n <= (unsigned)(mpCap - mpEnd)) {
    if (n > 0) {
      const char temp = value;
      const unsigned nExtra = (unsigned)(mpEnd - position);
      char* const pEnd = mpEnd;
      if (n < nExtra) {
        memcpy(mpEnd, mpEnd - n, n);
        mpEnd += n;
        memmove(pEnd - (pEnd - n - position), position, pEnd - n - position);
        memset(position, (unsigned char)temp, n);
      } else {
        memset(mpEnd, (unsigned char)temp, n - nExtra);
        mpEnd += n - nExtra;
        memcpy(mpEnd, position, pEnd - position);
        mpEnd += nExtra;
        memset(position, (unsigned char)temp, pEnd - position);
      }
    }
  } else {
    const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
    const unsigned nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
    const unsigned nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
    char* const pNewData = nNewSize ? (char*)operator new[](nNewSize, "Editor", 0, 0, EASTL_ALLOC_FILE, 0xd1) : 0;
    char* pNewEnd = (char*)memcpy(pNewData, mpBegin, position - mpBegin) + (position - mpBegin);
    memset(pNewEnd, (unsigned char)value, n);
    pNewEnd = (char*)memcpy(pNewEnd + n, position, mpEnd - position) + (mpEnd - position);
    FreeEastlBlock(mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCap = pNewData + nNewSize;
  }
}

struct TexEntry {
  int index;             // +0x00
  void** texture;        // +0x04
  unsigned char flags;   // +0x08
  signed char s0;      // +0x09
  signed char s1;      // +0x0a
  signed char s2;      // +0x0b
  signed char s3;      // +0x0c
};

struct TexTable {
  int count;             // +0x00
  TexEntry entries[1];
};

struct ShaderBlob {
  char name[0x130];
};

// Declarations used by FragRec::Read / FragRec::Write (0x006fcdc0 / 0x006fceb0)
struct IO {
  EA::IO::IStream* S() { return (EA::IO::IStream*)this; }
  void Put(uint8_t v)  { EA::IO::StreamWrite(S(), &v, 1); }
  void Put(int8_t v)   { EA::IO::StreamWrite(S(), &v, 1); }
  void Put(uint16_t v) { EA::IO::WriteUint16(S(), &v, 1, 0); }
  void Put(uint32_t v) { EA::IO::WriteUint32(S(), &v, 1, 0); }
  void Get(uint8_t& v)  { EA::IO::ReadBytes(S(), &v, 1); }
  void Get(int8_t& v)   { EA::IO::ReadBytes(S(), &v, 1); }
  void Get(uint16_t& v) { EA::IO::ReadUint16(S(), &v, 1, 0); }
  void Get(uint32_t& v) { EA::IO::ReadInt32(S(), (int32_t*)&v, 1, 0); }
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
  bool Write(IO* io);                     // 0x006fceb0
  bool Read(IO* io, uint32_t version);    // 0x006fcdc0
};

// ---- External globals & callees ----

extern void* g_shaderFns[];                // 0x016fa604
ShaderMgr* g_shaderMgr = 0;             // 0x01619760
extern "C" int g_psMax;                        // 0x015345b0
bool g_psFlag = true;                      // 0x015345ac
namespace SP { extern uint32_t g_FrameCounter; }  // 0x016f8cf8
PSTable g_psTable;                  // 0x016198a0
PSEntry* g_curPS = 0;                   // 0x01619760
StackAllocView g_stackAlloc;        // 0x0161fda4
IPixelShader* g_activePS = 0;           // 0x016f89cc
IntVec g_vecA;                             // 0x01619878 (the shader definitions)
IntVec g_vecB;                      // 0x0161988c
extern "C" void* gRendererFns = 0;                     // 0x016f6568
extern unsigned int g_softStateUpdated;    // 0x016f9110
unsigned int g_softStateDelta = 0;      // 0x016f8af8
unsigned int g_rasterDelta = 0;         // 0x016f8b00
extern unsigned char g_uvMapping[];        // 0x016f85b4
TexTable* g_texTable = 0;               // 0x016f6ddc
extern void* g_shaderData[];               // 0x016f65a8
extern void* gActiveShaderContext;         // 0x016f6dac
extern unsigned int g_samplerDirty[];      // 0x016f9530
extern unsigned int g_samplerState[];      // 0x016f9fc8, 14 per stage
extern void* g_rasterShadow[];             // 0x016f5c58
int8_t* g_shaderQuality = 0;            // 0x016f6e84
uint32_t* g_shaderMode = 0;             // 0x016f6db0
extern "C" uint32_t* g_shaderMaskPtr;          // 0x016f6ee0
cPixelFragmentInfo g_pixelFragments[0x100]; // 0x016198c0

extern "C" {
  void* __cdecl RangeCopyCtor(void* dst, const void* first, void* out);              // 0x006fe2d0
  void* __cdecl DoAllocateImpl(void* self, unsigned n, const void* alloc);           // 0x006fa770
  void* __cdecl Vec28CtorImpl(void* out, const void* first, const void* last,
                               void* dst, const void* alloc);                        // 0x006fa8d0
  bool __cdecl LoadAndSelectPS(void* self, const char* name);                        // 0x006fb860
  int __cdecl BinaryFindPixelShader(const char* key, const PSEntry* base, unsigned count); // 0x006fdab0
  extern "C" unsigned __cdecl FUN_00777740(IPixelShader* ps) throw(...);                              // 0x00777740
  extern "C" void __cdecl FUN_00777720(IPixelShader* ps, unsigned size, void* dst) throw(...);           // 0x00777720
  bool __cdecl DispatchVSCB(void* shader);                                           // 0x006fef70
}

void FUN_011f7850(void) throw();  // ResetVSAttributeState, RenderWare/rwgvertexshader.cpp
void FUN_011f6920(void) throw();  // ResetPSState, RenderWare/rwgpixelshader.cpp
static __forceinline void ResetVSAttributeState() { FUN_011f7850(); }
static __forceinline void ResetPSState() { FUN_011f6920(); }

void __cdecl do_fill28(FragDecl* first, FragDecl* last, const FragDecl& v);           // 0x006fabd0
FragDecl* __cdecl do_copy28(FragDecl* first, FragDecl* last, FragDecl* result);            // 0x006fac30
FragDecl* __cdecl do_copy_backward28(FragDecl* first, FragDecl* last, FragDecl* res);      // 0x006faca0
FragDecl** __cdecl UninitCopyOut(FragDecl** out, FragDecl* first, FragDecl* last,
                                 FragDecl* dest, const void* tag);                         // 0x006fa8d0
FragDecl* __cdecl UninitCopy(FragDecl* first, FragDecl* last, FragDecl* dest);             // 0x006fa950
FragDecl* __cdecl DestroyN(FragDecl* first, FragDecl* last, FragDecl* dest);               // 0x006fa9e0
FragDecl* __cdecl UninitFillN(FragDecl* dest, unsigned n, const FragDecl& v, FragDecl* tag);// 0x006faa60

struct String8View : eastl::string8 {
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
void __cdecl UpdateShaderConstants(unsigned mask, char flag);  // 0x006fe230
extern "C" void ClearFragments();                          // 0x006fb960
extern "C" void UnregisterShaders();                       // 0x006fb920
extern "C" __declspec(noinline) bool __cdecl DispatchCB(void* self);  // 0x006fb8f0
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
        (rw::graphics::ActiveState::m_shaderDataDirty[s->mDirtyId >> 5] & (1u << (s->mDirtyId & 0x1f))) == 0)
      continue;
    void* fn = g_shaderFns[(unsigned)s->mFnIndex * 8];
    ((void(__cdecl*)(void*, unsigned short, int))fn)(m->objects[i], s->mArg, 0);
  }
}

// @ 0x006fa250
bool ShaderNameMatches(const char** name)
{
  int count = (int)((ShaderDef**)g_vecA.mpEnd - (ShaderDef**)g_vecA.mpBegin);
  for (int i = 0; i < count; ++i) {
    if (strcmp(((ShaderDef**)g_vecA.mpBegin)[i]->mName, *name) == 0)
      return true;
  }
  return false;
}

// One pixel or vertex shader's fragment records per shader-data index: five words, records of 0x1c bytes.
struct FragRecList {
  FragRec* mpBegin;
  FragRec* mpEnd;
  FragRec* mpCapacity;
  int mAllocator[2];

  int size() const { return (int)(mpEnd - mpBegin); }
  bool empty() const { return mpBegin == mpEnd; }
};
struct PixelFragmentShader {
  char mHead[0x188];
  FragRecList mPixelRecs[16];  // +0x188
};
struct ShaderContext {
  int mField0;
  int mIndex;  // +0x04
};

static __forceinline void SetSampler(int stage, int state, uint32_t value)
{
  g_samplerDirty[stage] |= 1u << (state - 1);
  g_samplerState[state + stage * 14] = value;
}

// The texture stage of fragment id: the stages every fragment before it in the list uses, added up.
static __forceinline int FragmentStage(const char* fragments, int id)
{
  int stage = 0;
  for (int i = 0; (uint8_t)fragments[i] != id; ++i)
    stage += g_pixelFragments[(uint8_t)fragments[i]].mField40;
  return stage;
}

// Binds a fragment's texture to a stage, with the sampler states the fragment sets (0 leaves a filter alone).
static __forceinline void BindFragmentTexture(int stage, const cPixelFragmentInfo& info)
{
  rw::graphics::ActiveState::SetTexture(stage, *(const rw::graphics::Raster**)info.mImage.p);
  g_rasterDelta |= 1u << stage;
  for (int i = 0; i < info.mField54; ++i)
    SetSampler(stage, i + 1, info.mTail[i]);
  if (info.mField48)
    SetSampler(stage, 6, info.mField48);
  if (info.mField4C)
    SetSampler(stage, 5, info.mField4C);
  if (info.mField50)
    SetSampler(stage, 7, info.mField50);
}

// @ 0x006fa2c0
// Picks the pixel fragments of a shader for the current state, writes their ids to out as a 0-terminated string
// and binds the texture of each fragment that has one.
extern "C" __declspec(noinline) void FragmentDeclAssign(PixelFragmentShader* shader, char* out)
{
  int index = 0;
  if (gActiveShaderContext) {
    index = ((ShaderContext*)gActiveShaderContext)->mIndex;
    if (shader->mPixelRecs[index].empty())
      index = 0;
  }
  FragRecList& recs = shader->mPixelRecs[index];
  int count = FilterFragmentRegions(recs.size(), recs.mpBegin, out);
  out[count] = 0;

  for (int i = 0; i < count; ++i) {
    int id = (uint8_t)out[i];
    if (g_pixelFragments[id].mImage.p) {
      int stage = FragmentStage(out, id);
      if (stage < 17)
        BindFragmentTexture(stage, g_pixelFragments[id]);
    }
  }
}

// @ 0x006fa480
void cPixelFragmentInfo::Serialize(EA::IO::IStream* s)
{
  void* mgr = SP::TextureManager();
  for (int idx = 0; idx < 0x100; ++idx) {
    cPixelFragmentInfo* p = &g_pixelFragments[idx];
    FragDecl* const& declEnd = p->mDecls.mpEnd;
    WriteU32(s, p->mField38);
    WriteU32(s, p->mField3C);
    WriteB8(s, p->mField40);
    WriteB8(s, p->mField41);

    WriteU32(s, p->mFlags);
    WriteStr(s, p->mStr1.mpBegin, (int)(p->mStr1.mpEnd - p->mStr1.mpBegin));
    WriteStr(s, p->mStr2.mpBegin, (int)(p->mStr2.mpEnd - p->mStr2.mpBegin));

    WriteU32(s, (uint32_t)(declEnd - p->mDecls.mpBegin));
    const int n = (int)(declEnd - p->mDecls.mpBegin);
    for (int i = 0; i < n; ++i) {
      const FragDecl* d = &p->mDecls.mpBegin[i];
      WriteStr(s, d->mDecl.mpBegin, (int)(d->mDecl.mpEnd - d->mDecl.mpBegin));
      WriteU16(s, d->mDataID);
      WriteU16(s, d->mSourceID);
      WriteU16(s, d->mNumConst);
      WriteU16(s, d->mOffset);
      WriteU32(s, d->mFlags);
    }

    if (p->mImage.p != 0) {
      uint32_t id[3];
      ((void(__thiscall*)(void*, uint32_t*, void*))(*(void***)mgr)[0x2c / 4])(mgr, id, p->mImage.p);
      WriteU32(s, id[0]);
      WriteU32(s, id[2]);
    } else {
      uint32_t none = 0xffffffffu;
      WriteU32(s, none);
      WriteU32(s, none);
    }

    WriteU32(s, p->mField48);
    WriteU32(s, p->mField4C);
    WriteU32(s, p->mField50);
    WriteU32(s, p->mField54);
    for (int j = 0; j < 3; ++j)
      WriteU32(s, p->mTail[j]);
  }
}

// @ 0x006fa730
extern "C" __declspec(noinline) void* __stdcall allocN(size_t n)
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
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBytes(EA::IO::IStream *, void *, unsigned int); } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }

// @ 0x006fa850
FragDecl::FragDecl(const FragDecl& src)
{
    int t1005 = (int)this;
    *(int*)t1005 = 0;
    *(int*)((char*)t1005 + 4) = (int)((int)(*(int*)t1005));
    *(int*)((char*)t1005 + 8) = 0;
    int t1020 = *(int*)((char*)((int)((int)&src)) + 4);
    int t1009 = *(int*)((char*)((int)((int)&src)));
    ((cString8*)this)->RangeInitialize((int)(((int)(t1020 - t1009)) + 1));
    int t1016 = *(int*)t1005;
    memcpy((void*)t1016, (const void*)t1009, (unsigned int)((unsigned int)(((int)(t1020 - t1009)))));
    *(int*)((char*)t1005 + 4) = ((t1016 - t1009) + t1020);
    *(unsigned char*)((char*)((int)(*(int*)((char*)t1005 + 4)))) = 0;
    *(unsigned short*)((char*)t1005 + 16) = (unsigned short)((unsigned short)(((int)(*(unsigned short*)((char*)((int)((int)&src)) + 16)))));
    *(unsigned short*)((char*)t1005 + 18) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)((int)((int)&src)) + 18))));
    *(unsigned short*)((char*)t1005 + 20) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)((int)((int)&src)) + 20))));
    *(unsigned short*)((char*)t1005 + 22) = (unsigned short)((unsigned short)(((int)(*(unsigned short*)((char*)((int)((int)&src)) + 22)))));
    *(int*)((char*)t1005 + 24) = (int)(((int)(*(int*)((char*)((int)((int)&src)) + 24))));
    int t1029 = t1005;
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
PixelFragmentRecord* PixelFragRecordVec::CopyTail(const void* first, const void* last)
{
  PixelFragmentRecord* stop = end;
  PixelFragmentRecord* dst = (PixelFragmentRecord*)first;
  const PixelFragmentRecord* src = (const PixelFragmentRecord*)last;
  while (src != stop) {
    *dst = *src;
    ++dst;
    ++src;
  }
  PixelFragmentRecord* position = dst;
  for (; position < stop; ++position)
    ;
  const PixelFragmentRecord* f = (const PixelFragmentRecord*)first;
  const PixelFragmentRecord* l = (const PixelFragmentRecord*)last;
  end -= (l - f);
  return (PixelFragmentRecord*)first;
}

static inline void* Alloc_006faea0(unsigned n)
{
  return n ? operator new(n * sizeof(PixelFragmentRecord), "Graphics", 0, 0, EASTL_ALLOC_FILE, 0xd1) : 0;
}
// @ 0x006faea0
void PixelFragRecordVec::InsertGrow(const void* first, const void* last)
{
  PixelFragmentRecord* e = end;
  if (e != cap) {
    const char* ins = (const char*)last;
    if (ins >= (const char*)first && ins < (const char*)e)
      ins += sizeof(PixelFragmentRecord);
    if (e != 0)
      memcpy(e, e - 1, sizeof(PixelFragmentRecord));
    CopyBackwardBlock130((Block130 *)((void*)first), (Block130 *)(end - 1), (Block130 *)end);
    memcpy((void*)first, ins, sizeof(PixelFragmentRecord));
    ++end;
    return;
  }

  unsigned prev = (unsigned)(e - begin);
  unsigned n = prev ? prev * 2 : 1;
  void* newBase = Alloc_006faea0(n);
  PixelFragmentRecord* b0 = begin;
  char* mid = (char*)RangeCopyCtor(b0, first, newBase);
  if (mid != 0)
    memcpy(mid, last, sizeof(PixelFragmentRecord));
  PixelFragmentRecord* oldEnd = end;
  char* newEnd = (char*)RangeCopyCtor((void*)first, oldEnd, mid + sizeof(PixelFragmentRecord));
  FreeEastlBlock(begin);
  end = (PixelFragmentRecord*)newEnd;
  begin = (PixelFragmentRecord*)newBase;
  cap = (PixelFragmentRecord*)newBase + n;
}

// @ 0x006fafe0
cPixelFragmentInfo::cPixelFragmentInfo()
  : mFlags(0)
{
  mStr1.mpCapacity = g_1667bad;
  _ReadWriteBarrier();
  char* e = (char*)gEmptyString16;
  mStr1.mpEnd = mStr1.mpBegin = e;
  mStr2.mpEnd = mStr2.mpBegin = e;
  mStr2.mpCapacity = g_1667bad;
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
  mTail[0] = 0;
  mTail[1] = 0;
  mTail[2] = 0;
}

struct RefBlock {
  int mField0;
  int mField4;
  volatile long mRef;
  void Release()
  {
    _InterlockedDecrement(&mRef);
    if (_InterlockedExchangeAdd(&mRef, 0) < 1)
      _InterlockedIncrement(&mRef);
    else
      _InterlockedExchangeAdd(&mRef, 0);
  }
};

// @ 0x006fb040
cPixelFragmentInfo::~cPixelFragmentInfo()
{
  if (mImage.p != 0)
    ((RefBlock*)mImage.p)->Release();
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

// Records a shader constant of the program being generated and the register it starts at.
static __forceinline void AppendPixelConstant(FragDecl* decl, uint32_t firstRegister)
{
  if (g_vecA.mpEnd < g_vecA.mpCapacity) {
    FragDecl** p = (FragDecl**)g_vecA.mpEnd++;
    if (p)
      *p = decl;
  } else {
    ((S8*)&g_vecA)->m4a0((int*)g_vecA.mpEnd, (int*)&decl);
  }
  if (g_vecB.mpEnd < g_vecB.mpCapacity) {
    uint32_t* p = g_vecB.mpEnd++;
    if (p)
      *p = firstRegister;
  } else {
    ((SpUIntVector*)&g_vecB)->DoInsertValue(g_vecB.mpEnd, firstRegister);
  }
}

inline bool HasDecls(const FragDeclVector& v) { return v.mpBegin != v.mpEnd; }
inline int NumDecls(const FragDeclVector& v) { return (int)(v.mpEnd - v.mpBegin); }
inline bool IsEmpty(const eastl::string8& s) { return s.mpBegin == s.mpEnd; }
inline const char* CStr(const eastl::string8& s) { return s.mpBegin; }

// @ 0x006fb1b0  writes the sampler and constant declarations of one fragment, then its own declarations
char* AddPixelFragmentDeclarations(char* out, int fragment, int* nextRegister, int nextSampler)
{
  cPixelFragmentInfo& info = g_pixelFragments[fragment];
  for (int i = 0; i < info.mField40; ++i) {
    out += sprintf(out, "extern uniform sampler Sampler%d : register(s%d);\n", nextSampler, nextSampler);
    ++nextSampler;
  }
  if (HasDecls(info.mDecls)) {
    for (int i = 0, n = NumDecls(info.mDecls); i < n; ++i) {
      FragDecl& decl = info.mDecls.mpBegin[i];
      if (!ShaderNameMatches((const char**)&decl)) {
        AppendPixelConstant(&decl, *nextRegister);
        out += sprintf(out, "extern uniform %s : register(c%d);\n", CStr(decl.mDecl), *nextRegister);
        *nextRegister += decl.mNumConst;
      }
    }
  }
  if (!IsEmpty(info.mStr2))
    out += sprintf(out, "\n%s\n\n", CStr(info.mStr2));
  return out;
}

struct ShaderBuffer_006fb310 {                              // ID3DXBuffer
  virtual long __stdcall QueryInterface(const void* iid, void** object) = 0;
  virtual unsigned long __stdcall AddRef() = 0;
  virtual unsigned long __stdcall Release() = 0;            // +0x08
  virtual void* __stdcall GetBufferPointer() = 0;           // +0x0c
};
int __stdcall D3DXCompileShader(const char* source, uint32_t length, const void* defines, const void* include, const char* function,
                                const char* profile, uint32_t flags, ShaderBuffer_006fb310** shader, ShaderBuffer_006fb310** errors, void** constants);   // 0x011e1fd4
namespace SP { char* PSProfileFromVersion(unsigned int version); }                       // 0x007776f0
char* __cdecl SP_TextCopySubstitute(char* d, const char* s, int v, int t, int samplerBase, int u);   // 0x006fd9c0
extern char gShaderSource_01620300[0x4000];                 // 0x01620300, the generated program; SPGraphicsFragmentVS.cpp has it
static const char* kPixelMainBegin = "cFragOut main( cFragIn In )\n{\ncFragCurrent Current;\ncFragOut Out;\n";   // 0x015345a4
static const char* kPixelMainEnd = "\nreturn Out;\n}\n";     // 0x015345a0
typedef long (__stdcall *CreatePixelShaderFn_006fb310)(void* device, const void* code, IPixelShader** shader);

// @ 0x006fb310  assembles the HLSL source of a fragment list (up to 32 table indices) and compiles it into the record
extern "C" __declspec(noinline) void GeneratePixelShader(void* material, const char* key, PSEntry* entry) throw(...)
{
  ShaderBuffer_006fb310* shader = 0;
  ShaderBuffer_006fb310* errors = 0;
  char* d = gShaderSource_01620300;
  unsigned char numTexcoords = 0;
  unsigned outputFlags = 0;
  unsigned texcoordFlags = 0;
  unsigned inputFlags = 0;
  int numSamplers = 0;
  unsigned char firstTexcoord[32];
  RegisterShaderTable();
  int nextRegister = 0;
  for (unsigned i = 0; i < 32 && key[i]; i++) {
    const unsigned char fragment = key[i];
    firstTexcoord[i] = numTexcoords;
    cPixelFragmentInfo& info = g_pixelFragments[fragment];
    inputFlags |= info.mField38;
    outputFlags |= info.mField3C;
    if (info.mField38 & 0xffff0000) {
      unsigned char count = ((const unsigned char*)&info.mField38)[2];
      if (count + numTexcoords > 8)
        count = 8 - numTexcoords;
      for (unsigned j = 0; j < count; j++)
        texcoordFlags |= 1 << (numTexcoords + 6 + j);
      numTexcoords += count;
    }
    if (info.mField41 > 0 || info.mField40 > 0 || !IsEmpty(info.mStr2))
      d = AddPixelFragmentDeclarations(d, fragment, &nextRegister, numSamplers);
    numSamplers += info.mField40;
  }
  d = GenerateInputStruct(d, inputFlags, numTexcoords, texcoordFlags);
  d = GenerateCurrentStruct(d, outputFlags);
  d = GenerateOutputStruct(d, outputFlags);
  d = SP::TextCopy(d, kPixelMainBegin);
  d = SP::TextCopy(d, "\n");
  if ((outputFlags & 2) && (inputFlags & 0x20))
    d = SP::TextCopy(d, "Current.color = In.color;\n");
  int sampler = 0;
  for (unsigned i = 0; i < 32 && key[i]; i++) {
    const unsigned char fragment = key[i];
    cPixelFragmentInfo& info = g_pixelFragments[fragment];
    d = SP_TextCopySubstitute(d, CStr(info.mStr1), 0, firstTexcoord[i], sampler, 0);
    sampler += info.mField40;
  }
  d = GenerateFillOutputStruct(d, outputFlags);
  d = SP::TextCopy(d, kPixelMainEnd);
  const unsigned length = (unsigned)(d - gShaderSource_01620300);
  *d = 0;

  const unsigned short version = *(const unsigned short*)((const char*)material + 0x12);
  const char* const profile = SP::PSProfileFromVersion(version > 0 ? 0xffff0000 | version : 0);
  unsigned flags = 0x12;
  if ((*((const unsigned char*)material + 0x44) & 2) != 0)
    flags = 0x32;
  if (D3DXCompileShader(gShaderSource_01620300, length, 0, 0, "main", profile, flags, &shader, &errors, 0) >= 0) {
    if (errors != 0) {
      errors->Release();
      errors = 0;
    }
    (*(CreatePixelShaderFn_006fb310**)g_d3dDevice)[0x1a8 / 4](g_d3dDevice, shader->GetBufferPointer(), &entry->mpPS);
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
  if (idx >= 0) {
    g_curPS = &base[idx];
    g_curPS->mTick = SP::g_FrameCounter;
    return g_curPS->mpPS;
  }
  if (g_psMax != 0 && n >= g_psMax) {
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
      end = g_psTable.mpEnd;
      base = g_psTable.mpBegin;
    }
    memmove(&base[oldest], &base[oldest + 1], ((end - base) - oldest - 1) * sizeof(PSEntry));
    g_psTable.mpEnd--;
    n = (int)(g_psTable.mpEnd - g_psTable.mpBegin);
    idx = BinaryFindPixelShader(key, g_psTable.mpBegin, n);
  }
  idx = -1 - idx;
  ((PixelFragRecordVec*)&g_psTable)->PushBack();
  if (idx < n)
    memmove(&g_psTable.mpBegin[idx + 1], &g_psTable.mpBegin[idx], (n - idx) * sizeof(PSEntry));
  g_curPS = &g_psTable.mpBegin[idx];
  memset(g_curPS, 0, sizeof(PSEntry));
  if (g_psFlag)
    GeneratePixelShader(a, key, g_curPS);
  g_curPS->mTick = SP::g_FrameCounter;
  memcpy(g_curPS, key, 0x20);
  g_curPS->mCount = (int)(g_vecA.mpEnd - g_vecA.mpBegin);
  memcpy(g_curPS->mpFrag, g_vecA.mpBegin, (g_vecA.mpEnd - g_vecA.mpBegin) * 4);
  memcpy(g_curPS->mFlags0, g_vecB.mpBegin, (g_vecB.mpEnd - g_vecB.mpBegin) * 4);
  for (int i = 0; i < g_curPS->mCount; i++)
    g_curPS->mFlags |= g_curPS->mpFrag[i]->mFlags;
  return g_curPS->mpPS;
}

// @ 0x006fb860
extern "C" __declspec(noinline) bool LoadAndSelectPS(void* self, const char* name)
{
  IPixelShader* ps;
  if (g_curPS && strcmp(g_curPS->mName, name) == 0) {
    g_curPS->mTick = SP::g_FrameCounter;
    ps = g_curPS->mpPS;
  } else {
    ps = GetGeneratedPixelShader(self, name);
  }
  bool changed = g_activePS != ps;
  if (g_activePS != ps) {
    ((SetPSFn)((D3DDevice*)g_d3dDevice)->vtbl[0x1ac / 4])(g_d3dDevice, ps);
    g_activePS = ps;
  }
  return changed;
}

// @ 0x006fb8f0
extern "C" __declspec(noinline) bool __cdecl DispatchCB(void* self)
{
  uint32_t local[8];
  FragmentDeclAssign((PixelFragmentShader*)self, (char*)local);
  return LoadAndSelectPS(self, (const char*)local);
}

// @ 0x006fb920
extern "C" __declspec(noinline) void UnregisterShaders()
{
  ((PixelFragRecordVec*)&g_psTable)->CopyTail(g_psTable.mpBegin, g_psTable.mpEnd);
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
  ((PixelFragRecordVec*)&g_psTable)->CopyTail(g_psTable.mpBegin, g_psTable.mpEnd);
  g_stackAlloc.Reset();
}

// 0x006fa8d0 as eastl declares it: uninitialized_copy_impl(generic_iterator first, last, result, tag), returning
// a generic_iterator through a hidden slot; the empty tag struct goes by value.
struct FragTag_6fb9e0 {};
// eastl::generic_iterator: user constructors (so it is returned through a hidden slot) but the implicit copy ctor.
template <typename It> struct FragGenIter_6fb9e0 {
  It mIterator;
  FragGenIter_6fb9e0() : mIterator(It()) {}
  explicit FragGenIter_6fb9e0(const It& x) : mIterator(x) {}
  It base() const { return mIterator; }
};
FragGenIter_6fb9e0<FragDecl*> __cdecl FragUninitCopy_6fb9e0(FragGenIter_6fb9e0<const FragDecl*> first, FragGenIter_6fb9e0<const FragDecl*> last,
                                                           FragGenIter_6fb9e0<FragDecl*> result, FragTag_6fb9e0 tag);
static __forceinline FragDecl* FragUninitCopyNoTag_6fb9e0(const FragDecl* first, const FragDecl* last, FragDecl* result)
{
  FragTag_6fb9e0 tag;
  const FragGenIter_6fb9e0<FragDecl*> i(FragUninitCopy_6fb9e0(FragGenIter_6fb9e0<const FragDecl*>(first), FragGenIter_6fb9e0<const FragDecl*>(last),
                                                             FragGenIter_6fb9e0<FragDecl*>(result), tag));
  return i.base();
}
// @ 0x006fb9e0
// eastl::vector<cFragmentDecl>::operator=.
FragDeclVector& FragDeclVector::Assign(const FragDeclVector& x)
{
  if (&x != this) {
    const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
    if (n > (unsigned)(mpCap - mpBegin)) {
      FragDecl* const pNewData = DoAllocateAndCopy(n, x.mpBegin, x.mpEnd);
      DoDestroy(mpBegin, mpEnd);
      FreeEastlBlock(mpBegin);
      mpBegin = pNewData;
      mpCap = mpBegin + n;
    } else if (n > (unsigned)(mpEnd - mpBegin)) {
      do_copy28(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
      FragUninitCopyNoTag_6fb9e0(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
    } else {
      FragDecl* const position = do_copy28(x.mpBegin, x.mpEnd, mpBegin);
      DoDestroy(position, mpEnd);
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
    unsigned nNew = nGrow > nPrev + n ? nGrow : nPrev + n;
    FragDecl* pNew = nNew ? (FragDecl*)operator new(nNew * sizeof(FragDecl), "Graphics", 0, 0, "", 0xd1) : 0;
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
    mpCap = pNew + nNew;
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
  mTail[0] = o.mTail[0];
  mTail[1] = o.mTail[1];
  mTail[2] = o.mTail[2];
  return *this;
}

inline bool WriteBytesStream(EA::IO::IStream* s, const void* p, unsigned n) {
  return EA::IO::StreamWrite(s, (const bool*)p, n);
}

// @ 0x006fbf70
extern "C" void WriteShaderCache(EA::IO::IStream* s) throw(...)
{
  WriteU32(s, 0);
  WriteU32(s, (uint32_t)(g_psTable.mpEnd - g_psTable.mpBegin));
  ByteVec buf;
  int n = (int)(g_psTable.mpEnd - g_psTable.mpBegin);
  for (int i = 0; i < n; i++) {
    PSEntry* e = &g_psTable.mpBegin[i];
    WriteBytesStream(s, e, 0x20);
    if (e->mpPS != 0) {
      unsigned sz = FUN_00777740(e->mpPS);
      buf.Fit(sz);
      FUN_00777720(e->mpPS, sz, buf.mpBegin);
      WriteU32(s, sz);
      WriteBytesStream(s, buf.mpBegin, sz);
    } else {
      WriteU32(s, 0);
    }
    WriteU32(s, (uint32_t)e->mCount);
    for (int j = 0; j < e->mCount; j++) {
      WriteU16(s, e->mpFrag[j]->mDataID);
      WriteU16(s, e->mpFrag[j]->mSourceID);
      WriteU16(s, e->mpFrag[j]->mNumConst);
      WriteU16(s, e->mpFrag[j]->mOffset);
      WriteU32(s, e->mpFrag[j]->mFlags);
    }
    EA::IO::WriteUint32(s, e->mFlags0, e->mCount, 0);
    WriteU32(s, e->mFlags);
  }
}

// @ 0x006fc1f0
extern "C" void ReadShaderCache(EA::IO::IStream* s) throw(...)
{
  int version, count;
  EA::IO::ReadInt32(s, &version, 1, 0);
  EA::IO::ReadInt32(s, &count, 1, 0);
  ((Vec130*)&g_psTable)->Resize((unsigned)count);
  if (g_psMax < count + 0x10)
    g_psMax = count + 0x10;
  ByteVec buf;
  int n = (int)(g_psTable.mpEnd - g_psTable.mpBegin);
  for (int i = 0; i < n; i++) {
    PSEntry* e = &g_psTable.mpBegin[i];
    int32_t sz;
    EA::IO::ReadBytes(s, e, 0x20);
    EA::IO::ReadInt32(s, &sz, 1, 0);
    e->mpPS = 0;
    if (sz) {
      buf.Fit(sz);
      EA::IO::ReadBytes(s, buf.mpBegin, sz);
      ((CreatePSFn)((D3DDevice*)g_d3dDevice)->vtbl[0x1a8 / 4])(g_d3dDevice, buf.mpBegin, &e->mpPS);
    }
    EA::IO::ReadInt32(s, &e->mCount, 1, 0);
    FragDecl* decls = (FragDecl*)g_stackAlloc.Alloc((unsigned)e->mCount * sizeof(FragDecl));
    for (int j = 0; j < e->mCount; j++) {
      EA::IO::ReadUint16(s, &decls[j].mDataID, 1, 0);
      EA::IO::ReadUint16(s, &decls[j].mSourceID, 1, 0);
      EA::IO::ReadUint16(s, &decls[j].mNumConst, 1, 0);
      EA::IO::ReadUint16(s, &decls[j].mOffset, 1, 0);
      EA::IO::ReadInt32(s, &decls[j].mFlags, 1, 0);
      e->mpFrag[j] = &decls[j];
    }
    EA::IO::ReadInt32(s, e->mFlags0I, e->mCount, 0);
    EA::IO::ReadInt32(s, &e->mFlags, 1, 0);
  }
}

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_006fbc00_s006fc480 { int FUN_006fbc00(unsigned int, unsigned int); };
void il2c_release_s006fc480();
__forceinline void il2c_gone_s006fc480(int x) { if (x) il2c_release_s006fc480(); }
struct G0_006fc480 {
    int v_l40[7];
    __forceinline G0_006fc480() {
        (*(int*)&v_l40[0]) = (int)((int)g_01667bac);
        (*(int*)&v_l40[1]) = (int)((int)g_01667bac);
        (*(int*)&v_l40[2]) = (int)((int)g_01667bad);
    }
    __forceinline ~G0_006fc480() {
        il2c_gone_s006fc480(0);
    }
};
// @ 0x006fc480
void FragDeclVector::resize(unsigned n)
{
    int t1003 = *(int*)&mpBegin;
    int t1005 = *(int*)&mpEnd;
    if ((unsigned int)n > (unsigned int)(((int)(((int)((int)mpEnd - (int)mpBegin)) / 28)))) {
        G0_006fc480 o0;
        ((FragDeclVector*)(int)this)->DoInsertValues((FragDecl *)mpEnd, (unsigned int)(((int)((int)n - ((int)(((int)((int)mpEnd - (int)mpBegin)) / 28))))), *(FragDecl const*)((int)&o0.v_l40));
        return;
    }
    ((C_006fbc00_s006fc480*)this)->FUN_006fbc00((unsigned int)(((int)(t1003 + ((int)(((int)(((int)((int)n * 8)) - (int)n)) * 4))))), t1005);
}

struct CapacityVector_006fc540 : FragDeclVector {
  uint32_t mAllocator[2];  // +0x0c
  CapacityVector_006fc540(const FragDeclVector& other) : FragDeclVector(other) {}
};
// @ 0x006fc540
void FragDeclVector::set_capacity(unsigned n)
{
  if (n != 0xffffffffu && n > size()) {
    FragDecl* const pNewData = ((FragDecl*(__thiscall*)(FragDeclVector*, unsigned))allocN)(this, n);
    FragDecl* const last = mpEnd;
    FragDecl* const first = mpBegin;
    UninitCopy(first, last, pNewData);
    DestroyN(first, last, pNewData);
    FreeEastlBlock(mpBegin);
    const ptrdiff_t nPrevSize = mpEnd - mpBegin;
    mpBegin = pNewData;
    mpEnd = pNewData + nPrevSize;
    mpCap = mpBegin + n;
  } else {
    if (n < size())
      resize(n);
    CapacityVector_006fc540 temporary(*this);
    swap(temporary);
  }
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
  ((string*)((char*)g_pixelFragments + off + 4))->set_capacity(0);
  ((string*)((char*)g_pixelFragments + off + 0x14))->set_capacity(0);
  ((FragDeclVector*)((char*)g_pixelFragments + off + 0x24))->set_capacity(0);
}
}  // namespace SP

// @ 0x006fc780
void ReadFragmentTable(EA::IO::IStream* io)
{
  void* mgr = SP::TextureManager();
  cPixelFragmentInfo* rec = g_pixelFragments;
  for (int i = 0; i < 0x100; ++i, ++rec) {
    EA::IO::ReadInt32(io, &rec->mField38, 1, 0);
    EA::IO::ReadInt32(io, &rec->mField3C, 1, 0);
    EA::IO::ReadBytes(io, &rec->mField40, 1);
    EA::IO::ReadBytes(io, &rec->mField41, 1);
    EA::IO::ReadInt32(io, &rec->mFlags, 1, 0);

    int32_t n1 = 0;
    if (EA::IO::ReadInt32(io, &n1, 1, 0) != 0)
      ReadIntoStringField(io, rec->mStr1, n1);

    int32_t n2 = 0;
    if (EA::IO::ReadInt32(io, &n2, 1, 0) != 0)
      ReadIntoStringField(io, rec->mStr2, n2);

    int32_t cnt = 0;
    EA::IO::ReadInt32(io, &cnt, 1, 0);
    rec->mDecls.resize(cnt);
    if (cnt != 0) {
      FragDecl* elem = rec->mDecls.mpBegin;
      for (uint32_t k = 0; k < cnt; ++k, ++elem) {
        int32_t ln = 0;
        if (EA::IO::ReadInt32(io, &ln, 1, 0) != 0)
          ReadIntoStringField(io, elem->mDecl, ln);
        EA::IO::ReadUint16(io, &elem->mDataID, 1, 0);
        EA::IO::ReadUint16(io, &elem->mSourceID, 1, 0);
        EA::IO::ReadUint16(io, &elem->mNumConst, 1, 0);
        EA::IO::ReadUint16(io, &elem->mOffset, 1, 0);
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
    EA::IO::ReadInt32(io, &rec->mTail[0], 1, 0);
    EA::IO::ReadInt32(io, &rec->mTail[1], 1, 0);
    EA::IO::ReadInt32(io, &rec->mTail[2], 1, 0);

    if ((rec->mFlags & 2) != 0) {
      int32_t hl = 0;
      EA::IO::ReadInt32(io, &hl, 1, 0);
      char* dst;
      char* dstEnd;
      if (hl + 1 < 2) {
        dst = (char*)gEmptyString16;
        dstEnd = g_1667bad;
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
// Picks the shader fragments the current state asks for: a record needs all its required state bits, none of its
// excluded ones, the vertex elements it reads, a shader quality at least its own and its operand test. Writes one
// fragment id per picked record to out and returns how many.
int FilterFragmentRegions(int count, void* records, char* out)
{
  const FragRec* rec = (const FragRec*)records;
  int written = 0;
  uint32_t state = 0;
  for (int i = 0; i < count; ++i, ++rec) {
    if ((rec->mReqMask & state) != rec->mReqMask)
      continue;
    if ((rec->mExclMask & state) != 0)
      continue;
    if (rec->mVertMask != (rec->mVertMask & ((uint32_t*)g_vertexDescriptor)[4]))
      continue;
    if (rec->mQuality >= 0) {
      if (g_shaderQuality) {
        if (*g_shaderQuality > rec->mQuality)
          continue;
      } else if (rec->mQuality != 0) {
        continue;
      }
    }

    bool matched = false;
    int variant = 0;
    switch (rec->mOp) {
    case 0:
      matched = true;
      break;
    case 1:
      matched = g_shaderData[rec->mArg0] != 0;
      break;
    case 5:
      matched = g_shaderData[rec->mArg0] != 0 && g_shaderData[rec->mArg1] != 0;
      break;
    case 6:
      matched = g_shaderData[rec->mArg0] != 0 && g_shaderData[rec->mArg1] != 0 && g_shaderData[rec->mArg2] != 0;
      break;
    case 2:
      matched = g_shaderMode != 0 && *g_shaderMode == rec->mArg0;
      break;
    case 4:
      matched = g_shaderData[rec->mArg0] != 0;
      if (matched)
        variant = *(uint8_t*)g_shaderData[rec->mArg0];
      break;
    case 9:
      matched = g_shaderData[rec->mArg0] != 0 && g_shaderData[rec->mArg1] != 0;
      if (matched)
        variant = *(uint8_t*)g_shaderData[rec->mArg0];
      break;
    case 7:
      matched = g_shaderData[rec->mArg0] != 0 && (uint16_t)*(uint8_t*)g_shaderData[rec->mArg0] == rec->mArg1;
      break;
    case 0xa:
      matched = g_rasterShadow[rec->mArg0] != 0 && g_uvMapping[rec->mArg0] != 0;
      break;
    case 0xb:
      matched = g_shaderData[3] != 0;
      if (matched) {
        int elements = FUN_00777a10();
        if (elements > 0)
          variant = elements - 1;
        else
          matched = false;
      }
      break;
    case 0xc:
      matched = (rec->mArg0 & *g_shaderMaskPtr) == rec->mArg1;
      break;
    }

    if (matched) {
      state |= rec->mSetMask;
      if (rec->mOutChar != 0)
        out[written++] = rec->mOutChar + variant;
    }
  }
  return written;
}

// ---- Declarations used by the functions moved here from _at_006f0000.cpp ----
extern "C" void* FUN_00847ff0(void*, void*, void*);                      // 0x00847ff0 range move
extern "C" void  FUN_006fd220(void*, unsigned, const void*);             // 0x006fd220 construct range
extern "C" void  FUN_006fd170(void*, void*, void*, void*, void*);        // 0x006fd170
extern "C" void  FUN_006fd250(void*, void*, void*);                      // 0x006fd250
extern "C" void  FUN_006fd140(void*, void*, void*);                      // 0x006fd140

static void* AllocGraphics(unsigned int n) {
  return operator new[](n, "Graphics", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1);
}
struct Vec25 {
  FragRec* mpBegin;                                        // +0x00
  FragRec* mpEnd;                                          // +0x04
  FragRec* mpCap;                                          // +0x08
  void set_capacity(unsigned n);                           // 0x006fc540
  void insert_moved(void* pos, unsigned n, const void* src); // 0x006fd330
};
struct CellVector_s00d73090 {  // defined in SPGonzago/SPTribeGameBehaviorFish.cpp
    Vertex *erase(Vertex *first, Vertex *last);  // 0x00d73090
};
struct CellVector {
    __forceinline Vertex *erase(Vertex *first, Vertex *last) { return ((CellVector_s00d73090*)this)->erase(first, last); }
};
struct Vec1c {
    char* begin;   // +0x00
    char* end;     // +0x04
    int Size() const { return (int)((end - begin) / 0x1c); }
    void Resize(unsigned n);
};
struct Elem1c {
    unsigned char a;      // +0x00
    unsigned char b;      // +0x01
    unsigned short c;     // +0x02
    unsigned short d;     // +0x04
    unsigned short e;     // +0x06
    unsigned int  f;      // +0x08
    unsigned int  g;      // +0x0c
    unsigned int  h;      // +0x10
    unsigned int  i;      // +0x14
    unsigned char stream; // +0x18
    Elem1c() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0), i(0) {}
    void WriteBinary(EA::IO::IStream* stream, void* arg);
};
struct EAIOStream;
struct cShaderBase_s0077_76f0 {  // defined in SPEngine/_at_00770000.cpp
    bool Read(EAIOStream*, void*, unsigned int);  // 0x00777840
};
void  __cdecl FUN_006fd990(void* self);
struct StreamCtx {
    char pad00[0x48];
    bool ReadDecls(EA::IO::IStream* stream, unsigned flag, void* arg);
};
extern unsigned int g_samplerDelta[];    // 0x16f8cb0
extern int    g_samplerShadow[];         // 0x16f8d08

// @ 0x006fcdc0
bool FragRec::Read(IO* io, uint32_t version)
{
  io->Get(mOp);
  if (version <= 6) {
    uint8_t tmp;
    io->Get(tmp);
  }
  io->Get(mArg0);
  io->Get(mArg1);
  io->Get(mArg2);
  if (version <= 6) {
    uint16_t tmp;
    io->Get(tmp);
    io->Get(tmp);
    io->Get(tmp);
  }
  io->Get(mVertMask);
  io->Get(mReqMask);
  io->Get(mExclMask);
  io->Get(mSetMask);
  io->Get(mQuality);
  return true;
}

// @ 0x006fceb0
bool FragRec::Write(IO* io)
{
  io->Put(mOp);
  io->Put(mArg0);
  io->Put(mArg1);
  io->Put(mArg2);
  io->Put(mVertMask);
  io->Put(mReqMask);
  io->Put(mExclMask);
  io->Put(mSetMask);
  io->Put(mQuality);
  return true;
}

// @ 0x006fd330
void Vec25::insert_moved(void* pos, unsigned n, const void* src)
{
  FragRec* const position = (FragRec*)pos;
  if (n <= (unsigned)(mpCap - mpEnd)) {
    if (n > 0) {
      FragRec temp = *(const FragRec*)src;
      const unsigned nExtra = (unsigned)(mpEnd - position);
      FragRec* const pEnd = mpEnd;
      if (n < nExtra) {
        FUN_006fd170(&temp, pEnd - n, pEnd, pEnd, position);
        mpEnd += n;
        FUN_006fd250(position, pEnd - n, pEnd);
        FUN_006fd140(position, position + n, &temp);
      } else {
        FUN_006fd220(pEnd, n - nExtra, &temp);
        mpEnd += n - nExtra;
        FUN_006fd170(&temp, position, pEnd, mpEnd, position);
        mpEnd += nExtra;
        FUN_006fd140(position, pEnd, &temp);
      }
    }
  } else {
    const unsigned nPrev = (unsigned)(mpEnd - mpBegin);
    const unsigned nGrow = nPrev > 0 ? nPrev * 2 : 1;
    const unsigned nNew = nGrow > nPrev + n ? nGrow : nPrev + n;
    FragRec* const pNew = nNew ? (FragRec*)AllocGraphics(nNew * sizeof(FragRec)) : 0;
    FragRec* pNewEnd = (FragRec*)FUN_00847ff0(mpBegin, position, pNew);
    FUN_006fd220(pNewEnd, n, src);
    pNewEnd = (FragRec*)FUN_00847ff0(position, mpEnd, pNewEnd + n);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
    mpBegin = pNew;
    mpEnd = pNewEnd;
    mpCap = pNew + nNew;
  }
}

// @ 0x006fd520
void Vec1c::Resize(unsigned n)
{
    if (n > (unsigned)Size()) {
        Elem1c temp;
        temp.stream = 0xff;
        ((Vec25*)this)->insert_moved(end, n - Size(), &temp);
    } else {
        ((CellVector*)this)->erase((Vertex *)(begin + n * 0x1c), (Vertex *)end);
    }
}

struct C_00777840_s006fd5d0 { bool FUN_00777840(unsigned int, unsigned int, unsigned int); };
// @ 0x006fd5d0
bool StreamCtx::ReadDecls(EA::IO::IStream* stream, unsigned flag, void* arg)
{
    int v_l4;
    int t1004 = (int)stream;
    int t1005 = (int)this;
    bool t1008 = (bool)((C_00777840_s006fd5d0*)t1005)->FUN_00777840((unsigned int)t1004, (unsigned int)flag, (unsigned int)arg);
    if (t1008 == 0) {
        return (bool)((unsigned char)t1008);
    }
    EA::IO::ReadBytes((EA::IO::IStream *)t1004, (void *)(((int)((int)&flag))), 1);
    if ((unsigned char)flag != (unsigned char)255) {
        do {
            EA::IO::ReadInt32((EA::IO::IStream *)t1004, (int *)(((int)((int)&stream))), 1, 0);
            int t1024 = (unsigned char)flag;
            ((Vec1c*)(((int)(((int)(t1005 + ((int)(((int)(t1024 + ((int)(t1024 << 2)))) << 2)))) + 72))))->Resize((unsigned int)stream);
            if ((int)stream > 0) {
                int t1032 = 0;
                v_l4 = (int)stream;
                do {
                    int t1033 = (unsigned char)flag;
                    int t1037 = ((int)(*(int*)((char*)t1005 + (((int)(t1033 + ((int)(t1033 << 2)))))*4 + 72))) + t1032;
                    ((FragRec*)t1037)->Read((IO *)t1004, (unsigned int)arg);
                    EA::IO::ReadBytes((EA::IO::IStream *)t1004, (void *)t1037, 1);
                    t1032 = t1032 + 28;
                    v_l4 = (int)(v_l4 - 1);
                } while (v_l4 != 0);
            }
            EA::IO::ReadInt32((EA::IO::IStream *)t1004, (int *)(((int)((int)&stream))), 1, 0);
            int t1050 = (unsigned char)flag;
            ((Vec1c*)(((int)(((int)(t1005 + ((int)(((int)(t1050 + ((int)(t1050 << 2)))) << 2)))) + 392))))->Resize((unsigned int)stream);
            if ((int)stream > 0) {
                int t1057 = 0;
                v_l4 = (int)stream;
                do {
                    int t1058 = (unsigned char)flag;
                    int t1062 = ((int)(*(int*)((char*)t1005 + (((int)(t1058 + ((int)(t1058 << 2)))))*4 + 392))) + t1057;
                    ((FragRec*)t1062)->Read((IO *)t1004, (unsigned int)arg);
                    EA::IO::ReadBytes((EA::IO::IStream *)t1004, (void *)t1062, 1);
                    t1057 = t1057 + 28;
                    v_l4 = (int)(v_l4 - 1);
                } while (v_l4 != 0);
            }
            EA::IO::ReadBytes((EA::IO::IStream *)t1004, (void *)(((int)((int)&flag))), 1);
        } while ((unsigned char)flag != (unsigned char)255);
    }
    ((void(__cdecl*)(...))&FUN_006fd990)((unsigned int)(t1005));
    return true;
}

// @ 0x006fd730
void __cdecl FUN_006fd730(int stage, int type, int value)
{
    if (value != g_samplerShadow[stage * 14 + type]) {
        void* dev = g_d3dDevice;
        void* fn = ((D3DDevice*)dev)->vtbl[0x114 / 4];
        ((void(__stdcall*)(void*, int, int, int))fn)(dev, stage, type, value);
        g_softStateUpdated |= 0x2000000;
        g_samplerDelta[stage] |= (type - 1);
        g_samplerShadow[stage * 14 + type] = value;
    }
}

// @ 0x006fd7b0
void __cdecl ShutdownShaders()
{
  ReleaseVertexShaders();
  ClearFragments();
  ResetVertexShaderCache();
  UnregisterShaders();
}

// @ 0x006fd7d0
extern "C" int __cdecl CommitGraphicsState() throw(...)
{
  if (g_texTable) {
    TexTable* tbl = g_texTable;
    bool changed = false;
    for (int i = 0; i < tbl->count; ++i) {
      TexEntry* e = &tbl->entries[i];
      const int index = e->index;
      if (e->texture) {
        rw::graphics::ActiveState::SetTexture(index, (const rw::graphics::Raster*)*e->texture);
        g_rasterDelta |= 1u << index;
      } else {
        rw::graphics::ActiveState::SetTexture(index, 0);
        g_rasterDelta |= 1u << index;
      }
      if (e->flags != 0) {
        if (e->flags & 1) {
          FUN_006fd730(index, 1, e->s0);
          FUN_006fd730(index, 2, e->s0);
          FUN_006fd730(index, 3, e->s0);
        }
        if (e->flags & 2) {
          FUN_006fd730(index, 6, e->s1);
          FUN_006fd730(index, 5, e->s1);
        }
        if (e->flags & 4)
          FUN_006fd730(index, 7, e->s2);
        if ((e->flags & 8) && g_uvMapping[index] != e->s3) {
          g_uvMapping[index] = e->s3;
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
  unsigned int state = g_softStateUpdated;
  void* shader = gRendererFns;
  bool b1 = false;
  bool b0 = false;
  if ((state & 0x113fcc) != 0) {
    b0 = DispatchVSCB(shader);
    state = g_softStateUpdated;
  }
  if ((state & 0x51800c) != 0) {
    b1 = DispatchCB(shader);
    state = g_softStateUpdated;
  }
  if (state != 0) {
    UpdateShaderConstants(state, b0);
    state = g_softStateUpdated;
    if (state != 0)
      SetShaderDirty(state, b1);
  }
  unsigned int* d = rw::graphics::ActiveState::m_shaderDataDirty;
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

// globals this file uses, with the values the game starts with
void* g_rasterShadow[1];  // 0x016f5c58
unsigned char g_uvMapping[860];  // 0x016f85b4
void* g_shaderFns[1];  // 0x016fa604
extern "C" int g_psMax = 512;  // 0x015345b0
