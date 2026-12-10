// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <string.h>

struct WCharBuffer {
    wchar_t* mpData;        // +0x00
    unsigned int mPos;      // +0x04
    unsigned int mEnd;      // +0x08
};

// @ 0x00939910
extern "C" unsigned int __cdecl FUN_00939910(const wchar_t* src, unsigned int count, WCharBuffer* buf)
{
    unsigned int room = buf->mEnd - buf->mPos;
    if (count > room) {
        count = room;
    }
    memcpy(buf->mpData + buf->mPos, src, count * 2);
    buf->mPos += count;
    return count;
}
