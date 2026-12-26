// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_1565c60[];

struct GO_00ac7830 {
    void Serialize_00ac7830(void* stream);
};

// @ 0x00ac7830
void GO_00ac7830::Serialize_00ac7830(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_1565c60, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
