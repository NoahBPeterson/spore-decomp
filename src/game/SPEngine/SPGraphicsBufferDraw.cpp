#include <intrin.h>
#include <string.h>
// src/game/SPEngine/SPGraphicsBufferDraw.cpp
// Object file: SPEngine/SPGraphicsBufferDraw.obj.

#include "game/types.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include "rw/graphics/IndexBuffer.h"
#include "rw/graphics/CompiledState.h"
extern unsigned int g_softStateUpdated;

inline rw::graphics::VertexBuffer::BatchIterator::BatchIterator() {}

struct StreamSourceCache {
  void* mpVertexBuffer;
  int mOffsetInBytes;
  int mStride;
};

struct ID3D9Shader {
  virtual void Reserved0();
  virtual void Reserved1();
  virtual void Reserved2();
  virtual void Reserved3();
  virtual void Reserved4();
  virtual int Apply(void* state);                                             // +0x14
};

struct ID3D9Device {
  void* mpVtable;
  void SetStreamSource(int stream, void* vb, int offset, int stride) {
    typedef void (__thiscall* Fn)(void*, int, void*, int, int);
    ((Fn*)mpVtable)[400 / 4](this, stream, vb, offset, stride);
  }
  void SetIndices(void* ib) {
    typedef void (__thiscall* Fn)(void*, void*);
    ((Fn*)mpVtable)[0x1a0 / 4](this, ib);
  }
  void DrawPrimitive(int primType, uint32_t startVertex, int primCount) {
    typedef void (__thiscall* Fn)(void*, int, uint32_t, int);
    ((Fn*)mpVtable)[0x144 / 4](this, primType, startVertex, primCount);
  }
  void DrawIndexedPrimitive(int primType, int baseVertexIndex, uint32_t minVertexIndex,
                            int numVertices, int startIndex, int primCount) {
    typedef void (__thiscall* Fn)(void*, int, int, uint32_t, int, int, int);
    ((Fn*)mpVtable)[0x148 / 4](this, primType, baseVertexIndex, minVertexIndex,
                               numVertices, startIndex, primCount);
  }
};

struct RenderTargetDesc {
  uint32_t mReserved[3];
  uint16_t mWidth;                                                            // +0x0c
  uint16_t mHeight;                                                           // +0x0e
};

struct BufferDrawTargetContext {
  uint32_t mReserved[16];
  RenderTargetDesc* mpTargetDesc;                                             // +0x40
};

struct DrawStats {
  uint32_t mReserved[8];
  int mVertexCount;                                                           // +0x20
  int mIndexCount;                                                            // +0x24
  int mDrawCallCount;                                                         // +0x28
};

struct AppPropertiesState {
  uint32_t mReserved[15];
  const uint32_t* mpFlags;                                                    // +0x3c (offset 0x110 -> index 0x44)
};

// unnamed retail callees and globals (address in the comment)
struct IDirect3DDevice9;
extern IDirect3DDevice9* g_d3dDevice;                                         // ActiveState::m_d3d9Device
extern "C" void* g_16f6568;                                                   // ActiveState::m_shader

extern "C" rw::graphics::VertexDescriptor* g_vertexDescriptor;                    // _m_vertexDescriptor_ActiveState
StreamSourceCache gStream0Source;                                             // stream 0's last SetStreamSource arguments
void* gActiveIndexBuffer;                                                     // last buffer passed to SetIndices
StreamSourceCache gStreamSourceCache[3];                                      // retail 0x016f9144, streams 1..3
extern void* DAT_016079a0;
rw::graphics::IndexBuffer* DAT_016079a4 = 0;
int DAT_016f9200 = 0;

namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }

int* gBufferDrawImpl = 0;                                                       // cBufferDrawImpl singleton (0x01607728)
struct VertexDescriptor_s011f2bc0;
void __fastcall GlobalState_D3D9SetActiveVertexDescriptor(VertexDescriptor_s011f2bc0* desc);
struct VertexDescriptor_s011f21a0 {
  static int __cdecl AreEqual(const VertexDescriptor_s011f21a0& a, const VertexDescriptor_s011f21a0& b);
};
struct IBuf {
  unsigned int Lock(unsigned int flags, void* locked);                         // 0x011f4f20
  void* Unlock(void** locked);                                                 // 0x011f4fd0
};

