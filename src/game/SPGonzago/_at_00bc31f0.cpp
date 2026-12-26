// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_156cfe0[];

struct GO_00bc31f0 {
    void Serialize_00bc31f0(void* stream);
};

// @ 0x00bc31f0
void GO_00bc31f0::Serialize_00bc31f0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_156cfe0, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
