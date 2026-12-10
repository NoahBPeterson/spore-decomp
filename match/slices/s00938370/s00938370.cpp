// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <string.h>

struct Utf8Buffer {
    char* mpData;           // +0x00
    unsigned int mPos;      // +0x04
    unsigned int mEnd;      // +0x08
    char mTruncated;        // +0x0c
};

// @ 0x00938370
extern "C" unsigned int __cdecl FUN_00938370(const unsigned char* src, unsigned int count, Utf8Buffer* buf)
{
    if (!buf->mTruncated) {
    unsigned int room = buf->mEnd - buf->mPos;
    if (count > room) {
        buf->mTruncated = 1;
        unsigned int i = 0;
        unsigned int len = 1;
        do {
            if (len + i > room) {
                break;
            }
            unsigned char c = src[i];
            if (c < 0xc2) {
                len = 1;
            } else if (c < 0xe0) {
                len = 2;
            } else if (c < 0xf0) {
                len = 3;
            } else {
                len = room - i + 1;
            }
            i += len;
        } while (i <= count);
        count = i;
    }
    memcpy(buf->mpData + buf->mPos, src, count);
    buf->mPos += count;
    return count;
    }
    return 0;
}
