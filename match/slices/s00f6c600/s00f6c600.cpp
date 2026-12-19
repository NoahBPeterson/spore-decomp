// Slice s00f6c600 -- terrain editor: queue or draw one textured quad strip.
//
//   0x00f6c600  RenderQuads: marks the face dirty, then either draws the quads now or queues a quad source
//
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast /Isrc/game/include
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

namespace SP {
struct cTerrainSphere {
    void m00f97530(int face, const float* rect);            // 0x00f97530
};
}

struct IResolver_s00f6_c800 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void Select(unsigned int id);                   // +0x34
};
IResolver_s00f6_c800* __cdecl GetResolver();                // 0x0067dd60

struct BrushRaw_s00f6_c800 {
    unsigned int d[0x1f];                                   // 0x7c bytes
};

struct ImgDesc_s00f6_c800 {
    char* mpRes;                                            // +0x00
    char  pad[0x74];
    ImgDesc_s00f6_c800() : mpRes(0) {}
    ImgDesc_s00f6_c800& Assign(const unsigned int* rec);    // 0x00f6b330
};

struct TexVector_s00f6_c800 {
    void* mpBegin;
    void* mpCur;
    void* mpEnd;
    TexVector_s00f6_c800() { memset(this, 0, sizeof(*this)); }
    void Fill(void* polys);                                 // 0x00f6b730
};

struct QuadSource_s00f6_c800 {
    BrushRaw_s00f6_c800 mRaw;                               // +0x00
    int      mFace;                                         // +0x7c
    ImgDesc_s00f6_c800 mDesc80;                             // +0x80
    int      mLod;                                          // +0xf8
    float    mRect[4];                                      // +0xfc
    unsigned int m10c;                                      // +0x10c
    char     mVec110[0x0c * 0x10];                          // +0x110
    unsigned int m1d0;                                      // +0x1d0
    TexVector_s00f6_c800 mTex1d4;                           // +0x1d4
    char     mPad1e0[8];                                    // +0x1e0

    void Release();                                         // 0x00f6b2d0
};

struct ListHead_s00f6_c800 {
    void PushFront(const void* arg);                        // 0x00f6bd20
};
extern ListHead_s00f6_c800 g_15b0e48;                       // 0x015b0e48

int __cdecl SelectLod(float* rect);                         // 0x00f676f0
extern const float g_1488874;                               // 0x01488874
extern const float g_13fff7c;                               // 0x013fff7c
extern const float g_1485544;                               // 0x01485544 (0.75f)

struct cTerrainEditor_s00f6_c600 {
    char pad0[0x74];
    SP::cTerrainSphere* mpSphere;                           // +0x74
    char pad78[0x160 - 0x78];
    int  mQuadCount;                                        // +0x160
    char pad164[0x1cc - 0x164];
    char mUseDirectDraw;                                    // +0x1cc
    char mUseDefaultLod;                                    // +0x1cd

    void MergeRectA(int face, const float* rect);                                           // 0x00f67900
    void TextureMapQuadRTT(const void* verts, int n, int face, const BrushRaw_s00f6_c800* target,
                           const unsigned int* res, int lod, int extra);                    // 0x00f6a8d0
    void RenderQuads(const BrushRaw_s00f6_c800* target, const void* verts, int n, int face,
                     const unsigned int* res, const float* rect, bool flag, int extra);     // 0x00f6c600
};

template <class T> inline const T& LargerOf(const T& a, const T& b) { return (a < b) ? b : a; }

// @ 0x00f6c600
void cTerrainEditor_s00f6_c600::RenderQuads(const BrushRaw_s00f6_c800* target, const void* verts, int n, int face,
                                            const unsigned int* res, const float* rect, bool flag, int extra)
{
    if (flag && mpSphere)
        mpSphere->m00f97530(face, rect);
    if (mUseDirectDraw) {
        if (*res != 0)
            GetResolver()->Select(*res);
        MergeRectA(face, rect);
        float h;
        float w;
        w = rect[2] - rect[0];
        h = rect[3] - rect[1];
        float m = LargerOf(w, h);
        int lod;
        if (m < g_1488874)
            lod = 0;
        else if (m < g_13fff7c)
            lod = 1;
        else if (m < g_1485544)
            lod = 2;
        else
            lod = 3;
        TextureMapQuadRTT(verts, n, face, target, res, lod, extra);
    } else {
        QuadSource_s00f6_c800 q;
        q.mFace = face;
        q.mRect[0] = rect[0];
        q.mRect[1] = rect[1];
        q.mRect[2] = rect[2];
        q.mRect[3] = rect[3];
        q.mRaw = *target;
        q.mDesc80.Assign(res);
        if (mUseDefaultLod)
            q.mLod = 1;
        else
            q.mLod = SelectLod((float*)rect);
        q.m10c = n;
        q.m1d0 = 0;
        memcpy(q.mVec110, verts, n * 12);
        g_15b0e48.PushFront(&q);
        q.Release();
    }
    mQuadCount += n - 2;
}
