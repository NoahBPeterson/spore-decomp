// Link-time stub for 0x00e73390 (tools/matching/ltcg.py). The original passes the cell to 0x00e6d790 in esi and the center in
// edi, because it linked the two with /LTCG. The body below repeats that callee's behaviour so that the linker sees its
// register use: it is a stub, not a decompilation.
struct cSPVector3 { float x, y, z; };
struct Vector3f { float x, y, z; };
struct CellKey { int a, b, c; };
struct cCell
{
    char  pad00[0x48];
    unsigned char flags;   // +0x48
    char  pad49[3];
    Vector3f position;   // +0x4c
    float scale;           // +0x58
    float turn[9];         // +0x5c
    char  pad80[0x7c];
    CellKey model;         // +0xfc
};
int FUN_00e679e0(CellKey key);

__declspec(noinline) void FUN_00e6d790(cCell* e, Vector3f* outPos, float* outRadius)
{
    if (e->model.a == 0)
    {
        *outPos = e->position;
        *outRadius = e->scale;
        return;
    }
    const char* const model = (const char*)FUN_00e679e0(e->model);
    *outRadius = *(const float*)(model + 0x1244) * e->scale;
    *outPos = *(const Vector3f*)(model + 0x1238);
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

void keep_alive_00e6d790_for_00e73390(void** arguments)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    FUN_00e6d790((cCell*)arguments[0], (Vector3f*)arguments[1], (float*)arguments[2]);
}
// Some functions of the original's link have 16-byte aligned locals. With one in the link the compiler passes no
// argument in ebx, so that the radius stays on the stack.
struct __declspec(align(16)) AlignedVector { float v[4]; };
void FillAlignedVector(AlignedVector* out);
float keep_alignment_for_00e73390()
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    AlignedVector vector;
    FillAlignedVector(&vector);
    return vector.v[0];
}
#pragma comment(linker, "/EXPORT:?FUN_00e73390@@YAXHPAUcCell@@HHPAUcCollPart@@0HHH@Z")
