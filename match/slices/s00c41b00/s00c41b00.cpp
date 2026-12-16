// Writes a name string and then every entry of a list to an output sink; returns true if all succeeded.
#include "write_container.h"



extern "C" void __cdecl FUN_00f47380(void* p);                                        // 0x00f47380 deallocate

// @ 0x00c41b00 ??$WriteVector@U?$List@U?$TypedValue@U?$ValueType@$$BY02M@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$BY02$$CBM@0@@Z
namespace ContainerWriter {
template bool WriteVector<List<TypedValue<Vector3Type> > >(Writer*, const char*, const List<TypedValue<Vector3Type> >::Vector*);
}  // namespace ContainerWriter
