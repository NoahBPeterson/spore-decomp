// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_01570e20[];

struct GO_00bfe2d0 {
    void Serialize_00bfe2d0(void* stream);
};

// @ 0x00bfe2d0
void GO_00bfe2d0::Serialize_00bfe2d0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_01570e20, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
