// Slice s007211e0: sign of the 2D cross product relative to a global reference point.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" float g_162aeec[2]; // reference point (x, y)

struct Vec2f { float x, y; };
struct Vec2v {
    float x, y;
    Vec2v(float ax, float ay) : x(ax), y(ay) {}
};
inline Vec2v operator-(const Vec2f& a, const Vec2f& b) { return Vec2v(a.x - b.x, a.y - b.y); }

// @ 0x007211e0
int __cdecl FUN_007211e0(const Vec2f* a, const Vec2f* b)
{
    const Vec2f& o = *(const Vec2f*)g_162aeec;
    Vec2v da = *a - o;
    Vec2v db = *b - o;
    float r = da.y * db.x - da.x * db.y;
    if (r < 0.0f)
        return -1;
    if (r > 0.0f)
        return 1;
    return 0;
}