void __cdecl GlobalState_D3D9Sync();
BufferDrawTargetContext* __cdecl GetRenderContext();                          // 0x011f1120
void __cdecl SubmitBufferDrawQuad(int primType, int state, int arg2, int stats); // 0x006ddd80

class CBufferDraw {
 public:
  rw::graphics::VertexBuffer* mVertexBuffers[12];                             // +0x000
  rw::graphics::IndexBuffer* mpIndexBuffer;                                   // +0x030
  rw::graphics::VertexDescriptor* mVertexDescs[12];                           // +0x034
  rw::graphics::IndexBuffer::Locked mIndexLocked;                             // +0x064
  uint32_t mVertexWritePos[12];                                               // +0x070
  uint32_t mVertexDrawPos[12];                                                // +0x0a0
  uint32_t mStripLastVertex[12];                                              // +0x0d0
  uint32_t mStripPrevVertex[12];                                              // +0x100
  uint32_t mStripHeadPtr[12];                                                 // +0x130
  uint32_t mStripTailPtr[12];                                                 // +0x160
  uint8_t mbVertexLocked;                                                     // +0x190
  uint8_t mReserved191[3];
  int mIndexWritePos;                                                         // +0x194
  int mIndexDrawPos;                                                          // +0x198
  uint8_t mbIndexLocked;                                                      // +0x19c
  uint8_t mReserved19D[3];
  int mActiveSlot;                                                            // +0x1a0
  int mPrimitiveType;                                                         // +0x1a4
  uint32_t mReserved1A8[2];
  uint8_t mbActive;                                                           // +0x1b0

  CBufferDraw();                                                               // 0x006dd310
  void Init();                                                                 // 0x006dd390
  void IssueDraw(DrawStats* stats);                                           // 0x006dd540
  int Lock(int vertexCount, void** outVertices, uint32_t* outStride, DrawStats* stats); // 0x006dd9b0
  bool LockIndexed(int vertexCount, void** outVertices, uint32_t* outStride,
                   int indexCount, int* outIndices, DrawStats* stats);        // 0x006ddb40
  void Unlock();                                                              // 0x006dd8b0
  static void* operator new(size_t size, const char* name, int a, int b, const char* file, int line);
};

CBufferDraw* g_bufferDraw = 0;                                             // 0x01607728

// @ 0x006dd250
rw::graphics::VertexBuffer* rw::graphics::VertexBuffer::Lock(
    unsigned int flags, rw::graphics::VertexBuffer::BatchIterator& outIter,
    unsigned int&, unsigned int startVertex, unsigned int numVertices)
{
  if (numVertices == 0)
    numVertices = m_numVertices;
  uint32_t stride = m_desc->m_stride;
  void* locked = D3D9Lock(flags, (m_base + startVertex) * stride,
                          stride * numVertices);
  if (!locked)
    return 0;
  outIter.m_lockedBuffer = locked;
  outIter.m_vb = this;
  return this;
}

// @ 0x006dd2a0
void SetActiveVertexDescriptor(rw::graphics::VertexDescriptor* desc)
{
  if (!g_vertexDescriptor || !VertexDescriptor_s011f21a0::AreEqual(*(VertexDescriptor_s011f21a0*)g_vertexDescriptor,
                                                               *(VertexDescriptor_s011f21a0*)desc))
    g_softStateUpdated |= 0x100000;
  g_vertexDescriptor = desc;
  GlobalState_D3D9SetActiveVertexDescriptor((VertexDescriptor_s011f2bc0*)desc);
}

void* operator new(size_t size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);
void __cdecl FUN_006de2a0();                                                   // creates the shared quad index buffer
int FUN_007c3af0(const char* name);                                           // vertex descriptor by format name
extern "C" void* __cdecl FUN_00762b70(int descriptor, int numVertices, int c, void* out) throw(...);   // vertex buffer
extern "C" void* __cdecl FUN_00762c60(int descriptor, int numPrimitives, int numIndices, int d, int e,
                                      void* out) throw(...);                  // index buffer
extern "C" char g_15d07b0[];                                                  // index buffer descriptor

