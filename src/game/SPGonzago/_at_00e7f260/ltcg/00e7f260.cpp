// Link-time stub for 0x00e7f260 (tools/matching/ltcg.py). The original passes the cell to 0x00e6d790 in esi and the
// position output in edi, because it linked the two with /LTCG. The body below repeats that callee's behaviour so that
// the linker sees its register use: it is a stub, not a decompilation.
struct Vec3 { float x, y, z; };
struct Key3 { int a, b, c; };
struct Entity
{
    char  pad00[0x48];
    unsigned char flags;   // +0x48
    char  pad49[3];
    Vec3  position;        // +0x4c
    float scale;           // +0x58
    float turn[9];         // +0x5c
    char  pad80[0x7c];
    Key3  model;           // +0xfc
};
extern char* gCellGame;
char* ltcgstub_model(Key3 key);

__declspec(noinline) void FUN_00e6d790(Entity* e, Vec3* outPos, float* outRadius)
{
    float* volatile& kept = (float* volatile&)outRadius;
    if (e->model.a == 0)
    {
        *outPos = e->position;
        *kept = e->scale;
        return;
    }
    const char* const model = ltcgstub_model(e->model);
    *kept = *(const float*)(model + 0x1244) * e->scale;
    *outPos = *(const Vec3*)(model + 0x1238);
    if (e->flags & 2)
    {
        const float x = outPos->x, y = outPos->y, z = outPos->z;
        outPos->x = x * e->turn[0] + y * e->turn[3] + z * e->turn[6];
        outPos->y = x * e->turn[1] + y * e->turn[4] + z * e->turn[7];
        outPos->z = x * e->turn[2] + y * e->turn[5] + z * e->turn[8];
    }
    outPos->x = outPos->x * e->scale + e->position.x;
    outPos->y = outPos->y * e->scale + e->position.y;
    outPos->z = outPos->z * e->scale + e->position.z;
}

void keep_alive_00e6d790_for_00e7f260(void** arguments)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    FUN_00e6d790((Entity*)arguments[0], (Vec3*)arguments[1], (float*)arguments[2]);
}
// The original stores the address of this global elsewhere, so a store through a pointer may change it.
void* keep_address_gCellGame()
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return &gCellGame;
}
#pragma comment(linker, "/EXPORT:?FUN_00e7f260@@YAXH@Z")
