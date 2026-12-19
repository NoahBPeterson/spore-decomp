// Link-time build of gatom_escapit 0x00a4fba0 (tools/matching/ltcg.py). Retail takes the address of the result in esi:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller only keeps
// the function alive; it stands for no retail function.
#include "EA/Audio/Eapd/EapdClass.h"

namespace EA { namespace Audio { namespace Eapd {
struct t_symret : t_symbol { t_symret() {} t_symret(const t_symret& o) { mHash = o.mHash; mpName = o.mpName; } };
t_symret gatom_escapit(t_symbol);
} } }
// The caller builds the result in place, so the stack alignment matches the one the retail callers give.
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" __declspec(dllexport) void Keep_00a4fba0(EA::Audio::Eapd::t_symret* o, EA::Audio::Eapd::t_symbol* s) { new (o) EA::Audio::Eapd::t_symret(EA::Audio::Eapd::gatom_escapit(*s)); }
