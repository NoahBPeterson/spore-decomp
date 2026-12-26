// The skin-paint particle block command's state hookup (from slice s00536d40).
#include "EA/ArgScript/cCommandStateT.h"

// The base class's OnRegister (0x0083c780); no source file defines it yet.
struct cBlockCommandBase_s005372f0 {
    char pad[0x30];
    void FUN_0083c780(void* parser, void* state);
};

// A block command that keeps the object owning its state.
struct cPaintBlockCommand_s005372f0 : EA::ArgScript::cCommandStateT<void, cBlockCommandBase_s005372f0> {
    void OnRegister(void* parser, void* state);
};

// @ 0x005372f0
void cPaintBlockCommand_s005372f0::OnRegister(void* parser, void* state)
{
    mState = state ? (void*)((char*)state - 0x34) : 0;
    FUN_0083c780(parser, state);
}
