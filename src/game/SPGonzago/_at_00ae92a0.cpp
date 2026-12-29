// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_1566db0[];

struct GO_00ae92a0 {
    void Serialize_00ae92a0(void* stream);
};

// @ 0x00ae92a0
void GO_00ae92a0::Serialize_00ae92a0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_1566db0, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
