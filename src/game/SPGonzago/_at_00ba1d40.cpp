// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_156c0b8[];

struct GO_00ba1d40 {
    void Serialize_00ba1d40(void* stream);
};

// @ 0x00ba1d40
void GO_00ba1d40::Serialize_00ba1d40(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_156c0b8, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
