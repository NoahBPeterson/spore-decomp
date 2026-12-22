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
#include "rw/graphics/CompiledState.h"
using rw::graphics::CompiledState;
#include <math.h>
#include <stdlib.h>
void* operator new[](size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void DestroyVertexBufferEntry(void*);  // 0x00762a00
void operator delete[](void*);  // 0x00f47380
struct S8 {  // defined in SPEngine/SPGraphicsEffectsRenderer.cpp
    void m4a0(int*, int*);  // 0x006ec4a0
};
extern "C" void* FUN_00762b70(int, int, int, void*) throw(...);  // 0x00762b70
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
};
extern "C" void* Obj15_20200(...) throw(...);
extern "C" void  DestroyIndexBufferEntry(...) throw(...);
extern "C" void  EXT_7a3ce0(...);
extern "C" void  EXT_cc8b50(...);

struct VertexBufferRaw {
    void Unlock();   // 0x011f36a0 (thiscall)
    void* Lock(unsigned flags, unsigned offset, unsigned size);   // 0x011f3620 (thiscall, ret 12)
};
struct IndexBufferRaw {
    void Unlock(void* out);   // 0x011f4fd0
};
typedef unsigned char  u8;
typedef unsigned int   u32;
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
  bool empty() const { return mpBegin == mpEnd; }
  MeshElement& back() { return *(mpEnd - 1); }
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
  ~cStaticBuffer();                                // 0x007a4220
  void Flush();                                    // 0x007a4710
  u32  GetVertexBuffer(u32 numVertices, u32* outCount, u32* outStride);  // 0x007a47c0
  void SnapshotPending();                          // 0x007a4650
};
struct cStaticBufferDraw_s007a_41c0 {
  cStaticBuffer buffer;  // +0x00  (0x4c bytes; the ctor sets +0x48)

  void Ctor(u32 param_1, u32 param_2, u32 param_3, u32 count);  // 0x007a4420
};
extern cStaticBufferDraw_s007a_41c0* g_pStaticBufferDraw;  // 0x15ddc84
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

// ---- items of slice s007a3260 begin (moved with 0x007a3de0 / 0x007a3df0 / 0x007a3e60)
extern "C" void __cdecl D3D9Sync();                           // 0x011f21a0
extern "C" int __cdecl VertexDescriptorAreEqual(int a, int b);// 0x011f2e70
extern "C" void __fastcall FUN_011f2bc0(int desc);            // applies the vertex descriptor
extern int gCurVertexDesc;          // 0x016f65a0
extern unsigned gDirtyFlags;        // 0x016f9110
extern int gCurIndexBuffer;         // 0x016f8afc
extern int gRendererArg;            // 0x016079a0
struct ShaderData;
extern "C" void __cdecl SetShaderData(ShaderData* sd);        // 0x00777b50
struct D3DDevice { void** vt; };
typedef long (__stdcall* DrawPrimFn)(D3DDevice*, int type, int start, int count);
typedef long (__stdcall* DrawIdxFn)(D3DDevice*, int type, int baseVertex, int minIndex, int numVerts, int startIndex, int primCount);
typedef long (__stdcall* SetStreamFn)(D3DDevice*, int stream, int vb, int offset, int stride);
typedef long (__stdcall* SetIndicesFn)(D3DDevice*, int ib);
struct Stream { int vb; int offset; int stride; };
struct DrawStats { char _pad[0x20]; int mVerts; int mTris; int mBatches; };
struct RendererFns { char _pad[0x14]; int (__cdecl* IsReady)(int); };
struct StaticBatch {          // 24-byte draw record
    int mBuffer;              // +0x00 index into mpBuffers
    int mStart;               // +0x04
    int mCount;               // +0x08
    int mIndexSet;            // +0x0c (<0 = none)
    int mIndexOffset;         // +0x10
    int mIndexCount;          // +0x14
};
struct BufferInfo { char* mpDesc; int mVB; int mOffset; };   // mpDesc+0x0f = stride
struct IndexInfo { int mIB; int mBase; };
struct cStaticBuffer_s007a_3260 {
    char _pad0[8];
    BufferInfo** mpBuffers;       // +0x08
    char _pad0c[0x10];
    IndexInfo** mpIndexSets;      // +0x1c
    char _pad20[0x10];
    StaticBatch* mpBatchBegin;    // +0x30
    StaticBatch* mpBatchEnd;      // +0x34
    char _pad38[0x10];
    int mPrimType;                // +0x48
    void Dispatch(DrawStats* stats, ShaderData* sd);
};
extern Stream gStreams[3];          // 0x016f9144 (streams 1..3)
extern Stream gStream0;             // 0x016f9138
extern "C" RendererFns* gRendererFns;   // 0x016f6568
extern IndexInfo* gDefaultIndexSet; // 0x016079a4
extern D3DDevice* gDevice;          // 0x016f89d0
void pushShaderDataNull();  // 0x00777bf0
void FUN_00777c10();  // 0x00777c10
void __fastcall FUN_006de2a0(void* self);          // base-class setup (SingletonBaseStub)
// ---- items of slice s007a3260 end

