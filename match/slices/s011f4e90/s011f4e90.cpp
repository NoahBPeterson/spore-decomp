// slice s011f4e90 -- RenderWare 4 core: D3D9 vertex/index buffer pool manager
// (rw::graphics::VertexBuffer / IndexBuffer resource tracking).
//
// The retail object was built with VC .NET 2003 (cl 13.10) + /GL /LTCG, so a single-object
// /vc71 compile cannot reproduce the cross-call register allocation; most of these are
// complete behavioural reconstructions (equivalence only).  The member functions are declared
// on small reconstructed classes so the __thiscall ABI matches the retail build.
//
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP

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
extern u32   g_boundIndexBuffer;    // 0x016f8afc
extern u32   g_vtxPoolHead;         // 0x0170a6b4
extern Allocator g_pool_6bc;        // 0x0170a6bc
extern Allocator g_pool_6d0;        // 0x0170a6d0
extern Allocator g_pool_6e4;        // 0x0170a6e4
extern u32   g_vtxInited;           // 0x0170a6ec
extern u32   g_vtxSlots[12];        // 0x0170a720  [4] x {vb, cap, used}
extern u32   g_vtxCurSlot;          // 0x0170a750
extern u32   g_vtxFreeHead;         // 0x0170a754
extern Allocator g_pool_75c;        // 0x0170a75c
extern u32   g_vtxInited2;          // 0x0170a764
extern u32   g_idxFreeHead;         // 0x0170a798
extern Allocator g_pool_7a0;        // 0x0170a7a0
extern Allocator g_pool_7b4;        // 0x0170a7b4
extern u32   g_idxInited;           // 0x0170a7bc
extern Allocator g_pool_7c8;        // 0x0170a7c8
extern u32   g_vtxGrowSize;         // 0x015d07c0
extern u32   g_vtxPoolSize;         // 0x015d07c4
extern u32   g_idxGrowSize;         // 0x015d07c8

// ------------------------------------------------------------------ callees
void  FUN_011f5db0(u32, u32, u32, u32, u32);                // 0x011f5db0
void  FUN_011f6080(u32);                                    // 0x011f6080
int   FUN_011f5fa0(u32, u32, void**, void*);                // 0x011f5fa0
int   FUN_011f5bd0(u32, u32, u32, int, u32*, u32*);         // 0x011f5bd0

struct Arena {
  void* IdToObject(u32 id);                                 // 0x011e2300
};

// member-carrying stubs (thiscall)
struct IBufA { u32   FUN_011f4f20(u32, void*); };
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


// ===================================================================================
//  FUN_011f4e90 @ 0x011f4e90 -- rw::graphics::IndexBuffer::Destroy (ECX = ib)
// @ 0x011f4e90
// ===================================================================================
void __fastcall FUN_011f4e90(u32* param_1)
{
  if (g_boundIndexBuffer == param_1[0]) {
    void* dev = g_d3d9Device;
    g_boundIndexBuffer = 0;
    (*(int(__stdcall**)(void*, void*))(*(u32*)dev + 0x1a0))(dev, 0);
  }
  u32 flags = param_1[3];
  if ((flags & 0x208) != 0x208) {
    u32 c = (u32)(param_1[4] != 0x65) * 2 + 2;
    FUN_011f5db0(c, flags & 0xff3fffff, param_1[2] * c, param_1[0], param_1[1] * c);
  } else {
    FUN_011f6080(param_1[0]);
  }
  param_1[0] = 0;
}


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
//  FUN_011f4f20 @ 0x011f4f20 -- rw::graphics::IndexBuffer::Lock (ECX = ib)
// @ 0x011f4f20
// ===================================================================================
u32 IBufA::FUN_011f4f20(u32 flags, void* param_3)
{
  IndexBufferData* const p = (IndexBufferData*)this;
  IndexBufferLock* const lock = (IndexBufferLock*)param_3;
  lock->mData = 0;
  lock->mFormat = p->mFormat;
  lock->mFlags = flags;
  const u32 indexSize = p->mFormat == 0x65 ? 2 : 4;
  u32 deviceFlags = 0;
  if (0 == (flags & 2)) {
    if (0 == (p->mFlags & 8))
      deviceFlags = 0x10;
  } else if ((p->mFlags & 0x200) != 0) {
    if ((flags & 4) != 0)
      deviceFlags = 0x2000;
    else if ((flags & 8) != 0)
      deviceFlags = 0x1000;
  }
  void* const buffer = (void*)p->mBuffer;
  const int hr = (*(int(__stdcall**)(void*, u32, u32, void*, u32))(*(u32*)buffer + 0x2c))(buffer, p->mBase * indexSize, p->mCount * indexSize, lock, deviceFlags);
  return hr < 0 ? 0 : (u32)p;
}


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
    if (FUN_011f5fa0(size, puVar1[4], (void**)&param_1, puVar1) < 0)
      return 0;
  }
  puVar1[0] = (u32)param_1;
  return puVar1;
}


