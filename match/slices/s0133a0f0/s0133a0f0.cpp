// Dynamic initializer of a Simulator serializer attribute table (5 Simulator::Attribute records,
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

extern Simulator::Attribute g_15740d8[5];   // 0x015740d8
void __cdecl FUN_00572810_0();
void __cdecl FUN_00572810_1();
void __cdecl FUN_00572840_0();
void __cdecl FUN_0057cde0_0();
void __cdecl FUN_00692ca0();
void __cdecl FUN_00692fb0_0();
void __cdecl FUN_00692fb0_1();
void __cdecl FUN_00692fb0_2();
void __cdecl FUN_00692ff0_0();
void __cdecl FUN_006930b0_0();
void __cdecl FUN_00694ee0_0();
void __cdecl FUN_00694fc0_0();
void __cdecl FUN_00ac8050_0();
void __cdecl FUN_00ac8050_1();
void __cdecl FUN_00ac88f0_0();
void __cdecl FUN_00acbb80_0();
void __cdecl FUN_00ae9e00_0();
void __cdecl FUN_00ae9e00_1();
void __cdecl FUN_00b1fbf0_0();
void __cdecl FUN_00b1fbf0_1();
void __cdecl FUN_00b1fbf0_2();
void __cdecl FUN_00b6f550_0();
void __cdecl FUN_00b6f550_1();
void __cdecl FUN_00bca960_0();
void __cdecl FUN_00bca960_1();
void __cdecl FUN_00c2e4e0_0();
void __cdecl FUN_00c2e4e0_1();
void __cdecl FUN_00c2e4e0_2();
void __cdecl FUN_00c40e80_0();
void __cdecl FUN_00c41210_0();
void __cdecl FUN_00c41b00_0();

// @ 0x0133a0f0
void FUN_0133a0f0()
{
    { Simulator::Attribute a;
      a.name = "mpCity1"; a.id = 0x0418d5cc;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00ae9e00_0; a.writeFunction = (void*)FUN_00bca960_0;
      a.readTextFunction = (void*)FUN_00c2e4e0_0; a.writeTextFunction = (void*)FUN_00692fb0_0;
      a.validateFunction = (void*)FUN_00b6f550_0; a.toXmlFunction = (void*)FUN_00ac8050_0;
      a.offset = 0x11c;
      g_15740d8[0] = a; }
    { Simulator::Attribute a;
      a.name = "mpCity2"; a.id = 0x0418d5cd;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00ae9e00_1; a.writeFunction = (void*)FUN_00bca960_1;
      a.readTextFunction = (void*)FUN_00c2e4e0_1; a.writeTextFunction = (void*)FUN_00692fb0_1;
      a.validateFunction = (void*)FUN_00b6f550_1; a.toXmlFunction = (void*)FUN_00ac8050_1;
      a.offset = 0x120;
      g_15740d8[1] = a; }
    { Simulator::Attribute a;
      a.name = "mRoadType"; a.id = 0x0418d5ce;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_0; a.writeFunction = (void*)FUN_00572840_0;
      a.readTextFunction = (void*)FUN_00692ff0_0; a.writeTextFunction = (void*)FUN_00694ee0_0;
      a.validateFunction = (void*)FUN_00b1fbf0_0; a.toXmlFunction = (void*)FUN_0057cde0_0;
      a.offset = 0x124;
      g_15740d8[2] = a; }
    { Simulator::Attribute a;
      a.name = "mWidth"; a.id = 0x0418d5cf;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_1; a.writeFunction = (void*)FUN_00ac88f0_0;
      a.readTextFunction = (void*)FUN_006930b0_0; a.writeTextFunction = (void*)FUN_00694fc0_0;
      a.validateFunction = (void*)FUN_00b1fbf0_1; a.toXmlFunction = (void*)FUN_00acbb80_0;
      a.offset = 0x13c;
      g_15740d8[3] = a; }
    { Simulator::Attribute a;
      a.name = "mPathData"; a.id = 0x0418d5d0;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00c41210_0; a.writeFunction = (void*)FUN_00c40e80_0;
      a.readTextFunction = (void*)FUN_00c2e4e0_2; a.writeTextFunction = (void*)FUN_00692fb0_2;
      a.validateFunction = (void*)FUN_00b1fbf0_2; a.toXmlFunction = (void*)FUN_00c41b00_0;
      a.offset = 0x128;
      g_15740d8[4] = a; }
}
