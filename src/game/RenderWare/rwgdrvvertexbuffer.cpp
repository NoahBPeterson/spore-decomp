// src/game/RenderWare/rwgdrvvertexbuffer.cpp -- rw::graphics::VertexBuffer: D3D9 vertex buffer creation, locking and
// arena fixup (RenderWare Native Release/rwgdrvvertexbuffer.obj).  Migrated from slice s011f3130.
//
// RenderWare 4 core was built with VC .NET 2003 (cl 13.10) + /GL /LTCG; ltcg/ holds the link-time stubs that give
// the can-use-vertex-buffer test and the fixup their retail calling conventions.

#include "game/types.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/core/arena/Arena.h"
extern "C" unsigned char* g_16f9138;

typedef unsigned int   u32;
typedef unsigned char  u8;

// ---------------------------------------------------------------- callees
int  FUN_011f5330(u32, u32, u32, int, u32*, u32*);   // 0x011f5330
void FUN_011f5500(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);          // 0x011f5500
int  FUN_011f56b0(u32, void**, u32);                 // 0x011f56b0
void FUN_011f5770(int);                              // 0x011f5770

// DevCapsManager::GetD3DCAPS9
extern "C" const u32* __cdecl FUN_011f8af0(void);   // 0x011f8af0
namespace rw { namespace graphics {
class DevCapsManager {
public:
  static const u32* GetD3DCAPS9(void) { return FUN_011f8af0(); }
};
}}
using rw::graphics::DevCapsManager;
using rw::graphics::VertexBuffer;
using rw::core::arena::Arena;

// ---------------------------------------------------------------- globals
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;
struct StreamSource_s011f3130 { void* vb; u32 offset; u32 stride; };

struct VertexBufferRaw { u32 FUN_011f3620(u32, u32, u32); };

// ===================================================================================
//  FUN_011f3540 @ 0x011f3540 -- (EAX = creation flags) can we use a D3D vertex buffer?
// @ 0x011f3540
// ===================================================================================
// 1 when a vertex buffer with these flags cannot be used: 0x800000 never can, 0x400000 needs stream offsets
// (D3DCAPS9::DevCaps2 at +0xd4, bit D3DDEVCAPS2_STREAMOFFSET). The original computes this and returns its negation;
// the test is reached only from other /GL code, so it takes its flags in eax (ltcg/011f3540.cpp).
static int CannotUseVertexBuffer_011f3540(u32 flags)
{
  if ((flags & 0x800000) == 0)
  {
    if ((flags & 0x400000) == 0)
      return 0;
    if (0 != (DevCapsManager::GetD3DCAPS9()[0xd4 / 4] & 1))
      return 0;
  }
  return 1;
}
__declspec(noinline) int FUN_011f3540(u32 flags)
{
  return !CannotUseVertexBuffer_011f3540(flags);
}


// ===================================================================================
//  FUN_011f3580 @ 0x011f3580 -- rw::graphics::VertexBuffer::Release (ECX = vb)
// @ 0x011f3580
// ===================================================================================
void __fastcall FUN_011f3580(int par)
{
  u8* p = (u8*)par;

  if ((p[0x15] & 3) != 0) {
    void* obj = *(void**)(p + 4);
    (*(void(__stdcall**)(void*))(*(u32*)obj + 0x30))(obj);
  }

  for (u32 i = 4; i--; ) {
    if (((StreamSource_s011f3130*)&g_16f9138)[i].vb == *(void**)(p + 4)) {
      ((StreamSource_s011f3130*)&g_16f9138)[i].vb = 0;
      ((StreamSource_s011f3130*)&g_16f9138)[i].offset = 0;
      ((StreamSource_s011f3130*)&g_16f9138)[i].stride = 0;
      (*(void(__stdcall**)(void*, u32, u32, u32, u32))(*(u32*)(*(void**)&g_d3dDevice) + 400))
          ((*(void**)&g_d3dDevice), (u32)i, 0, 0, 0);   // SetStreamSource
    }
  }

  if ((*(u32*)(p + 0x10) & 0x200) == 0) {
    u32 elem = p[0x14];
    FUN_011f5500(elem, *(u32*)(p + 0x10) & 0xff3fffff, *(int*)(p + 0xc) * elem,
                 *(int*)(p + 4), *(int*)(p + 8) * elem);
    return;
  }
  FUN_011f5770(*(int*)(p + 4));
}


// A vertex buffer in an arena: its declaration, the device buffer and how it was made.
struct VertexBufferData
{
  u32            mDescriptor;    // +0x00
  int            mBuffer;        // +0x04
  int            mBase;          // +0x08
  u32            mCount;         // +0x0c
  u32            mFlags;         // +0x10
  u8             mStride;        // +0x14
  u8             mLockType;      // +0x15
  unsigned short mLockCount;     // +0x16
  u32            mSource;        // +0x18
};

