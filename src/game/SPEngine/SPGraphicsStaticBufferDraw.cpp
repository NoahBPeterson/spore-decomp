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
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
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
    ~SingletonBaseStub() { gStaticBufferDraw = 0; }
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

    __declspec(noinline) cStaticBufferDraw();
    static void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line)
    { return ::operator new[](size, pName, flags, debugFlags, pFile, line); }
    static void operator delete(void* p, const char*, int, unsigned, const char*, int) { ::operator delete[](p); }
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
    unsigned int FUN_011f3620(unsigned int flags, unsigned int offset, unsigned int size);   // 0x011f3620
};
struct IBuf {   // defined in RenderWare/rwgdrvindexbuffer.cpp
    void* Unlock(void** out);   // 0x011f4fd0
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

  u32          mAllocator[2];

  MeshVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~MeshVector() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
  void grow(MeshElement* at, MeshElement* src);  // 0x007a44b0
  void push_back(MeshElement* src);              // 0x007a4600
  bool empty() const { return mpBegin == mpEnd; }
  MeshElement& back() { return *(mpEnd - 1); }
};
struct cStaticBufferRefCount {
  virtual void Slot0() = 0;  // +0x00
  virtual void AddRef() = 0;  // +0x04
  u32         mUnk04;             // +0x04
  cStaticBufferRefCount() : mUnk04(0) {}
  ~cStaticBufferRefCount() {}
};
// A list of vertex or index buffers (eastl::vector; 0x006ec4a0 is its DoInsertValue).
struct BufferPointerList {
  u32* mpBegin;
  u32* mpEnd;
  u32* mpCapacity;
  u32  mAllocator[2];
  BufferPointerList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~BufferPointerList() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
  int size() const { return (int)(mpEnd - mpBegin); }
  u32& operator[](int i) { return mpBegin[i]; }
  void push_back(const u32& value)
  {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) u32(value);
    else
      ((S8*)this)->m4a0((int*)mpEnd, (int*)&value);
  }
};
struct cStaticBuffer : cStaticBufferRefCount {
  virtual void Slot0();   // +0x00
  virtual void AddRef();  // +0x04

  BufferPointerList mVertexBuffers;  // +0x08
  BufferPointerList mIndexBuffers;   // +0x1c
  MeshVector  mDrawCalls;            // +0x30
  u32         mUnk44;             // +0x44
  u32         mUnk48;             // +0x48

  __declspec(noinline) cStaticBuffer(u32 param_1, u32 param_2);  // 0x007a4380
  void SetVertexFormat(int fmt);                   // 0x007a3ce0
  static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
  static void operator delete(void* memory, const char*) { ::operator delete[](memory); }
  ~cStaticBuffer();                                // 0x007a4220
  void Flush();                                    // 0x007a4710
  u32  GetVertexBuffer(u32 numVertices, u32* outVertices, u32* outStride);  // 0x007a47c0
  void SnapshotPending();                          // 0x007a4650
};
struct cStaticBufferDraw_s007a_41c0 {
  cStaticBuffer buffer;  // +0x00  (0x4c bytes; the ctor sets +0x48)

  void Ctor(u32 param_1, u32 param_2, u32 param_3, u32 count);  // 0x007a4420
};
// ---- items of slice s007a41c0 end

// @ 0x007a3ce0
void cStaticBuffer::SetVertexFormat(int fmt)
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
    mUnk44 = gVertexFormats[fmt];
}

// ---- items of slice s007a3260 begin (moved with 0x007a3de0 / 0x007a3df0 / 0x007a3e60)
void GlobalState_D3D9Sync(void);                              // 0x011f21a0
struct VertexDescriptor_s011f21a0 {
    static int AreEqual(const VertexDescriptor_s011f21a0& a, const VertexDescriptor_s011f21a0& b);  // 0x011f2e70
};
struct VertexDescriptor_s011f2bc0;
void __fastcall GlobalState_D3D9SetActiveVertexDescriptor(VertexDescriptor_s011f2bc0* desc);  // 0x011f2bc0
extern int gCurIndexBuffer;         // 0x016f8afc
extern int gRendererArg;            // 0x016079a0
struct ShaderData;
namespace rw { namespace graphics { class EmbeddedState; } }
namespace SP { void SetShaderData(rw::graphics::EmbeddedState* state); }  // 0x00777b50
struct IDirect3DDevice9 { void** vt; };
typedef long (__stdcall* DrawPrimFn)(IDirect3DDevice9*, int type, int start, int count);
typedef long (__stdcall* DrawIdxFn)(IDirect3DDevice9*, int type, int baseVertex, int minIndex, int numVerts, int startIndex, int primCount);
typedef long (__stdcall* SetStreamFn)(IDirect3DDevice9*, int stream, int vb, int offset, int stride);
typedef long (__stdcall* SetIndicesFn)(IDirect3DDevice9*, int ib);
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
    char _pad38[0xc];
    VertexDescriptor_s011f21a0* mpVertexDescriptor;  // +0x44
    int mPrimType;                // +0x48
    void Dispatch(DrawStats* stats, ShaderData* sd);
};
extern Stream gStreams[3];          // 0x016f9144 (streams 1..3)
extern Stream gStream0;             // 0x016f9138
extern "C" RendererFns* gRendererFns;   // 0x016f6568
extern IndexInfo* gDefaultIndexSet; // 0x016079a4
extern IDirect3DDevice9* g_d3dDevice;      // 0x016f89d0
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
extern unsigned int g_softStateUpdated;
extern "C" void* g_vertexDescriptor;

