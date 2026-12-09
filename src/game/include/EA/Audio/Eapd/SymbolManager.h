// src/game/include/EA/Audio/Eapd/SymbolManager.h -- hand-written (not generated): declares the EA::Audio::Eapd symbol
// free functions defined in src/game/SPAudio/eapdsymbolmanager.cpp, so callers can name them instead of FUN_<address>.
#pragma once

namespace EA {
namespace Audio {
namespace Eapd {

struct t_symbol;
struct t_class;

// 0x00a675f0: interns name and writes its symbol to *out (the empty symbol when interning fails); returns out.
t_symbol* gensym(t_symbol* out, const char* name);

// 0x00a671f0: the binding of s whose object is of class cls, or null.
t_class** pd_findbyclass(t_symbol s, t_class* cls);

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA
