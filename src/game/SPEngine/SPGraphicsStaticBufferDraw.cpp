// src/game/SPEngine/SPGraphicsStaticBufferDraw.cpp -- migrated from slice(s) s007a41c0, s007a3260 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsStaticBufferDraw.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"

// unnamed retail callees and globals (address in the comment)
extern char gVertexFormatsDirty;       // 0x0153b690 (starts nonzero)
extern int gVertexFormats[12];         // 0x01634770
#include <intrin.h>
#include <new>
#include "SP/cDebugDraw.h"
#include "SP/cGraphicsSystem.h"
#include "SP/cIRTTManager.h"
#include "SP/cIRenderer.h"
#include "SP/cPropertyList.h"
#include "SP/cStaticBuffer.h"
#include "SP/cStaticBufferDraw.h"
#include "SP/cViewer.h"
#include <math.h>
#include <stdlib.h>
int FUN_007c3af0(char const*);  // 0x007c3af0
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)

// ---- items of slice s007a3260 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cStaticBufferDraw;
extern cStaticBufferDraw* gStaticBufferDraw;                  // 0x015ddc84
struct SingletonBaseStub {
    SingletonBaseStub(cStaticBufferDraw* p) { gStaticBufferDraw = p; }
    ~SingletonBaseStub();
};
struct cStaticBufferDraw : SingletonBaseStub {
    int mStaticBuffer;       // +0x00
    int mField04;
    int mField08;
    int mField0c;
    int mField10;
    int mField14;
    int mField18;
    int mField1c;
    char mField20;
    char _pad21[3];
    int mField24;
    int mField28;
    int mField2c;
    int mField30;
    char _pad34[12];
    char mField40;
    char _pad41[3];
    int mVertexDesc;         // +0x44

    cStaticBufferDraw();
    void SetVertexFormat(int fmt);
    static void sInstanceReset();
};
cStaticBufferDraw* gStaticBufferDraw;
extern char gVertexFormatsDirty;       // 0x0153b690 (starts nonzero)
extern int gVertexFormats[12];         // 0x01634770
// ---- items of slice s007a3260 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern cStaticBufferDraw* gStaticBufferDraw;                  // 0x015ddc84

// ---- items of slice s007a41c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  EXT_6de350(...);
struct PtrVecRaw {
    void** mpBegin;   // +0x00
    void** mpEnd;     // +0x04
    void** mpCapacity;  // +0x08
    void PushBackSlow(void* pos, const void* val);   // 0x006ec4a0
};
extern "C" void* EXT_720200(...);
extern "C" void  EXT_762a00(...);
extern "C" void  EXT_762a30(...);
extern "C" void  EXT_7a3ce0(...);
extern "C" void  EXT_cc8b50(...);
extern "C" void* EXT_f473a0(...);

typedef unsigned char  u8;
typedef unsigned int   u32;
struct VertexBufferRaw {
    u32 mpDescriptor;   // +0x00 (byte +0xf of the descriptor is the vertex stride)
    u32 mUnk04;
    u32 mOffset;        // +0x08
    u32 mDefaultCount;  // +0x0c
    void UnlockVertex();   // 0x011f36a0 (thiscall)
    void* LockVertex(unsigned flags, unsigned offset, unsigned size);   // 0x011f3620 (thiscall, ret 12)
};
struct IndexBufferRaw {
    void UnlockIndex(void* out);   // 0x011f4fd0
};
extern "C" void* FUN_00762b70(...);   // 0x00762b70 (cdecl: descriptor, size, 0, 0)
extern "C" void* FUN_00762c60(...);
extern char g_13ebb38[];              // 0x013ebb38 (build-path string)
struct MeshElement {
  u32 v0;  // +0x00
  u32 v1;  // +0x04
  u32 v2;  // +0x08
  u32 v3;  // +0x0c
  u32 v4;  // +0x10
  u32 v5;  // +0x14
};
struct MeshVector {
  MeshElement* mpBegin;     // +0x00
  MeshElement* mpEnd;       // +0x04
  MeshElement* mpCapacity;  // +0x08

  MeshVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~MeshVector() { if (mpBegin) operator delete[](mpBegin); }
  void grow(MeshElement* at, MeshElement* src);  // 0x007a44b0
  void push_back(MeshElement* src);              // 0x007a4600
};
struct cStaticBufferRefCount {
  virtual void sb00();  // +0x00
  virtual void sb01();  // +0x04
  u32         mUnk04;             // +0x04
  cStaticBufferRefCount() : mUnk04(0) {}
  ~cStaticBufferRefCount() {}
};
struct cStaticBufferVectorA {
  u32         mUnk08;             // +0x08  element count of vector A
  u32         mUnk0c;             // +0x0c  vector A data pointer
  u32         mUnk10;             // +0x10  pending cursor
  u32         mUnk14;             // +0x14
  u32         mUnk18;             // +0x18
  cStaticBufferVectorA() : mUnk08(0), mUnk0c(0), mUnk10(0) {}
  ~cStaticBufferVectorA() { if (mUnk0c) operator delete[]((void*)mUnk0c); }
};
struct cStaticBuffer : cStaticBufferRefCount {
  virtual void sb00();  // +0x00
  virtual void sb01();  // +0x04  scalar deleting destructor

  cStaticBufferVectorA mVecA;     // +0x08 .. +0x18
  MeshVector  mVertexBuffers;     // +0x1c .. +0x24
  u32         mUnk28;             // +0x28
  u32         mUnk2c;             // +0x2c  vector B data pointer
  MeshVector  mDrawVector;        // +0x30 .. +0x38
  u32         mUnk3c;             // +0x3c
  u32         mUnk40;             // +0x40  pending-cursor flag byte
  u32         mUnk44;             // +0x44
  u32         mUnk48;             // +0x48

  cStaticBuffer(u32 param_1, u32 param_2);         // 0x007a4380
  void SetVertexFormat(int fmt);                   // 0x007a3ce0
  ~cStaticBuffer();                                // 0x007a4220
  void Flush();                                    // 0x007a4710
  u32  GetVertexBuffer(u32 numVertices, u32* outCount, u32* outStride);  // 0x007a47c0
  void SnapshotPending();                          // 0x007a4650
};
// Retail layout of the SP::cStaticBufferDraw singleton (0x15ddc84): the buffer being filled right now.
struct cStaticBufferDrawState {
  cStaticBuffer* mStaticBuffer;  // +0x00
  int mChunkSize;                // +0x04  requested vertex capacity per vertex buffer
  int mVertexBufferSize;         // +0x08
  VertexBufferRaw* mVertexBuffer;  // +0x0c
  int mVertexCursor;             // +0x10
  int mVertexStart;              // +0x14
  int mVertexStride;             // +0x18
  u8* mVertexData;               // +0x1c  locked vertex memory
  u8 mUsingVB;                   // +0x20
  u8 _pad21[3];
  int mMaxIndexBufferSize;       // +0x24
  IndexBufferRaw* mIndexBuffer;  // +0x28
  int mIndexCursor;              // +0x2c
  int mIndexStart;               // +0x30
  u32 mIndexLockBuf[3];          // +0x34
  u8 mUsingIB;                   // +0x40
  u8 _pad41[3];

  void Begin(void* state, int prim, int fmt, int count);  // 0x007a4420
};
extern cStaticBufferDrawState* g_pStaticBufferDraw;  // 0x15ddc84
// ---- items of slice s007a41c0 end

// @ 0x007a3ce0
void cStaticBufferDraw::SetVertexFormat(int fmt)
{
    if (gVertexFormatsDirty) {
        gVertexFormatsDirty = 0;
        gVertexFormats[0] = FUN_007c3af0("V3FC4B");
        gVertexFormats[1] = FUN_007c3af0("V3FT2F");
        gVertexFormats[2] = FUN_007c3af0("V3FC4BT2F");
        gVertexFormats[3] = FUN_007c3af0("V3FC4BT3F");
        gVertexFormats[4] = FUN_007c3af0("V3FN3FC4BT2F");
        gVertexFormats[5] = FUN_007c3af0("V3FC4BP1F");
        gVertexFormats[6] = FUN_007c3af0("V4FN4FC4BT2F");
        gVertexFormats[7] = FUN_007c3af0("V4FN4FC4BC4B");
        gVertexFormats[8] = FUN_007c3af0("V4FN4FG3FC4BC4B");
        gVertexFormats[9] = FUN_007c3af0("V4FN3FC4BT4FT4FT4FT4FT4F");
        gVertexFormats[10] = FUN_007c3af0("V3FC4BT2FT2FT2F");
        gVertexFormats[11] = FUN_007c3af0("V4FN4FC4BC4BT4B");
    }
    mVertexDesc = gVertexFormats[fmt];
}

// @ 0x007a4220
cStaticBuffer::~cStaticBuffer()
{
  int nVertex = (int)(mVertexBuffers.mpEnd - mVertexBuffers.mpBegin);
  for (int i = 0; i < nVertex; ++i) {
    if (mVertexBuffers.mpBegin[i].v0 != 0) {
      EXT_762a00((void*)mVertexBuffers.mpBegin[i].v0);
    }
    mVertexBuffers.mpBegin[i].v0 = 0;
  }
  int nIndex = (int)(mDrawVector.mpBegin - mVertexBuffers.mpBegin);
  for (int i = 0; i < nIndex; ++i) {
    if (mDrawVector.mpBegin[i].v0 != 0) {
      EXT_762a30((void*)mDrawVector.mpBegin[i].v0);
    }
    mDrawVector.mpBegin[i].v0 = 0;
  }
  if (mDrawVector.mpCapacity != 0) {
    operator delete[](mDrawVector.mpCapacity);
  }
  if (mVertexBuffers.mpBegin != 0) {
    operator delete[](mVertexBuffers.mpBegin);
  }
}

void FUN_006de350(void);
struct cStaticBufferDrawHolder;
extern cStaticBufferDrawHolder* g_pStaticBufferDrawHolder;  // 0x15ddc84
struct cStaticBufferDrawSlot {
  ~cStaticBufferDrawSlot() { g_pStaticBufferDrawHolder = 0; }
};
struct cStaticBufferDrawHolder {
  cStaticBufferDrawSlot mSlot;
  ~cStaticBufferDrawHolder() { FUN_006de350(); }
  static void operator delete(void* p) { ::operator delete[](p); }
};

// @ 0x007a4320
void __cdecl FUN_007a4320()
{
  delete g_pStaticBufferDrawHolder;
}

// @ 0x007a4380
cStaticBuffer::cStaticBuffer(u32 param_1, u32 param_2)
{
  mUnk44 = 0;
  mUnk48 = param_1;
  SetVertexFormat((int)param_2);
}

// @ 0x007a4420
void cStaticBufferDrawState::Begin(void* state, int prim, int fmt, int count)
{
  mChunkSize = (count < 1) ? 0 : count;
  cStaticBuffer* p =
      (cStaticBuffer*)EXT_f473a0(0x4c, "Graphics/StaticBufferDraw", 0, 0, 0, 0);
  if (p != 0) {
    new (p) cStaticBuffer((u32)prim, (u32)fmt);
  }
  mStaticBuffer = p;
  p->sb01();
}

// @ 0x007a44b0
void MeshVector::grow(MeshElement* at, MeshElement* src)
{
  MeshElement* const end = mpEnd;
  if (end != mpCapacity) {
    if ((src >= at) && (src < end)) {
      src = (MeshElement*)((char*)src + 0x18);
    }
    if (end != 0) {
      end->v0 = end[-1].v0;
      end->v1 = end[-1].v1;
      end->v2 = end[-1].v2;
      end->v3 = end[-1].v3;
      end->v4 = end[-1].v4;
      end->v5 = end[-1].v5;
    }
    EXT_cc8b50(at, (char*)mpEnd - 0x18, mpEnd);
    at->v0 = src->v0;
    at->v1 = src->v1;
    at->v2 = src->v2;
    at->v3 = src->v3;
    at->v4 = src->v4;
    at->v5 = src->v5;
    mpEnd = (MeshElement*)((char*)mpEnd + 0x18);
    return;
  }

  int count = (int)(end - mpBegin);
  if (count == 0) {
    count = 1;
  } else {
    count *= 2;
  }
  MeshElement* fresh;
  if (count != 0) {
    fresh = (MeshElement*)EXT_f473a0(count * 0x18, "Graphics", 0, 0, g_13ebb38, 0xd1);
  } else {
    fresh = 0;
  }
  MeshElement* ins = (MeshElement*)EXT_720200(mpBegin, at, fresh);
  if (ins != 0) {
    ins->v0 = src->v0;
    ins->v1 = src->v1;
    ins->v2 = src->v2;
    ins->v3 = src->v3;
    ins->v4 = src->v4;
    ins->v5 = src->v5;
  }
  MeshElement* const newEnd = (MeshElement*)EXT_720200(at, mpEnd, (char*)ins + 0x18);
  if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) {
    operator delete[](mpBegin);
  }
  mpBegin = fresh;
  mpEnd = newEnd;
  mpCapacity = (MeshElement*)((char*)fresh + count * 0x18);
}

// @ 0x007a4600
void MeshVector::push_back(MeshElement* src)
{
  MeshElement* const p = mpEnd;
  if (p < mpCapacity) {
    mpEnd = (MeshElement*)((char*)p + 0x18);
    if (p != 0) {
      p->v0 = src->v0;
      p->v1 = src->v1;
      p->v2 = src->v2;
      p->v3 = src->v3;
      p->v4 = src->v4;
      p->v5 = src->v5;
    }
  } else {
    grow(mpEnd, src);
  }
}

