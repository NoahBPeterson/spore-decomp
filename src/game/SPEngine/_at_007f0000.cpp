// src/game/SPEngine/_at_007f0000.cpp -- migrated from slice(s) s007f1220 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_007f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include <intrin.h>

#include "sse_helpers.h"

// ---- local views of the types Submit touches (offsets from the retail code)
struct SliceVertex {            // 0x18 bytes: position then texture coordinates, moved as dwords
  unsigned pos[3];
  unsigned uvw[3];
};
struct SliceVertexVector {      // eastl::vector<SliceVertex>
  SliceVertex* mpBegin;
  SliceVertex* mpEnd;
  SliceVertex* mpCapacity;
};
struct UIntVector {             // eastl::vector<unsigned int, sp_vector_allocator>
  unsigned* mpBegin;
  unsigned* mpEnd;
  unsigned* mpCapacity;
};
struct VolState_s007e_fd10 {
  void BuildSlices(float dx, float dy, float dz, SliceVertexVector& verts, UIntVector& counts);  // 0x007efd10
};
struct GfxConst {
  void FUN_0077c970(float a, float b, float c, float d);   // 0x0077c970
};
struct Vertex3D;
Vertex3D* __cdecl CopyVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* dest);   // 0x00720250
float* __fastcall FUN_0077d130(float* p);                                          // 0x0077d130
extern "C" void* __cdecl memcpy(void* dst, const void* src, size_t n);             // 0x011e0744

struct Float3_007f1220 { float x, y, z; };
extern GfxConst g_163a29c;            // 0x0163a29c  function-local static (four floats set by FUN_0077d130)
extern unsigned g_163a2ac;            // 0x0163a2ac  its init guard, bit 0
extern Float3_007f1220 g_163a304;     // 0x0163a304  colour
extern const float g_1485720;         // 0x01485720  1.0f

struct LightColor {                   // the camera-like object at ArithSubmitObj+4
  char pad0[0x18];
  float r, g, b, a;                   // +0x18
};
struct DirHolder {                    // the object at ArithSubmitObj+0x18
  char pad0[0x68];
  float dx, dy, dz;                   // +0x68
};
struct SubmitTarget {                 // the renderer buffer the geometry is written into
  virtual void Slot0();
  virtual bool Lock(int vertexCount, char** pVertices, int* pStride, int indexCount, unsigned short** pIndices);   // +4
  virtual void Unlock();                                                                                      // +8
};
struct ArithSubmitObj {
  char pad0[4];
  LightColor* mpColor;                // +0x04
  char pad8[0x14 - 8];
  unsigned char mPosOffset;           // +0x14
  unsigned char mColorOffset;         // +0x15
  unsigned char mUVOffset;            // +0x16
  char pad17;
  DirHolder* mpDir;                   // +0x18
  float mAlpha;                       // +0x1c
  char pad20[0x120 - 0x20];
  SliceVertexVector mVerts;           // +0x120
  char pad12c[0x134 - 0x12c];
  UIntVector mCounts;                 // +0x134
  void Submit(void* arg);  // 0x007F1220
};

// @ 0x007f1220
void ArithSubmitObj::Submit(void* arg)
{
  SubmitTarget* target = (SubmitTarget*)arg;
  if (!(g_163a2ac & 1)) {
    g_163a2ac |= 1;
    FUN_0077d130((float*)&g_163a29c);
  }
  g_163a29c.FUN_0077c970(mpColor->r, mpColor->g, mpColor->b, mpColor->a * mAlpha);

  // empty both output vectors
  SliceVertex* vb = mVerts.mpBegin;
  SliceVertex* ve = mVerts.mpEnd;
  CopyVertex3D((Vertex3D*)ve, (Vertex3D*)ve, (Vertex3D*)vb);
  mVerts.mpEnd -= (ve - vb);
  unsigned* cb = mCounts.mpBegin;
  unsigned* ce = mCounts.mpEnd;
  memcpy(cb, ce, (ce - ce) * sizeof(unsigned));
  mCounts.mpEnd -= (ce - cb);

  ((VolState_s007e_fd10*)((char*)this - 0xc))->BuildSlices(mpDir->dx, mpDir->dy, mpDir->dz, mVerts, mCounts);

  unsigned countsSize = (unsigned)(mCounts.mpEnd - mCounts.mpBegin);
  int triangles = 0;
  for (unsigned i = 0; i < countsSize; ++i)
    triangles += (int)mCounts.mpBegin[i] - 2;

  char* vertices = 0;
  int stride = 0;
  unsigned short* indices = 0;
  int vertexCount = (int)(mVerts.mpEnd - mVerts.mpBegin);
  if (!target->Lock(vertexCount, &vertices, &stride, triangles * 3, &indices))
    return;

  unsigned a = SseSaturate255ToByte(g_1485720);
  unsigned r = SseSaturate255ToByte(g_163a304.x);
  unsigned g = SseSaturate255ToByte(g_163a304.y);
  unsigned b = SseSaturate255ToByte(g_163a304.z);
  unsigned color = (((((a << 8) | r) << 8) | g) << 8) | b;

  unsigned* pos = (unsigned*)(vertices + mPosOffset);
  unsigned* col = (unsigned*)(vertices + mColorOffset);
  unsigned* uvw = (unsigned*)(vertices + mUVOffset);
  int vcount = (int)(mVerts.mpEnd - mVerts.mpBegin);
  for (int i = 0; i < vcount; ++i) {
    const SliceVertex& v = mVerts.mpBegin[i];
    pos[0] = v.pos[0];
    pos[1] = v.pos[1];
    pos[2] = v.pos[2];
    *col = color;
    uvw[0] = v.uvw[0];
    uvw[1] = v.uvw[1];
    uvw[2] = v.uvw[2];
    pos = (unsigned*)((char*)pos + stride);
    col = (unsigned*)((char*)col + stride);
    uvw = (unsigned*)((char*)uvw + stride);
  }

  unsigned short base = 0;
  unsigned n = (unsigned)(mCounts.mpEnd - mCounts.mpBegin);
  for (unsigned i = 0; i < n; ++i) {
    for (int k = 2; k < (int)mCounts.mpBegin[i]; ++k) {
      *indices++ = base;
      *indices++ = (unsigned short)(base + k - 1);
      *indices++ = (unsigned short)(base + k);
    }
    base += (unsigned short)mCounts.mpBegin[i];
  }
  target->Unlock();
}
