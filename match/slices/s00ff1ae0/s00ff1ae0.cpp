// Writes a 16-bit value as an XML element. The file that held it is not known yet.
#include "write_typed_value.h"

// @ 0x00ff1ae0 ??$WriteTypedValue@U?$ValueType@F@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBFPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Int16Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Int16Type::Value*, const wchar_t*);
