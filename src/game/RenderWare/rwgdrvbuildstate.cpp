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