// @ 0x007a3e60
void cStaticBuffer_s007a_3260::Dispatch(DrawStats* stats, ShaderData* sd)
{
    if (sd) {
        pushShaderDataNull();
        SP::SetShaderData((rw::graphics::EmbeddedState*)sd);
        ((CompiledState*)sd)->Dispatch();
        GlobalState_D3D9Sync();
    }
    VertexDescriptor_s011f21a0* desc = mpVertexDescriptor;
    if (!g_vertexDescriptor || !VertexDescriptor_s011f21a0::AreEqual(
            *static_cast<const VertexDescriptor_s011f21a0*>(g_vertexDescriptor), *desc))
        g_softStateUpdated |= 0x100000;
    g_vertexDescriptor = desc;
    GlobalState_D3D9SetActiveVertexDescriptor(reinterpret_cast<VertexDescriptor_s011f2bc0*>(desc));
    int (__cdecl* isReady)(int) = gRendererFns->IsReady;
    if (!isReady(gRendererArg))
        return;

    IDirect3DDevice9* dev = g_d3dDevice;
    g_softStateUpdated = 0;
    for (int stream = 1; stream < 4; ++stream) {
        Stream* s = &gStreams[stream - 1];
        if (s->vb) {
            ((SetStreamFn)dev->vt[0x190 / 4])(dev, stream, 0, 0, 0);
            s->vb = 0;
            s->offset = 0;
            s->stride = 0;
        }
    }

    const int count = mpBatchEnd - mpBatchBegin;
    for (int i = 0; i < count; ++i) {
        StaticBatch* b = &mpBatchBegin[i];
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
        switch (mPrimType) {
        case 3:
            ((DrawIdxFn)dev->vt[0x148 / 4])(dev, 4, b->mStart + baseVertex, 0, b->mCount, startIndex, b->mCount / 2);
            stats->mTris += (b->mCount * 3) / 2;
            break;
        case 2:
            if (ib)
                ((DrawIdxFn)dev->vt[0x148 / 4])(dev, 4, b->mStart + baseVertex, 0, b->mCount, startIndex, b->mIndexCount / 3);
            else
                ((DrawPrimFn)dev->vt[0x144 / 4])(dev, 4, b->mStart + baseVertex, b->mCount / 3);
            break;
        case 4:
            if (ib)
                ((DrawIdxFn)dev->vt[0x148 / 4])(dev, 5, b->mStart + baseVertex, 0, b->mCount, startIndex, b->mIndexCount - 2);
            else
                ((DrawPrimFn)dev->vt[0x144 / 4])(dev, 5, b->mStart + baseVertex, b->mCount - 2);
            break;
        case 0:
            ((DrawPrimFn)dev->vt[0x144 / 4])(dev, 1, b->mStart + baseVertex, b->mCount);
            break;
        case 1:
            ((DrawPrimFn)dev->vt[0x144 / 4])(dev, 2, b->mStart + baseVertex, b->mCount / 2);
            break;
        }
        stats->mVerts += b->mCount;
        stats->mTris += b->mIndexCount;
        stats->mBatches += 1;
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

// The draw object is created with a new-expression (zone allocator 0xf473a0, constructor 0x7a3df0).
// @ 0x007a41c0
void __cdecl FUN_007a41c0(void* param_1)
{
  (void)param_1;
  new ("Graphics/StaticBufferDraw", 0, 0, 0, 0) cStaticBufferDraw();
}

// @ 0x007a4220
cStaticBuffer::~cStaticBuffer()
{
  mUnk44 = 0;
  for (int i = 0, count = mVertexBuffers.size(); i < count; ++i) {
    if (mVertexBuffers[i])
      DestroyVertexBufferEntry((void*)mVertexBuffers[i]);
    mVertexBuffers[i] = 0;
  }
  for (int i = 0, count = mIndexBuffers.size(); i < count; ++i) {
    if (mIndexBuffers[i])
      DestroyIndexBufferEntry((void*)mIndexBuffers[i]);
    mIndexBuffers[i] = 0;
  }
}

void FUN_006de350(void);
struct cStaticBufferDrawHolder;
struct cStaticBufferDrawSlot {
  ~cStaticBufferDrawSlot() { gStaticBufferDraw = 0; }
};
struct cStaticBufferDrawHolder {
  cStaticBufferDrawSlot mSlot;
  ~cStaticBufferDrawHolder() { FUN_006de350(); }
  static void operator delete(void* p) { ::operator delete[](p); }
};

// @ 0x007a4320
void __cdecl FUN_007a4320()
{
  delete (cStaticBufferDrawHolder*)gStaticBufferDraw;
}

// @ 0x007a4380
cStaticBuffer::cStaticBuffer(u32 param_1, u32 param_2)
{
  mUnk44 = 0;
  mUnk48 = param_1;
  SetVertexFormat((int)param_2);
}

struct StaticBufferDraw_007a4420 {
    cStaticBuffer* mpBuffer;   // +0x00
    u32 mnCount;   // +0x04
};
// @ 0x007a4420
void cStaticBufferDraw_s007a_41c0::Ctor(u32 param_1, u32 param_2, u32 param_3, u32 count)
{
    StaticBufferDraw_007a4420* const self = (StaticBufferDraw_007a4420*)this;
    self->mnCount = (int)count > 0 ? count : 0;
    self->mpBuffer = new ("Graphics/StaticBufferDraw") cStaticBuffer(param_2, param_3);
    self->mpBuffer->AddRef();
}
struct Vertex3D;
Vertex3D * CopyBackwardVertex3D(Vertex3D *, Vertex3D *, Vertex3D *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct il2c_m1_007a44b0 {
    __forceinline void f_s007a44b0() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
                operator delete[]((void *)t1065);
            }
        }
    }
};
// @ 0x007a44b0
void MeshVector::grow(MeshElement* at, MeshElement* src)
{
    int t1038, t1046;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)src;
        if ((unsigned int)pa8 >= (unsigned int)at) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 24);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 24;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)t1004 + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            char* op1 = il2c_s1 + 20;
            *(int*)((char*)t1004 + 20) = (int)(((int)(*(int*)op1)));
        }
        int t1014 = *(int*)((char*)t1003 + 4);
        CopyBackwardVertex3D((Vertex3D *)at, (Vertex3D *)(t1014 + (-24)), (Vertex3D *)t1014);
        *(int*)(char*)at = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)at + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)at + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)at + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)at + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)at + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(int*)((char*)t1003 + 4) += 24;
        return;
    }
    int t1037 = (t1004 - *(int*)t1003) / 24;
    if (t1037 != 0) {
        t1038 = t1037 + t1037;
    } else {
        t1038 = 1;
    }
    if (t1038 != 0) {
        int t1039 = t1038 + (t1038 * 2);
        int t1040 = t1039 + t1039;
        int t1041 = t1040 + t1040;
        int t1042 = t1041 + t1041;
        t1046 = (int)operator new[]((unsigned int)t1042, (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1046 = 0;
    }
    int t1048 = *(int*)t1003;
    int t1049 = ((int(__cdecl*)(...))&Obj15_20200)(t1048, at, t1046);
    if (t1049 != 0) {
        *(int*)t1049 = (int)(((int)(*(int*)(char*)src)));
        *(int*)((char*)t1049 + 4) = (int)(((int)(*(int*)((char*)src + 4))));
        *(int*)((char*)t1049 + 8) = (int)(((int)(*(int*)((char*)src + 8))));
        *(int*)((char*)t1049 + 12) = (int)(((int)(*(int*)((char*)src + 12))));
        *(int*)((char*)t1049 + 16) = (int)(((int)(*(int*)((char*)src + 16))));
        *(int*)((char*)t1049 + 20) = *(int*)((char*)src + 20);
    }
    int t1059 = *(int*)((char*)t1003 + 4);
    int t1064 = ((int(__cdecl*)(...))&Obj15_20200)(at, t1059, (unsigned int)(t1049 + 24));
    ((il2c_m1_007a44b0*)t1003)->f_s007a44b0();
    *(int*)t1003 = t1046;
    *(int*)((char*)t1003 + 4) = t1064;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1046 + (((int)(t1038 + (t1038 * 2))) * 8))));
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
  const u32 vbIndex = (u32)mVertexBuffers.size();
  const int vertexStart = draw->mField14;
  const int vertexCount = draw->mField10 - vertexStart;
  range.v0 = vbIndex;
  range.v1 = vertexStart;
  range.v2 = vertexCount;
  int ibIndex;
  int indexCount;
  if (draw->mField40) {
    ibIndex = mIndexBuffers.size();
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
    if (!mDrawCalls.empty() && ibIndex == -1) {
      MeshElement& back = mDrawCalls.back();
      if (back.v0 == vbIndex && back.v3 == (u32)ibIndex) {
        back.v2 += vertexCount;
        return;
      }
    }
    mDrawCalls.push_back(&range);
  }
}