// @ 0x007a4650
void cStaticBuffer::SnapshotPending()
{
  cStaticBufferDrawState* const d = g_pStaticBufferDraw;
  MeshElement range;
  range.v0 = (u32)(((char*)mVecA.mUnk0c - (char*)mVecA.mUnk08) >> 2);  // vertex buffers retired so far
  int vstart = d->mVertexStart;
  int vcount = d->mVertexCursor - vstart;
  range.v1 = (u32)vstart;
  range.v2 = (u32)vcount;
  int ibIndex;
  int istart;
  int icount;
  if (d->mUsingIB != 0) {
    ibIndex = (int)(((char*)mVertexBuffers.mpEnd - (char*)mVertexBuffers.mpBegin) >> 2);
    istart = d->mIndexStart;
    icount = d->mIndexCursor - istart;
  } else {
    ibIndex = -1;
    istart = 0;
    icount = 0;
  }
  d->mUsingVB = 0;
  d->mUsingIB = 0;
  d->mVertexStart = d->mVertexCursor;
  int cursor = d->mIndexCursor;
  range.v5 = (u32)icount;
  range.v3 = (u32)ibIndex;
  range.v4 = (u32)istart;
  d->mIndexStart = cursor;

  if (vcount != 0 && (ibIndex < 0 || icount != 0)) {
    // Merge with the previous draw call when it continues the same vertex buffer.
    if (mDrawVector.mpBegin != mDrawVector.mpEnd && ibIndex == -1) {
      MeshElement* const tail = mDrawVector.mpEnd - 1;
      if (tail->v0 == range.v0 && tail->v3 == (u32)ibIndex) {
        tail->v2 += (u32)vcount;
        return;
      }
    }
    mDrawVector.push_back(&range);
  }
}

// @ 0x007a4710
void cStaticBuffer::Flush()
{
  cStaticBufferDrawState* const d = g_pStaticBufferDraw;
  if (d->mUsingVB != 0 || d->mUsingIB != 0) {
    SnapshotPending();
  }
  if (d->mVertexBuffer != 0) {
    d->mVertexBuffer->UnlockVertex();
    PtrVecRaw* const v = (PtrVecRaw*)&mVecA;
    void** const slot = v->mpEnd;
    if (slot < v->mpCapacity) {
      v->mpEnd = slot + 1;
      if (slot != 0) {
        *slot = d->mVertexBuffer;
      }
    } else {
      v->PushBackSlow(slot, &d->mVertexBuffer);
    }
    d->mVertexBuffer = 0;
    d->mVertexStart = 0;
    d->mVertexCursor = 0;
    d->mVertexBufferSize = 0;
  }
  if (d->mIndexBuffer != 0) {
    d->mIndexBuffer->UnlockIndex(d->mIndexLockBuf);
    PtrVecRaw* const v = (PtrVecRaw*)&mVertexBuffers;
    void** const slot = v->mpEnd;
    if (slot < v->mpCapacity) {
      v->mpEnd = slot + 1;
      if (slot != 0) {
        *slot = d->mIndexBuffer;
      }
    } else {
      v->PushBackSlow(slot, &d->mIndexBuffer);
    }
    d->mIndexBuffer = 0;
    d->mIndexStart = 0;
    d->mIndexCursor = 0;
    d->mMaxIndexBufferSize = 0;
  }
}

// @ 0x007a47c0
u32 cStaticBuffer::GetVertexBuffer(u32 numVertices, u32* outData, u32* outStride)
{
  cStaticBufferDrawState* const d = g_pStaticBufferDraw;
  int chunk = d->mChunkSize;
  int n = (int)numVertices;
  if (d->mVertexCursor + n > d->mVertexBufferSize) {
    int room = d->mVertexBufferSize - d->mVertexCursor;
    if (chunk > 0 && room > 0x30) {
      n = room;
    } else {
      Flush();
    }
  }
  if (d->mVertexBuffer == 0) {
    if (mUnk48 == 3 && n > 0x1ff8) {
      n = 0x1ff8;
    }
    d->mVertexBufferSize = (chunk > n) ? chunk : n;
    VertexBufferRaw* const vb = (VertexBufferRaw*)FUN_00762b70(mUnk44, d->mVertexBufferSize, 0, 0);
    d->mVertexBuffer = vb;
    int count = d->mVertexBufferSize;
    if (count == 0) {
      count = (int)vb->mDefaultCount;
    }
    u8 stride = *(u8*)(vb->mpDescriptor + 0xf);
    void* const lock = vb->LockVertex(2, (u32)stride * vb->mOffset, (u32)stride * (u32)count);
    if (lock == 0) {
      n = 0;
    } else {
      d->mVertexCursor = 0;
      d->mVertexStart = 0;
      d->mVertexStride = (int)*(u8*)(d->mVertexBuffer->mpDescriptor + 0xf);
      d->mVertexData = (u8*)lock;
    }
  }
  switch (mUnk48) {
    case 1:
    case 4:
      n -= n % 2;
      break;
    case 2:
      n = (n / 3) * 3;
      break;
    case 3:
      n -= n % 4;
      break;
    default:
      break;
  }
  *outStride = (u32)d->mVertexStride;
  *outData = (u32)(d->mVertexData + d->mVertexCursor * d->mVertexStride);
  d->mVertexCursor += n;
  d->mUsingVB = 1;
  return (u32)n;
}
