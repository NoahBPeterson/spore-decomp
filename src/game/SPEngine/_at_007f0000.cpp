// src/game/SPEngine/_at_007f0000.cpp -- migrated from slice(s) s007f1220 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_007f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPVector3.h"
#include "sse_helpers.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

struct GfxConst {
    void FUN_0077c970(float a, float b, float c, float d);  // 0x0077c970
};
float* __fastcall FUN_0077d130(float* p);  // 0x0077d130
// Render constant 0x20c: the colour the slices are drawn with.
struct VolumeColorConst : GfxConst {
    float mValue[4];
    VolumeColorConst() { FUN_0077d130(mValue); }
};

struct Vertex3D;
Vertex3D* CopyVertex3D(Vertex3D*, Vertex3D*, Vertex3D*);  // 0x00720250
extern "C" void* __cdecl memmove(void* dst, const void* src, size_t n);  // 0x011e0744

struct SliceVertex {
    float x, y, z;
    float u, v, w;
};
struct SliceVertexVector {   // eastl::vector<SliceVertex>
    SliceVertex* mpBegin;
    SliceVertex* mpEnd;
    SliceVertex* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    SliceVertex& operator[](unsigned i) { return mpBegin[i]; }
    SliceVertex* erase(SliceVertex* first, SliceVertex* last)
    {
        CopyVertex3D((Vertex3D*)last, (Vertex3D*)mpEnd, (Vertex3D*)first);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct UIntVector {          // eastl::vector<unsigned int, sp_vector_allocator>
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    unsigned& operator[](unsigned i) { return mpBegin[i]; }
    unsigned* erase(unsigned* first, unsigned* last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

// The volume's description, as far as the drawing code reads it.
struct VolumeDescription {
    char    pad0[0x18];
    float   mColor[3];       // +0x18
    float   mAlpha;          // +0x24
};
struct VolumeView {
    char       pad0[0x68];
    cSPVector3 mDirection;   // +0x68
    const cSPVector3& GetDirection() const { return mDirection; }
};
struct VolumeVertexSink {
    virtual void v0();
    virtual bool Begin(int numVertices, char** vertices, int* stride, int numIndices, unsigned short** indices);  // +0x04
    virtual void End();                                                                                          // +0x08
};

struct VolState_s007e_fd10 {
    void BuildSlices(cSPVector3 direction, SliceVertexVector& verts, UIntVector& counts);   // 0x007efd10
};
// The part of VolState (0x007ef630) that draws it; it starts at +0x0c of the object.
struct VolumeDrawer {
    void*              mpVtbl;
    VolumeDescription* mpDescription;     // +0x04
    void*              mpRenderer;        // +0x08
    bool               mActive;           // +0x0c
    int                mSet;              // +0x10
    unsigned char      mPositionOffset;   // +0x14
    unsigned char      mColorOffset;      // +0x15
    unsigned char      mUVOffset;         // +0x16
    VolumeView*        mpView;            // +0x18
    float              mAlpha;            // +0x1c
    char               pad20[0x120 - 0x20];
    SliceVertexVector  mVertices;         // +0x120
    char               pad12c[8];
    UIntVector         mCounts;           // +0x134

    void Submit(VolumeVertexSink* sink);
    VolState_s007e_fd10* State() { return (VolState_s007e_fd10*)((char*)this - 0x0c); }
};

extern Vector3 g_0163a304;   // 0x0163a304, white

// Packs a colour as ARGB bytes.
static __forceinline unsigned int PackColor(const float& r, const float& g, const float& b, const float& a)
{
    unsigned char red = SseSaturate255ToByte(r);
    unsigned char green = SseSaturate255ToByte(g);
    unsigned char blue = SseSaturate255ToByte(b);
    unsigned char alpha = SseSaturate255ToByteInPlace(a);
    return ((((alpha << 8) | red) << 8 | green) << 8) | blue;
}

// @ 0x007f1220
void VolumeDrawer::Submit(VolumeVertexSink* sink)
{
    static VolumeColorConst sColor;
    sColor.FUN_0077c970(mpDescription->mColor[0], mpDescription->mColor[1], mpDescription->mColor[2], mpDescription->mAlpha * mAlpha);

    mVertices.clear();
    mCounts.clear();
    State()->BuildSlices(mpView->GetDirection(), mVertices, mCounts);

    int numTriangles = 0;
    for (unsigned i = 0, n = mCounts.size(); i < n; ++i)
        numTriangles += mCounts[i] - 2;

    char* vertices = 0;
    int stride = 0;
    unsigned short* indices = 0;
    int numVertices = mVertices.size();
    if (sink->Begin(numVertices, &vertices, &stride, numTriangles * 3, &indices)) {
        char* position = vertices + mPositionOffset;
        char* color = vertices + mColorOffset;
        char* uv = vertices + mUVOffset;
        const unsigned int white = PackColor(g_0163a304.x, g_0163a304.y, g_0163a304.z, 1.0f);
        for (unsigned i = 0, n = mVertices.size(); i < n; ++i) {
            *(Vector3*)position = *(const Vector3*)&mVertices[i].x;
            *(unsigned int*)color = white;
            *(Vector3*)uv = *(const Vector3*)&mVertices[i].u;
            color += stride;
            uv += stride;
            position += stride;
        }

        unsigned short first = 0;
        for (unsigned i = 0, n = mCounts.size(); i < n; ++i) {
            for (int j = 2; j < (int)mCounts[i]; ++j) {
                *indices++ = first;
                for (int side = 0; side < 2; ++side)   // the previous vertex, then this one
                    *indices++ = (unsigned short)(first + j - (side == 0 ? 1 : 0));
            }
            first = (unsigned short)(first + mCounts[i]);
        }
        sink->End();
    }
}
