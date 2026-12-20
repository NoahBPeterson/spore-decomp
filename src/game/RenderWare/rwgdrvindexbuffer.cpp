// RenderWare 4 D3D9 graphics (rwgdrvindexbuffer): rw::graphics::IndexBuffer and the dynamic index-buffer pool,
// migrated from match/slices/s011f4e90 and s011f5db0. Rows in rwgdrvindexbuffer/manifest.txt are /vc71 (VC .NET 2003).

typedef unsigned int   u32;
#include <string.h>
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed   int   i32;

// small custom pool allocator (thiscall members; ECX = pool)
struct Allocator {
  void* FUN_011fd610();             // 0x011fd610
  void  FUN_011fd530(u32 a, u32 b); // 0x011fd530
  void  FUN_011fd5d0();             // 0x011fd5d0
  void  FUN_011fd6b0(void* p);      // 0x011fd6b0
};

// ------------------------------------------------------------------ globals
extern void* g_d3d9Device;          // 0x016f89d0  ActiveState::m_d3d9Device
extern u32   g_idxFreeHead;         // 0x0170a798
extern Allocator g_pool_7a0;        // 0x0170a7a0
extern Allocator g_pool_7b4;        // 0x0170a7b4
extern Allocator g_pool_7c8;        // 0x0170a7c8
extern u32   g_idxGrowSize;         // 0x015d07c8

// ------------------------------------------------------------------ callees
int   __cdecl FUN_011f5fa0(unsigned length, int format, void** ppResource, unsigned f4);   // 0x011f5fa0 (stays in match/slices/s011f5db0)
int   FUN_011f5bd0(u32, u32, u32, int, u32*, u32*);         // 0x011f5bd0

struct Arena_s011f4e90 {
  void* IdToObject(u32 id);                                 // 0x011e2300
};

struct IBufB { void* FUN_011f4fd0(void**); };

// rw ResourceDescriptor: four {size, alignment} pairs, default {0, 1}; the (size, alignment) ctor sets pair 0.
struct RwBaseResourceDescriptor {
    u32 size;
    u32 alignment;
    RwBaseResourceDescriptor() : size(0), alignment(1) {}
    RwBaseResourceDescriptor(u32 s, u32 a) : size(s), alignment(a) {}
};
struct RwResourceDescriptor {
    RwBaseResourceDescriptor m_base[4];
    RwResourceDescriptor(u32 size, u32 alignment)
    {
        m_base[0] = RwBaseResourceDescriptor(size, alignment);
    }
};


// An index buffer in an arena.
struct IndexBufferData
{
  u32 mBuffer;   // +0x00
  u32 mBase;     // +0x04
  u32 mCount;    // +0x08
  u32 mFlags;    // +0x0c
  u32 mFormat;   // +0x10
  u32 mLock;     // +0x14
  u32 mSource;   // +0x18
};

struct IndexBufferLock
{
  void* mData;     // +0x00
  u32   mFormat;   // +0x04
  u32   mFlags;    // +0x08
};

// ===================================================================================
//  rw::graphics::IndexBuffer::GetDepth @ 0x011f4fb0
// @ 0x011f4fb0
// ===================================================================================
int __fastcall FUN_011f4fb0(u32* this_)
{
  u32 e = (this_[4] != 0x65) ? 1 : 0;
  return (int)((e - 1) & 0xfffffff0) + 0x20;
}


// ===================================================================================
//  FUN_011f4fd0 @ 0x011f4fd0 -- rw::graphics::IndexBuffer::Release (ECX = ib)
// @ 0x011f4fd0
// ===================================================================================
void* IBufB::FUN_011f4fd0(void** out)
{
  u32* this_ = (u32*)this;

  int hr = (*(int(__stdcall**)(void*))(*(u32*)this_[0] + 0x30))((void*)this_[0]);
  if (hr < 0)
    return 0;
  out[0] = 0;
  out[1] = 0;
  out[2] = 0;
  return this;
}


// ===================================================================================
//  rw::graphics::IndexBuffer::Initialize @ 0x011f5010
// @ 0x011f5010
// ===================================================================================
u32* FUN_011f5010(u32* param_1, int* param_2, u32 param_3, int param_4, u32 param_5, u32 param_6)
{
  u32* puVar1 = (u32*)*param_1;

  puVar1[2] = (u32)param_4;
  puVar1[1] = 0;
  puVar1[0] = 0;
  puVar1[3] = param_5;
  puVar1[4] = (u32)*param_2;
  puVar1[5] = param_6;
  puVar1[6] = 0;

  const u32 stride = (*param_2 != 0x65) ? 4 : 2;
  const u32 size = stride * (u32)param_4;
  if ((param_5 & 0x208) != 0x208) {
    if (FUN_011f5bd0(stride, param_5 & 0xff3fffff, size, (int)(~(param_5 >> 0x17) & 1), (u32*)&param_1,
                     puVar1 + 1) < 0)
      return 0;
  } else {
    if (FUN_011f5fa0(size, puVar1[4], (void**)&param_1, (u32)puVar1) < 0)
      return 0;
  }
  puVar1[0] = (u32)param_1;
  return puVar1;
}


// Turns an arena id stored in a field into the object's address.
__forceinline void FixupId(u32& id, Arena_s011f4e90* arena)
{
  const u32 old = id;
  id = (u32)arena->IdToObject(old);
}

__forceinline u32 IndexSize(u32 format)
{
  return format == 0x65 ? 2 : 4;
}

