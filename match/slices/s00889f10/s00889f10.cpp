// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EA::Text::TextureInfo (EATextCache.h, retail layout): constructor, AddRef, Release.
#include <string.h>

namespace EA {
namespace Text {

const int kTextureColumnCountMax = 64;

struct TextureInfo {
    // +0x00 vtable, +0x04 allocator slot (never written by the constructor)
    unsigned int  mReserved04;
    unsigned char mLockInformation[40];                      // +0x08
    const wchar_t* mpSource;                                 // +0x30
    unsigned int  mTexture;                                  // +0x34
    unsigned char* mpData;                                   // +0x38
    int           mnStride;                                  // +0x3c
    float         mfSizeInverse;                             // +0x40
    unsigned int  mFormat;                                   // +0x44
    unsigned int  mnSize;                                    // +0x48
    unsigned int  mnGeneration;                              // +0x4c
    unsigned int  mnColumnHeights[kTextureColumnCountMax];   // +0x50
    unsigned int  mnOpenAreaX;                               // +0x150
    unsigned int  mnOpenAreaY;                               // +0x154
    unsigned int  mnOpenAreaLineH;                           // +0x158
    short         mnRefCount;                                // +0x15c
    unsigned char mnColumnCount;                             // +0x15e
    unsigned char mnColumnWidths[kTextureColumnCountMax];    // +0x15f
    bool          mbWritable;                                // +0x19f

    TextureInfo();                                           // 0x00889f10
    virtual ~TextureInfo();
    int AddRef();                                            // 0x00889fc0
    int Release();                                           // 0x00889fd0
};

// @ 0x00889f10
TextureInfo::TextureInfo() :
    mpSource(0),
    mTexture(0),
    mpData(0),
    mnStride(0),
    mfSizeInverse(0),
    mFormat(0),
    mnSize(0),
    mnGeneration(0),
    mnOpenAreaX(0),
    mnOpenAreaY(0),
    mnOpenAreaLineH(0),
    mnRefCount(0),
    mnColumnCount(0),
    mbWritable(true)
{
    memset(mLockInformation, 0, sizeof(mLockInformation));
    memset(mnColumnHeights, 0, sizeof(mnColumnHeights));
    memset(mnColumnWidths, 0, sizeof(mnColumnWidths));
}

// @ 0x00889fc0
int TextureInfo::AddRef()
{
    return ++mnRefCount;
}

// @ 0x00889fd0
int TextureInfo::Release()
{
    if (mnRefCount > 1)
        return --mnRefCount;

    delete this;
    return 0;
}

} // namespace Text
} // namespace EA