// Creates one dynamic vertex buffer per vertex format, the strip carry-over vertices and the index buffer.
// @ 0x006dd390
void CBufferDraw::Init()
{
  FUN_006de2a0();
  mVertexDescs[0] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V3FC4B");
  mVertexDescs[1] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V3FT2F");
  mVertexDescs[2] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V3FC4BT2F");
  mVertexDescs[3] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V3FC4BT3F");
  mVertexDescs[4] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V3FN3FC4BT2F");
  mVertexDescs[5] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V3FC4BP1F");
  mVertexDescs[6] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V4FN4FC4BT2F");
  mVertexDescs[7] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V4FN4FC4BC4B");
  mVertexDescs[8] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V4FN4FG3FC4BC4B");
  mVertexDescs[9] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V4FN3FC4BT4FT4FT4FT4FT4F");
  mVertexDescs[10] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V3FC4BT2FT2FT2F");
  mVertexDescs[11] = (rw::graphics::VertexDescriptor*)FUN_007c3af0("V4FN4FC4BC4BT4B");
  for (uint32_t slot = 0; slot < 12; slot++) {
    if (mVertexDescs[slot])
      mVertexBuffers[slot] = (rw::graphics::VertexBuffer*)FUN_00762b70((int)mVertexDescs[slot], 0x1ff8, 1, 0);
    else
      mVertexBuffers[slot] = 0;
    mVertexWritePos[slot] = 0;
    mVertexDrawPos[slot] = 0;
    mStripLastVertex[slot] = 0;
    uint8_t stride = mVertexDescs[slot]->m_stride;
    mStripPrevVertex[slot] = (uint32_t)::operator new(stride, "Graphics", 0, 0, 0, 0);
    mStripHeadPtr[slot] = 0;
    mStripTailPtr[slot] = 0;
  }
  mpIndexBuffer = (rw::graphics::IndexBuffer*)FUN_00762c60((int)g_15d07b0, 0x3ff0, 0xbfd0, 8, 4, 0);
  mIndexWritePos = 0;
}

// @ 0x006dd540
void CBufferDraw::IssueDraw(DrawStats* stats)
{
  ID3D9Device* dev = (ID3D9Device*)g_d3dDevice;
  int slot = mActiveSlot;
  if (slot == 0xc || mPrimitiveType == 6)
    return;

  int indexCount = mIndexWritePos - mIndexDrawPos;
  int vertexCount = (int)(mVertexWritePos[slot] - mVertexDrawPos[slot]);
  if (vertexCount == 0)
    return;

  SetActiveVertexDescriptor(mVertexDescs[slot]);
  if (((ID3D9Shader*)g_16f6568)->Apply(DAT_016079a0) == 0)
    return;

  g_softStateUpdated = 0;
  rw::graphics::VertexBuffer* vb = mVertexBuffers[mActiveSlot];
  void* d3dVB = vb->m_d3dVB;
  uint32_t stride = vb->m_desc->m_stride;
  if (gStream0Source.mpVertexBuffer != d3dVB || gStream0Source.mOffsetInBytes != 0 || gStream0Source.mStride != (int)stride) {
    dev->SetStreamSource(0, d3dVB, 0, (int)stride);
    gStream0Source.mOffsetInBytes = 0;
    gStream0Source.mpVertexBuffer = d3dVB;
    gStream0Source.mStride = (int)stride;
  }

  StreamSourceCache* cache = gStreamSourceCache;
  for (int stream = 1; (size_t)cache < 0x016f9168; ++stream, ++cache) {
    if (cache->mpVertexBuffer != 0) {
      dev->SetStreamSource(stream, 0, 0, 0);
      cache->mpVertexBuffer = 0;
      cache->mOffsetInBytes = 0;
      cache->mStride = 0;
    }
  }

  void* d3dIB = 0;
  if (mPrimitiveType == 3)
    d3dIB = DAT_016079a4->m_d3dIB;
  else if (indexCount > 0)
    d3dIB = mpIndexBuffer->m_d3dIB;

  if (gActiveIndexBuffer != d3dIB) {
    dev->SetIndices(d3dIB);
    gActiveIndexBuffer = d3dIB;
  }

  int primType = 0;
  uint32_t startVertex = 0;
  bool bDrawNonIndexed = false;

  switch (mPrimitiveType) {
  case 0:
    dev->DrawPrimitive(1, mVertexDrawPos[mActiveSlot], vertexCount);
    break;
  case 1:
    startVertex = mVertexDrawPos[mActiveSlot];
    primType = 2;
    bDrawNonIndexed = true;
    break;
  case 2:
    if (d3dIB != 0) {
      dev->DrawIndexedPrimitive(4, (int)mVertexDrawPos[mActiveSlot], 0, vertexCount,
                                (int)mpIndexBuffer->m_base + mIndexDrawPos, indexCount / 3);
    } else {
      startVertex = mVertexDrawPos[mActiveSlot];
      primType = 4;
      bDrawNonIndexed = true;
    }
    break;
  case 3:
    dev->DrawIndexedPrimitive(4, (int)mVertexDrawPos[mActiveSlot], 0, vertexCount,
                              (int)DAT_016079a4->m_base, vertexCount / 2);
    stats->mIndexCount += (vertexCount * 3) / 2;
    break;
  case 4:
    if (d3dIB != 0) {
      dev->DrawIndexedPrimitive(5, (int)mVertexDrawPos[mActiveSlot], 0, vertexCount,
                                (int)mpIndexBuffer->m_base + mIndexDrawPos, indexCount - 2);
    } else {
      startVertex = mVertexDrawPos[mActiveSlot];
      primType = 5;
      bDrawNonIndexed = true;
    }
    break;
  case 5:
    if (d3dIB != 0) {
      dev->DrawIndexedPrimitive(6, (int)mVertexDrawPos[mActiveSlot], 0, vertexCount,
                                (int)mpIndexBuffer->m_base + mIndexDrawPos, indexCount - 2);
    } else {
      startVertex = mVertexDrawPos[mActiveSlot];
      primType = 6;
      bDrawNonIndexed = true;
    }
    break;
  default:
    break;
  }

  if (bDrawNonIndexed)
    dev->DrawPrimitive(primType, startVertex, (int)(size_t)d3dVB);

  stats->mVertexCount += vertexCount;
  stats->mIndexCount += indexCount;
  stats->mDrawCallCount += 1;
  mVertexDrawPos[mActiveSlot] = mVertexWritePos[mActiveSlot];
  mIndexDrawPos = mIndexWritePos;
}

