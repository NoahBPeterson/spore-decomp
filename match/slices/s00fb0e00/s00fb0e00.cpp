// Slice s00fb0e00: SP::cTerrainSphereQuad::RebuildHeightVB @ 0x00fb0e00 (Claude-coined name).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc), same module as the other cTerrainSphereQuad slices.
//
// Locks the quad's height vertex buffer and writes, for every grid point of the (mChunkRes+3)^2 grid
// (one border row/column on each side for skirts/morphing), a 4x16-bit record:
//   word0 (dword [0]):  low 16 = packed height, high 16 = packed morph target height
//   word1 (dword [4]):  only if the vertex format has a second element: low 16 = packed "cap" height, high 16 = packed raw height
// Heights are cube-map terrain heights (cTerrainMap<ushort>::GetFloat) mapped by round(h*32767)+0x8000, clamped below at 0.
// Border points are pushed down by a skirt depth (property 0xd81e2934, default 0.15) to hide cracks. Odd grid points
// take the average of their two neighbours (so the mesh morphs to the parent LOD).
#include "types.h"
#include <float.h>
#include "sse_helpers.h"

struct cSPVector2 { float x, y; };
// wraps a cube-face coordinate that left [0,1] onto the neighbouring face
int __cdecl FUN_00685200(unsigned* face, float* u, float* v, float* a, float* b, int depth);   // 0x00685200
struct cCubeMapCoord {
    float u, v;
    int   face;
    void Wrap()
    {
        if (u < 0.0f || v < 0.0f || u > 1.0f || v > 1.0f)
            FUN_00685200((unsigned*)&face, &u, &v, 0, 0, 0);
    }
};

struct VertexBufferRaw { unsigned FUN_011f3620(unsigned flags, unsigned offset, unsigned size); };   // 0x011f3620

namespace rw { namespace graphics {
struct VBDesc { char pad[0xc]; unsigned short numElements; unsigned char pad2; unsigned char stride;   // +0xc, +0xf
    unsigned char GetStride() const { return stride; }
};
class VertexBuffer;
struct VertexLock { unsigned char* data; unsigned stride; };          // the locked data and the size of one vertex
class VertexBuffer { public:
    VBDesc* desc;           // +0
    void*   d3dvb;          // +4
    unsigned base;          // +8
    unsigned numVertices;   // +0xc
    VertexBuffer* Unlock();                                    // 0x011f36a0
    // a count of 0 locks the whole buffer
    void* LockRange(unsigned flags, unsigned start = 0, unsigned count = 0)
    {
        if (count == 0) count = numVertices;
        return (void*)((VertexBufferRaw*)this)->FUN_011f3620(flags, (start ? base + start : base) * desc->GetStride(), desc->GetStride() * count);
    }
};
} }

