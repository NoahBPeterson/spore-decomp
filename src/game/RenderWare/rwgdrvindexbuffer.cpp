// RenderWare 4 D3D9 graphics (rwgdrvindexbuffer): rw::graphics::IndexBuffer and the dynamic index-buffer pool,
#include <malloc.h>
#include <xmmintrin.h>
#include <intrin.h>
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
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;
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

struct IBuf { void* Unlock(void**); };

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
//  Unlock @ 0x011f4fd0 -- rw::graphics::IndexBuffer::Release (ECX = ib)
// @ 0x011f4fd0
// ===================================================================================
void* IBuf::Unlock(void** out)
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

// Declarations the functions below use (from _at_011f0000.cpp).
extern u32   g_vtxPoolHead;

extern Allocator g_pool_6bc;

extern Allocator g_pool_6d0;

extern Allocator g_pool_6e4;

extern u32   g_vtxInited;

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

// Declarations the functions below use (from _at_011f0000.cpp).
extern u32   g_vtxGrowSize;

extern "C" int __fastcall FUN_011fd610(char* self, int edx_unused);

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

  VertexRange_s011f4e90* range;
  if (shared != 0 && g_vtxGrowSize > 0) {
    for (range = pool->mRanges; range != 0; range = range->mNext) {
      if (range->mSize >= size)
        break;
    }
  } else
    range = 0;
  int hr = 0;
  if (range == 0) {
    range = (VertexRange_s011f4e90*)g_pool_6bc.FUN_011fd610();
    if (range == 0)
      return 0x8007000e;
    range->mOffset = 0;
    if (shared != 0 && g_vtxGrowSize > 0) {
      range->mSize = (g_vtxGrowSize + stride - 1) / stride * stride;
      if (size > range->mSize)
        range->mSize = size;
    } else
      range->mSize = (size + stride - 1) / stride * stride;
    hr = (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)(*(void**)&g_d3dDevice) + 0x68))
           ((*(void**)&g_d3dDevice), range->mSize, usage, 0, 1, &range->mBuffer, 0);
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
    VertexRange_s011f4e90* item;
    for (item = pool->mRanges; item != 0; item = item->mNext) {
        if (buffer == item->mBuffer && (item->mOffset + item->mSize == offset || offset + length == item->mOffset))
            break;
    }
    if (item == 0) {
        item = (VertexRange_s011f4e90*)g_pool_6bc.FUN_011fd610();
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
        VertexRange_s011f4e90* const merged = item;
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

// Declarations the functions below use (from _at_011f0000.cpp).
// ---- 0x011f5630 ----------------------------------------------------------------------------------
extern "C" unsigned char g_0170a720[];

extern "C" unsigned char g_0170a724[];

extern "C" unsigned char g_0170a728[];

extern "C" unsigned char g_0170a72c[];

extern "C" unsigned char g_0170a730[];

extern "C" unsigned char g_0170a734[];

extern "C" unsigned char g_0170a738[];

extern "C" unsigned char g_0170a73c[];

extern "C" unsigned char g_0170a740[];

extern "C" unsigned char g_0170a744[];

extern "C" unsigned char g_0170a748[];

extern "C" unsigned char g_0170a74c[];

extern "C" unsigned char g_0170a754[];

extern "C" unsigned char g_0170a75c[];

struct C_011fd5d0 { void FUN_011fd5d0(); };

// @ 0x011f5630
extern "C" void __cdecl FUN_011f5630(void)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1010;
    t1001 = (int)((int)(*(int*)g_0170a754));
    t1003 = (int)((int)0);
    *(int*)g_0170a720 = (int)(t1003);
    *(int*)g_0170a724 = (int)(t1003);
    *(int*)g_0170a728 = (int)(t1003);
    *(int*)g_0170a72c = (int)(t1003);
    *(int*)g_0170a730 = (int)(t1003);
    *(int*)g_0170a734 = (int)(t1003);
    *(int*)g_0170a738 = (int)(t1003);
    *(int*)g_0170a73c = (int)(t1003);
    *(int*)g_0170a740 = (int)(t1003);
    *(int*)g_0170a744 = (int)(t1003);
    *(int*)g_0170a748 = (int)(t1003);
    *(int*)g_0170a74c = (int)(t1003);
    if (t1001 != t1003) {
        do {
            t1004 = (int)(*(int*)((char*)(t1001)));
            if (t1004 != t1003) {
                t1005 = (int)(*(int*)((char*)(t1004)));
                ((void (__stdcall*)(unsigned int))(*(int*)((char*)(t1005) + 8)))((unsigned int)(t1004));
                *(int*)((char*)(t1001)) = (int)(t1003);
            }
            *(int*)((char*)(t1001) + 8) = (int)(t1003);
            *(int*)((char*)(t1001) + 12) = (int)(t1003);
            t1001 = (int)(*(int*)((char*)(t1001) + 16));
        } while (t1001 != t1003);
    }
    t1010 = (int)((int)g_0170a75c);
    ((C_011fd5d0*)(t1010))->FUN_011fd5d0();
    return;
}

