// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_156cb18[];

struct GO_00ba65a0 {
    void Serialize_00ba65a0(void* stream);
};

// @ 0x00ba65a0
void GO_00ba65a0::Serialize_00ba65a0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_156cb18, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
