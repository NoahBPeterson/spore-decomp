// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_015b4568[];

struct GO_00fe8220 {
    void Serialize_00fe8220(void* stream);
};

// @ 0x00fe8220
void GO_00fe8220::Serialize_00fe8220(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_015b4568, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
