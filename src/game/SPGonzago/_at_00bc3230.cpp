// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_156cfe0[];

struct GO_00bc3230 {
    void Serialize_00bc3230(void* stream);
};

// @ 0x00bc3230
void GO_00bc3230::Serialize_00bc3230(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_156cfe0, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
