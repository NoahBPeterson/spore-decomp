// RenderWare Native Release: rwgmeshcompiledstatelink. Functions migrated from match/slices/s011f9b10.
// Rows carry their own flags (/vc71, VC .NET 2003).
#include "game/types.h"

typedef int            i32;
typedef unsigned int   u32;
typedef unsigned char  u8;

i32 __cdecl ArenaTypeRegGetType(int);     // 0x011e22c0

struct ArenaReadDesc;
i32 __cdecl MeshCompiledStateLinkArenaRead(ArenaReadDesc* d, u8* owner);   // 0x011fa230

// @ 0x011fa280
// Register the read callbacks of the compiled-state arena type.
void __cdecl RegisterMeshCompiledStateLinkArenaRead()
{
    u8* info = (u8*)ArenaTypeRegGetType(0x2001a);
    *(void**)(info + 0x0c) = (void*)&MeshCompiledStateLinkArenaRead;
    *(u32*)(info + 0x10) = 0;
}