namespace SP {

template <class T> class cTerrainMap { public:
    float GetFloat(const cCubeMapCoord* uv);            // 0x00f8d620
};

class cTerrainMapSet { public:
    unsigned pad00[2];
    cTerrainMap<unsigned short>* mHeightMap;   // +0x08
    unsigned pad0c[0x34 / 4 - 3];
    float mRadius;                              // +0x34
    float mMaxHeight;                           // +0x38
    float mWaterHeight;                         // +0x3c
    float GetAbsoluteWaterHeight() const { return mWaterHeight * mMaxHeight + mRadius; }
};

class cTerrainSphere { public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual cTerrainMapSet* GetMapSet();        // +0xc
    virtual void* GetInfo();                    // +0x10
};

class cPropertyList {};
class cDirectPropertyList : public cPropertyList { public:
    bool  BoolProp(unsigned key) const;                 // 0x006a25a0
    float GetFloatProperty(unsigned index) const;       // 0x006a2710
};
extern cDirectPropertyList* sAppProperties;     // 0x015fd918
// noalias: cl then knows that the call keeps no address of the result.
__declspec(noalias) bool GetFloatProperty(const cPropertyList* list, unsigned propertyID, float& result);   // 0x0040cf10
extern char g_016d66aa;                         // 0x016d66aa

extern const float kOne;                        // 0x01485720 (1.0f)
extern const float kNegOne;                     // 0x013eb1bc (-1.0f)

// Layouts of rw::math::fpu::Vector4Template<float, 0>, cSPVector4 and cSPVector3 (src/game/include), which a slice cannot include.
struct Vec4Base {
    float x, y, z, w;
    Vec4Base() {}
    void Set(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
    Vec4Base& operator*=(const float& s) { Set(x * s, y * s, z * s, w * s); return *this; }
};
struct Vec4 : Vec4Base {
    Vec4() {}
    Vec4(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
};
struct Vec3 {
    float x, y, z;
    float& operator[](int i) { return (&x)[i]; }
};

// rw::math::fpu::Matrix44Template<float,0>; the only member the quad needs is the 4x4 block
struct Matrix44 {
    Vec4 r[4];                                  // 4 x 16 bytes
    Matrix44() {}
    Matrix44(const Matrix44& m);                // 0x0045dca0 (real call, never inlined)
};
Matrix44* __cdecl TransposePlain(Matrix44* dst, const Matrix44* src);            // 0x006ffdc0, returns dst
void __cdecl FUN_00777ae0(unsigned short index, void* value, char force);        // 0x00777ae0 sets one shader parameter

// Tail of the sprite/terrain info block reachable through cTerrainSphere::GetInfo(); only the
// morph-target pointer at +0x2f4+0x54 is of interest here.
struct cInfoTail { unsigned pad54[0x54 / 4]; char* mpTarget; };

class cTerrainSphereQuad { public:
    cTerrainSphere* mSphere;        // +0x00
    cTerrainSphereQuad* mParent;    // +0x04
    unsigned pad08[4];
    int   mChunkRes;                // +0x18
    int   mFace;                    // +0x1c
    float mOriginX;                 // +0x20
    float mOriginY;                 // +0x24
    unsigned pad28[2];
    float mFaceScale;               // +0x30
    unsigned pad34[3];
    int   mQuadElemMap[3];          // +0x40
    Vec3  mQuadSignMap;             // +0x4c
    Vec3  mQuadUVXform;             // +0x58
    float mQuadMorphValue;          // +0x64
    unsigned pad68[(0x88 - 0x68) / 4];
    float mMinH;                    // +0x88
    float mMaxH;                    // +0x8c
    unsigned pad90[1];
    rw::graphics::VertexBuffer** mHeightVB;   // +0x94
    unsigned pad98[3];
    Matrix44 mWorldToClip;          // +0xa4  world transform handed to the shader
    Vec4 mShaderQuadUVXform;        // +0xe4
    Vec4 mShaderQuadMorphValue;     // +0xf4
    Vec4 mShaderFaceElemMap;        // +0x104 axis indices
    Vec4 mShaderFaceSignMap;        // +0x114
    Vec4 mFaceAxes[3];              // +0x124 cube-face basis rows (permuted, then sign-scaled)

