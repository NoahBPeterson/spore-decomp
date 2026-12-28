// src/game/RenderWare/rwgdrvbuildstate.cpp -- rw::graphics::BuildState, D3D9 driver part
// (RenderWare Native Release/rwgdrvbuildstate.obj).  Migrated from slice s011f9b10.

#include <string.h>
#include "rw/graphics/BuildState.h"

typedef unsigned int u32;
typedef unsigned short u16;
typedef int i32;

extern void*   g_rwAllocFn;           // 0x016f4ae4
extern void*   g_rwFreeFn;            // 0x016f4aec

// 011f9cb0 -- store (and for static/dynamic data, copy) one shader constant block.
// @ 0x011f9cb0
void rw::graphics::BuildState::D3D9SetShaderData(u32 id, const void* data, u32 size, u32 alignment,
                                                 i32 type, rw::graphics::Behaviour behaviour)
{
    u32 freeIndex = 0xffffffff;
    u32 index;
    for (index = 0; index < m_maxShaderData; ++index)
    {
        if (m_shaderData[index].id == 0)
        {
            if (index < freeIndex)
                freeIndex = index;
        }
        else if (m_shaderData[index].id == id)
            break;
    }

    if (index < m_maxShaderData)
    {
        if (m_shaderData[index].behaviour == 3 || m_shaderData[index].behaviour == 4)
            m_shaderData[index].buffer = 0;
        else if (behaviour == 3 || behaviour == 4 || m_shaderData[index].size < (u16)size)
        {
            ((void (__cdecl*)(void*))g_rwFreeFn)(m_shaderData[index].buffer);
            m_shaderData[index].buffer = 0;
        }
    }
    else
        index = freeIndex;

    m_softStateDirty |= 8;
    size = (size + 3) & ~3u;

    if (behaviour == 3)
        m_shaderData[index].buffer = (void*)data;
    else if (behaviour == 4)
        m_shaderData[index].buffer = 0;
    else
    {
        if (m_shaderData[index].buffer == 0)
            m_shaderData[index].buffer = ((void* (__cdecl*)(u32, u32))g_rwAllocFn)(size, alignment);
        memcpy(m_shaderData[index].buffer, data, size);
    }
    m_shaderData[index].id = id;
    m_shaderData[index].size = (u16)size;
    m_shaderData[index].alignment = (u16)alignment;
    m_shaderData[index].type = (u16)type;
    m_shaderData[index].behaviour = behaviour;
}

// 011f9e20 -- record the vertex descriptor and its behaviour; tail-calls the mask update.
// @ 0x011f9e20
void rw::graphics::BuildState::D3D9SetVertexDescriptor(const rw::graphics::VertexDescriptor* vdesc,
                                                       rw::graphics::Behaviour behaviour)
{
    m_softStateDirty |= 0x100000;
    m_vdesc = const_cast<rw::graphics::VertexDescriptor*>(vdesc);
    D3D9UpdateSoftStateBehaviour(0x100000, behaviour);
}

// The callers of the two functions below know the build state, its descriptor and its memory under these names.
struct BuildState_s011f9b10;
struct ResourceDesc8                    // rw::ResourceDescriptor: four size and alignment pairs
{
    struct { u32 size, alignment; } m_base[4];
    ResourceDesc8(const u32& size, const u32& alignment);
};
struct ResourceMem                      // rw::Resource
{
    void* mem;
    u32   rest[3];
};
ResourceDesc8 __cdecl BuildStateGetResourceDescriptor(u32 shader, u32 maxShaderData);     // 0x011f9e50
void* __cdecl BuildStateLookupShader(u32 key);                                            // 0x011fa000

// 011f9eb0 -- rw::graphics::BuildState::Initialize: an empty build state for a shader, in memory the caller allocated.
// @ 0x011f9eb0
BuildState_s011f9b10* __cdecl BuildStateInitialize(ResourceMem* res, u32 shader, u32 maxShaderData)
{
    rw::graphics::BuildState* const state = (rw::graphics::BuildState*)res->mem;
    memset(state, 0, BuildStateGetResourceDescriptor(shader, maxShaderData).m_base[0].size);

    u32 stage = 0;
    do
    {
        state->m_uvMapping[stage] = rw::graphics::D3D9UVMAPPING_NA;
    } while (++stage < 17);

    state->m_primType = rw::graphics::PRIMITIVETYPE_NA;
    state->m_vdesc = 0;

    if (shader != 0)
        state->m_shader = (rw::graphics::Shader*)BuildStateLookupShader(shader);
    else
        state->m_shader = 0;

    state->m_maxShaderData = maxShaderData;
    if (shader != 0)
        state->m_softStateDirty |= 4;

    state->m_color.red = 1.0f;
    state->m_color.green = 1.0f;
    state->m_color.blue = 1.0f;
    state->m_color.alpha = 1.0f;
    state->m_fogEnd = 1.0f;
    state->m_fogColor.red = 1.0f;
    state->m_fogColor.green = 1.0f;
    state->m_fogColor.blue = 1.0f;
    return (BuildState_s011f9b10*)state;
}
