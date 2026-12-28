// Hand-written (not generated): the memory request rwgdrvcompiledstate.cpp's CompiledState_D3D9GetResourceDescriptor
// (0x011eec00) returns by value, shared with its caller in SPGraphicsRenderWareUtils.cpp.
#ifndef GAME_RW_GRAPHICS_COMPILEDSTATEDESCRIPTOR_H
#define GAME_RW_GRAPHICS_COMPILEDSTATEDESCRIPTOR_H

// rw::ResourceDescriptor: the size and alignment of each of the four memory types.
struct ResourceDescriptor_s011eec00 {
    struct MemoryType {
        unsigned int size;            // +0x00
        unsigned int alignment;       // +0x04
        MemoryType() : size(0), alignment(1) {}
        MemoryType(unsigned int s, unsigned int a) : size(s), alignment(a) {}
        ~MemoryType() {}              // 0x00c2e4e0, merged with every empty function
    };
    MemoryType baseDescriptors[4];
    ResourceDescriptor_s011eec00(unsigned int size, unsigned int alignment) { baseDescriptors[0] = MemoryType(size, alignment); }
};

#endif  // GAME_RW_GRAPHICS_COMPILEDSTATEDESCRIPTOR_H
