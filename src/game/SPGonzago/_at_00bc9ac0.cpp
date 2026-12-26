// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_156d500[];

struct GO_00bc9ac0 {
    void Serialize_00bc9ac0(void* stream);
};

// @ 0x00bc9ac0
void GO_00bc9ac0::Serialize_00bc9ac0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_156d500, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