// @ 0x007a4710
void cStaticBuffer::Flush()
{
  cStaticBufferDraw* const draw = gStaticBufferDraw;
  if (draw->mField20 || draw->mField40)
    SnapshotPending();
  if (draw->mField0c != 0) {
    ((rw::graphics::VertexBuffer*)draw->mField0c)->Unlock();
    mVertexBuffers.push_back((u32&)draw->mField0c);
    draw->mField0c = 0;
    draw->mField14 = 0;
    draw->mField10 = 0;
    draw->mField08 = 0;
  }
  if (draw->mField28 != 0) {
    ((IBuf*)draw->mField28)->Unlock((void**)draw->_pad34);
    mIndexBuffers.push_back((u32&)draw->mField28);
    draw->mField28 = 0;
    draw->mField30 = 0;
    draw->mField2c = 0;
    draw->mField24 = 0;
  }
}

static inline unsigned char StrideOf(const rw::graphics::VertexDescriptor* desc) { return desc->m_stride; }

// rw::graphics::VertexBuffer::Lock (0x006dd250) inlined: a count of 0 locks the whole buffer.
static inline unsigned char* LockVertices(rw::graphics::VertexBuffer* buffer, unsigned int flags, unsigned int startVertex,
                                          unsigned int numVertices)
{
  if (numVertices == 0)
    numVertices = buffer->m_numVertices;
  return (unsigned char*)((VertexBufferRaw*)buffer)->FUN_011f3620(
      flags, (buffer->m_base + startVertex) * StrideOf(buffer->m_desc), StrideOf(buffer->m_desc) * numVertices);
}