    void  UpdateBoundsAndDraw(int mode);          // 0x00fb0bd0
    bool  RebuildHeightVB();                    // 0x00fb0e00
    void  BuildFaceTransform(void* pParent);    // 0x00fb1780
};

// round(h*32767) + 0x8000, clamped below at 0 through a reference select, truncated to 16 bits
__forceinline unsigned short PackHeight(float h)
{
    float scaled = h * 32767.0f;
    int t = SseRoundToInt(scaled) + 0x8000;
    int zero = 0;
    const int& r = t > 0 ? t : zero;
    return (unsigned short)r;
}

// @ 0x00fb0e00
bool cTerrainSphereQuad::RebuildHeightVB()
{
    if (!mHeightVB) return false;
    if (!*mHeightVB) return false;
    rw::graphics::VertexBuffer* vb = *mHeightVB;
    rw::graphics::VBDesc* desc = vb->desc;
    if (!desc) return false;

    bool hasSecond = desc->numElements > 1;
    rw::graphics::VertexLock lock;
    void* data = vb->LockRange(10);
    if (!data) return false;
    lock.data = (unsigned char*)data;
    lock.stride = vb->desc->GetStride();

    int n = mChunkRes + 3;
    int last = n - 1;
    cTerrainMapSet* mapSet = mSphere->GetMapSet();
    cTerrainMap<unsigned short>* hmap = mapSet->mHeightMap;
    mMinH = FLT_MAX;
    mMaxH = 0.0f;
    mSphere->GetInfo();
    float radius = mapSet->mRadius;
    float maxHeight = mapSet->mMaxHeight;
    float water = mapSet->mWaterHeight;
    float waterRadius = mapSet->GetAbsoluteWaterHeight();
    float invRes = 1.0f / (float)mChunkRes;
    float halfStep = mFaceScale * invRes;
    UpdateBoundsAndDraw(1);

    float skirt = 0.15f;
    GetFloatProperty(sAppProperties, 0xd81e2934, skirt);
    bool smooth = sAppProperties->BoolProp(0xf3ea2b1d);
    if (g_016d66aa == 0) smooth = smooth && mParent == 0;
    float smoothAmt = sAppProperties->GetFloatProperty(0x7580d2c2);

    float rowAcc = 0.0f;
    for (int i = 0; i < n; i++) {
        float colAcc = 0.0f;
        bool rowEdge = i == 0 || i == last;
        if (i > 1 && i < last) rowAcc += invRes;
        for (int j = 0; j < n; j++) {
            bool isEdge = rowEdge || j == 0 || j == last;
            if (j > 1 && j < last) colAcc += invRes;

            float u0 = mQuadUVXform.z * colAcc + mQuadUVXform.x;
            float v0 = mQuadUVXform.z * rowAcc + mQuadUVXform.y;
            cCubeMapCoord c = { u0, v0, mFace };
            c.Wrap();

            float h = hmap->GetFloat(&c);
            float h2 = h;
            if (h * maxHeight + radius < waterRadius) h2 = water;
            if (isEdge) h2 = SseClamp(mMinH, h2 - skirt, h2 - 0.01f);
            unsigned short pHeight = PackHeight(h2);
            unsigned short pRaw = PackHeight(h);
            unsigned short pA, pB;

            // points between two vertices of the parent LOD take the average of these two
            bool iOdd = (i & 1) != 0;
            bool jOdd = (j & 1) != 0;
            if (!isEdge && (!jOdd || !iOdd)) {
                cCubeMapCoord c1 = { u0, v0, mFace };
                cCubeMapCoord c2 = { u0, v0, mFace };
                if (jOdd) {
                    c1.v -= halfStep;
                    c2.v += halfStep;
                } else if (iOdd) {
                    c1.u -= halfStep;
                    c2.u += halfStep;
                } else {
                    c1.u -= halfStep;
                    c2.u += halfStep;
                    c1.v += halfStep;
                    c2.v -= halfStep;
                }
                c1.Wrap();
                c2.Wrap();
                float g1 = hmap->GetFloat(&c1);
                float g2 = hmap->GetFloat(&c2);
                float avg = (g1 + g2) * 0.5f;
                float avgClamped = avg;
                if (avg < water) avgClamped = water;
                pA = PackHeight(avgClamped);
                pB = PackHeight(avg);
            } else {
                pA = pHeight;
                pB = pRaw;
            }

            ((unsigned*)lock.data)[0] = ((unsigned)pA << 16) | pHeight;
            if (hasSecond) {
                unsigned short pLast;
                if (smooth && u0 > invRes && u0 < 1.0f - invRes && v0 > invRes && v0 < 1.0f - invRes) {
                    float r = smoothAmt * invRes;
                    // The 3x3 neighbourhood as smoothPoint_<row><column>, row 0 at v0 + r. cl orders the stack slots by these names.
                    cCubeMapCoord smoothPoint_10 = { u0 - r, v0, mFace };
                    cCubeMapCoord smoothPoint_12 = { u0 + r, v0, mFace };
                    cCubeMapCoord smoothPoint_21 = { u0, v0 - r, mFace };
                    cCubeMapCoord smoothPoint_01 = { u0, v0 + r, mFace };
                    cCubeMapCoord smoothPoint_20 = { u0 - r, v0 - r, mFace };
                    cCubeMapCoord smoothPoint_00 = { u0 - r, v0 + r, mFace };
                    cCubeMapCoord smoothPoint_22 = { u0 + r, v0 - r, mFace };
                    cCubeMapCoord smoothPoint_02 = { u0 + r, v0 + r, mFace };
                    float height0 = hmap->GetFloat(&smoothPoint_10);
                    float height1 = hmap->GetFloat(&smoothPoint_12);
                    float height2 = hmap->GetFloat(&smoothPoint_21);
                    float height3 = hmap->GetFloat(&smoothPoint_01);
                    float height4 = hmap->GetFloat(&smoothPoint_20);
                    float height5 = hmap->GetFloat(&smoothPoint_00);
                    float height6 = hmap->GetFloat(&smoothPoint_22);
                    float height7 = hmap->GetFloat(&smoothPoint_02);
                    float maxA = height0 > height1 ? height0 : height1;
                    float maxB = height2 > height3 ? height2 : height3;
                    float maxC = height4 > height5 ? height4 : height5;
                    float maxD = height6 > height7 ? height6 : height7;
                    float maxE = maxA > maxB ? maxA : maxB;
                    float maxF = maxC > maxD ? maxC : maxD;
                    float m = maxE > maxF ? maxE : maxF;
                    if (!(m > h)) m = h;
                    if (m > water) m = water;
                    pLast = PackHeight(m);
                } else {
                    if (h2 > water) h2 = water;
                    pLast = PackHeight(h2);
                }
                ((unsigned*)lock.data)[1] = ((unsigned)pB << 16) | pLast;
            }
            lock.data += lock.stride;
        }
    }
    (*mHeightVB)->Unlock();
    return true;
}

// @ 0x00fb1780
void cTerrainSphereQuad::BuildFaceTransform(void* pParent)
{
    cInfoTail* tail = (cInfoTail*)((char*)mSphere->GetInfo() + 0x2f4);

    {
        Matrix44 mat(*(const Matrix44*)((const char*)pParent + 0xc0));
        Matrix44 transposed;
        Matrix44& worldToClip = mWorldToClip;
        worldToClip = *TransposePlain(&transposed, &mat);
    }

    mShaderQuadUVXform = Vec4(mQuadUVXform.x, mQuadUVXform.y, mQuadUVXform.z, 0.0f);
    mShaderQuadMorphValue = Vec4(mQuadMorphValue, 0.0f, 0.0f, 0.0f);
    mShaderFaceElemMap = Vec4((float)mQuadElemMap[0], (float)mQuadElemMap[1], (float)mQuadElemMap[2], 0.0f);
    mShaderFaceSignMap = Vec4(mQuadSignMap[0], mQuadSignMap[1], mQuadSignMap.z, 0.0f);

    // maps [0, 1] on each axis to [-1, 1]
    Vec4 basis[3];
    basis[0] = Vec4(2.0f, 0.0f, 0.0f, -1.0f);
    basis[1] = Vec4(0.0f, 2.0f, 0.0f, -1.0f);
    basis[2] = Vec4(0.0f, 0.0f, 2.0f, -1.0f);

    mFaceAxes[0] = basis[mQuadElemMap[0]];
    mFaceAxes[1] = basis[mQuadElemMap[1]];
    mFaceAxes[2] = basis[mQuadElemMap[2]];

    mFaceAxes[0] *= mQuadSignMap.x;
    mFaceAxes[1] *= mQuadSignMap.y;
    mFaceAxes[2] *= mQuadSignMap.z;

    FUN_00777ae0(0x301, &mWorldToClip, 0);
    if (tail->mpTarget)
        FUN_00777ae0(0x22f, tail->mpTarget + 0x18, 0);
    else
        FUN_00777ae0(0x22f, 0, 0);
}

} // namespace SP
