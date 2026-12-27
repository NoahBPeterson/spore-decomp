// The terrain sphere quad's draw pass (0x00fb3040).
#define STANDIN_TERRAINQUAD_DRAW   // BuildFaceTransform and FUN_00faf4e0, from StandInCallees.h
#include "game/types.h"
#include "SPGonzago/StandInCallees.h"
#include "SP/cViewer.h"
#include "cSPVector3.h"

class VertexBufferRaw;
class IBuf;
namespace rw { namespace graphics { class RasterState; } }
void FUN_00777ae0(unsigned short index, void* value, char force);   // 0x00777ae0, SPEngine/_at_00770000.cpp
namespace SP {
extern "C" void* CubemapState();                                              // 0x00f48a60
void __stdcall SetupTerrainMesh(VertexBufferRaw* vb, IBuf* ib, unsigned int start, unsigned int numIndices);   // 0x00faef10
struct cQuadBuffersPool { char mData[16]; cQuadBuffersPool(); };   // 0x00faed90, one of 8 per-pass state slots
}
class RasterState { public: char mData[16]; void Clear(); };       // 0x00fc2830, SPTerrain/_at_00fc0000.cpp

// retail loads ecx for the __stdcall SetupTerrainMesh, which ignores it
typedef void (__thiscall* SetupFn)(void*, VertexBufferRaw*, IBuf*, unsigned int, unsigned int);
struct IndexInfo_s00fb3040 { char pad[8]; int count; };
struct MeshHead_s00fb3040 { char pad[0x128]; int* pKey; };
struct QuadMesh_s00fb3040 {
    char pad0[0x40];
    float current[4];                   // +0x40
    char pad50[0x70 - 0x50];
    int mKind;                          // +0x70
    char pad74[0xb8 - 0x74];
    int mFlags;                         // +0xb8
    float previous[4];                  // +0xbc .. +0xc8
    char padcc[0x128 - 0xcc];
    int* pKey;                          // +0x128
};
struct QuadEntry_s00fb3040 { QuadMesh_s00fb3040* mesh; IndexInfo_s00fb3040* indices; char pad[8]; };
struct VertexSource_s00fb3040 { char pad[0xc]; int mCount; };
struct VertexHolder_s00fb3040 { VertexSource_s00fb3040* source; };
struct Stats_s00fb3040 { char pad[0x20]; int mVertices; int mIndices; int mDraws; };

struct TerrainQuadView_s00fb3040 {
    char pad0[0x94];
    VertexHolder_s00fb3040* mVertices;  // +0x94
    char pad98[0x154 - 0x98];
    char* mEntries;                     // +0x154
    char* mEntriesEnd;                  // +0x158
    int Draw(SP::cViewer* viewer, Stats_s00fb3040* stats, int unused);
};
// @ 0x00fb3040
int TerrainQuadView_s00fb3040::Draw(SP::cViewer* viewer, Stats_s00fb3040* stats, int unused)
{
    int buf1[35];
    int v_l144;
    int v_l148;
    int t1038;
    ((SP::cTerrainSphereQuad*)this)->BuildFaceTransform(viewer);
    SP::CubemapState();
    int count = (mEntriesEnd - mEntries) >> 4;
    if (count > 0) {
        int offset = 0;
        v_l144 = count;
        do {
            QuadEntry_s00fb3040* entry = (QuadEntry_s00fb3040*)(mEntries + offset);
            if (entry->indices != 0) {
                viewer->GetCameraLocationInfo((cSPVector3*)&buf1, 0, 0, 0);
                QuadMesh_s00fb3040* mesh = entry->mesh;
                int bits = (unsigned int)mesh->mFlags >> 1;
                int key = 6;
                if ((unsigned char)((unsigned char)bits & 1) != 0) {
                    key = 9;
                } else {
                    int kind = mesh->mKind;
                    if (kind == 1) {
                        key = 7;
                    } else if (kind == 2) {
                        key = 8;
                    }
                }
                int slot = (int)&buf1[3];
                v_l148 = 7;
                do {
                    ((SP::cQuadBuffersPool*)slot)->SP::cQuadBuffersPool::cQuadBuffersPool();
                    slot += 16;
                    --v_l148;
                } while (v_l148 >= 0);
                int flag = *entry->mesh->pKey;
                int passKey = key;
                rw::graphics::RasterState* states = (rw::graphics::RasterState*)&buf1[3];
                t1038 = (int)this;
                ((cTerrainSphereQuad*)t1038)->FUN_00faf4e0(passKey, states, flag);
                QuadMesh_s00fb3040* m = entry->mesh;
                m->previous[0] = m->current[0];
                m->previous[1] = m->current[1];
                m->previous[2] = m->current[2];
                m->previous[3] = m->current[3];
                QuadMesh_s00fb3040* m2 = entry->mesh;
                if (m2->mKind == 9) {
                    m2->previous[3] = 1.0f;
                }
                t1038 = (int)entry->mesh + 188;
                FUN_00777ae0(772, (void*)t1038, 0);
                IndexInfo_s00fb3040* indices = entry->indices;
                int indexCount = indices->count;
                t1038 = (int)mVertices->source;
                ((SetupFn)&SP::SetupTerrainMesh)(this, (VertexBufferRaw*)t1038, (IBuf*)indices, 0, indexCount);
                stats->mIndices += entry->indices->count;
                stats->mDraws += 1;
                FUN_00777ae0(772, 0, 0);
                int end = (int)((char*)&buf1 + 0x8c);
                t1038 = 7;
                do {
                    end -= 16;
                    ((RasterState*)end)->Clear();
                    --t1038;
                } while (t1038 >= 0);
            }
            offset += 16;
            --v_l144;
        } while (v_l144 != 0);
    }
    stats->mVertices += mVertices->source->mCount;
    return 0;
}