// ===================================================================================
//  FUN_011f3620 @ 0x011f3620 -- rw::graphics::VertexBuffer::Lock (ECX = vb)
// @ 0x011f3620
// ===================================================================================
u32 VertexBufferRaw::FUN_011f3620(u32 lockFlags, u32 offset, u32 size)
{
  VertexBufferData* const p = (VertexBufferData*)this;
  u32 flags = 0;
  u32 data = 0;
  if (0 == (lockFlags & 2) && 0 == (p->mFlags & 8))
    flags = 0x10;
  if ((lockFlags & 4) != 0)
    flags |= 0x2000;
  else if ((lockFlags & 8) != 0)
    flags |= 0x1000;
  if ((*(int(__stdcall**)(void*, u32, u32, u32*, u32))(*(u32*)p->mBuffer + 0x2c))((void*)p->mBuffer, offset, size, &data, flags) < 0)
    return 0;
  p->mLockType |= lockFlags & 3;
  return data;
}


// ===================================================================================
//  rw::graphics::VertexBuffer::Unlock @ 0x011f36a0
// @ 0x011f36a0
// ===================================================================================
VertexBuffer* VertexBuffer::Unlock()
{
  void* vb = *(void**)((char*)this + 4);
  int hr = (*(int(__stdcall**)(void*))(*(u32*)vb + 0x30))(vb);
  if (hr < 0)
    return 0;
  *(u8*)((char*)this + 0x15) = 0;
  return this;
}


// ===================================================================================
//  FUN_011f36d0 @ 0x011f36d0 -- create a dynamic/static D3D vertex buffer wrapper
// 1 when the flags rule out device memory, or ask for stream offsets the device does not have.
__forceinline int NeedsSystemMemory(u32 flags)
{
  if ((flags & 0x800000) != 0 || ((flags & 0x400000) != 0 && 0 == (DevCapsManager::GetD3DCAPS9()[0xd4 / 4] & 1)))
    return 1;
  return 0;
}

// @ 0x011f36d0
// ===================================================================================
int* FUN_011f36d0(int* param_1, int descriptor, int count, u32 flags)
{
  VertexBufferData* p = (VertexBufferData*)*param_1;
  u32 createFlags;
  switch (flags & 3) {
  case 0:
    createFlags = 8;
    break;
  case 1:
    createFlags = 0x208;
    break;
  case 2:
    createFlags = 0;
    break;
  default:
    return 0;
  }
  if ((flags & 4) != 0)
    createFlags |= 0x400000;
  if ((flags & 8) != 0)
    createFlags |= 0x800000;

  p->mDescriptor = descriptor;
  p->mBuffer = 0;
  p->mBase = 0;
  p->mCount = count;
  p->mFlags = createFlags;
  p->mStride = *(u8*)(descriptor + 0xf);
  p->mLockType = 0;
  p->mLockCount = 0;
  p->mSource = 0;

  const int size = *(u8*)(descriptor + 0xf) * count;
  int buffer;
  if ((createFlags & 0x200) == 0) {
    if (FUN_011f5330(p->mStride, createFlags & 0xff3fffff, size, NeedsSystemMemory(createFlags) == 0, (u32*)&buffer, (u32*)&p->mBase) < 0)
      return 0;
  } else {
    if (FUN_011f56b0(size, (void**)&buffer, (u32)p) < 0)
      return 0;
  }
  p->mBuffer = buffer;
  return (int*)p;
}


// ===================================================================================
//  FUN_011f37e0 @ 0x011f37e0 -- VertexBuffer arena fixup (re-lock + copy + unlock)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)

__forceinline void FixupId(u32& id, Arena* arena)
{
  const u32 old = id;
  id = (u32)arena->IdToObject(old);
}

// @ 0x011f37e0
// ===================================================================================
u32 FUN_011f37e0(u32* obj, u8* ctx)
{
  VertexBufferData* const p = (VertexBufferData*)obj;
  FixupId(p->mDescriptor, *(Arena**)(ctx + 0x78));
  FixupId(p->mSource, *(Arena**)(ctx + 0x78));
  const u32 size = p->mStride * p->mCount;
  int buffer;
  if ((p->mFlags & 0x200) == 0) {
    const void* source = (const void*)p->mSource;
    if (source == 0)
      return 0;
    if (FUN_011f5330(p->mStride, p->mFlags & 0xff3fffff, size, FUN_011f3540(p->mFlags), (u32*)&buffer, (u32*)&p->mBase) < 0)
      return 0;
    p->mBuffer = buffer;
    void* locked;
    if ((*(int(__stdcall***)(int, u32, u32, void**, u32))buffer)[0x2c / 4](buffer, p->mStride * p->mBase, size, &locked, 0) < 0)
      return 0;
    memcpy(locked, source, size);
    if ((*(int(__stdcall***)(int))buffer)[0x30 / 4](buffer) < 0)
      return 0;
  } else {
    if (FUN_011f56b0(size, (void**)&buffer, (u32)p) < 0)
      return 0;
    p->mBuffer = buffer;
  }
  return 1;
}
