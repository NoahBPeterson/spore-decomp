// Slice s00f6c800 -- terrain editor: queue or draw one brush face.
//
//   0x00f6c800  RenderFace: marks the face dirty, then either draws the brush now or queues a quad source
//
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast /Isrc/game/include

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
    TexVector_s00f6_c800() : mpBegin(0), mpCur(0), mpEnd(0) {}
    void Fill(void* polys);                                 // 0x00f6b730
};

struct QuadSource_s00f6_c800 {
    BrushRaw_s00f6_c800 mRaw;                               // +0x00
    int      mFace;                                         // +0x7c
    ImgDesc_s00f6_c800 mDesc80;                             // +0x80
    float    mf8;                                           // +0xf8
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

struct cTerrainEditor_s00f6_c800 {
    char pad0[0x74];
    SP::cTerrainSphere* mpSphere;                           // +0x74
    char pad78[0x1cc - 0x78];
    char mUseDirectDraw;                                    // +0x1cc

    void MergeRectA(int face, const float* rect);                                           // 0x00f67900
    void DrawBrush(void* polys, int face, const BrushRaw_s00f6_c800* target, const unsigned int* res, int extra);   // 0x00f6a6a0
    void RenderFace(void* polys, int face, const BrushRaw_s00f6_c800* target, const unsigned int* res,
                    const float* rect, bool flag, int extra);                               // 0x00f6c800
};

// @ 0x00f6c800
void cTerrainEditor_s00f6_c800::RenderFace(void* polys, int face, const BrushRaw_s00f6_c800* target,
                                           const unsigned int* res, const float* rect, bool flag, int extra)
{
    if (flag) {
        if (mpSphere)
            mpSphere->m00f97530(face, rect);
    }
    if (mUseDirectDraw) {
        if (*res != 0)
            GetResolver()->Select(*res);
        MergeRectA(face, rect);
        DrawBrush(polys, face, target, res, extra);
        return;
    }
    QuadSource_s00f6_c800 q;
    q.mFace = face;
    q.mRaw = *target;
    q.mDesc80.Assign(res);
    q.mRect[0] = rect[0];
    q.mRect[1] = rect[1];
    q.mRect[2] = rect[2];
    q.mRect[3] = rect[3];
    q.mTex1d4.Fill(polys);
    q.m10c = 0;
    g_15b0e48.PushFront(&q);
    q.Release();
}
