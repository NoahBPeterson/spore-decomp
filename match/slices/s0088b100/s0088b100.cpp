// @ 0x0088b100
// Slice s0088b100 -- EAText glyph-cache lookup: asks the font (virtual 0x3c) for a glyph's
// texture position, asks it to validate/render it (virtual 0x4c), then records the
// resulting texture-coordinate rectangle in the cache's hash map under the cache lock.
// Flags: /O2 /MD /GS- /GR- /TP /arch:SSE
#include "types.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct GlyphTexture_0088b100 {
    char  pad_000[0x40];
    float mfInvSize;          // +0x40
};

struct GlyphKey_0088b100 {
    unsigned       mId;       // +0
    unsigned short mFlags;    // +4
};

struct GlyphTextureInfo_0088b100 {
    GlyphTexture_0088b100* mpTexture;  // +0x00
    float mfU0, mfV0, mfU1, mfV1;      // +0x04..+0x10
};

struct GlyphCache_0088b100;

struct GlyphMap_0088b100 {
    GlyphTextureInfo_0088b100* operator[](const GlyphKey_0088b100& key);   // 0x0088af80
};

struct GlyphCache_0088b100 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual GlyphTexture_0088b100* GetTexture(unsigned w, unsigned h, unsigned* pX, unsigned* pY);   // 0x3c
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual bool Place(GlyphTexture_0088b100* tex, unsigned x, unsigned y, unsigned a,
                       unsigned w, unsigned h, unsigned b, unsigned c);                              // 0x4c

    char pad_004[0xc - 4];
    GlyphMap_0088b100 mMap;                // +0x0c
    char pad_00d[0x168 - 0x0d];
    char mLock[0x20];                      // +0x168

    bool Add(unsigned keyId, unsigned short keyFlags, unsigned a, unsigned w, unsigned h,
             unsigned b, unsigned c, GlyphTextureInfo_0088b100* pOut);
};

bool GlyphCache_0088b100::Add(unsigned keyId, unsigned short keyFlags, unsigned a, unsigned w,
                              unsigned h, unsigned b, unsigned c, GlyphTextureInfo_0088b100* pOut)
{
    unsigned x, y;
    EnterCriticalSection(mLock);
    GlyphTexture_0088b100* tex = GetTexture(w, h, &x, &y);
    if (tex && Place(tex, x, y, a, w, h, b, c)) {
        GlyphKey_0088b100 key;
        key.mId = keyId;
        key.mFlags = keyFlags;
        GlyphTextureInfo_0088b100* e = mMap[key];
        e->mpTexture = tex;
        e->mfU0 = (float)x * tex->mfInvSize;
        e->mfV0 = (float)y * tex->mfInvSize;
        e->mfU1 = (float)(x + w) * tex->mfInvSize;
        e->mfV1 = (float)(y + h) * tex->mfInvSize;
        *pOut = *e;
        LeaveCriticalSection(mLock);
        return true;
    }
    LeaveCriticalSection(mLock);
    return false;
}