// Turns an arena id stored in a field into the object's address.
__forceinline void FixupId(u32& id, Arena* arena)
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
  FixupId(p->mSource, *(Arena**)(ctx + 0x78));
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
    if (FUN_011f5fa0(size, p->mFormat, (void**)&buffer, p) < 0)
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


// ===================================================================================
//  FUN_011f5220 @ 0x011f5220 -- create the vertex-buffer pool
// @ 0x011f5220
// ===================================================================================
u32 FUN_011f5220(void)
{
  if (g_vtxInited != 0)
    return 0;
  g_pool_6e4.FUN_011fd530(0x10, 0x10);
  g_vtxPoolHead = 0;
  g_pool_6bc.FUN_011fd530(0x14, 100);
  g_pool_6d0.FUN_011fd530(8, 100);
  return 1;
}


// ===================================================================================
//  FUN_011f5270 @ 0x011f5270 -- destroy the vertex-buffer pool
// @ 0x011f5270
// ===================================================================================
void FUN_011f5270(void)
{
  struct Chunk {
    u32 pad00[3];
    Chunk* next;      // +0xc
  };
  struct Item {
    void* object;     // +0x0 (released through its vtable slot 2)
    Item* next;       // +0x4
  };
  struct Pool {
    u32 pad00;
    Chunk* chunks;    // +0x4
    Item* items;      // +0x8
    Pool* next;       // +0xc
  };
  while (g_vtxPoolHead != 0) {
    while (((Pool*)g_vtxPoolHead)->chunks != 0) {
      Chunk* next = ((Pool*)g_vtxPoolHead)->chunks->next;
      g_pool_6bc.FUN_011fd6b0(((Pool*)g_vtxPoolHead)->chunks);
      ((Pool*)g_vtxPoolHead)->chunks = next;
    }
    while (((Pool*)g_vtxPoolHead)->items != 0) {
      Item* next = ((Pool*)g_vtxPoolHead)->items->next;
      if (((Pool*)g_vtxPoolHead)->items->object != 0)
        (*(int(__stdcall**)(void*))(*(u32*)((Pool*)g_vtxPoolHead)->items->object + 8))(((Pool*)g_vtxPoolHead)->items->object);
      g_pool_6d0.FUN_011fd6b0(((Pool*)g_vtxPoolHead)->items);
      ((Pool*)g_vtxPoolHead)->items = next;
    }
    Pool* next = ((Pool*)g_vtxPoolHead)->next;
    g_pool_6e4.FUN_011fd6b0((void*)g_vtxPoolHead);
    g_vtxPoolHead = (u32)next;
  }
  g_pool_6d0.FUN_011fd5d0();
  g_pool_6bc.FUN_011fd5d0();
  g_pool_6e4.FUN_011fd5d0();
}


// Vertex buffers of one stride and usage, shared out in ranges.
struct VertexRange
{
  u32          mOffset;   // +0x00
  u32          mSize;     // +0x04
  u32          mBuffer;   // +0x08
  VertexRange* mNext;     // +0x0c
  VertexRange* mPrev;     // +0x10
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
  VertexRange*      mRanges;    // +0x04
  VertexBufferRef*  mBuffers;   // +0x08
  VertexBufferPool* mNext;      // +0x0c
};