// @ 0x006dd8b0
void CBufferDraw::Unlock()
{
  if (mbVertexLocked != 0) {
    int slot = mActiveSlot;
    if (mStripTailPtr[slot] == 0) {
      mStripLastVertex[slot] = 0;
    } else {
      uint32_t stride = mVertexDescs[slot]->m_stride;
      if (mStripHeadPtr[slot] != 0) {
        memcpy((void*)mStripHeadPtr[slot], (void*)mStripLastVertex[slot], stride);
        uint32_t headPtr = mStripHeadPtr[mActiveSlot];
        memcpy((void*)(headPtr + stride), (void*)(headPtr + stride * 2), stride);
        mStripHeadPtr[mActiveSlot] = 0;
      }
      mStripLastVertex[mActiveSlot] = mStripPrevVertex[mActiveSlot];
      memcpy((void*)mStripLastVertex[mActiveSlot],
                            (void*)mStripTailPtr[mActiveSlot], stride);
      mStripTailPtr[mActiveSlot] = 0;
    }
    mVertexBuffers[mActiveSlot]->Unlock();
    mbVertexLocked = 0;
  }
  if (mbIndexLocked != 0) {
    ((IBuf*)mpIndexBuffer)->Unlock((void**)&mIndexLocked);
    mbIndexLocked = 0;
  }
}

// @ 0x006dd9b0
int CBufferDraw::Lock(int vertexCount, void** outVertices, uint32_t* outStride, DrawStats* stats)
{
  bool bStripJoin = (mbActive != 0 && mPrimitiveType == 4);
  int prefixCount = 0;
  int requestCount = vertexCount;
  if (bStripJoin && mStripLastVertex[mActiveSlot] != 0) {
    prefixCount = 2;
    requestCount = vertexCount + 2;
  }

  if ((int)mVertexWritePos[mActiveSlot] + requestCount > 0x1ff8) {
    if (mbActive != 0)
      IssueDraw(stats);
    mVertexWritePos[mActiveSlot] = 0;
    mVertexDrawPos[mActiveSlot] = 0;
    requestCount -= prefixCount;
    prefixCount = 0;
    mStripLastVertex[mActiveSlot] = 0;
    if (requestCount > 0x1ff8)
      requestCount = 0x1ff8;
  }

  uint32_t writePos = mVertexWritePos[mActiveSlot];
  rw::graphics::VertexBuffer* vb = mVertexBuffers[mActiveSlot];
  uint32_t lockCount = requestCount ? (uint32_t)requestCount : vb->m_numVertices;
  uint32_t stride = vb->m_desc->m_stride;
  uint8_t* lockedPtr = (uint8_t*)vb->D3D9Lock((writePos != 0) * 4 + 4 | 2,
                                              (vb->m_base + writePos) * stride,
                                              stride * lockCount);
  if (!lockedPtr)
    return 0;

  uint32_t activeStride = mVertexBuffers[mActiveSlot]->m_desc->m_stride;
  mVertexWritePos[mActiveSlot] += requestCount;
  mbVertexLocked = 1;

  if (bStripJoin) {
    mStripTailPtr[mActiveSlot] = (uint32_t)(size_t)(lockedPtr + (requestCount - 1) * activeStride);
    if (mStripLastVertex[mActiveSlot] != 0)
      mStripHeadPtr[mActiveSlot] = (uint32_t)(size_t)lockedPtr;
    lockedPtr += activeStride * prefixCount;
    requestCount -= prefixCount;
  }

  *outVertices = lockedPtr;
  *outStride = activeStride;
  return requestCount;
}