// @ 0x007a47c0
u32 cStaticBuffer::GetVertexBuffer(u32 numVertices, u32* outVertices, u32* outStride)
{
  SP::cStaticBufferDraw* const draw = (SP::cStaticBufferDraw*)gStaticBufferDraw;
  int count = (int)numVertices;
  const int chunkSize = draw->mVertexBufferChunkSize;
  if (draw->mVertexCursor + count > draw->mVertexBufferSize) {
    if (chunkSize > 0 && draw->mVertexBufferSize - draw->mVertexCursor > 0x30)
      count = draw->mVertexBufferSize - draw->mVertexCursor;
    else
      Flush();
  }
  if (draw->mVertexBuffer == 0) {
    if (mUnk48 == 3 && count > 0x1ff8)
      count = 0x1ff8;
    draw->mVertexBufferSize = chunkSize > count ? chunkSize : count;
    draw->mVertexBuffer = (rw::graphics::VertexBuffer*)FUN_00762b70(mUnk44, draw->mVertexBufferSize, 0, 0);
    unsigned char* const vertices = LockVertices(draw->mVertexBuffer, 2, 0, draw->mVertexBufferSize);
    if (vertices != 0) {
      draw->mVertexCursor = 0;
      draw->mVertexStart = 0;
      draw->mVertexStride = draw->mVertexBuffer->m_desc->m_stride;
      draw->mVertexData = vertices;
    } else {
      count = 0;
    }
  }
  switch (mUnk48) {
    case 1:
      count -= count % 2;
      break;
    case 2:
      count = count / 3 * 3;
      break;
    case 3:
      count -= count % 4;
      break;
    case 4:
      count -= count % 2;
      break;
  }
  *outStride = draw->mVertexStride;
  *outVertices = (u32)(draw->mVertexData + draw->mVertexCursor * draw->mVertexStride);
  draw->mVertexCursor += count;
  draw->mUsingVB = true;
  return count;
}

// globals this file uses, with the values the game starts with
char gVertexFormatsDirty = 1;  // 0x0153b690
int gVertexFormats[12];  // 0x01634770
