// SP::cTerrainMap<unsigned int>::BlendMapEdges: softens the seams between the six faces of a normal map.
// A file of its own: retail's compiler did not see the bodies of Direction4fToDirection4c and vector::resize here.
#include "game/types.h"
#include "SPTerrain/cTerrainMap.h"

namespace eastl {
// Retail keeps its constants loaded across this call.
template <> __declspec(noalias) void vector_s004c_d1b0<void*>::resize(unsigned int n);   // 0x004cd3c0
}  // namespace eastl

namespace SP {
// The blended copy of the map; its allocator is two words long.
struct BlendedTexels : cTerrainMap<uint32_t>::MapData {
    int mnAllocatorFlags;

    void erase(uint32_t* first, uint32_t* last)
    {
        memcpy(first, last, static_cast<size_t>(mpEnd - last) * sizeof(uint32_t));
        mpEnd -= (last - first);
    }
};

// A blended texel between the steps of BlendEdgeTexels.
struct EdgeDirection {
    float x, y, z, w;
    // twice the inner texel
    __forceinline explicit EdgeDirection(const Vec4f& v) : x(v.x * 2.0f), y(v.y * 2.0f), z(v.z * 2.0f), w(v.w * 2.0f) {}
    // the sum of the two
    __forceinline EdgeDirection(const EdgeDirection& a, const Vec4f& b) : x(a.x + b.x), y(a.y + b.y), z(a.z + b.z), w(a.w + b.w) {}
};

static __forceinline void TakeThird(const EdgeDirection& sum, Vec4f& blend)
{
    blend.x = sum.x * (1.0f / 3.0f);
    blend.y = sum.y * (1.0f / 3.0f);
    blend.z = sum.z * (1.0f / 3.0f);
    blend.w = sum.w * (1.0f / 3.0f);
}

// Each step is a statement of its own: retail multiplies by 1/255 and by 2 separately.
static __forceinline void UnpackDirection(uint32_t c, Vec4f& v)
{
    v.x = static_cast<float>(c & 0xff);
    v.y = static_cast<float>((c >> 8) & 0xff);
    v.z = static_cast<float>((c >> 16) & 0xff);
    v.w = static_cast<float>(c >> 24);
    v.x = v.x * (1.0f / 255.0f);
    v.y = v.y * (1.0f / 255.0f);
    v.z = v.z * (1.0f / 255.0f);
    v.x = v.x * 2.0f;
    v.y = v.y * 2.0f;
    v.z = v.z * 2.0f;
    v.x = v.x - kVector4One.x;
    v.y = v.y - kVector4One.y;
    v.z = v.z - kVector4One.z;
    v.w = v.w * (1.0f / 255.0f);
}

// (2 * inner + across) / 3, packed.  blend is the caller's: retail has one slot for all eight blends.
static __forceinline uint32_t BlendEdgeTexels(const Vec4f& inner, const Vec4f& across, Vec4f& blend)
{
    TakeThird(EdgeDirection(EdgeDirection(inner), across), blend);
    return Direction4fToDirection4c(&blend.x);
}

// The texel at (x, y) of a face; coordinates past an edge are wrapped onto the neighbouring face.  The four differ only in
// the order of their parameters, which is the order retail stores them in.
static __forceinline uint32_t TexelInColumn(cTerrainMap<uint32_t>& map, int x, int face, int y)
{
    int size = map.mFaceSize;
    if ((x | y) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return map.mMapData.mpBegin[(size * face + y) * size + x];
}

static __forceinline uint32_t TexelInRow(cTerrainMap<uint32_t>& map, int y, int face, int x)
{
    int size = map.mFaceSize;
    if ((x | y) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return map.mMapData.mpBegin[(size * face + y) * size + x];
}

static __forceinline uint32_t TexelAtCorner(cTerrainMap<uint32_t>& map, int y, int x, int face)
{
    int size = map.mFaceSize;
    if ((x | y) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return map.mMapData.mpBegin[(size * face + y) * size + x];
}

static __forceinline uint32_t TexelAt(cTerrainMap<uint32_t>& map, int x, int y, int face)
{
    int size = map.mFaceSize;
    if ((x | y) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return map.mMapData.mpBegin[(size * face + y) * size + x];
}

// @ 0x00f8fe60
template <> void cTerrainMap<unsigned int>::BlendMapEdges()
{
    const int size = mFaceSize;
    BlendedTexels blended;
    const int faceArea = size * size;
    blended.resize(faceArea * 6);
    const int last = size - 1;
    Vec4f blend;    // one slot for all eight blends

    for (int face = 0; face < 6; ++face) {
        const int faceBase = face * faceArea;
        // left and right columns
        for (int y = 1; y < last; ++y) {
            {
                Vec4f inner, across;
                UnpackDirection(TexelInColumn(*this, 1, face, y), inner);
                UnpackDirection(TexelInColumn(*this, -2, face, y), across);
                blended[faceBase + y * size] = BlendEdgeTexels(inner, across, blend);
            }
            {
                Vec4f inner, across;
                UnpackDirection(TexelInColumn(*this, size - 2, face, y), inner);
                UnpackDirection(TexelInColumn(*this, size + 1, face, y), across);
                blended[faceBase + y * size + (size - 1)] = BlendEdgeTexels(inner, across, blend);
            }
        }
        // top and bottom rows
        for (int x = 1; x < last; ++x) {
            {
                Vec4f inner, across;
                UnpackDirection(TexelInRow(*this, 1, face, x), inner);
                UnpackDirection(TexelInRow(*this, -2, face, x), across);
                blended[faceBase + x] = BlendEdgeTexels(inner, across, blend);
            }
            {
                Vec4f inner, across;
                UnpackDirection(TexelInRow(*this, size - 2, face, x), inner);
                UnpackDirection(TexelInRow(*this, size + 1, face, x), across);
                blended[faceBase + (size - 1) * size + x] = BlendEdgeTexels(inner, across, blend);
            }
        }
        // corners (diagonal neighbours)
        {
            Vec4f inner, across;
            UnpackDirection(TexelAtCorner(*this, 1, 1, face), inner);
            UnpackDirection(TexelAtCorner(*this, -2, -2, face), across);
            blended[faceBase] = BlendEdgeTexels(inner, across, blend);
        }
        {
            Vec4f inner, across;
            UnpackDirection(TexelAtCorner(*this, 1, size - 2, face), inner);
            UnpackDirection(TexelAtCorner(*this, -2, size + 1, face), across);
            blended[faceBase + (size - 1)] = BlendEdgeTexels(inner, across, blend);
        }
        {
            Vec4f inner, across;
            UnpackDirection(TexelAtCorner(*this, size - 2, 1, face), inner);
            UnpackDirection(TexelAtCorner(*this, size + 1, -2, face), across);
            blended[faceBase + (size - 1) * size] = BlendEdgeTexels(inner, across, blend);
        }
        {
            Vec4f inner, across;
            UnpackDirection(TexelAt(*this, size - 2, size - 2, face), inner);
            UnpackDirection(TexelAt(*this, size + 1, size + 1, face), across);
            blended[faceBase + faceArea - 1] = BlendEdgeTexels(inner, across, blend);
        }
    }

    // Copy only the border texels back.
    for (int face = 0; face < 6; ++face) {
        const int faceBase = face * faceArea;
        for (int y = 0; y < size; ++y) {
            mMapData[faceBase + y * size] = blended[faceBase + y * size];
            mMapData[faceBase + y * size + (size - 1)] = blended[faceBase + y * size + (size - 1)];
        }
        for (int x = 1; x < size - 1; ++x) {
            mMapData[faceBase + x] = blended[faceBase + x];
            mMapData[faceBase + (size - 1) * size + x] = blended[faceBase + (size - 1) * size + x];
        }
    }

    blended.erase(blended.begin(), blended.end());
}
}  // namespace SP
