// src/game/SPTerrain/CubeMapSampling.cpp -- bilinear samples of the planet's cube maps.
// Apart from SPTerrainMap.cpp, whose functions were compiled without these bodies in sight: a caller that can see
// GetFloat reuses the stack slots of its cube-map coordinate.
#include "game/types.h"
#include "sse_helpers.h"
#include "SPTerrain/cTerrainMap.h"
#include "cSPVector4.h"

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

// ---- cCubeImage: one byte per texel ----
using SP::cCubeMapCoord;
using SP::cCubeMapIndex;

__forceinline float TexelToFloat(const uint8_t& texel)
{
    const float value = static_cast<float>(texel);
    return value;
}
__forceinline float Lerp(float a, float b, float t) { return a * (1.0f - t) + b * t; }
__forceinline float Average(const float& a, const float& b, const float& c) { return (a + b + c) / 3.0f; }

// Moves an index that left its face onto the neighbouring one.
__forceinline void WrapOutside(const unsigned int& size, cCubeMapIndex& c)
{
    if ((c.mRow | c.mCol) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&c.mFace, (unsigned int*)&c.mCol, &c.mRow, 0, 0);
}

__forceinline int cCubeImage::GetTexelIndex(const cCubeMapIndex& c)
{
    const int size = mFaceSize;
    return (c.mFace * size + c.mRow) * size + c.mCol;
}

// A texel of a face whose first row is known.
__forceinline uint8_t cCubeImage::GetTexel(int faceRow, const cCubeMapIndex& c)
{
    return mMapData[(faceRow + c.mRow) * static_cast<int>(mFaceSize) + c.mCol];
}

// @ 0x00f8de70
float cCubeImage::SampleBilinear(const cCubeMapCoord* uv)
{
    cCubeImage& map = *this;
    const int face = uv->mFace;
    const float x = static_cast<float>(mFaceSize) * uv->mU - 0.5f;
    const float y = static_cast<float>(mFaceSize) * uv->mV - 0.5f;
    const int x0 = SseFloorToInt(x);
    const int y0 = SseFloorToInt(y);
    const float tx = x - static_cast<float>(x0);
    const float ty = y - static_cast<float>(y0);

    cCubeMapIndex c00(x0, y0, face);
    cCubeMapIndex c10(x0 + 1, y0, face);
    cCubeMapIndex c01(x0, y0 + 1, face);
    cCubeMapIndex c11(x0 + 1, y0 + 1, face);

    // One bit per corner that lies outside the face.
    const unsigned int outside =
        (((x0 | y0) & ~(mFaceSize - 1)) ? 1 : 0) + ((((x0 + 1) | y0) & ~(mFaceSize - 1)) ? 2 : 0) +
        (((x0 | (y0 + 1)) & ~(mFaceSize - 1)) ? 4 : 0) + ((((x0 + 1) | (y0 + 1)) & ~(mFaceSize - 1)) ? 8 : 0);

    float v00, v10, v01, v11;
    switch (outside) {
    case 0: {
        const int faceRow = face * static_cast<int>(mFaceSize);
        v00 = TexelToFloat(GetTexel(faceRow, c00));
        v10 = TexelToFloat(GetTexel(faceRow, c10));
        v01 = TexelToFloat(GetTexel(faceRow, c01));
        v11 = TexelToFloat(GetTexel(faceRow, c11));
        break;
    }
    case 3:
        WrapOutside(mFaceSize, c00);
        WrapOutside(mFaceSize, c10);
        v00 = TexelToFloat(map.mMapData[map.GetTexelIndex(c00)]);
        v10 = TexelToFloat(map.mMapData[map.GetTexelIndex(c10)]);
        v01 = TexelToFloat(map.mMapData[map.GetTexelIndex(c01)]);
        v11 = TexelToFloat(map.mMapData[map.GetTexelIndex(c11)]);
        break;
    case 12:
        WrapOutside(mFaceSize, c01);
        WrapOutside(mFaceSize, c11);
        v00 = TexelToFloat(map.mMapData[map.GetTexelIndex(c00)]);
        v10 = TexelToFloat(map.mMapData[map.GetTexelIndex(c10)]);
        v01 = TexelToFloat(map.mMapData[map.GetTexelIndex(c01)]);
        v11 = TexelToFloat(map.mMapData[map.GetTexelIndex(c11)]);
        break;
    case 5:
        WrapOutside(mFaceSize, c00);
        WrapOutside(mFaceSize, c01);
        v00 = TexelToFloat(map.mMapData[map.GetTexelIndex(c00)]);
        v10 = TexelToFloat(map.mMapData[map.GetTexelIndex(c10)]);
        v01 = TexelToFloat(map.mMapData[map.GetTexelIndex(c01)]);
        v11 = TexelToFloat(map.mMapData[map.GetTexelIndex(c11)]);
        break;
    case 10:
        WrapOutside(mFaceSize, c10);
        WrapOutside(mFaceSize, c11);
        v00 = TexelToFloat(map.mMapData[map.GetTexelIndex(c00)]);
        v10 = TexelToFloat(map.mMapData[map.GetTexelIndex(c10)]);
        v01 = TexelToFloat(map.mMapData[map.GetTexelIndex(c01)]);
        v11 = TexelToFloat(map.mMapData[map.GetTexelIndex(c11)]);
        break;
    case 14:   // c11 falls outside both edges
        v00 = TexelToFloat(map.mMapData[map.GetTexelIndex(c00)]);
        WrapOutside(mFaceSize, c10);
        WrapOutside(mFaceSize, c01);
        v10 = TexelToFloat(map.mMapData[map.GetTexelIndex(c10)]);
        v01 = TexelToFloat(map.mMapData[map.GetTexelIndex(c01)]);
        v11 = Average(v00, v10, v01);
        break;
    case 13:   // c01 falls outside both edges
        v10 = TexelToFloat(map.mMapData[map.GetTexelIndex(c10)]);
        WrapOutside(mFaceSize, c00);
        WrapOutside(mFaceSize, c11);
        v00 = TexelToFloat(map.mMapData[map.GetTexelIndex(c00)]);
        v11 = TexelToFloat(map.mMapData[map.GetTexelIndex(c11)]);
        v01 = Average(v00, v10, v11);
        break;
    case 11:   // c10 falls outside both edges
        v01 = TexelToFloat(map.mMapData[map.GetTexelIndex(c01)]);
        WrapOutside(mFaceSize, c00);
        WrapOutside(mFaceSize, c11);
        v00 = TexelToFloat(map.mMapData[map.GetTexelIndex(c00)]);
        v11 = TexelToFloat(map.mMapData[map.GetTexelIndex(c11)]);
        v10 = Average(v00, v01, v11);
        break;
    case 7:   // c00 falls outside both edges
        v11 = TexelToFloat(map.mMapData[map.GetTexelIndex(c11)]);
        WrapOutside(mFaceSize, c10);
        WrapOutside(mFaceSize, c01);
        v10 = TexelToFloat(map.mMapData[map.GetTexelIndex(c10)]);
        v01 = TexelToFloat(map.mMapData[map.GetTexelIndex(c01)]);
        v00 = Average(v10, v01, v11);
        break;
    default:
        return 0.0f;
    }
    return Lerp(Lerp(v00, v10, tx), Lerp(v01, v11, tx), ty) * (1.0f / 255.0f);
}