// ===================================================================================
//  FUN_011f5330 @ 0x011f5330 -- allocate a range from the vertex-buffer pool
// @ 0x011f5330
// ===================================================================================
int FUN_011f5330(u32 stride, u32 usage, u32 size, int shared, u32* out, u32* base)
{
  VertexBufferPool* pool;
  for (pool = (VertexBufferPool*)g_vtxPoolHead; pool != 0; pool = pool->mNext) {
    if (stride == pool->mStride && usage == pool->mUsage)
      break;
  }
  if (pool == 0) {
    pool = (VertexBufferPool*)g_pool_6e4.FUN_011fd610();
    if (pool == 0)
      return 0x8007000e;
    pool->mStride = (u16)stride;
    pool->mUsage = (u16)usage;
    pool->mRanges = 0;
    pool->mBuffers = 0;
    pool->mNext = (VertexBufferPool*)g_vtxPoolHead;
    g_vtxPoolHead = (u32)pool;
  }

  VertexRange* range;
  if (shared != 0 && g_vtxGrowSize > 0) {
    for (range = pool->mRanges; range != 0; range = range->mNext) {
      if (range->mSize >= size)
        break;
    }
  } else
    range = 0;
  int hr = 0;
  if (range == 0) {
    range = (VertexRange*)g_pool_6bc.FUN_011fd610();
    if (range == 0)
      return 0x8007000e;
    range->mOffset = 0;
    if (shared != 0 && g_vtxGrowSize > 0) {
      range->mSize = (g_vtxGrowSize + stride - 1) / stride * stride;
      if (size > range->mSize)
        range->mSize = size;
    } else
      range->mSize = (size + stride - 1) / stride * stride;
    hr = (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)g_d3d9Device + 0x68))
           (g_d3d9Device, range->mSize, usage, 0, 1, &range->mBuffer, 0);
    if (hr < 0) {
      g_pool_6bc.FUN_011fd6b0(range);
      return hr;
    }
    range->mPrev = 0;
    range->mNext = pool->mRanges;
    if (pool->mRanges != 0)
      pool->mRanges->mPrev = range;
    pool->mRanges = range;
    VertexBufferRef* const ref = (VertexBufferRef*)g_pool_6d0.FUN_011fd610();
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
    g_pool_6bc.FUN_011fd6b0(range);
  }
  return hr;
}


// ===================================================================================
//  FUN_011f5500 @ 0x011f5500 -- return a range to the vertex-buffer pool (coalesce)
// @ 0x011f5500
// ===================================================================================
void FUN_011f5500(u32 stride, u32 usage, u32 length, u32 buffer, u32 offset)
{
    VertexBufferPool* pool;
    for (pool = (VertexBufferPool*)g_vtxPoolHead; pool != 0; pool = pool->mNext) {
        if (stride == pool->mStride && usage == pool->mUsage)
            break;
    }
    if (pool == 0)
        return;
    VertexRange* item;
    for (item = pool->mRanges; item != 0; item = item->mNext) {
        if (buffer == item->mBuffer && (item->mOffset + item->mSize == offset || offset + length == item->mOffset))
            break;
    }
    if (item == 0) {
        item = (VertexRange*)g_pool_6bc.FUN_011fd610();
        item->mBuffer = buffer;
        item->mOffset = offset;
        item->mSize = length;
        item->mPrev = 0;
        item->mNext = pool->mRanges;
        if (pool->mRanges != 0)
            pool->mRanges->mPrev = item;
        pool->mRanges = item;
        return;
    }
    u32 start = offset;
    u32 size = length;
    for (;;) {
        if (item->mOffset + item->mSize == offset)
            item->mSize += size;
        else if (start + size == item->mOffset) {
            item->mOffset = start;
            item->mSize += size;
        }
        start = item->mOffset;
        size = item->mSize;
        VertexRange* const merged = item;
        for (item = pool->mRanges; item != 0; item = item->mNext) {
            if (buffer == item->mBuffer && (item->mOffset + item->mSize == start || start + size == item->mOffset))
                break;
        }
        if (item == 0)
            return;
        if (merged->mPrev != 0)
            merged->mPrev->mNext = merged->mNext;
        if (merged->mNext != 0)
            merged->mNext->mPrev = merged->mPrev;
        if (merged == pool->mRanges)
            pool->mRanges = merged->mNext;
        g_pool_6bc.FUN_011fd6b0(merged);
    }
}


