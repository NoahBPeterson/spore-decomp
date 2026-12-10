// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// eastl copy_backward for the 0x18-byte EA::Text::Vertex3D: copies [first, last) so that the element
// before `last` lands before `destEnd`. Returns the new destination start.
#include "types.h"

struct Vertex3D { uint32_t f[6]; };

// @ 0x00cc8b50
Vertex3D* __cdecl CopyBackwardVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* destEnd)
{
    while (last != first) {
        --last;
        --destEnd;
        *destEnd = *last;
    }
    return destEnd;
}
