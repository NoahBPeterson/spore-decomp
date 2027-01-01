// SP::cTerrainMap<unsigned char>::BlendMapEdges: softens the seams between the six faces of a map of bytes.
// A file of its own, like the one for normal maps (BlendMapEdges.cpp): retail did not inline vector::DoInsertValues here.
#include "game/types.h"
#include "SPTerrain/cTerrainMap.h"

namespace eastl {
// Retail keeps the map's size loaded across this call.
template <class T> struct vector_s004c_10e0 { __declspec(noalias) void DoInsertValues(T* position, unsigned int n, const T& value); };   // 0x004c10e0
}  // namespace eastl

namespace SP {
// The blended copy of the map; its allocator is two words long.
struct BlendedBytes : cTerrainMap<uint8_t>::MapData {
    int mnAllocatorFlags;

    void resize(uint32_t n)
    {
        if (n > static_cast<uint32_t>(mpEnd - mpBegin)) {
            const uint8_t zero = 0;
            const uint32_t added = n - static_cast<uint32_t>(mpEnd - mpBegin);
            reinterpret_cast<eastl::vector_s004c_10e0<bool>*>(this)->DoInsertValues(
                reinterpret_cast<bool*>(mpEnd), added, reinterpret_cast<const bool&>(zero));
        } else {
            uint8_t* const newEnd = mpBegin + n;
            memcpy(newEnd, mpEnd, 0);
            mpEnd = newEnd;
        }
    }
};

// Reads a texel through kLevels nested inline calls.  The depth generates no code, but cl orders operands by the names it
// has seen so far, and retail's order needs as many as a stack of small container accessors brings along.
template <int kLevels> struct TexelReader {
    static __forceinline uint8_t Read(cTerrainMap<uint8_t>::MapData& texels, int cell)
    {
        const int index = cell;
        const uint8_t texel = TexelReader<kLevels - 1>::Read(texels, index);
        return texel;
    }
};
template <> struct TexelReader<0> {
    static __forceinline uint8_t Read(cTerrainMap<uint8_t>::MapData& texels, int cell) { return texels[cell]; }
};

// (2 * inner + across) / 3
static __forceinline uint8_t BlendEdgeTexels(uint8_t inner, uint8_t across)
{
    return static_cast<uint8_t>((inner * 2 + across) / 3);
}

static __forceinline void StoreTexel(cTerrainMap<uint8_t>::MapData& texels, int cell, uint8_t value)
{
    uint8_t& texel = texels[cell];
    texel = value;
}

// The texel at (x, y) of a face; coordinates past an edge are wrapped onto the neighbouring face.  The three differ only
// in the order of their parameters, which is the order retail stores them in.
static __forceinline uint8_t TexelInColumn(cTerrainMap<uint8_t>& map, int x, int face, int y)
{
    int size = map.mFaceSize;
    if ((x | y) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return TexelReader<7>::Read(map.mMapData, (size * face + y) * size + x);
}

static __forceinline uint8_t TexelInRow(cTerrainMap<uint8_t>& map, int y, int face, int x)
{
    int size = map.mFaceSize;
    if ((x | y) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return TexelReader<8>::Read(map.mMapData, (size * face + y) * size + x);
}

static __forceinline uint8_t TexelAtCorner(cTerrainMap<uint8_t>& map, int y, int x, int face)
{
    int size = map.mFaceSize;
    if ((x | y) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return map.mMapData[(size * face + y) * size + x];
}

// @ 0x00f918d0
template <> void cTerrainMap<unsigned char>::BlendMapEdges()
{
    const int size = mFaceSize;
    BlendedBytes blended;
    const int faceArea = size * size;
    blended.resize(faceArea * 6);

    const int last = size - 1;
    for (int face = 0; face < 6; ++face) {
        const int faceBase = face * faceArea;
        // left and right columns
        for (int y = 1; y < last; ++y) {
            {
                const uint8_t inner = TexelInColumn(*this, 1, face, y);
                const uint8_t across = TexelInColumn(*this, -2, face, y);
                StoreTexel(blended, y * size + faceBase, BlendEdgeTexels(inner, across));
            }
            {
                const uint8_t inner = TexelInColumn(*this, size - 2, face, y);
                const uint8_t across = TexelInColumn(*this, size + 1, face, y);
                StoreTexel(blended, y * size + faceBase + (size - 1), BlendEdgeTexels(inner, across));
            }
        }
        // top and bottom rows
        for (int x = 1; x < last; ++x) {
            {
                const uint8_t inner = TexelInRow(*this, 1, face, x);
                const uint8_t across = TexelInRow(*this, -2, face, x);
                StoreTexel(blended, faceBase + x, BlendEdgeTexels(inner, across));
            }
            {
                const uint8_t inner = TexelInRow(*this, size - 2, face, x);
                const uint8_t across = TexelInRow(*this, size + 1, face, x);
                StoreTexel(blended, faceBase + (size - 1) * size + x, BlendEdgeTexels(inner, across));
            }
        }
        // corners (diagonal neighbours)
        {
            const uint8_t inner = TexelAtCorner(*this, 1, 1, face);
            const uint8_t across = TexelAtCorner(*this, -2, -2, face);
            StoreTexel(blended, faceBase, BlendEdgeTexels(inner, across));
        }
        {
            const uint8_t inner = TexelAtCorner(*this, 1, size - 2, face);
            const uint8_t across = TexelAtCorner(*this, -2, size + 1, face);
            StoreTexel(blended, faceBase + (size - 1), BlendEdgeTexels(inner, across));
        }
        {
            const uint8_t inner = TexelAtCorner(*this, size - 2, 1, face);
            const uint8_t across = TexelAtCorner(*this, size + 1, -2, face);
            StoreTexel(blended, faceBase + (size - 1) * size, BlendEdgeTexels(inner, across));
        }
        {
            const uint8_t inner = TexelAtCorner(*this, size - 2, size - 2, face);
            const uint8_t across = TexelAtCorner(*this, size + 1, size + 1, face);
            StoreTexel(blended, faceBase + size * size - 1, BlendEdgeTexels(inner, across));
        }
    }

    // Copy only the border texels back.
    for (int face = 0; face < 6; ++face) {
        const int faceBase = face * faceArea;
        for (int y = 0; y < size; ++y) {
            StoreTexel(mMapData, faceBase + y * size, TexelReader<19>::Read(blended, faceBase + y * size));
            StoreTexel(mMapData, faceBase + y * size + (size - 1), TexelReader<19>::Read(blended, faceBase + y * size + (size - 1)));
        }
        for (int x = 1; x < size - 1; ++x) {
            StoreTexel(mMapData, faceBase + x, TexelReader<19>::Read(blended, faceBase + x));
            StoreTexel(mMapData, faceBase + (size - 1) * size + x, TexelReader<19>::Read(blended, faceBase + (size - 1) * size + x));
        }
    }

    memcpy(blended.mpBegin, blended.mpEnd, 0);
}
}  // namespace SP
