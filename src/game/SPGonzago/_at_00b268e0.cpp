// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_01568b08[];

struct GO_00b268e0 {
    void Serialize_00b268e0(void* stream);
};

// @ 0x00b268e0
void GO_00b268e0::Serialize_00b268e0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_01568b08, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
