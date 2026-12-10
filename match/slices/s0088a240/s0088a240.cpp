// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::GlyphCache (EATextCache.cpp): ClearTextureInternal and Init.
#include <intrin.h>

namespace EA {
namespace Text {

struct TextureInfo {
    char         mHead[0x38];
    void*        mpData;        // +0x38
    unsigned int mnStride;      // +0x3c
    unsigned int mUnused40;     // +0x40
    unsigned int mFormat;       // +0x44
    unsigned int mnSize;        // +0x48
};

class GlyphCache {
public:
    // Only the virtual slots these functions use are named; the rest keep the vtable positions.
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual TextureInfo* AddTextureInfo(TextureInfo* pTextureInfo, void* pTexture);          // slot 12
    virtual void Slot13();
    virtual void ClearTextureImage(void* pData, unsigned int nSize, unsigned int nStride,
                                   unsigned int nFormat);                                     // slot 14
    virtual void Slot15();
    virtual bool BeginUpdate(TextureInfo* pTextureInfo);                                      // slot 16
    virtual void EndUpdate(TextureInfo* pTextureInfo);                                        // slot 17

    void ClearTextureInternal(TextureInfo* pTextureInfo);                                     // 0x0088a240
    int  Init(unsigned int nMaxTextureCount, unsigned int nInitialTextureCount);              // 0x0088a2c0

    char         mPad0[0x50 - 4];
    unsigned int mnTextureInfoCountMax;   // +0x50
    char         mPad1[0x188 - 0x54];
    volatile long mnInitCount;            // +0x188
};

// @ 0x0088a240
void GlyphCache::ClearTextureInternal(TextureInfo* pTextureInfo)
{
    if (BeginUpdate(pTextureInfo)) {
        ClearTextureImage(pTextureInfo->mpData, pTextureInfo->mnSize, pTextureInfo->mnStride, pTextureInfo->mFormat);
        EndUpdate(pTextureInfo);
    }
}

// @ 0x0088a2c0
int GlyphCache::Init(unsigned int nMaxTextureCount, unsigned int nInitialTextureCount)
{
    mnTextureInfoCountMax = nMaxTextureCount;

    for (unsigned int i = 0; i < nInitialTextureCount; i++)
        AddTextureInfo(0, 0);

    return _InterlockedIncrement(&mnInitCount);
}

} // namespace Text
} // namespace EA