// ===================================================================================
//  FUN_011f5630 @ 0x011f5630 -- reset the vertex-buffer pool state
// 0x011f5630: not byte-exact; the byte-exact version is the lifted one in match/slices/s011f5630/s011f5630.cpp
// ===================================================================================
void FUN_011f5630(void)
{
  for (int i = 0; i < 12; ++i)
    g_vtxSlots[i] = 0;

  for (u32* p = (u32*)g_vtxFreeHead; p != 0; p = (u32*)p[4]) {
    u32 obj = p[0];
    if (obj != 0) {
      (*(int(__stdcall**)(void*))(*(u32*)obj + 8))((void*)obj);
      p[0] = 0;
    }
    p[2] = 0;
    p[3] = 0;
  }
  g_pool_75c.FUN_011fd5d0();
}


// A pooled dynamic vertex buffer.
struct PooledVertexBuffer
{
  struct Object { virtual long __stdcall QueryInterface(const void*, void**) = 0; virtual u32 __stdcall AddRef() = 0; virtual u32 __stdcall Release() = 0; };
  Object* mBuffer;
  u32 mSize;
  u32 mInUse;
  u32 mOwner;
  PooledVertexBuffer* mNext;
};

// ===================================================================================
//  FUN_011f56b0 @ 0x011f56b0 -- get/create a vertex buffer of a given size
// @ 0x011f56b0
// ===================================================================================
int FUN_011f56b0(u32 size, void** out, u32 owner)
{
  PooledVertexBuffer* best = 0;
  PooledVertexBuffer* entry;
  for (entry = (PooledVertexBuffer*)g_vtxFreeHead; entry != 0; entry = entry->mNext) {
    if (entry->mInUse == 0) {
      if (entry->mSize == size)
        break;
      if (best == 0 || best->mSize < size)
        best = entry;
    }
  }
  int hr = 0;
  if (entry != 0) {
    entry->mOwner = owner;
    entry->mInUse = 1;
    *out = entry->mBuffer;
  } else {
    if (best != 0) {
      best->mBuffer->Release();
    } else {
      best = (PooledVertexBuffer*)g_pool_75c.FUN_011fd610();
      if (best == 0)
        return 0x8007000e;
      best->mNext = (PooledVertexBuffer*)g_vtxFreeHead;
      g_vtxFreeHead = (u32)best;
    }
    hr = (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)g_d3d9Device + 0x68))
           (g_d3d9Device, size, 0x208, 0, 0, best, 0);
    if (hr >= 0) {
      best->mOwner = owner;
      best->mInUse = 1;
      best->mSize = size;
      *out = best->mBuffer;
    }
  }
  return hr;
}


// ===================================================================================
//  FUN_011f5770 @ 0x011f5770 -- mark a vertex buffer as free
// @ 0x011f5770
// ===================================================================================
void FUN_011f5770(int param_1)
{
  int* p = (int*)g_vtxFreeHead;
  while (p != 0) {
    if (p[0] == param_1) {
      p[2] = 0;
      p[3] = 0;
      return;
    }
    p = (int*)p[4];
  }
}


// One of the four dynamic vertex buffers filled in turn.
struct DynamicVertexBuffer
{
  u32 mBuffer;   // +0x00
  u32 mSize;     // +0x04
  u32 mUsed;     // +0x08
};
#define g_dynamicBuffers ((DynamicVertexBuffer*)g_vtxSlots)

__forceinline u32 AlignToStride(u32 offset, u32 stride)
{
  return (offset + stride - 1) / stride * stride;
}

// Marks a pooled buffer as free.
__forceinline void ReleasePooledBuffer(u32 buffer)
{
  for (PooledVertexBuffer* entry = (PooledVertexBuffer*)g_vtxFreeHead; entry != 0; entry = entry->mNext) {
    if ((u32)entry->mBuffer == buffer) {
      entry->mInUse = 0;
      entry->mOwner = 0;
      break;
    }
  }
}

