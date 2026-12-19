// Link-time build of gatom_unescapit 0x00a4fc50 (tools/matching/ltcg.py). Retail takes the address of the result in esi: under /GL + link /LTCG a
// function that nothing outside the set calls gets register arguments. The exported caller only keeps the function alive; it
// stands for no retail function.
#include "EA/Audio/Eapd/EapdClass.h"

namespace EA { namespace Audio { namespace Eapd {
struct t_symret : t_symbol { t_symret() {} t_symret(const t_symret& o) { mHash = o.mHash; mpName = o.mpName; } };
t_symret gatom_unescapit(t_symbol);
} } }
extern "C" __declspec(dllexport) void Keep_00a4fc50(EA::Audio::Eapd::t_symbol* o, EA::Audio::Eapd::t_symbol* s) { *o = EA::Audio::Eapd::gatom_unescapit(*s); }