// Declarations the functions below use (from _at_011f0000.cpp).
extern u32   g_vtxFreeHead;

extern Allocator g_pool_75c;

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
    hr = (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)(*(void**)&g_d3dDevice) + 0x68))
           ((*(void**)&g_d3dDevice), size, 0x208, 0, 0, best, 0);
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

// Declarations the functions below use (from _at_011f0000.cpp).
extern u32   g_vtxSlots[12];

extern u32   g_vtxCurSlot;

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
    (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)(*(void**)&g_d3dDevice) + 0x68))
      ((*(void**)&g_d3dDevice), p[1], 0x208, 0, 0, p, 0);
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

// Declarations the functions below use (from _at_011f0000.cpp).
extern u32   g_vtxInited2;

extern u32   g_vtxPoolSize;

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

// Declarations the functions below use (from _at_011f0000.cpp).
extern u32   g_idxInited;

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

// Declarations the functions below use (from _at_011f0000.cpp).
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
    hr = (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)(*(void**)&g_d3dDevice) + 0x6c))
           ((*(void**)&g_d3dDevice), range->mSize, usage, (stride != 2) + 0x65, 1, &range->mBuffer, 0);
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

// Declarations the functions below use (from _at_011f0000.cpp).
class RWSpanPool {
public:
    void  Init(int n, int align);   // 0x011fd530
    void* Alloc();                  // 0x011fd610
    void  Free(void* p);            // 0x011fd6b0
    void  Deinit();               // 0x011fd5d0
    int   mElemSize;                // +0
    int   mCount;                   // +4
    void* mBase;                    // +8
    int   mCap;                     // +0xc
    void* mFreeList;                // +0x10
};

extern RWSpanPool g_poolTree;

// tree node used by FUN_011f5db0
struct TreeNode {
    unsigned short k0;            // +0
    unsigned short k1;            // +2
    void*          list;          // +4
    unsigned       f8;            // +8
    TreeNode*      next;          // +0xc
};

struct RangeItem {
    int        start;             // +0
    int        len;               // +4
    int        key;               // +8
    RangeItem* next;              // +0xc
    RangeItem* prev;              // +0x10
};

extern TreeNode* g_treeRoot;

// ===========================================================================
// @ 0x011f5db0
// ===========================================================================
void FUN_011f5db0(int key0, int key1, int length, int itemKey, int offset)
{
    TreeNode* node;
    for (node = g_treeRoot; node != 0; node = node->next) {
        if (key0 == node->k0 && key1 == node->k1)
            break;
    }
    if (node == 0)
        return;
    RangeItem* item;
    for (item = (RangeItem*)node->list; item != 0; item = item->next) {
        if (itemKey == item->key && (item->start + item->len == offset || offset + length == item->start))
            break;
    }
    if (item == 0) {
        item = (RangeItem*)g_poolTree.Alloc();
        item->key = itemKey;
        item->start = offset;
        item->len = length;
        item->prev = 0;
        item->next = (RangeItem*)node->list;
        if (node->list != 0)
            ((RangeItem*)node->list)->prev = item;
        node->list = item;
        return;
    }
    int start = offset;
    int size = length;
    for (;;) {
        if (item->start + item->len == offset)
            item->len += size;
        else if (start + size == item->start) {
            item->start = start;
            item->len += size;
        }
        start = item->start;
        size = item->len;
        RangeItem* const merged = item;
        for (item = (RangeItem*)node->list; item != 0; item = item->next) {
            if (itemKey == item->key && (item->start + item->len == start || start + size == item->start))
                break;
        }
        if (item == 0)
            return;
        if (merged->prev != 0)
            merged->prev->next = merged->next;
        if (merged->next != 0)
            merged->next->prev = merged->prev;
        if (merged == node->list)
            node->list = merged->next;
        g_poolTree.Free(merged);
    }
}

