// RenderWare Native Release: rwgmeshcompiledstatelink. Functions migrated from match/slices/s011f9b10.
// Rows carry their own flags (/vc71, VC .NET 2003).
#include "game/types.h"
namespace rw { namespace core { namespace arena { void * ArenaTypeRegGetType(int); }}}

typedef int            i32;
typedef unsigned int   u32;
typedef unsigned char  u8;


struct ArenaReadDesc;
i32 __cdecl MeshCompiledStateLinkArenaRead(ArenaReadDesc* d, u8* owner);   // 0x011fa230

// @ 0x011fa280
// Register the read callbacks of the compiled-state arena type.
void __cdecl RegisterMeshCompiledStateLinkArenaRead()
{
    u8* info = (u8*)rw::core::arena::ArenaTypeRegGetType(0x2001a);
    *(void**)(info + 0x0c) = (void*)&MeshCompiledStateLinkArenaRead;
    *(u32*)(info + 0x10) = 0;
}