// @ 0x007a3de0
void cStaticBufferDraw::sInstanceReset()
{ gStaticBufferDraw = 0; }

// @ 0x007a3df0
cStaticBufferDraw::cStaticBufferDraw()
: SingletonBaseStub(this) {
    mStaticBuffer = 0;
    mField04 = 0;
    mField08 = 0;
    mField0c = 0;
    mField10 = 0;
    mField14 = 0;
    mField18 = 0;
    mField1c = 0;
    mField20 = 0;
    mField24 = 0;
    mField28 = 0;
    mField2c = 0;
    mField30 = 0;
    mField40 = 0;
    FUN_006de2a0(this);
}

// @ 0x007a3e60
void cStaticBuffer_s007a_3260::Dispatch(DrawStats* stats, ShaderData* sd)
{
    if (sd) {
        pushShaderDataNull();
        SetShaderData(sd);
        ((CompiledState*)sd)->Dispatch();
        D3D9Sync();
    }
    int desc = *(int*)((char*)this + 0x44);
    if (!gCurVertexDesc || !VertexDescriptorAreEqual(gCurVertexDesc, desc))
        gDirtyFlags |= 0x100000;
    gCurVertexDesc = desc;
    FUN_011f2bc0(desc);
    int (__cdecl* isReady)(int) = gRendererFns->IsReady;
    if (!isReady(gRendererArg))
        return;

    D3DDevice* dev = gDevice;
    gDirtyFlags = 0;
    for (int stream = 1; stream < 4; ++stream) {
        Stream* s = &gStreams[stream - 1];
        if (s->vb) {
            ((SetStreamFn)dev->vt[0x190 / 4])(dev, stream, 0, 0, 0);
            s->vb = 0;
            s->offset = 0;
            s->stride = 0;
        }
    }

    if ((int)(mpBatchEnd - mpBatchBegin) > 0) {
        int count = (int)(mpBatchEnd - mpBatchBegin);
        int off = 0;
        for (; count; --count, off += sizeof(StaticBatch)) {
            StaticBatch* b = (StaticBatch*)((char*)mpBatchBegin + off);
            BufferInfo* buf = mpBuffers[b->mBuffer];
            int baseVertex = buf->mOffset;
            IndexInfo* idx = 0;
            if (b->mIndexSet >= 0)
                idx = mpIndexSets[b->mIndexSet];
            int vb = buf->mVB;
            int stride = (unsigned char)buf->mpDesc[0xf];
            if (gStream0.vb != vb || gStream0.offset != 0 || gStream0.stride != stride) {
                ((SetStreamFn)dev->vt[0x190 / 4])(dev, 0, vb, 0, stride);
                gStream0.vb = vb;
                gStream0.offset = 0;
                gStream0.stride = stride;
            }
            int ib = 0;
            int startIndex = 0;
            if (mPrimType == 3) {
                IndexInfo* d = gDefaultIndexSet;
                ib = d->mIB;
                startIndex = d->mBase;
            } else if (idx) {
                ib = idx->mIB;
                startIndex = idx->mBase + b->mIndexOffset;
            }
            if (gCurIndexBuffer != ib) {
                ((SetIndicesFn)dev->vt[0x1a0 / 4])(dev, ib);
                gCurIndexBuffer = ib;
            }
            int start = b->mStart + baseVertex;
            switch (mPrimType) {
            case 0:
                ((DrawPrimFn)dev->vt[0x144 / 4])(dev, 1, start, b->mCount);
                break;
            case 1:
                ((DrawPrimFn)dev->vt[0x144 / 4])(dev, 2, start, b->mCount / 2);
                break;
            case 2:
                if (ib)
                    ((DrawIdxFn)dev->vt[0x148 / 4])(dev, 4, start, 0, b->mCount, startIndex, b->mIndexCount / 3);
                else
                    ((DrawPrimFn)dev->vt[0x144 / 4])(dev, 4, start, b->mCount / 3);
                break;
            case 3:
                ((DrawIdxFn)dev->vt[0x148 / 4])(dev, 4, start, 0, b->mCount, startIndex, b->mCount / 2);
                stats->mTris += (b->mCount * 3) / 2;
                break;
            case 4:
                if (ib)
                    ((DrawIdxFn)dev->vt[0x148 / 4])(dev, 5, start, 0, b->mCount, startIndex, b->mIndexCount - 2);
                else
                    ((DrawPrimFn)dev->vt[0x144 / 4])(dev, 5, start, b->mCount - 2);
                break;
            }
            stats->mVerts += b->mCount;
            stats->mTris += b->mIndexCount;
            stats->mBatches += 1;
        }
    }
    if (sd)
        FUN_00777c10();
}

