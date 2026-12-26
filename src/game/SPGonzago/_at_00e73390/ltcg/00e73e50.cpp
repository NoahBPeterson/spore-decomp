// Link-time stub for 0x00e73e50 (tools/matching/ltcg.py). The original passes the centre to 0x00e6db70 in eax and the
// scale on the stack, because it linked the two with /LTCG. The body below repeats that callee's register use so that the
// linker sees it: it is a stub, not a decompilation.
struct Vector3f { float x, y, z; };
extern char* g_16b3c28;
struct cCell;
extern char* gCellGame;
extern int g_1550ad4;
void FUN_00e4f920(const float* point);
extern "C" void FUN_00e86b60();

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
// The slide of a value towards its target. It does not keep the addresses that it is given.
__declspec(noinline) int FUN_00e50a10(float* value, float* velocity, float target, float speed, float dt)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)   // standard convention
    if (*value == target && *velocity == 0.0f)
        return 1;
    const float sign = *value > target ? -1.0f : 1.0f;
    const float distance = (target - *value) * sign;
    const float before = *velocity;
    if (before * dt > distance)
    {
        *value = target;
        *velocity = 0.0f;
        return 1;
    }
    const float step = sign * speed * dt;
    const float brake = (float)fabs(before) / speed * before * sign;
    const float after = distance < brake ? before - step : before + step;
    *velocity = after;
    *value += after * dt;
    return 0;
}

__declspec(noinline) void CellRecenterWorld(const Vector3f& center, float scale)
{
    float* volatile onStack = &scale;   // the original reads this argument from the stack
    float point[3];
    point[0] = center.x;
    point[1] = center.y;
    point[2] = center.z;
    if (center.x * center.x + center.y * center.y + center.z * center.z > 1.0f)
        FUN_00e4f920(point);
    float* position = (float*)(g_16b3c28 + 4);
    for (int i = 0; i < 1500; ++i, position += 3)
    {
        position[0] = (position[0] - point[0]) / *onStack;
        position[1] = (position[1] - point[1]) / *onStack;
        position[2] = (position[2] - point[2]) / *onStack;
    }
    FUN_00e86b60();
}

void keep_alive_00e6db70(void** arguments)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    CellRecenterWorld(*(const Vector3f*)arguments[0], *(float*)arguments[1]);
}
// The original stores the addresses of these globals elsewhere, so a call or a store may change them.
void* keep_address_016b3c04()
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return &gCellGame;
}
int* keep_address_01550ad4()
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return &g_1550ad4;
}
void FUN_00e73e50(float dt);
void keep_alive_00e73e50(float* dt, int count)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    for (int i = 0; i < count; ++i)
        FUN_00e73e50(dt[i]);
}
