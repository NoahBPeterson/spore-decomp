// Dynamic initializer of a Simulator serializer attribute table (2 Simulator::Attribute records,
// 0x3c bytes each). Retail builds each record in one reused stack temp and copies it into the table; this source
// fills the table slot fields directly. Callbacks live outside this slice and are named by address.
// Flags: /O2 /MD /Gy /EHsc /TP

#include "types.h"

namespace Simulator {

struct Attribute
{
    const char* name;            // 0x00
    uint32_t id;                 // 0x04
    uint32_t offset;             // 0x08
    int field_0C;                // 0x0c  (not initialized by the initializer)
    int field_10;                // 0x10
    int field_14;                // 0x14
    void* pCurrentObject;        // 0x18
    void* setDefaultFunction;    // 0x1c
    void* offsetFunction;        // 0x20
    void* readFunction;          // 0x24
    void* writeFunction;         // 0x28
    void* readTextFunction;      // 0x2c
    void* writeTextFunction;     // 0x30
    void* validateFunction;      // 0x34
    void* toXmlFunction;         // 0x38
};

} // namespace Simulator

extern Simulator::Attribute g_15b5458[2];   // 0x015b5458
void __cdecl FUN_00692ca0();
void __cdecl FUN_00693010_0();
void __cdecl FUN_00693030_0();
void __cdecl FUN_00694f20_0();
void __cdecl FUN_00694f40_0();
void __cdecl FUN_00b1fbf0_0();
void __cdecl FUN_00b1fbf0_1();
void __cdecl FUN_00bc3270_0();
void __cdecl FUN_00bc3270_1();
void __cdecl FUN_00bc3470_0();
void __cdecl FUN_00ff05d0_0();
void __cdecl FUN_00ff05d0_1();
void __cdecl FUN_00ff2040_0();

// @ 0x013977a0
void FUN_013977a0()
{
    { Simulator::Attribute a;
      a.name = "mAnchorPointIndex"; a.id = 0x034da8da;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00bc3270_0; a.writeFunction = (void*)FUN_00ff05d0_0;
      a.readTextFunction = (void*)FUN_00693030_0; a.writeTextFunction = (void*)FUN_00694f40_0;
      a.validateFunction = (void*)FUN_00b1fbf0_0; a.toXmlFunction = (void*)FUN_00bc3470_0;
      a.offset = 0x0;
      g_15b5458[0] = a; }
    { Simulator::Attribute a;
      a.name = "mAnchorPointType"; a.id = 0x034da8db;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00bc3270_1; a.writeFunction = (void*)FUN_00ff05d0_1;
      a.readTextFunction = (void*)FUN_00693010_0; a.writeTextFunction = (void*)FUN_00694f20_0;
      a.validateFunction = (void*)FUN_00b1fbf0_1; a.toXmlFunction = (void*)FUN_00ff2040_0;
      a.offset = 0x2;
      g_15b5458[1] = a; }
}
