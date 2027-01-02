// The skin-paint particle block command's state hookup (from slice s00536d40).
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"

// A block command that keeps the object owning its state.
struct cPaintBlockCommand_s005372f0 : EA::ArgScript::cCommandStateT<void, EA::ArgScript::cBlockCommandBase> {
    void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);
};

// @ 0x005372f0
void cPaintBlockCommand_s005372f0::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = state ? (void*)((char*)state - 0x34) : 0;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
}
