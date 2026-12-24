// Retail reflection field records used by SP::cTypeDef.
#ifndef GAME_SP_CFIELDDEF_H
#define GAME_SP_CFIELDDEF_H

namespace EA { namespace ArgScript { struct cEnumParseInfo; } }

namespace SP {

struct cFieldDef {
    const char* name;                                      // 0x00
    unsigned int name_hash;                               // 0x04
    int variable_offset;                                  // 0x08; -1 ends the table
    int variable_aux_offset;                              // 0x0c
    int type;                                             // 0x10
    int type_aux;                                         // 0x14
    int argument_index;                                   // 0x18
    unsigned int default_value;                           // 0x1c; value bits or a pointer
    unsigned int field_flags;                             // 0x20
    EA::ArgScript::cEnumParseInfo* enum_table;        // 0x24
};

typedef char cFieldDef_retail_size_check[(sizeof(cFieldDef) == 0x28) ? 1 : -1];

} // namespace SP

#endif
