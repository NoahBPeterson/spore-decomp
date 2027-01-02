// src/game/include/EA/Audio/Eapd/atom.h -- hand-written (not generated): declares Eapd's atom accessors, defined in
// src/game/SPAudio/eapdatom.cpp.  The functions whose name ends in "arg" take the index'th of count atoms; one that is not
// there, or is of another kind, reads as 0 or the empty symbol.  The ones that give a symbol write it to *out and return out.
#pragma once

namespace EA {
namespace Audio {
namespace Eapd {

struct t_atom;
struct t_symbol;

float     atom_getfloat(const t_atom* atom);                                                    // 0x00a46760
int       atom_getint(const t_atom* atom);                                                      // 0x00a46770
t_symbol* atom_getsymbol(t_symbol* out, const t_atom* atom);                                    // 0x00a46790
t_symbol* atom_gensym(t_symbol* out, const t_atom* atom);                                       // 0x00a467c0
t_symbol* atom_vectorgensym(t_symbol* out, int count, const t_atom* atoms);                     // 0x00a46830
float     atom_getfloatarg(int index, int count, const t_atom* atoms);                          // 0x00a468f0
int       atom_getintarg(int index, int count, const t_atom* atoms);                            // 0x00a46920
t_symbol* atom_getsymbolarg(t_symbol* out, int index, int count, const t_atom* atoms);          // 0x00a46950
void      atom_string(const t_atom* atom, char* buffer, int size);                              // 0x00a469b0

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA
