// src/game/SPEngine/SPGraphicsFragmentShader.cpp -- split out of _at_006f0000.cpp. File name from evidence: dev build: cFragmentShader is in SPEngine/SPGraphicsFragmentShader.obj (7 of 7 methods).
// Object file: SPEngine/_at_006f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cViewer.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cShaderBase.h"
#include "rw/graphics/Shader.h"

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
void operator delete[](void*);  // 0x00f47380
#include "SP/EastlStandIns.h"

// ---- items of slice s006fc540 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IO;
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
  bool Write(IO* io);                                   // 0x006fceb0
  bool Read(EA::IO::IStream* io, uint32_t version);    // 0x006fcdc0
};
struct ShaderSlot {          // 0x14 bytes
  FragRec* mpBegin;          // +0x00
  FragRec* mpEnd;            // +0x04
  FragRec* mpCap;            // +0x08
  uint32_t mField0C;         // +0x0c
  uint32_t mField10;         // +0x10
  ShaderSlot();              // 0x006e5790 (zeroes the three pointers)
  ~ShaderSlot() {            // 0x007a41a0, free only an owned buffer
      if (mpBegin)
          vp_e770::VectorAllocator().deallocate(mpBegin, (mpCap - mpBegin) * sizeof(FragRec));
  }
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
  bool Write(EA::IO::IStream* io);          // 0x006fcf90
  int  Release();              // 0x006fd300
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream *, void const *, unsigned int); } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
// ---- items of slice s006fc540 end

// @ 0x006fcf90
bool cFragmentShader::Write(EA::IO::IStream* io)
{
    int t1015;
    int v_l8;
    int t1002 = (int)io;
    bool t1005 = (bool)((SP::cShaderBase*)this)->Write((EA::IO::IStream *)t1002);
    if (t1005 == 0) {
        return (bool)((unsigned char)t1005);
    }
    int t1092 = 0;
    int t1012 = (int)this + 396;
    do {
        if (*(int*)((char*)t1012 - 324) != *(int*)((char*)t1012 - 320) || (t1015 = (int)(*(int*)((char*)t1012 - 4)), t1015 != *(int*)t1012)) {
            *(unsigned char*)&(io) = (unsigned char)((unsigned char)t1092);
            EA::IO::StreamWrite((EA::IO::IStream *)t1002, (void const *)((int)&io), 1);
            *(int*)&(io) = ((*(int*)((char*)t1012 - 320) - *(int*)((char*)t1012 - 324)) / 28);
            EA::IO::WriteUint32((EA::IO::IStream *)t1002, (unsigned int const *)((unsigned int)&io), 1, 0);
            int t1043 = (*(int*)((char*)t1012 - 320) - *(int*)((char*)t1012 - 324)) / 28;
            if (t1043 > 0) {
                int t1044 = 0;
                v_l8 = t1043;
                do {
                    int t1046 = *(int*)((char*)t1012 - 324) + t1044;
                    ((FragRec*)t1046)->Write((IO*)t1002);
                    *(unsigned char*)&(io) = (unsigned char)(unsigned char)(*(unsigned char*)t1046);
                    EA::IO::StreamWrite((EA::IO::IStream *)t1002, (void const *)((unsigned int)&io), 1);
                    t1044 = t1044 + 28;
                    v_l8 = (int)(v_l8 - 1);
                } while (v_l8 != 0);
            }
            *(int*)&(io) = ((*(int*)t1012 - *(int*)((char*)t1012 - 4)) / 28);
            EA::IO::WriteUint32((EA::IO::IStream *)t1002, (unsigned int const *)((unsigned int)&io), 1, 0);
            int t1079 = (*(int*)t1012 - *(int*)((char*)t1012 - 4)) / 28;
            if (t1079 > 0) {
                int t1080 = 0;
                v_l8 = t1079;
                do {
                    int t1082 = *(int*)((char*)t1012 - 4) + t1080;
                    ((FragRec*)t1082)->Write((IO*)t1002);
                    *(unsigned char*)&(io) = (unsigned char)(unsigned char)(*(unsigned char*)t1082);
                    EA::IO::StreamWrite((EA::IO::IStream *)t1002, (void const *)((unsigned int)&io), 1);
                    t1080 = t1080 + 28;
                    v_l8 = (int)(v_l8 - 1);
                } while (v_l8 != 0);
            }
        }
        t1092 = t1092 + 1;
        t1012 = t1012 + 20;
    } while (t1092 < 16);
    *(unsigned char*)&(io) = 255;
    EA::IO::StreamWrite((EA::IO::IStream *)t1002, (void const *)(((int)((int)&io))), 1);
    return true;
}

#ifdef SP_FRAGMENT_UNWIND
#pragma code_seg(push, ".text$fragment")
#endif
// @ 0x006fd1b0
cFragmentShader::~cFragmentShader()
{
}
#ifdef SP_FRAGMENT_UNWIND
#pragma code_seg(pop)
#endif

// @ 0x006fd280
cFragmentShader::cFragmentShader()
: mField38(0), mRefCount(0), mField40(0), mField44(0) {
}

// @ 0x006fd300
int cFragmentShader::Release()
{
  int ref = (int)mRefCount - 1;
  ((rw::graphics::Shader*)this)->Release();
  if (ref == 0) {
    this->~cFragmentShader();
    operator delete[](this);
  }
  return ref;
}