using SP::cCubeMapCoord;
using SP::cCubeMapIndex;
typedef rw::math::fpu::Vector4Template<float, 0> T4;
inline cSPVector4::cSPVector4(const cSPVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
inline cSPVector4::cSPVector4(const T4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
inline cSPVector4& cSPVector4::operator=(const T4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
extern "C" const cSPVector4 kVector4Zero;                  // 0x016c9bd4
namespace {
// Too big to be inlined: the out-of-line copy is 0x00f885f0.
inline cSPVector4 ToVector4(unsigned int c)
{
    const float x = static_cast<float>(c & 0xff);
    const float y = static_cast<float>((c >> 8) & 0xff);
    const float z = static_cast<float>((c >> 16) & 0xff);
    const float w = static_cast<float>(c >> 24);
    return cSPVector4(x, y, z, w);
}
}
__forceinline float TexelPos(const float& u, const unsigned int& size) { return u * static_cast<float>(size) - 0.5f; }
__forceinline cSPVector4 operator+(const T4& a, const T4& b) { cSPVector4 r(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w); return r; }
__forceinline cSPVector4 operator*(const T4& a, const float& s) { cSPVector4 r(a.x, a.y, a.z, a.w); r.x *= s; r.y *= s; r.z *= s; r.w *= s; return r; }
__forceinline T4 operator*(float s, const T4& a) { return a * s; }
__forceinline T4 Average(const T4& a, const T4& b, const T4& c) { return (1.0f / 3.0f) * (a + b + c); }
// Stands for SP::cTerrainMap<unsigned int>, whose header declares GetVector4 with an out parameter, as its callers
// call it. As a member of the template itself the same body compiles with other operand orders.
struct cVectorMap : public SP::cTerrainMap<unsigned int> {
    cSPVector4 GetVector4(const SP::cCubeMapCoord* uv);         // 0x00f89e50
};
__forceinline int TexelRow(const unsigned int& size, const cCubeMapIndex& c) { return c.mFace * static_cast<int>(size) + c.mRow; }
__forceinline int TexelIndex(const unsigned int& size, int row, const cCubeMapIndex& c) { return row * static_cast<int>(size) + c.mCol; }
__forceinline unsigned int At(const unsigned int* const& data, const int& index) { return data[index]; }
__forceinline void Wrap(const unsigned int& size, cCubeMapIndex& c)
{
    if ((c.mRow | c.mCol) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&c.mFace, (unsigned int*)&c.mCol, &c.mRow, 0, 0);
}

// @ 0x00f89e50
cSPVector4 cVectorMap::GetVector4(const cCubeMapCoord* uv)
{
    const int face = uv->mFace;
    const float x = TexelPos(uv->mU, mFaceSize);
    const float y = TexelPos(uv->mV, mFaceSize);
    const int x0 = SseFloorToInt(x);
    const int y0 = SseFloorToInt(y);
    const float fx0 = static_cast<float>(x0);
    const float& tx = x - fx0;
    const float fy0 = static_cast<float>(y0);
    const float& ty = y - fy0;

    cCubeMapIndex c00(x0, y0, face);
    cCubeMapIndex c10(x0 + 1, y0, face);
    cCubeMapIndex c01(x0, y0 + 1, face);
    cCubeMapIndex c11(x0 + 1, y0 + 1, face);

    // One bit per corner that lies outside the face.
    const int mask = ~(mFaceSize - 1);
    const unsigned int outside = (((x0 | y0) & mask) ? 1 : 0) + ((((x0 + 1) | y0) & mask) ? 2 : 0) +
                                 (((x0 | (y0 + 1)) & mask) ? 4 : 0) + ((((x0 + 1) | (y0 + 1)) & mask) ? 8 : 0);

    cSPVector4 v00, v10, v11, v01;
    switch (outside) {
    case 0:
        v00 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c00), c00)));
        v10 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c10), c10)));
        v01 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c01), c01)));
        v11 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c11), c11)));
        break;
    case 3:
        Wrap(mFaceSize, c00);
        Wrap(mFaceSize, c10);
        v00 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c00), c00)));
        v10 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c10), c10)));
        v01 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c01), c01)));
        v11 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c11), c11)));
        break;
    case 12:
        Wrap(mFaceSize, c01);
        Wrap(mFaceSize, c11);
        v00 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c00), c00)));
        v10 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c10), c10)));
        v01 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c01), c01)));
        v11 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c11), c11)));
        break;
    case 5:
        Wrap(mFaceSize, c00);
        Wrap(mFaceSize, c01);
        v00 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c00), c00)));
        v10 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c10), c10)));
        v01 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c01), c01)));
        v11 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c11), c11)));
        break;
    case 10:
        Wrap(mFaceSize, c10);
        Wrap(mFaceSize, c11);
        v00 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c00), c00)));
        v10 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c10), c10)));
        v01 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c01), c01)));
        v11 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c11), c11)));
        break;
    case 14:   // c11 falls outside both edges
        v00 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c00), c00)));
        Wrap(mFaceSize, c10);
        Wrap(mFaceSize, c01);
        v10 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c10), c10)));
        v01 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c01), c01)));
        v11 = Average(v00, v10, v01);
        break;
    case 13:   // c01 falls outside both edges
        v10 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c10), c10)));
        Wrap(mFaceSize, c00);
        Wrap(mFaceSize, c11);
        v00 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c00), c00)));
        v11 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c11), c11)));
        v01 = Average(v00, v10, v11);
        break;
    case 11:   // c10 falls outside both edges
        v01 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c01), c01)));
        Wrap(mFaceSize, c00);
        Wrap(mFaceSize, c11);
        v00 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c00), c00)));
        v11 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c11), c11)));
        v10 = Average(v00, v01, v11);
        break;
    case 7:   // c00 falls outside both edges
        v11 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c11), c11)));
        Wrap(mFaceSize, c10);
        Wrap(mFaceSize, c01);
        v10 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c10), c10)));
        v01 = ToVector4(At(mMapData.mpBegin, TexelIndex(mFaceSize, TexelRow(mFaceSize, c01), c01)));
        v00 = Average(v10, v01, v11);
        break;
    default:
        return kVector4Zero;
    }
    v00 = v00 * (1.0f - tx) + v10 * tx;
    v01 = v01 * (1.0f - tx) + v11 * tx;
    v00 = v00 * (1.0f - ty) + v01 * ty;
    const cSPVector4 result = v00 * (1.0f / 255.0f);
    return result;
}
