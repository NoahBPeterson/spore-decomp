// src/game/SPTerrain/CubeMapSampling.cpp -- bilinear samples of the planet's cube maps.
// Apart from SPTerrainMap.cpp, whose functions were compiled without these bodies in sight: a caller that can see
// GetFloat reuses the stack slots of its cube-map coordinate.
#include "game/types.h"
#include "sse_helpers.h"
#include "SPTerrain/cTerrainMap.h"

namespace SP {
inline cCubeMapIndex::cCubeMapIndex(int col, int row, int face)
{
    mCol = col;
    mRow = row;
    mFace = face;
}

inline unsigned int cTerrainMapBase::GetFaceSize() const { return mFaceSize; }

// Height texels are 16-bit with the zero level at 32768; colour texels keep the scalar in their top byte.
__forceinline float TexelToFloat(const uint16_t& texel) { return static_cast<float>(texel); }
__forceinline float TexelToFloat(const uint32_t& texel)
{
    return static_cast<float>(static_cast<const unsigned char*>(static_cast<const void*>(&texel))[3]);
}

template <class T> float NormalizeTexel(float value);
template <> __forceinline float NormalizeTexel<uint16_t>(float value) { return (value - 32768.0f) * (1.0f / 32768.0f); }
template <> __forceinline float NormalizeTexel<uint32_t>(float value) { return value * (1.0f / 255.0f); }

template <class MapData>
__forceinline float FetchTexel(const MapData& data, const unsigned int& size, const cCubeMapIndex& c)
{
    const int index = (c.mFace * static_cast<int>(size) + c.mRow) * static_cast<int>(size) + c.mCol;
    return TexelToFloat(data.mpBegin[index]);
}

// Moves an index that left its face onto the neighbouring one.
__forceinline void WrapIndex(int size, cCubeMapIndex& c)
{
    const bool outside = ((c.mRow | c.mCol) & ~(size - 1)) != 0;
    if (outside)
        SP_WrapCubeFace(size, (unsigned int*)&c.mFace, (unsigned int*)&c.mCol, &c.mRow, 0, 0);
}

template <class T>
float cTerrainMap<T>::GetFloat(const cCubeMapCoord* uv)
{
    const int face = uv->mFace;
    const unsigned int width = GetFaceSize();
    const float x = static_cast<float>(width) * uv->mU - 0.5f;
    const float y = static_cast<float>(width) * uv->mV - 0.5f;
    const int x0 = SseFloorToInt(x);
    const int y0 = SseFloorToInt(y);
    const float tx = x - static_cast<float>(x0);
    const float ty = y - static_cast<float>(y0);

    const cCubeMapIndex base(x0, y0, face);
    cCubeMapIndex c00(base);
    cCubeMapIndex c10(x0 + 1, y0, face);
    cCubeMapIndex c01(x0, y0 + 1, face);
    cCubeMapIndex c11(x0 + 1, y0 + 1, face);

    // One bit per corner that lies outside the face.
    const int mask = ~(mFaceSize - 1);
    const unsigned int outside = (((x0 | y0) & mask) ? 1 : 0) + ((((x0 + 1) | y0) & mask) ? 2 : 0) +
                                 (((x0 | (y0 + 1)) & mask) ? 4 : 0) + ((((x0 + 1) | (y0 + 1)) & mask) ? 8 : 0);

    const unsigned int& size = mFaceSize;
    float v00, v10, v01, v11;
    switch (outside) {
    case 0: {
        const unsigned int& inner = mFaceSize;
        v00 = FetchTexel(mMapData, inner, c00);
        v10 = FetchTexel(mMapData, inner, c10);
        v01 = FetchTexel(mMapData, inner, c01);
        v11 = FetchTexel(mMapData, inner, c11);
        break;
    }
    case 3:
        WrapIndex(mFaceSize, c00);
        WrapIndex(mFaceSize, c10);
        v00 = FetchTexel(mMapData, size, c00);
        v10 = FetchTexel(mMapData, size, c10);
        v01 = FetchTexel(mMapData, size, c01);
        v11 = FetchTexel(mMapData, size, c11);
        break;
    case 12:
        WrapIndex(mFaceSize, c01);
        WrapIndex(mFaceSize, c11);
        v00 = FetchTexel(mMapData, size, c00);
        v10 = FetchTexel(mMapData, size, c10);
        v01 = FetchTexel(mMapData, size, c01);
        v11 = FetchTexel(mMapData, size, c11);
        break;
    case 5:
        WrapIndex(mFaceSize, c00);
        WrapIndex(mFaceSize, c01);
        v00 = FetchTexel(mMapData, size, c00);
        v10 = FetchTexel(mMapData, size, c10);
        v01 = FetchTexel(mMapData, size, c01);
        v11 = FetchTexel(mMapData, size, c11);
        break;
    case 10:
        WrapIndex(mFaceSize, c10);
        WrapIndex(mFaceSize, c11);
        v00 = FetchTexel(mMapData, size, c00);
        v10 = FetchTexel(mMapData, size, c10);
        v01 = FetchTexel(mMapData, size, c01);
        v11 = FetchTexel(mMapData, size, c11);
        break;
    case 14:   // c11 falls outside both edges
        v00 = FetchTexel(mMapData, size, c00);
        WrapIndex(mFaceSize, c10);
        WrapIndex(mFaceSize, c01);
        v10 = FetchTexel(mMapData, size, c10);
        v01 = FetchTexel(mMapData, size, c01);
        v11 = (v00 + v10 + v01) * (1.0f / 3.0f);
        break;
    case 13:   // c01 falls outside both edges
        v10 = FetchTexel(mMapData, size, c10);
        WrapIndex(mFaceSize, c00);
        WrapIndex(mFaceSize, c11);
        v00 = FetchTexel(mMapData, size, c00);
        v11 = FetchTexel(mMapData, size, c11);
        v01 = (v00 + v10 + v11) * (1.0f / 3.0f);
        break;
    case 11:   // c10 falls outside both edges
        v01 = FetchTexel(mMapData, size, c01);
        WrapIndex(mFaceSize, c00);
        WrapIndex(mFaceSize, c11);
        v00 = FetchTexel(mMapData, size, c00);
        v11 = FetchTexel(mMapData, size, c11);
        v10 = (v00 + v01 + v11) * (1.0f / 3.0f);
        break;
    case 7:   // c00 falls outside both edges
        v11 = FetchTexel(mMapData, size, c11);
        WrapIndex(mFaceSize, c10);
        WrapIndex(mFaceSize, c01);
        v10 = FetchTexel(mMapData, size, c10);
        v01 = FetchTexel(mMapData, size, c01);
        v00 = (v10 + v01 + v11) * (1.0f / 3.0f);
        break;
    default:
        return 0.0f;
    }
    return NormalizeTexel<T>((v00 * (1.0f - tx) + v10 * tx) * (1.0f - ty) + (v01 * (1.0f - tx) + v11 * tx) * ty);
}

// @ 0x00f8d620
template float cTerrainMap<uint16_t>::GetFloat(const cCubeMapCoord* uv);

// @ 0x00f88650
template float cTerrainMap<uint32_t>::GetFloat(const cCubeMapCoord* uv);
}  // namespace SP
