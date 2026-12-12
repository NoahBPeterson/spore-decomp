// slice s008919c0: EA::Text::OutlineFont::OutlineFont(ICoreAllocator*), retail layout (fields addressed by offset
// in the comments).  The vtable and two float defaults are named by address so the build relocates them.
#include "types.h"

namespace EA { namespace Allocator { class ICoreAllocator; } }

struct C_0088b5b0 { void* FUN_0088b5b0(EA::Allocator::ICoreAllocator* pAlloc); };  // Font::Font
struct C_0089f2c0 { void* FUN_0089f2c0(EA::Allocator::ICoreAllocator* pAlloc); };  // OTF::OTF
struct C_0089ed60 { void FUN_0089ed60(EA::Allocator::ICoreAllocator* pAlloc); };   // OTF::SetAllocator

extern "C" char g_142ea60[];   // vtable of OutlineFont
extern "C" char g_154df28[];   // 0x104: default pointer (object at 0x154df28)
extern "C" float g_13f0e84;
extern "C" float g_1485720;
extern "C" float g_1470f1c;

struct OutlineFont {
  void* vptr;                                  // +0x00
  int pad04;                                   // +0x04
  void* mpCoreAllocator;                       // +0x08 (Font::mpCoreAllocator)
  char mFontBase[0x3c];                        // +0x0c .. +0x47 (Font base)
  unsigned short mFlags48;                     // +0x48
  char pad4a[0x3e];                            // +0x4a
  float mf88;                                  // +0x88
  int mi8c;                                    // +0x8c
  float mf90;                                  // +0x90
  float mf94;                                  // +0x94
  int mi98, mi9c, mia0, mia4;                  // +0x98..
  float mfa8, mfac;                            // +0xa8
  int mib0;                                    // +0xb0
  unsigned mcolorb4;                           // +0xb4
  int mib8, mibc;                              // +0xb8
  char padc0[0x44];                            // +0xc0
  void* mp104; int mi108, mi10c; float mf110, mf114; int mi118; void* mp11c; int mi120;
  char pad124[0x28];                           // +0x124
  int mi14c, mi150, mi154, mi158, mi15c, mi160;  // +0x14c
  unsigned char mb164;                         // +0x164
  char pad165[3];
  char mOTF[0x10];                             // +0x168

  OutlineFont* Init(EA::Allocator::ICoreAllocator* pCoreAllocator);
};

// @ 0x008919c0
OutlineFont* OutlineFont::Init(EA::Allocator::ICoreAllocator* pCoreAllocator) {
  ((C_0088b5b0*)this)->FUN_0088b5b0(pCoreAllocator);
  vptr = g_142ea60;
  mf88 = 0.0f;
  mi8c = 0;
  mf90 = g_13f0e84;
  const float fOne = g_1485720;
  mf94 = fOne;
  mi98 = 0;
  mi9c = 0;
  mia0 = 0;
  mia4 = 0;
  mfa8 = fOne;
  mfac = fOne;
  mib0 = -1;
  mcolorb4 = 0xff000000;
  mib8 = -1;
  mibc = 0;
  mFlags48 = 0;
  mi108 = 1;
  mp104 = g_154df28;
  mi10c = 0;
  mf110 = fOne;
  mf114 = g_1470f1c;
  mi118 = 0;
  mp11c = mpCoreAllocator;
  mi120 = 0;
  mi14c = 0;
  mi150 = 0;
  mi154 = 0;
  mi158 = 0;
  mi15c = 0;
  mi160 = 0;
  ((C_0089f2c0*)mOTF)->FUN_0089f2c0(0);
  mb164 = 1;
  ((C_0089ed60*)mOTF)->FUN_0089ed60((EA::Allocator::ICoreAllocator*)mpCoreAllocator);
  return this;
}
