// Slice s00f4b690 -- SWARM_TerrainBrushCreate factory.
//
//   0x00f4b690  creates a SWARM_TerrainBrushCreate (0xd8 bytes) from the EA allocator
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" void* __cdecl EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d);   // 0x00f473a0
extern "C" char g_148e750[];                            // 0x0148e750 "Terrain/SWARM_TerrainBrushCreate"

struct SWARM_TerrainBrushCreate {
    SWARM_TerrainBrushCreate(void* p);                  // 0x00f4b220
};

inline void* operator new(unsigned int, void* p) { return p; }

// @ 0x00f4b690
extern "C" SWARM_TerrainBrushCreate* __cdecl FUN_00f4b690(void* p)
{
    void* mem = EAAllocate(0xd8, g_148e750, 0, 0, 0, 0);
    return mem ? new (mem) SWARM_TerrainBrushCreate(p) : 0;
}
