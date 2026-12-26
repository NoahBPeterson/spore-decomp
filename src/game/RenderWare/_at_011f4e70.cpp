// src/game/RenderWare/_at_011f4e70.cpp
// rw::graphics::IndexDescriptor arena registration (object file rwgdrvindexdescriptor).

// One entry of the arena type registry; only the fields set here are used.
struct ArenaTypeReg_s011f4e70 {
    unsigned int typeId;    // +0x00
    void*        getDescriptor;  // +0x04
    void*        write;     // +0x08
    void*        fixup;     // +0x0c
    unsigned int flags;     // +0x10
};

namespace rw { namespace core { namespace arena { void* __cdecl ArenaTypeRegGetType(int type); } } }   // 0x011e22c0
void* FUN_012057f0(void*);                     // 0x012057f0  arena refix callback

namespace rw { namespace graphics {
class IndexDescriptor {
public:
    static void __cdecl RegisterArenaReadCallbacks();
};
} }

// @ 0x011f4e70
void __cdecl rw::graphics::IndexDescriptor::RegisterArenaReadCallbacks()
{
    ArenaTypeReg_s011f4e70* reg = (ArenaTypeReg_s011f4e70*)rw::core::arena::ArenaTypeRegGetType(0x20006);
    reg->fixup = (void*)&FUN_012057f0;
    reg->flags = 0;
}
