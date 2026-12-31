// SP::cTerrainMap<T>: six square faces of texels wrapped around a planet.  Hand-written; shared by SPTerrainMap.cpp and
// CubeMapSampling.cpp.
#ifndef GAME_SPTERRAIN_CTERRAINMAP_H
#define GAME_SPTERRAIN_CTERRAINMAP_H
#include "game/types.h"
#include <string.h>
#include "SP/cCubeMapCoord.h"
#include "SP/cCubeMapIndex.h"
#include "SP/cTerrainMapBase.h"
#include "eastl/allocator.h"
#include "rw/math/fpu/VectorTemplates.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4f;
extern "C" Vec4f kVector4One;                         // 0x015b0f90 = {1,1,1,1}
void operator delete[](void*);  // 0x00f47380
void* __cdecl MemCopy(void* dst, const void* src, unsigned n);            // 0x011e0744 (memmove thunk)
int SP_WrapCubeFace(int, unsigned int*, unsigned int*, int*, int*, int*);  // 0x00684ca0

namespace eastl {
template <class T> struct vector_s004c_d1b0 { void resize(unsigned int n); };   // 0x004cd3c0

template <class T, class Allocator = allocator>
struct TerrainVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator mAllocator;

    TerrainVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~TerrainVector() { DoFree(mpBegin, static_cast<uint32_t>(mpCapacity - mpBegin)); }

    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T& operator[](uint32_t n) { return mpBegin[n]; }

    __forceinline void resize(uint32_t n) { ((vector_s004c_d1b0<void*>*)this)->resize(n); }   // folded with vector<void*>::resize
    T* erase(T* first, T* last)
    {
        MemCopy(first, last, static_cast<size_t>(mpEnd - last) * sizeof(T));
        mpEnd -= (last - first);
        return first;
    }
    void DoFree(T* p, uint32_t)
    {
        if (p && *(static_cast<const uint32_t*>(static_cast<const void*>(p)) - 1))
            operator delete[](p);
    }
};
}  // namespace eastl

namespace SP {
uint32_t __cdecl Direction4fToDirection4c(const float* v);                      // 0x00f87c10

__forceinline void Direction4cToDirection4f(uint32_t c, Vec4f& v)
{
    v.x = static_cast<float>(c & 0xff);
    v.y = static_cast<float>((c >> 8) & 0xff);
    v.z = static_cast<float>((c >> 16) & 0xff);
    v.w = static_cast<float>(c >> 24) * (1.0f / 255.0f);
    // One statement per step: retail multiplies by 1/255 and by 2 separately, in SSE.  Written as one expression the two
    // constants fold into 2/255 and the whole unpack stays on the x87 stack.
    v.x = v.x * (1.0f / 255.0f);
    v.y = v.y * (1.0f / 255.0f);
    v.z = v.z * (1.0f / 255.0f);
    v.x = v.x * 2.0f - kVector4One.x;
    v.y = v.y * 2.0f - kVector4One.y;
    v.z = v.z * 2.0f - kVector4One.z;
}

// (2a + b) / 3, packed.  r is the caller's: retail has one result slot for all eight blends of a face.
__forceinline uint32_t BlendEdge(const Vec4f& a, const Vec4f& b, Vec4f& r)
{
    r.x = a.x * 2.0f;
    r.y = a.y * 2.0f;
    r.z = a.z * 2.0f;
    r.w = a.w * 2.0f;
    r.x = r.x + b.x;
    r.y = r.y + b.y;
    r.z = r.z + b.z;
    r.w = r.w + b.w;
    r.x = r.x * (1.0f / 3.0f);
    r.y = r.y * (1.0f / 3.0f);
    r.z = r.z * (1.0f / 3.0f);
    r.w = r.w * (1.0f / 3.0f);
    return Direction4fToDirection4c(&r.x);
}

template <class T>
class cTerrainMap : public cTerrainMapBase {
public:
    typedef eastl::TerrainVector<T, cTerrainMapBase::allocator_128> MapData;

    __forceinline T GetCubeValue(int face, int x, int y)
    {
        int size = mFaceSize;
        if ((x | y) & ~(size - 1))
            SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
        return mMapData[(size * face + y) * size + x];
    }

    __forceinline uint32_t BlendTexels(int face, int ix, int iy, int ox, int oy, Vec4f& blend)
    {
        Vec4f inner, across;
        Direction4cToDirection4f(GetCubeValue(face, ix, iy), inner);
        Direction4cToDirection4f(GetCubeValue(face, ox, oy), across);
        return BlendEdge(inner, across, blend);
    }

    void SetCell(const cCubeMapIndex& c, T v);
    int  GetRelativeIndex(int face, int x, int y, int dx, int dy);
    void Convolve(int face, int x, int y, float* dst, const float* k, int unused);
    void DownSampleMap(const cTerrainMap& src);
    void CopyMap(const cTerrainMap& src);
    void BlendMapEdges();

    float GetFloat(const cCubeMapCoord* uv);                        // 0x00f8d620 / 0x00f88650
    const float* GetVector3(Vec3f* out, const cCubeMapCoord* uv);   // 0x00f88eb0
    Vec4f* GetVector4(Vec4f* out, const cCubeMapCoord* uv);        // 0x00f89e50
    void GetVector4(float* out, const cCubeMapCoord* uv);           // 0x00f89e50

    MapData mMapData;        // +0x10
};
}  // namespace SP

// A cube map of one byte per texel: the control map, the ambient map ...
struct cCubeImage : public SP::cTerrainMapBase {
    int GetTexelIndex(const SP::cCubeMapIndex& c);
    uint8_t GetTexel(int faceRow, const SP::cCubeMapIndex& c);
    float SampleBilinear(const SP::cCubeMapCoord* uv);              // 0x00f8de70

    eastl::TerrainVector<uint8_t, allocator_128> mMapData;          // +0x10
};

#endif  // GAME_SPTERRAIN_CTERRAINMAP_H
