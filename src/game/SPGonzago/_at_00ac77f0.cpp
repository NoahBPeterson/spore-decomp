// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_01565c60[];

struct GO_00ac77f0 {
    void Serialize_00ac77f0(void* stream);
};

// @ 0x00ac77f0
void GO_00ac77f0::Serialize_00ac77f0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_01565c60, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