// @ 0x007a41a0
void __fastcall FreeArrayBlock(void** pp)
{
    void* p = *pp;
    if (p && ((int*)p)[-1] != 0)
        operator delete[](p);
}

// The draw object is created with a new-expression (zone allocator 0xf473a0, constructor 0x7a3df0); the placement
// delete gives the expression its unwind state.
struct cStaticBufferDrawNew_7a41c0 {
  char mData[0x44];
  cStaticBufferDrawNew_7a41c0();                                                     // 0x007a3df0
  static void* operator new(size_t size, const char* pName, int flags, int debugFlags, const char* pFile, int line);  // 0x00f473a0
  static void operator delete(void* p, const char* pName, int flags, int debugFlags, const char* pFile, int line);
};

// @ 0x007a41c0
void __cdecl FUN_007a41c0(void* param_1)
{
  (void)param_1;
  new ("Graphics/StaticBufferDraw", 0, 0, 0, 0) cStaticBufferDrawNew_7a41c0();
}

// @ 0x007a4220
cStaticBuffer::~cStaticBuffer()
{
  int nVertex = (int)(mVertexBuffers.mpEnd - mVertexBuffers.mpBegin);
  for (int i = 0; i < nVertex; ++i) {
    if (mVertexBuffers.mpBegin[i].v0 != 0) {
      DestroyVertexBufferEntry((void*)mVertexBuffers.mpBegin[i].v0);
    }
    mVertexBuffers.mpBegin[i].v0 = 0;
  }
  int nIndex = (int)(mDrawVector.mpBegin - mVertexBuffers.mpBegin);
  for (int i = 0; i < nIndex; ++i) {
    if (mDrawVector.mpBegin[i].v0 != 0) {
      DestroyIndexBufferEntry((void*)mDrawVector.mpBegin[i].v0);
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
  ((cStaticBufferDraw*)this)->SetVertexFormat((int)param_2);
}

struct StaticBuffer_007a4420 {
    int mData[0x12];   // +0x04
    StaticBuffer_007a4420(u32 format, u32 size);   // 0x007a4380
    virtual void Slot0();
    virtual void AddRef();   // +0x04
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    static void operator delete(void* memory, const char* name);
};
struct StaticBufferDraw_007a4420 {
    StaticBuffer_007a4420* mpBuffer;   // +0x00
    u32 mnCount;   // +0x04
};
// @ 0x007a4420
void cStaticBufferDraw_s007a_41c0::Ctor(u32 param_1, u32 param_2, u32 param_3, u32 count)
{
    StaticBufferDraw_007a4420* const self = (StaticBufferDraw_007a4420*)this;
    self->mnCount = (int)count > 0 ? count : 0;
    self->mpBuffer = new ("Graphics/StaticBufferDraw") StaticBuffer_007a4420(param_2, param_3);
    self->mpBuffer->AddRef();
}

// @ 0x007a44b0
void MeshVector::grow(MeshElement* at, MeshElement* src)
{
  MeshElement* const end = mpEnd;
  if (end != mpCapacity) {
    if ((at <= src) && (src < end)) {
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
    if (count == 0) {
      return;
    }
  }
  MeshElement* const fresh =
      (MeshElement*)operator new[](count * 0x18, "Graphics", 0, 0,
                               "EASTL/allocator.h", 0xd1);
  MeshElement* ins = (MeshElement*)Obj15_20200(fresh, at, mpEnd);
  if (ins != 0) {
    ins->v0 = src->v0;
    ins->v1 = src->v1;
    ins->v2 = src->v2;
    ins->v3 = src->v3;
    ins->v4 = src->v4;
    ins->v5 = src->v5;
  }
  MeshElement* const newEnd = (MeshElement*)Obj15_20200(at, mpEnd, ins + 6);
  if (mpBegin != 0) {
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
  cStaticBufferDraw* const draw = gStaticBufferDraw;
  MeshElement range;
  const u32 vbIndex = (u32)((int)(mVecA.mUnk0c - mVecA.mUnk08) >> 2);
  const int vertexStart = draw->mField14;
  const int vertexCount = draw->mField10 - vertexStart;
  range.v0 = vbIndex;
  range.v1 = vertexStart;
  range.v2 = vertexCount;
  int ibIndex;
  int indexCount;
  if (draw->mField40) {
    ibIndex = (int)((u32)mVertexBuffers.mpEnd - (u32)mVertexBuffers.mpBegin) >> 2;
    range.v4 = draw->mField30;
    indexCount = draw->mField2c - draw->mField30;
  } else {
    ibIndex = -1;
    range.v4 = 0;
    indexCount = 0;
  }
  draw->mField20 = 0;
  draw->mField40 = 0;
  draw->mField14 = draw->mField10;
  range.v5 = indexCount;
  range.v3 = ibIndex;
  draw->mField30 = draw->mField2c;

  if (vertexCount != 0 && (ibIndex < 0 || indexCount != 0)) {
    // Extend the previous run when it is in the same vertex buffer and neither uses an index buffer.
    if (!mDrawVector.empty() && ibIndex == -1) {
      MeshElement& back = mDrawVector.back();
      if (back.v0 == vbIndex && back.v3 == (u32)ibIndex) {
        back.v2 += vertexCount;
        return;
      }
    }
    mDrawVector.push_back(&range);
  }
}

// eastl::vector<buffer*>::push_back as the two retention vectors use it (DoInsertValue is 0x006ec4a0).
struct BufferPtrVector_7a4710 {
  u32* mpBegin;
  u32* mpEnd;
  u32* mpCapacity;
  void push_back(const u32& value)
  {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) u32(value);
    else
      ((S8*)this)->m4a0((int*)mpEnd, (int*)&value);
  }
};
// @ 0x007a4710
void cStaticBuffer::Flush()
{
  cStaticBufferDraw* const draw = gStaticBufferDraw;
  if (draw->mField20 || draw->mField40)
    SnapshotPending();
  if (draw->mField0c != 0) {
    ((VertexBufferRaw*)draw->mField0c)->Unlock();
    ((BufferPtrVector_7a4710*)&mVecA)->push_back((u32&)draw->mField0c);
    draw->mField0c = 0;
    draw->mField14 = 0;
    draw->mField10 = 0;
    draw->mField08 = 0;
  }
  if (draw->mField28 != 0) {
    ((IndexBufferRaw*)draw->mField28)->Unlock(draw->_pad34);
    ((BufferPtrVector_7a4710*)&mVertexBuffers)->push_back((u32&)draw->mField28);
    draw->mField28 = 0;
    draw->mField30 = 0;
    draw->mField2c = 0;
    draw->mField24 = 0;
  }
}

// @ 0x007a47c0
u32 cStaticBuffer::GetVertexBuffer(u32 numVertices, u32* outCount, u32* outStride)
{
  cStaticBuffer* const s = &g_pStaticBufferDraw->buffer;
  u32 have = s->mUnk04;   // currently reserved capacity
  u32 want = numVertices;
  if ((int)s->mVecA.mUnk08 < (int)(s->mVecA.mUnk10 + numVertices)) {
    if ((int)have >= 1) {
      u32 room = s->mVecA.mUnk08 - s->mVecA.mUnk10;
      if ((int)room < 0x31) {
        Flush();
        want = numVertices;
      }
    }
  }
  if (s->mVecA.mUnk0c == 0) {
    if ((mUnk04 == 3) && (0x1ff8 < (int)want)) {
      want = 0x1ff8;
    }
    if ((int)have <= (int)want) {
      have = want;
    }
    s->mVecA.mUnk08 = have;
    u32* const vb = (u32*)FUN_00762b70(mUnk44, have, 0, 0);
    s->mVecA.mUnk0c = (u32)vb;
    u32 stride = s->mVecA.mUnk08;
    if (stride == 0) {
      stride = vb[3];
    }
    int u = (int)(size_t)((VertexBufferRaw*)vb)->Lock(2, (u32)*(u8*)(*vb + 0xf) * vb[2],
                              (u32)*(u8*)(*vb + 0xf) * stride);
    if (u == 0) {
      want = 0;
    } else {
      s->mVecA.mUnk10 = 0;
      s->mVecA.mUnk14 = 0;
      s->mVecA.mUnk18 = (u32)*(u8*)(*(u32*)s->mVecA.mUnk0c + 0xf);
      s->mUnk28 = (u32)u;
    }
  }
  switch (mUnk04) {
    case 1:
    case 4:
      want -= want & 1;
      break;
    case 2:
      want = (want / 3) * 3;
      break;
    case 3:
      want -= want & 3;
      break;
    default:
      break;
  }
  *outStride = s->mVecA.mUnk18;
  *outCount = s->mVecA.mUnk10 * s->mVecA.mUnk18 + s->mUnk28;
  s->mVecA.mUnk10 += want;
  s->mUnk40 = 1;
  return want;
}

// globals this file uses, with the values the game starts with
char gVertexFormatsDirty = 1;  // 0x0153b690
int gVertexFormats[12];  // 0x01634770
