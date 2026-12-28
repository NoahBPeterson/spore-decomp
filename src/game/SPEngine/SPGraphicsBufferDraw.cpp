#include <intrin.h>
#include <string.h>
// src/game/SPEngine/SPGraphicsBufferDraw.cpp
// Object file: SPEngine/SPGraphicsBufferDraw.obj.

#include "game/types.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include "rw/graphics/IndexBuffer.h"
#include "rw/graphics/CompiledState.h"
#include "rw/graphics/ActiveState.h"
extern unsigned int g_softStateUpdated;

inline rw::graphics::VertexBuffer::BatchIterator::BatchIterator() {}

struct StreamSourceCache {
  void* mpVertexBuffer;
  int mOffsetInBytes;
  int mStride;
};

struct ID3D9Shader {
  uint32_t mReserved[5];
  int (*mApply)(void* state);                                                 // +0x14
};

// IDirect3DDevice9; the slots this file does not call are placeholders
struct ID3D9Device {
  virtual void R0() = 0; virtual void R1() = 0; virtual void R2() = 0; virtual void R3() = 0;
  virtual void R4() = 0; virtual void R5() = 0; virtual void R6() = 0; virtual void R7() = 0;
  virtual void R8() = 0; virtual void R9() = 0; virtual void R10() = 0; virtual void R11() = 0;
  virtual void R12() = 0; virtual void R13() = 0; virtual void R14() = 0; virtual void R15() = 0;
  virtual void R16() = 0; virtual void R17() = 0; virtual void R18() = 0; virtual void R19() = 0;
  virtual void R20() = 0; virtual void R21() = 0; virtual void R22() = 0; virtual void R23() = 0;
  virtual void R24() = 0; virtual void R25() = 0; virtual void R26() = 0; virtual void R27() = 0;
  virtual void R28() = 0; virtual void R29() = 0; virtual void R30() = 0; virtual void R31() = 0;
  virtual void R32() = 0; virtual void R33() = 0; virtual void R34() = 0; virtual void R35() = 0;
  virtual void R36() = 0; virtual void R37() = 0; virtual void R38() = 0; virtual void R39() = 0;
  virtual void R40() = 0; virtual void R41() = 0; virtual void R42() = 0; virtual void R43() = 0;
  virtual void R44() = 0; virtual void R45() = 0; virtual void R46() = 0; virtual void R47() = 0;
  virtual void R48() = 0; virtual void R49() = 0; virtual void R50() = 0; virtual void R51() = 0;
  virtual void R52() = 0; virtual void R53() = 0; virtual void R54() = 0; virtual void R55() = 0;
  virtual void R56() = 0; virtual void R57() = 0; virtual void R58() = 0; virtual void R59() = 0;
  virtual void R60() = 0; virtual void R61() = 0; virtual void R62() = 0; virtual void R63() = 0;
  virtual void R64() = 0; virtual void R65() = 0; virtual void R66() = 0; virtual void R67() = 0;
  virtual void R68() = 0; virtual void R69() = 0; virtual void R70() = 0; virtual void R71() = 0;
  virtual void R72() = 0; virtual void R73() = 0; virtual void R74() = 0; virtual void R75() = 0;
  virtual void R76() = 0; virtual void R77() = 0; virtual void R78() = 0; virtual void R79() = 0;
  virtual void R80() = 0;
  virtual long __stdcall DrawPrimitive(int primType, unsigned int startVertex, unsigned int primCount) = 0;        // slot 81
  virtual long __stdcall DrawIndexedPrimitive(int primType, int baseVertexIndex, unsigned int minVertexIndex,
                                              unsigned int numVertices, unsigned int startIndex, unsigned int primCount) = 0;
  virtual void R83() = 0; virtual void R84() = 0; virtual void R85() = 0; virtual void R86() = 0;
  virtual void R87() = 0; virtual void R88() = 0; virtual void R89() = 0; virtual void R90() = 0;
  virtual void R91() = 0; virtual void R92() = 0; virtual void R93() = 0; virtual void R94() = 0;
  virtual void R95() = 0; virtual void R96() = 0; virtual void R97() = 0; virtual void R98() = 0;
  virtual void R99() = 0;
  virtual long __stdcall SetStreamSource(unsigned int stream, void* vb, unsigned int offset, unsigned int stride) = 0;   // slot 100
  virtual void R101() = 0; virtual void R102() = 0; virtual void R103() = 0;
  virtual long __stdcall SetIndices(void* ib) = 0;                             // slot 104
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
StreamSourceCache gStreamSourceCache[4];                                      // retail 0x016f9138, each stream's last SetStreamSource arguments
void* gActiveIndexBuffer;                                                     // last buffer passed to SetIndices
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
  void FUN_006dd4d0();                                                        // 0x006dd4d0
  static void* operator new(size_t size, const char* name, int a, int b, const char* file, int line);
};