// @ 0x006ddb40
bool CBufferDraw::LockIndexed(int vertexCount, void** outVertices, uint32_t* outStride,
                              int indexCount, int* outIndices, DrawStats* stats)
{
  if (vertexCount > 0x1ff8 || indexCount > 0xbfd0)
    return false;

  if ((int)mVertexWritePos[mActiveSlot] + vertexCount > 0x1ff8 ||
      mIndexWritePos + indexCount > 0xbfd0) {
    if (mbActive != 0)
      IssueDraw(stats);
    mVertexWritePos[mActiveSlot] = 0;
    mVertexDrawPos[mActiveSlot] = 0;
    mIndexWritePos = 0;
    mIndexDrawPos = 0;
  }

  uint32_t writePos = mVertexWritePos[mActiveSlot];
  rw::graphics::VertexBuffer::BatchIterator batch;
  uint32_t lockedStride;
  uint32_t lockMode;
  if (writePos)
    lockMode = 8;
  else
    lockMode = 4;
  if (!mVertexBuffers[mActiveSlot]->Lock(lockMode | 2, batch, lockedStride, writePos, (uint32_t)vertexCount))
    return false;

  if (((IBuf*)mpIndexBuffer)->Lock(2, &mIndexLocked) != 0) {
    *outVertices = batch.m_lockedBuffer;
    *outStride = mVertexBuffers[mActiveSlot]->m_desc->m_stride;
    _ReadWriteBarrier();
    int base = (int)(size_t)mIndexLocked.indices;
    *outIndices = base;
    *outIndices = base + mIndexWritePos * 2;
    mIndexWritePos += indexCount;
    mbIndexLocked = 1;
    mVertexWritePos[mActiveSlot] += vertexCount;
    mbVertexLocked = 1;
    return true;
  }

  mVertexBuffers[mActiveSlot]->Unlock();
  return false;
}

// @ 0x006ddcc0
extern "C" bool FUN_006ddcc0(int param_1, int param_2, int param_3, int param_4) throw(...) // @ 0x006ddcc0
{
    ((CBufferDraw*)gBufferDrawImpl)->mActiveSlot = param_1;
    int iVar1 = ((CBufferDraw*)gBufferDrawImpl)->Lock(param_2, (void**)param_3, (uint32_t*)param_4, 0);
    if (param_2 == iVar1)
        return true;
    ((CBufferDraw*)gBufferDrawImpl)->Unlock();
    return false;
}

// @ 0x006ddde0
void SetPrimitive(int param_1, int param_2) // @ 0x006ddde0
{
    ((CBufferDraw*)gBufferDrawImpl)->mPrimitiveType = param_1;
    ((CBufferDraw*)gBufferDrawImpl)->mActiveSlot = param_2;
    ((CBufferDraw*)gBufferDrawImpl)->mReserved1A8[0] = 0;
    ((CBufferDraw*)gBufferDrawImpl)->mReserved1A8[1] = 0;
    GlobalState_D3D9Sync();
    ((CBufferDraw*)gBufferDrawImpl)->mbActive = 1;
}

