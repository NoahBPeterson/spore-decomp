// Link-time stubs for 0x00e7cbb0 (tools/matching/ltcg.py). The original linked these functions together with /LTCG:
// this one takes its object in eax, and passes the interaction to 0x00e7ba30 in eax. The body below only repeats that
// callee's register use: it is a stub, not a decompilation.
struct CinematicObject;
namespace SP { struct cCellInteraction; }
void FUN_00e7cbb0(char a1, char a2, CinematicObject* obj);
bool FUN_00e58bf0(int cell, float rest, float total);
bool FUN_00e58ae0(int cell);

inline __declspec(noinline) int FUN_00e7ba30(SP::cCellInteraction* self, float dt)
{
    float* const interaction = (float*)self;
    switch (((int*)self)[9]) {
    case 1: FUN_00e58bf0(((int*)self)[10], interaction[8] - interaction[7], interaction[8]); return 1;
    case 2: FUN_00e58ae0(((int*)self)[10]); return 1;
    case 5: FUN_00e58bf0(((int*)self)[11], interaction[8], dt); return 1;
    }
    return 0;
}

void keep_alive_00e7cbb0(CinematicObject** obj, char* flags, SP::cCellInteraction** interaction, float* dt)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    FUN_00e7cbb0(flags[0], flags[1], obj[0]);
    FUN_00e7ba30(*interaction, *dt);
}

// Some functions of the original's link have 16-byte aligned locals. With one in the link the compiler passes no
// argument in ebx, so that a1 stays on the stack.
struct __declspec(align(16)) AlignedVector { float v[4]; };
void FillAlignedVector(AlignedVector* out);
float keep_alignment()
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    AlignedVector vector;
    FillAlignedVector(&vector);
    return vector.v[0];
}
