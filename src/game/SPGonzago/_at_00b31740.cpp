// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_1569130[];

struct GO_00b31740 {
    void Serialize_00b31740(void* stream);
};

// @ 0x00b31740
void GO_00b31740::Serialize_00b31740(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_1569130, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