// @ 0x006dde30
extern "C" void FUN_006dde30(int param_1, int param_2, int param_3) throw(...) // @ 0x006dde30
{
    ((CBufferDraw*)gBufferDrawImpl)->mPrimitiveType = param_1;
    ((CBufferDraw*)gBufferDrawImpl)->mActiveSlot = param_2;
    ((CBufferDraw*)gBufferDrawImpl)->mReserved1A8[0] = param_3;
    ((CBufferDraw*)gBufferDrawImpl)->mReserved1A8[1] = 0;
    (*(rw::graphics::CompiledState**)(param_3 + 4))->Dispatch();
    GlobalState_D3D9Sync();
    ((CBufferDraw*)gBufferDrawImpl)->mbActive = 1;
}

// @ 0x006dde90
extern "C" void FUN_006dde90(int param_1, int param_2, int param_3, int param_4) throw(...) // @ 0x006dde90
{
    ((CBufferDraw*)gBufferDrawImpl)->Lock(param_1, (void**)param_2, (uint32_t*)param_3, (DrawStats*)param_4);
}

// @ 0x006ddeb0
extern "C" void __cdecl FUN_006ddeb0(int vertexCount, void** outVertices, uint32_t* outStride, int indexCount,
                                     int* outIndices, DrawStats* stats)
{
    ((CBufferDraw*)gBufferDrawImpl)->LockIndexed(vertexCount, outVertices, outStride, indexCount, outIndices, stats);
}

struct Vec2_s006ddf80 {
  float x, y;
  Vec2_s006ddf80() {}
  Vec2_s006ddf80(float a, float b) : x(a), y(b) {}
};
Vec2_s006ddf80 g_defaultOffset_s006ddf80;                                    // 0x0160772c
Vec2_s006ddf80 g_activeOffset_s006ddf80;                                     // 0x016077c4

// @ 0x006ddf80
void FUN_006ddf80(void)
{
  CBufferDraw* inst = new ("Graphics/BufferDraw", 0, 0, 0, 0) CBufferDraw();
  g_bufferDraw = inst;
  inst->Init();
  if (((AppPropertiesState*)SP::sAppProperties)->mpFlags[0x110 / 4] != 0) {
    g_activeOffset_s006ddf80 = Vec2_s006ddf80(0.5f, -0.5f);
  } else {
    g_activeOffset_s006ddf80 = g_defaultOffset_s006ddf80;
  }
}

// @ 0x006de020
extern "C" void DrawFullscreenQuad(int compiledState, int arg2, int stats) throw(...)
{
  int prevMode = DAT_016f9200;
  DAT_016f9200 = 3;
  float offsetX = 0.0f;
  float offsetY = 0.0f;
  if (((AppPropertiesState*)SP::sAppProperties)->mpFlags[0x110 / 4] != 0) {
    BufferDrawTargetContext* ctx = GetRenderContext();
    offsetX = -1.0f / (float)ctx->mpTargetDesc->mWidth;
    ctx = GetRenderContext();
    offsetY = 1.0f / (float)ctx->mpTargetDesc->mHeight;
  }

  g_bufferDraw->mActiveSlot = 1;
  float* verts = 0;
  uint32_t stride = 0;
  int lockedCount = g_bufferDraw->Lock(4, (void**)&verts, &stride, 0);
  if (lockedCount != 4) {
    g_bufferDraw->Unlock();
    DAT_016f9200 = prevMode;
    return;
  }

  verts[0] = offsetX - 1.0f;
  verts[1] = offsetY - 1.0f;
  verts[2] = 0.0f;
  verts[3] = 0.0f;
  verts[4] = 1.0f;
  verts[5] = offsetX + 1.0f;
  verts[6] = offsetY - 1.0f;
  verts[7] = 0.0f;
  verts[8] = 1.0f;
  verts[9] = 1.0f;
  verts[10] = offsetX + 1.0f;
  verts[11] = offsetY + 1.0f;
  verts[12] = 0.0f;
  verts[13] = 1.0f;
  verts[14] = 0.0f;
  verts[15] = offsetX - 1.0f;
  verts[16] = offsetY + 1.0f;
  verts[17] = 0.0f;
  verts[18] = 0.0f;
  verts[19] = 0.0f;

  if (arg2 != 0) {
    SubmitBufferDrawQuad(5, compiledState, arg2, stats);
    DAT_016f9200 = prevMode;
    return;
  }

  g_bufferDraw->Unlock();
  (*(rw::graphics::CompiledState**)(compiledState + 4))->Dispatch();
  GlobalState_D3D9Sync();
  g_bufferDraw->mPrimitiveType = 5;
  g_bufferDraw->IssueDraw((DrawStats*)stats);
  DAT_016f9200 = prevMode;
}