CBufferDraw* g_bufferDraw = 0;                                             // 0x01607728

static inline unsigned char StrideOf(const rw::graphics::VertexDescriptor* desc) { return desc->m_stride; }

// @ 0x006dd250
rw::graphics::VertexBuffer* rw::graphics::VertexBuffer::Lock(
    unsigned int flags, rw::graphics::VertexBuffer::BatchIterator& outIter,
    unsigned int&, unsigned int startVertex, unsigned int numVertices)
{
  if (numVertices == 0)
    numVertices = m_numVertices;
  void* locked = D3D9Lock(flags, (m_base + startVertex) * StrideOf(m_desc), StrideOf(m_desc) * numVertices);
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

extern unsigned int g_rasterDelta;                                            // 0x016f8b00

// @ 0x006dd2e0
void FUN_006dd2e0(unsigned int slot, const rw::graphics::Raster* raster)
{
  rw::graphics::ActiveState::SetTexture(slot, raster);
  g_rasterDelta |= 1 << slot;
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

void DestroyVertexBufferEntry(void* buffer);                                  // 0x00762a00
extern "C" void __cdecl DestroyIndexBufferEntry(void* buffer) throw(...);      // 0x00762a30
void FUN_006de350();                                                          // releases the shared quad index buffer
void operator delete[](void* p);

// @ 0x006dd4d0
void CBufferDraw::FUN_006dd4d0()
{
  if (mpIndexBuffer) {
    DestroyIndexBufferEntry(mpIndexBuffer);
    mpIndexBuffer = 0;
  }
  for (int slot = 0; slot < 12; slot++) {
    mVertexDescs[slot] = 0;
    DestroyVertexBufferEntry(mVertexBuffers[slot]);
    mVertexBuffers[slot] = 0;
    operator delete[]((void*)mStripPrevVertex[slot]);
    mStripPrevVertex[slot] = 0;
  }
  FUN_006de350();
}

// @ 0x006dd540
void CBufferDraw::IssueDraw(DrawStats* stats)
{
  if (mActiveSlot == 0xc || mPrimitiveType == 6)
    return;

  int vertexCount = mVertexWritePos[mActiveSlot] - mVertexDrawPos[mActiveSlot];
  int indexCount = mIndexWritePos - mIndexDrawPos;
  if (vertexCount == 0)
    return;

  ID3D9Device* device = (ID3D9Device*)g_d3dDevice;
  SetActiveVertexDescriptor(mVertexDescs[mActiveSlot]);
  int (*apply)(void*) = ((ID3D9Shader*)g_16f6568)->mApply;
  if (!apply(DAT_016079a0))
    return;
  g_softStateUpdated = 0;

  rw::graphics::VertexBuffer* vb = mVertexBuffers[mActiveSlot];
  void* d3dVB = vb->m_d3dVB;
  int stride = vb->m_desc->m_stride;
  if (gStreamSourceCache[0].mpVertexBuffer != d3dVB || gStreamSourceCache[0].mOffsetInBytes != 0 ||
      gStreamSourceCache[0].mStride != stride) {
    device->SetStreamSource(0, d3dVB, 0, stride);
    gStreamSourceCache[0].mpVertexBuffer = d3dVB;
    gStreamSourceCache[0].mOffsetInBytes = 0;
    gStreamSourceCache[0].mStride = stride;
  }
  for (int stream = 1; stream < 4; ++stream) {
    if (gStreamSourceCache[stream].mpVertexBuffer) {
      device->SetStreamSource(stream, 0, 0, 0);
      gStreamSourceCache[stream].mpVertexBuffer = 0;
      gStreamSourceCache[stream].mOffsetInBytes = 0;
      gStreamSourceCache[stream].mStride = 0;
    }
  }

  void* d3dIB = 0;
  rw::graphics::IndexBuffer* quadIndices = DAT_016079a4;
  if (mPrimitiveType == 3)
    d3dIB = quadIndices->m_d3dIB;
  else if (indexCount > 0)
    d3dIB = mpIndexBuffer->m_d3dIB;
  if (gActiveIndexBuffer != d3dIB) {
    device->SetIndices(d3dIB);
    gActiveIndexBuffer = d3dIB;
  }

  switch (mPrimitiveType) {
  case 3:   // quads, through the shared index buffer
    device->DrawIndexedPrimitive(4, mVertexDrawPos[mActiveSlot], 0, vertexCount, quadIndices->m_base, vertexCount / 2);
    stats->mIndexCount += vertexCount * 3 / 2;
    break;
  case 2:
    if (d3dIB)
      device->DrawIndexedPrimitive(4, mVertexDrawPos[mActiveSlot], 0, vertexCount,
                                   mpIndexBuffer->m_base + mIndexDrawPos, indexCount / 3);
    else
      device->DrawPrimitive(4, mVertexDrawPos[mActiveSlot], vertexCount / 3);
    break;
  case 4:
    if (d3dIB)
      device->DrawIndexedPrimitive(5, mVertexDrawPos[mActiveSlot], 0, vertexCount,
                                   mpIndexBuffer->m_base + mIndexDrawPos, indexCount - 2);
    else
      device->DrawPrimitive(5, mVertexDrawPos[mActiveSlot], vertexCount - 2);
    break;
  case 5:
    if (d3dIB)
      device->DrawIndexedPrimitive(6, mVertexDrawPos[mActiveSlot], 0, vertexCount,
                                   mpIndexBuffer->m_base + mIndexDrawPos, indexCount - 2);
    else
      device->DrawPrimitive(6, mVertexDrawPos[mActiveSlot], vertexCount - 2);
    break;
  case 0:
    device->DrawPrimitive(1, mVertexDrawPos[mActiveSlot], vertexCount);
    break;
  case 1:
    device->DrawPrimitive(2, mVertexDrawPos[mActiveSlot], vertexCount / 2);
    break;
  }

  stats->mVertexCount += vertexCount;
  stats->mIndexCount += indexCount;
  stats->mDrawCallCount++;
  mVertexDrawPos[mActiveSlot] = mVertexWritePos[mActiveSlot];
  mIndexDrawPos = mIndexWritePos;
}

// @ 0x006dd8b0
void CBufferDraw::Unlock()
{
    int t1003 = (int)this;
    if (mbVertexLocked != 0) {
        int t1005 = mActiveSlot;
        if (*(int*)((char*)t1003 + t1005*4 + 352) != 0) {
            int t1008 = *(unsigned char*)((char*)(((int)(*(int*)((char*)t1003 + t1005*4 + 52)))) + 15);
            if (*(int*)((char*)t1003 + t1005*4 + 304) != 0) {
                memcpy((void*)((unsigned int)(((int)(*(volatile int*)((char*)t1003 + t1005*4 + 304))))), (const void*)((unsigned int)(((int)(*(int*)((char*)t1003 + t1005*4 + 208))))), t1008);
                int t1015 = *(int*)((char*)t1003 + (int)mActiveSlot*4 + 304);
                memcpy((void*)((unsigned int)(((int)(t1015 + t1008)))), (const void*)((unsigned int)(((int)(t1015 + ((int)(t1008 << 1)))))), t1008);
                *(int*)((char*)t1003 + (int)mActiveSlot*4 + 304) = 0;
            }
            *(int*)((char*)t1003 + mActiveSlot*4 + 208) = (int)(((int)(*(int*)((char*)t1003 + mActiveSlot*4 + 256))));
            int t1024 = mActiveSlot;
            memcpy((void*)((unsigned int)(((int)(*(int*)((char*)t1003 + t1024*4 + 208))))), (const void*)((unsigned int)(((int)(*(int*)((char*)t1003 + t1024*4 + 352))))), t1008);
            *(int*)((char*)t1003 + (int)mActiveSlot*4 + 352) = 0;
        } else {
            *(int*)((char*)t1003 + t1005*4 + 208) = 0;
        }
        ((rw::graphics::VertexBuffer*)(((int)(*(int*)((char*)t1003 + (int)mActiveSlot*4)))))->Unlock();
        mbVertexLocked = (unsigned char)(0);
    }
    if (mbIndexLocked != 0) {
        ((IBuf*)mpIndexBuffer)->Unlock((void **)(((int)(t1003 + 100))));
        mbIndexLocked = (unsigned char)(0);
    }
}

// @ 0x006dd9b0
int CBufferDraw::Lock(int vertexCount, void** outVertices, uint32_t* outStride, DrawStats* stats)
{
  bool bStripJoin = mbActive && mPrimitiveType == 4;
  int prefixCount = 0;
  if (bStripJoin && mStripLastVertex[mActiveSlot]) {
    prefixCount = 2;
    vertexCount += prefixCount;
  }

  if ((int)mVertexWritePos[mActiveSlot] + vertexCount > 0x1ff8) {
    if (mbActive)
      IssueDraw(stats);
    mVertexWritePos[mActiveSlot] = 0;
    mVertexDrawPos[mActiveSlot] = 0;
    vertexCount -= prefixCount;
    prefixCount = 0;
    mStripLastVertex[mActiveSlot] = 0;
    if (vertexCount > 0x1ff8)
      vertexCount = 0x1ff8;
  }

  rw::graphics::VertexBuffer::BatchIterator iter;
  unsigned int unused;
  if (mVertexBuffers[mActiveSlot]->Lock((mVertexWritePos[mActiveSlot] ? 8 : 4) | 2, iter, unused, mVertexWritePos[mActiveSlot], vertexCount)) {
    int stride = mVertexBuffers[mActiveSlot]->m_desc->m_stride;
    uint8_t* vertices = (uint8_t*)iter.m_lockedBuffer;
    mVertexWritePos[mActiveSlot] += vertexCount;
    mbVertexLocked = 1;

    if (bStripJoin) {
      mStripTailPtr[mActiveSlot] = (uint32_t)(vertices + (vertexCount - 1) * stride);
      if (mStripLastVertex[mActiveSlot])
        mStripHeadPtr[mActiveSlot] = (uint32_t)vertices;
      vertices += stride * prefixCount;
      vertexCount -= prefixCount;
    }

    *outVertices = vertices;
    *outStride = stride;
    return vertexCount;
  }
  return 0;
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

  rw::graphics::VertexBuffer::BatchIterator batch;
  unsigned int unused;
  const unsigned int flags = (mVertexWritePos[mActiveSlot] ? 8 : 4) | 2;
  if (!mVertexBuffers[mActiveSlot]->Lock(flags, batch, unused, mVertexWritePos[mActiveSlot], vertexCount))
    return false;

  if (((IBuf*)mpIndexBuffer)->Lock(2, &mIndexLocked) != 0) {
    *outVertices = batch.m_lockedBuffer;
    *outStride = mVertexBuffers[mActiveSlot]->m_desc->m_stride;
    *outIndices = (int)(size_t)mIndexLocked.indices;
    *outIndices += mIndexWritePos * 2;
    mIndexWritePos += indexCount;
    mbIndexLocked = 1;
    mVertexWritePos[mActiveSlot] += vertexCount;
    mbVertexLocked = 1;
    return true;
  }

  mVertexBuffers[mActiveSlot]->Unlock();
  return false;
}

// @ 0x006ddc90
void FUN_006ddc90()
{
  if (g_bufferDraw) {
    g_bufferDraw->FUN_006dd4d0();
    operator delete[](g_bufferDraw);
    g_bufferDraw = 0;
  }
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

// @ 0x006ddd10
void __cdecl FUN_006ddd10(int primType, void* stats)
{
  g_bufferDraw->Unlock();
  g_bufferDraw->mPrimitiveType = primType;
  GlobalState_D3D9Sync();
  g_bufferDraw->IssueDraw((DrawStats*)stats);
}

// @ 0x006ddd40
extern "C" void FUN_006ddd40(int primType, void* state, void* stats)
{
  g_bufferDraw->Unlock();
  (*(rw::graphics::CompiledState**)((char*)state + 4))->Dispatch();
  GlobalState_D3D9Sync();
  g_bufferDraw->mPrimitiveType = primType;
  g_bufferDraw->IssueDraw((DrawStats*)stats);
}

// @ 0x006ddd80
void __cdecl SubmitBufferDrawQuad(int primType, int state, int arg2, int stats)
{
  g_bufferDraw->Unlock();
  (*(rw::graphics::CompiledState**)(state + 4))->Dispatch();
  rw::graphics::ActiveState::SetTexture(0, *(const rw::graphics::Raster**)arg2);
  g_rasterDelta |= 1;
  GlobalState_D3D9Sync();
  g_bufferDraw->mPrimitiveType = primType;
  g_bufferDraw->IssueDraw((DrawStats*)stats);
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

// @ 0x006ddef0
void __cdecl FUN_006ddef0(void* stats)
{
  if (g_bufferDraw->mbVertexLocked || g_bufferDraw->mbIndexLocked)
    g_bufferDraw->Unlock();
  g_bufferDraw->IssueDraw((DrawStats*)stats);
  g_bufferDraw->mActiveSlot = 0xc;
  g_bufferDraw->mPrimitiveType = 6;
  g_bufferDraw->mReserved1A8[0] = 0;
  g_bufferDraw->mReserved1A8[1] = 0;
  g_bufferDraw->mbActive = 0;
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

extern uint32_t g_renderStateDirty;                                           // 0x016fa38c
static __forceinline void SetDepthFunction(int function)
{
  g_renderStateDirty |= 2;
  DAT_016f9200 = function;
}

struct QuadPosition {
  float x, y, z;
  QuadPosition(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct QuadTexCoord {
  float u, v;
  QuadTexCoord(float pu, float pv) : u(pu), v(pv) {}
};
struct QuadVertex {
  QuadPosition mPosition;
  QuadTexCoord mTexCoord;                                                     // +0x0c
};
static __forceinline int LockQuad(int count, QuadVertex*& vertices)
{
  uint32_t stride;
  return g_bufferDraw->Lock(count, (void**)&vertices, &stride, 0);
}

// Draws a quad over the whole target, shifted by half a pixel where the application property asks for it.
// @ 0x006de020
extern "C" void DrawFullscreenQuad(int compiledState, int arg2, int stats) throw(...)
{
  const int previous = DAT_016f9200;
  SetDepthFunction(3);
  float offsetX = 0.0f;
  float offsetY = 0.0f;
  if (((AppPropertiesState*)SP::sAppProperties)->mpFlags[0x110 / 4] != 0) {
    offsetX = -1.0f / (float)GetRenderContext()->mpTargetDesc->mWidth;
    offsetY = 1.0f / (float)GetRenderContext()->mpTargetDesc->mHeight;
  }

  g_bufferDraw->mActiveSlot = 1;
  QuadVertex* locked;
  if (LockQuad(4, locked) != 4) {
    g_bufferDraw->Unlock();
    SetDepthFunction(previous);
    return;
  }

  QuadVertex* const vertices = locked;
  vertices[0].mPosition = QuadPosition(offsetX - 1.0f, offsetY - 1.0f, 0.0f);
  vertices[0].mTexCoord = QuadTexCoord(0.0f, 1.0f);
  vertices[1].mPosition = QuadPosition(offsetX + 1.0f, offsetY - 1.0f, 0.0f);
  vertices[1].mTexCoord = QuadTexCoord(1.0f, 1.0f);
  vertices[2].mPosition = QuadPosition(offsetX + 1.0f, offsetY + 1.0f, 0.0f);
  vertices[2].mTexCoord = QuadTexCoord(1.0f, 0.0f);
  vertices[3].mPosition = QuadPosition(offsetX - 1.0f, offsetY + 1.0f, 0.0f);
  vertices[3].mTexCoord = QuadTexCoord(0.0f, 0.0f);

  if (arg2 != 0) {
    SubmitBufferDrawQuad(5, compiledState, arg2, stats);
    SetDepthFunction(previous);
    return;
  }

  g_bufferDraw->Unlock();
  (*(rw::graphics::CompiledState**)(compiledState + 4))->Dispatch();
  GlobalState_D3D9Sync();
  g_bufferDraw->mPrimitiveType = 5;
  g_bufferDraw->IssueDraw((DrawStats*)stats);
  SetDepthFunction(previous);
}

struct RwMesh;
extern "C" RwMesh* __cdecl CreateMesh(int count) throw(...);                   // 0x00761840
extern int gSharedBufferRefCount;                                             // 0x016079a8

// Creates the shared quad mesh and index buffer for the first user.
// @ 0x006de2a0
void __cdecl FUN_006de2a0()
{
  if (gSharedBufferRefCount == 0) {
    DAT_016079a0 = CreateMesh(1);
    DAT_016079a4 = (rw::graphics::IndexBuffer*)FUN_00762c60((int)g_15d07b0, 0xffc, 0x2ff4, 8, 4, 0);
    void* locked[3];
    if (((IBuf*)DAT_016079a4)->Lock(2, locked) != 0) {
      short* indices = (short*)locked[0];
      for (int vertex = 0; vertex < 0x1ff8; vertex += 4) {
        indices[0] = (short)vertex;
        indices[1] = (short)vertex + 1;
        indices[2] = (short)vertex + 2;
        indices[3] = (short)vertex;
        indices[4] = (short)vertex + 2;
        indices[5] = (short)vertex + 3;
        indices += 6;
      }
      ((IBuf*)DAT_016079a4)->Unlock(locked);
    }
  }
  gSharedBufferRefCount++;
}

// 0x006dd310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006dd250/s006dd250.cpp.
#include <string.h>

// @ 0x006dd310
extern "C" int __fastcall FUN_006dd310(char* self, int edx_unused)
{
    int t1001;
    int t1004;
    int t7;
    int t1006;
    int t1010;
    int t1014;
    t1001 = (int)((int)0);
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004) + 48) = (int)(t1001);
    t7 = (int)(t1004 + (int)100);
    memset((void*)(t7), (int)((int)0), (unsigned int)((int)12));
    t1006 = (int)(t1004 + (int)112);
    *(unsigned char*)((char*)(t1004) + 400) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 404) = (int)(t1001);
    *(int*)((char*)(t1004) + 408) = (int)(t1001);
    *(unsigned char*)((char*)(t1004) + 412) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 416) = (int)((int)12);
    *(int*)((char*)(t1004) + 420) = (int)((int)6);
    *(int*)((char*)(t1004) + 424) = (int)(t1001);
    *(int*)((char*)(t1004) + 428) = (int)(t1001);
    *(unsigned char*)((char*)(t1004) + 432) = (unsigned char)((unsigned char)(t1001));
    memset((void*)((unsigned int)(t1006)), (int)((unsigned int)(t1001)), (unsigned int)((unsigned int)((int)48)));
    t1010 = (int)(t1004 + (int)160);
    memset((void*)((unsigned int)(t1010)), (int)((unsigned int)(t1001)), (unsigned int)((unsigned int)((int)48)));
    t1014 = (int)(t1004);
    return (int)(t1014);
}