// ===================================================================================
//  FUN_011f57a0 @ 0x011f57a0 -- allocate within the current vertex-buffer slot
// @ 0x011f57a0
// ===================================================================================
int FUN_011f57a0(u32 stride, int count, void** out, void** data, u32* base)
{
  if (g_dynamicBuffers[g_vtxCurSlot].mBuffer == 0)
    return 0x8007000e;
  u32 start = AlignToStride(g_dynamicBuffers[g_vtxCurSlot].mUsed, stride);
  const u32 size = stride * count;
  u32 end = size + start;
  if (end > g_dynamicBuffers[g_vtxCurSlot].mSize) {
    u32 i;
    for (i = 0; i < 4; ++i) {
      if (g_vtxCurSlot != i) {
        start = AlignToStride(g_dynamicBuffers[i].mUsed, stride);
        end = size + start;
        if (end <= g_dynamicBuffers[i].mSize) {
          g_vtxCurSlot = i;
          break;
        }
      }
    }
    if (i >= 4) {
      if (++g_vtxCurSlot >= 4)
        g_vtxCurSlot = 0;
      start = 0;
      end = size;
    }
  }
  if (size > g_dynamicBuffers[g_vtxCurSlot].mSize) {
    ReleasePooledBuffer(g_dynamicBuffers[g_vtxCurSlot].mBuffer);
    g_dynamicBuffers[g_vtxCurSlot].mSize = size;
    const int hr = FUN_011f56b0(size, (void**)&g_dynamicBuffers[g_vtxCurSlot].mBuffer, 0);
    if (hr < 0)
      return hr;
    g_dynamicBuffers[g_vtxCurSlot].mUsed = 0;
  }
  void* const buffer = (void*)g_dynamicBuffers[g_vtxCurSlot].mBuffer;
  *out = buffer;
  int hr;
  if (start == 0) {
    hr = (*(int(__stdcall**)(void*, u32, u32, void**, u32))(*(u32*)buffer + 0x2c))(buffer, 0, size, data, 0x2000);
    *base = 0;
  } else {
    hr = (*(int(__stdcall**)(void*, u32, u32, void**, u32))(*(u32*)buffer + 0x2c))(buffer, start, size, data, 0x1000);
    *base = start / stride;
  }
  g_dynamicBuffers[g_vtxCurSlot].mUsed = end;
  return hr;
}


// ===================================================================================
//  FUN_011f5940 @ 0x011f5940 -- release a D3D buffer
// @ 0x011f5940
// ===================================================================================
void FUN_011f5940(void* param_1)
{
  (*(int(__stdcall**)(void*))(*(u32*)param_1 + 0x30))(param_1);
}


// ===================================================================================
//  FUN_011f5950 @ 0x011f5950 -- advance the current vertex-buffer slot
// @ 0x011f5950
// ===================================================================================
void FUN_011f5950(void)
{
  // empty every slot (its "used" count, the third word of {vb, cap, used}), then move to the next slot
  for (int i = 0; i < 4; ++i)
    g_vtxSlots[i * 3 + 2] = 0;
  if (++g_vtxCurSlot >= 4)
    g_vtxCurSlot = 0;
}


// ===================================================================================
//  FUN_011f5980 @ 0x011f5980 -- release all vertex buffers
// @ 0x011f5980
// ===================================================================================
void FUN_011f5980(void)
{
  for (u32* p = (u32*)g_vtxFreeHead; p != 0; p = (u32*)p[4]) {
    u32 obj = p[0];
    if (obj != 0) {
      (*(int(__stdcall**)(void*))(*(u32*)obj + 8))((void*)obj);
      p[0] = 0;
    }
    u32 next = p[3];
    if (next != 0)
      *(u32*)(next + 4) = 0;
    else
      p[2] = 0;
  }
}


