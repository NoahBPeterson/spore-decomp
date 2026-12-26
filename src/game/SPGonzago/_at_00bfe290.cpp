// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_1570e20[];

struct GO_00bfe290 {
    void Serialize_00bfe290(void* stream);
};

// @ 0x00bfe290
void GO_00bfe290::Serialize_00bfe290(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_1570e20, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
