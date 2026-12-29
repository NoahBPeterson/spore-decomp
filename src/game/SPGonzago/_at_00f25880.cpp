// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_15af500[];

struct GO_00f25880 {
    void Serialize_00f25880(void* stream);
};

// @ 0x00f25880
void GO_00f25880::Serialize_00f25880(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_15af500, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