// ===================================================================================
//  rw::graphics::IndexBuffer::Fixup @ 0x011f50d0  (arena read callback)
// @ 0x011f50d0
// ===================================================================================
u32 FUN_011f50d0(u32* param_1, u8* ctx)
{
  IndexBufferData* const p = (IndexBufferData*)param_1;
  FixupId(p->mSource, *(Arena_s011f4e90**)(ctx + 0x78));
  const u32 indexSize = IndexSize(p->mFormat);
  const u32 size = p->mCount * indexSize;
  u32 buffer;
  if ((p->mFlags & 0x200) == 0) {
    const void* const source = (const void*)p->mSource;
    if (source == 0)
      return 0;
    if (FUN_011f5bd0(indexSize, p->mFlags & 0xff3fffff, size, (p->mFlags & 0x800000) == 0, &buffer, &p->mBase) < 0)
      return 0;
    p->mBuffer = buffer;
    void* data;
    if ((*(int(__stdcall**)(void*, u32, u32, void**, u32))(*(u32*)buffer + 0x2c))((void*)buffer, p->mBase * indexSize, size, &data, 0) < 0)
      return 0;
    memcpy(data, source, size);
    if ((*(int(__stdcall**)(void*))(*(u32*)buffer + 0x30))((void*)buffer) < 0)
      return 0;
  } else {
    if (FUN_011f5fa0(size, p->mFormat, (void**)&buffer, (u32)p) < 0)
      return 0;
    p->mBuffer = buffer;
  }
  return 1;
}


// ===================================================================================
//  rw::graphics::IndexBuffer::GetResourceDescriptor @ 0x011f51d0
// @ 0x011f51d0
// Returns the resource descriptor through a named local (copied out with rep movsd).
RwResourceDescriptor FUN_011f51d0()
{
  RwResourceDescriptor rd(0x1c, 4);
  return rd;
}


// A vertex range inside a pooled D3D9 buffer, and the pools that own them.
struct VertexRange_s011f4e90
{
  u32          mOffset;   // +0x00
  u32          mSize;     // +0x04
  u32          mBuffer;   // +0x08
  VertexRange_s011f4e90* mNext;     // +0x0c
  VertexRange_s011f4e90* mPrev;     // +0x10
};
struct VertexBufferRef
{
  u32              mBuffer;   // +0x00
  VertexBufferRef* mNext;     // +0x04
};
struct VertexBufferPool
{
  u16               mStride;    // +0x00
  u16               mUsage;     // +0x02
  VertexRange_s011f4e90*      mRanges;    // +0x04
  VertexBufferRef*  mBuffers;   // +0x08
  VertexBufferPool* mNext;      // +0x0c
};

// ===================================================================================
//  FUN_011f5bd0 @ 0x011f5bd0 -- allocate a range from the index-buffer pool
// @ 0x011f5bd0
// ===================================================================================
int FUN_011f5bd0(u32 stride, u32 usage, u32 size, int shared, u32* out, u32* base)
{
  VertexBufferPool* pool;
  for (pool = (VertexBufferPool*)g_idxFreeHead; pool != 0; pool = pool->mNext) {
    if (stride == pool->mStride && usage == pool->mUsage)
      break;
  }
  if (pool == 0) {
    pool = (VertexBufferPool*)g_pool_7b4.FUN_011fd610();
    if (pool == 0)
      return 0x8007000e;
    pool->mStride = (u16)stride;
    pool->mUsage = (u16)usage;
    pool->mRanges = 0;
    pool->mBuffers = 0;
    pool->mNext = (VertexBufferPool*)g_idxFreeHead;
    g_idxFreeHead = (u32)pool;
  }

  VertexRange_s011f4e90* range;
  if (shared != 0 && g_idxGrowSize > 0) {
    for (range = pool->mRanges; range != 0; range = range->mNext) {
      if (range->mSize >= size)
        break;
    }
  } else
    range = 0;
  int hr = 0;
  if (range == 0) {
    range = (VertexRange_s011f4e90*)g_pool_7a0.FUN_011fd610();
    if (range == 0)
      return 0x8007000e;
    range->mOffset = 0;
    if (shared != 0 && g_idxGrowSize > 0) {
      range->mSize = (g_idxGrowSize + stride - 1) / stride * stride;
      if (size > range->mSize)
        range->mSize = size;
    } else
      range->mSize = (size + stride - 1) / stride * stride;
    hr = (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)g_d3d9Device + 0x6c))
           (g_d3d9Device, range->mSize, usage, (stride != 2) + 0x65, 1, &range->mBuffer, 0);
    if (hr < 0) {
      g_pool_7a0.FUN_011fd6b0(range);
      return hr;
    }
    range->mPrev = 0;
    range->mNext = pool->mRanges;
    if (pool->mRanges != 0)
      pool->mRanges->mPrev = range;
    pool->mRanges = range;
    VertexBufferRef* const ref = (VertexBufferRef*)g_pool_7c8.FUN_011fd610();
    if (ref == 0)
      return 0x8007000e;
    ref->mBuffer = range->mBuffer;
    ref->mNext = pool->mBuffers;
    pool->mBuffers = ref;
  }

  *out = range->mBuffer;
  *base = range->mOffset / stride;
  range->mSize -= size;
  range->mOffset += size;
  if (range->mSize <= 0) {
    if (range->mPrev != 0)
      range->mPrev->mNext = range->mNext;
    if (range->mNext != 0)
      range->mNext->mPrev = range->mPrev;
    if (range == pool->mRanges)
      pool->mRanges = range->mNext;
    g_pool_7a0.FUN_011fd6b0(range);
  }
  return hr;
}