// ===================================================================================
//  FUN_011f59c0 @ 0x011f59c0 -- restore the vertex-buffer pool buffers
// @ 0x011f59c0
// ===================================================================================
void FUN_011f59c0(void)
{
  for (u32* p = (u32*)g_vtxFreeHead; p != 0; p = (u32*)p[4]) {
    (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)g_d3d9Device + 0x68))
      (g_d3d9Device, p[1], 0x208, 0, 0, p, 0);
    if (p[3] != 0)
      *(u32*)(p[3] + 4) = p[0];
  }
  g_vtxCurSlot = 0;
  u32 off = 0;
  do {
    if (FUN_011f56b0(*(u32*)((u8*)g_vtxSlots + off + 4),
                     (void**)((u8*)g_vtxSlots + off), 0) < 0)
      return;
    *(u32*)((u8*)g_vtxSlots + off + 8) = 0;
    off += 0xc;
  } while (off < 0x30);
}


// ===================================================================================
//  FUN_011f5a40 @ 0x011f5a40 -- create the vertex-slot pool
// @ 0x011f5a40
// ===================================================================================
u32 FUN_011f5a40(void)
{
  if (g_vtxInited2 != 0)
    return 0;
  g_pool_75c.FUN_011fd530(0x14, 4);
  g_vtxFreeHead = 0;
  if (g_vtxPoolSize == 0)
    return 1;
  u32 ok = 1;
  g_vtxCurSlot = 0;
  for (u32 off = 0; off < 0x30; off += 0xc) {
    if (FUN_011f56b0(g_vtxPoolSize, (void**)((u8*)g_vtxSlots + off), 0) < 0)
    {
      ok = 0;
      break;
    }
    *(u32*)((u8*)g_vtxSlots + off + 4) = g_vtxPoolSize;
    *(u32*)((u8*)g_vtxSlots + off + 8) = 0;
  }
  return ok;
}


// ===================================================================================
//  FUN_011f5ac0 @ 0x011f5ac0 -- create the index-buffer pool
// @ 0x011f5ac0
// ===================================================================================
u32 FUN_011f5ac0(void)
{
  if (g_idxInited != 0)
    return 0;
  g_pool_7b4.FUN_011fd530(0x10, 0x10);
  g_idxFreeHead = 0;
  g_pool_7a0.FUN_011fd530(0x14, 100);
  g_pool_7c8.FUN_011fd530(8, 100);
  return 1;
}


// ===================================================================================
//  FUN_011f5b10 @ 0x011f5b10 -- destroy the index-buffer pool
struct IdxBuffer { u32 a, b, c; IdxBuffer* next; };
struct IdxLock { struct IUnknownView { virtual long __stdcall QueryInterface(); virtual u32 __stdcall AddRef(); virtual u32 __stdcall Release(); }* obj; IdxLock* next; };
struct IdxFormat { u32 key; IdxBuffer* buffers; IdxLock* locks; IdxFormat* next; };
#define g_idxFormats (*(IdxFormat**)&g_idxFreeHead)
// @ 0x011f5b10
// ===================================================================================
void FUN_011f5b10(void)
{
  while (g_idxFormats != 0) {
    while (g_idxFormats->buffers != 0) {
      IdxBuffer* next = g_idxFormats->buffers->next;
      g_pool_7a0.FUN_011fd6b0(g_idxFormats->buffers);
      g_idxFormats->buffers = next;
    }
    while (g_idxFormats->locks != 0) {
      IdxLock* next = g_idxFormats->locks->next;
      if (g_idxFormats->locks->obj != 0)
        g_idxFormats->locks->obj->Release();
      g_pool_7c8.FUN_011fd6b0(g_idxFormats->locks);
      g_idxFormats->locks = next;
    }
    IdxFormat* next = g_idxFormats->next;
    g_pool_7b4.FUN_011fd6b0(g_idxFormats);
    g_idxFormats = next;
  }
  g_pool_7c8.FUN_011fd5d0();
  g_pool_7a0.FUN_011fd5d0();
  g_pool_7b4.FUN_011fd5d0();
}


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

  VertexRange* range;
  if (shared != 0 && g_idxGrowSize > 0) {
    for (range = pool->mRanges; range != 0; range = range->mNext) {
      if (range->mSize >= size)
        break;
    }
  } else
    range = 0;
  int hr = 0;
  if (range == 0) {
    range = (VertexRange*)g_pool_7a0.FUN_011fd610();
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