// Declarations the functions below use (from _at_011f0000.cpp).
// ---- 0x011f5db0 .. 0x011f6270: dynamic index buffers ---------------------------------------------
static inline void* VSlot(void* obj, int byteOff) {
    return ((void**)(*(void***)obj))[byteOff / 4];
}

typedef void  (__stdcall* PFN_Release)(void*);

extern RWSpanPool g_pool[2];

// dynamic index-buffer slot
struct IBNode {
    void*    pResource;           // +0
    unsigned mSize;               // +4
    unsigned mValid;              // +8
    unsigned mFieldC;             // +0xc
    IBNode*  pNext;               // +0x10
};

struct IBRec {
    void*    pResource;           // +0
    unsigned mSize;               // +4
    unsigned mValid;              // +8
};

extern IBNode*   g_head[2];

extern IBRec     g_rec[4];

// ===========================================================================
// @ 0x011f5ee0
// ===========================================================================
void FUN_011f5ee0(void)
{
    IBNode* n;
    for (int i = 0; i < 4; ++i) {
        g_rec[i].pResource = 0;
        g_rec[i].mSize     = 0;
        g_rec[i].mValid    = 0;
    }
    for (n = g_head[1]; n; n = n->pNext) {
        if (n->pResource) {
            (*(PFN_Release)VSlot(n->pResource, 8))(n->pResource);
            n->pResource = 0;
        }
        n->mValid  = 0;
        n->mFieldC = 0;
    }
    for (n = g_head[0]; n; n = n->pNext) {
        if (n->pResource) {
            (*(PFN_Release)VSlot(n->pResource, 8))(n->pResource);
            n->pResource = 0;
        }
        n->mValid  = 0;
        n->mFieldC = 0;
    }
    g_pool[1].Deinit();
    g_pool[0].Deinit();
}

// Globals this file owns
u32 g_vtxPoolHead;   // 0x0170a6b4
Allocator g_pool_6bc;   // 0x0170a6bc
Allocator g_pool_6d0;   // 0x0170a6d0
Allocator g_pool_6e4;   // 0x0170a6e4
u32 g_vtxInited;   // 0x0170a6ec
u32 g_vtxCurSlot;   // 0x0170a750
u32 g_vtxFreeHead;   // 0x0170a754
Allocator g_pool_75c;   // 0x0170a75c
u32 g_vtxInited2;   // 0x0170a764
u32 g_idxFreeHead;   // 0x0170a798
RWSpanPool g_poolTree;   // 0x0170a7a0
Allocator g_pool_7b4;   // 0x0170a7b4
u32 g_idxInited;   // 0x0170a7bc
Allocator g_pool_7c8;   // 0x0170a7c8
IBNode* g_head[2];   // 0x0170a804
extern "C" unsigned char g_0170a720[4] = {0};   // 0x0170a720
extern "C" unsigned char g_0170a724[4] = {0};   // 0x0170a724
extern "C" unsigned char g_0170a728[4] = {0};   // 0x0170a728
extern "C" unsigned char g_0170a72c[4] = {0};   // 0x0170a72c
extern "C" unsigned char g_0170a730[4] = {0};   // 0x0170a730
extern "C" unsigned char g_0170a734[4] = {0};   // 0x0170a734
extern "C" unsigned char g_0170a738[4] = {0};   // 0x0170a738
extern "C" unsigned char g_0170a73c[4] = {0};   // 0x0170a73c
extern "C" unsigned char g_0170a740[4] = {0};   // 0x0170a740
extern "C" unsigned char g_0170a744[4] = {0};   // 0x0170a744
extern "C" unsigned char g_0170a748[4] = {0};   // 0x0170a748
extern "C" unsigned char g_0170a74c[4] = {0};   // 0x0170a74c

IBRec g_rec[4] = {0};   // 0x0170a80c
