// Slice s007211e0: sign of the 2D cross product relative to a global reference point.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" float g_162aeec[2]; // reference point (x, y)

struct Vec2f { float x, y; };

// @ 0x007211e0
int __cdecl FUN_007211e0(const Vec2f* a, const Vec2f* b)
{
    float ax = a->x;
    float ay = a->y;
    float bx = b->x;
    float r = (bx - g_162aeec[0]) * (ay - g_162aeec[1]) - (b->y - g_162aeec[1]) * (ax - g_162aeec[0]);
    if (r < 0.0f)
        return -1;
    if (r > 0.0f)
        return 1;
    return 0;
}
