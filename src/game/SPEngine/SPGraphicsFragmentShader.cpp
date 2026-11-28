// src/game/SPEngine/SPGraphicsFragmentShader.cpp -- split out of _at_006f0000.cpp. File name from evidence: dev build: cFragmentShader is in SPEngine/SPGraphicsFragmentShader.obj (7 of 7 methods).
// Object file: SPEngine/_at_006f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cViewer.h"

// unnamed retail callees and globals (address in the comment)
extern char  g_15342b0;   // 0x15342b0
extern char  g_1619530;   // 0x1619530
#include <math.h>
#include <intrin.h>
#include "rw/graphics/EmbeddedState.h"
#include "SP/cFilterChain.h"
#include <string.h>
#include <ctype.h>
#include <stdio.h>

// ---- items of slice s006fc540 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_00f47380(void* p);                                  // 0x00f47380 operator delete
extern "C" void  FUN_011f4200();                                         // 0x011f4200 Shader::Release
extern "C" int   FUN_00777760();                                         // 0x00777760 cShaderBase::Write
extern "C" int __cdecl FUN_0093a9a0(void* io, const void* p, int n);     // 0x0093a9a0 write block
extern "C" int __cdecl FUN_0093aa70(void* io, const void* p, int n, int f); // 0x0093aa70 write uint32
struct IO;
extern "C" IO* IOPut(IO* io, const void* p, int n);          // operator<<
extern "C" IO* IOGetB(IO* io, const void* p, int n);         // byte read
extern "C" IO* IOWriteU16(IO* io, const uint16_t* p, int n, int f);
extern "C" IO* IOWriteU32(IO* io, const uint32_t* p, int n, int f);
extern "C" IO* IOGet16(IO* io, const void* p, int n, int f);
extern "C" IO* IOGet32(IO* io, const void* p, int n, int f);
struct IO {
  IO* Put(uint8_t v)  { return IOPut(this, &v, 1); }
  IO* Put(uint16_t v) { return IOWriteU16(this, &v, 1, 0); }
  IO* Put(uint32_t v) { return IOWriteU32(this, &v, 1, 0); }
  IO* Get(uint8_t& v)  { return IOGetB(this, &v, 1); }
  IO* Get(uint16_t& v) { return IOGet16(this, &v, 1, 0); }
  IO* Get(uint32_t& v) { return IOGet32(this, &v, 1, 0); }
};
struct FragRec {
  uint8_t  pad0;
  uint8_t  m1;    // +1
  uint16_t m2;    // +2
  uint16_t m4;    // +4
  uint16_t m6;    // +6
  uint32_t m8;    // +8
  uint32_t mc;    // +0xc
  uint32_t m10;   // +0x10
  uint32_t m14;   // +0x14
  uint8_t  m18;   // +0x18
  bool Write(IO* io);                     // 0x006fceb0
  bool Read(IO* io, uint32_t version);    // 0x006fcdc0
};
struct ShaderSlot {          // 0x14 bytes
  FragRec* mpBegin;          // +0x00
  FragRec* mpEnd;            // +0x04
  FragRec* mpCap;            // +0x08
  uint32_t mField0C;         // +0x0c
  uint32_t mField10;         // +0x10
  ShaderSlot();              // 0x006e5790 (zeroes +0x0c and +0x10) - the iterator's ctor argument
  ~ShaderSlot();             // 0x007a41a0 (empty) - the iterator's dtor argument
};
struct cFragmentShader {
  cFragmentShader();           // 0x006fd280: zeroes +0x38..+0x44, then constructs both slot arrays
  ~cFragmentShader();          // 0x006fd1b0: destroys both slot arrays, +0x188 first
  uint8_t    mPad00[0x38];     // +0x00..+0x37
  uint32_t   mField38;         // +0x38
  uint32_t   mRefCount;        // +0x3c
  uint32_t   mField40;         // +0x40
  uint32_t   mField44;         // +0x44
  ShaderSlot mSlotsA[0x10];    // +0x48
  ShaderSlot mSlotsB[0x10];    // +0x188
  bool Write(IO* io);          // 0x006fcf90
  int  Release();              // 0x006fd300
};
// ---- items of slice s006fc540 end

// @ 0x006fcf90
bool cFragmentShader::Write(IO* io)
{
  if (((int(__thiscall*)(void*, void*))FUN_00777760)(this, io) == 0)
    return false;

  for (int i = 0; i < 0x10; ++i) {
    FragRec* aB = mSlotsA[i].mpBegin;
    FragRec* aE = mSlotsA[i].mpEnd;
    FragRec* bB = mSlotsB[i].mpBegin;
    FragRec* bE = mSlotsB[i].mpEnd;
    if (aB == aE && bB == bE)
      continue;

    char idx = (char)i;
    FUN_0093a9a0(io, &idx, 1);

    uint32_t n1 = (uint32_t)(uintptr_t)((char*)aE - (char*)aB) / 0x1c;
    FUN_0093aa70(io, &n1, 1, 0);
    for (uint32_t k = 0; k < n1; ++k) {
      aB[k].Write(io);
      char b = *(char*)&aB[k];
      FUN_0093a9a0(io, &b, 1);
    }

    uint32_t n2 = (uint32_t)(uintptr_t)((char*)bE - (char*)bB) / 0x1c;
    FUN_0093aa70(io, &n2, 1, 0);
    for (uint32_t k = 0; k < n2; ++k) {
      bB[k].Write(io);
      char b = *(char*)&bB[k];
      FUN_0093a9a0(io, &b, 1);
    }
  }

  char term = (char)0xff;
  FUN_0093a9a0(io, &term, 1);
  return true;
}

// @ 0x006fd1b0
cFragmentShader::~cFragmentShader()
{
}

// @ 0x006fd280
cFragmentShader::cFragmentShader()
: mField38(0), mRefCount(0), mField40(0), mField44(0) {
}

// @ 0x006fd300
int cFragmentShader::Release()
{
  int ref = (int)mRefCount - 1;
  ((void(__thiscall*)(void*))FUN_011f4200)(this);
  if (ref == 0) {
    this->~cFragmentShader();
    FUN_00f47380(this);
  }
  return ref;
}
