// Link-time callee contract for ProcessLabelEvents (0x00b6d3c0), built through the /GL + link /LTCG lane.
// The original passes the label record to FUN_00b6a970 in EAX (a register ABI only c2 picks for a callee
// with no callers outside the /GL set), while every other callee keeps the standard cdecl convention.
struct Event;
struct Vec2;
struct LColor { float x, y, z; LColor() {} LColor(const LColor& o) : x(o.x), y(o.y), z(o.z) {} };

extern "C" volatile unsigned g_b6d3c0_ltcg_sink = 0;
float FUN_ext_a(float);
void FUN_ext_b(int);
__declspec(noinline) bool FUN_00b69010_s(float target, float dt, Event* self)                   // 0x00b69010
{
    float* f = (float*)self;
    f[0x20] = FUN_ext_a(f[0x21] + dt);
    return f[0x20] < target;
}
__declspec(noinline) void FUN_00b686a0_s(int key)                                               // 0x00b686a0
{
    g_b6d3c0_ltcg_sink = key;
    FUN_ext_b(key);
}
void FUN_ext_c(const float*, int, int, const LColor*, int, int);
__declspec(noinline) void FUN_00b6a720_s(Event* l, const float* pair, int b1, int v, const LColor* pPos, int b2, int b3)   // 0x00b6a720
{
    ((float*)l)[0x22] = pair[0];
    FUN_ext_c(pair, b1, v, pPos, b2, b3);
}

__declspec(noinline) bool FUN_00b6a970(Event* e, char flag, const Vec2* pos, float x, const wchar_t* name, LColor col, int a, int b, float dt)
{
    if (!FUN_00b69010_s(x, dt, e)) {
        FUN_00b686a0_s(((int*)e)[0]);
        return false;
    }
    FUN_00b6a720_s(e, (const float*)pos, flag, (int)name, &col, a, b);
    return true;
}

#pragma comment(linker, "/EXPORT:?ProcessLabelEvents@@YAXM@Z")

