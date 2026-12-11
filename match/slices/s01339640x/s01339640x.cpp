// Dynamic initializer of a Simulator serializer attribute table (9 Simulator::Attribute records,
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

extern Simulator::Attribute g_1573ad8[9];   // 0x01573ad8
void __cdecl FUN_00572810_0();
void __cdecl FUN_00572810_1();
void __cdecl FUN_00572810_2();
void __cdecl FUN_00572840_0();
void __cdecl FUN_00572840_1();
void __cdecl FUN_00572840_2();
void __cdecl FUN_0057ce00_0();
void __cdecl FUN_00675ca0();
void __cdecl FUN_00692ca0();
void __cdecl FUN_00692fb0();
void __cdecl FUN_00693090_0();
void __cdecl FUN_00693090_1();
void __cdecl FUN_00693090_2();
void __cdecl FUN_00693090_3();
void __cdecl FUN_006930f0_0();
void __cdecl FUN_00693120_0();
void __cdecl FUN_00694f00_0();
void __cdecl FUN_00694f00_1();
void __cdecl FUN_00694f00_2();
void __cdecl FUN_00694fa0_0();
void __cdecl FUN_00695010_0();
void __cdecl FUN_00695040_0();
void __cdecl FUN_00ac8050();
void __cdecl FUN_00ac8750_0();
void __cdecl FUN_00ac8780_0();
void __cdecl FUN_00ac88c0_0();
void __cdecl FUN_00aca060_0();
void __cdecl FUN_00acbba0_0();
void __cdecl FUN_00ae33d0_0();
void __cdecl FUN_00ae3400_0();
void __cdecl FUN_00ae5700_0();
void __cdecl FUN_00b1fbf0();
void __cdecl FUN_00b1fbf0_v6();
void __cdecl FUN_00b1fbf0_v7();
void __cdecl FUN_00b1fbf0_v8();
void __cdecl FUN_00b6e3a0_0();
void __cdecl FUN_00b6f550_0();
void __cdecl FUN_00b6f550_1();
void __cdecl FUN_00b6f550_2();
void __cdecl FUN_00bca960_0();
void __cdecl FUN_00bca960_1();
void __cdecl FUN_00bca960_2();
void __cdecl FUN_00c2e4e0_0();
void __cdecl FUN_00c2e4e0_1();
void __cdecl FUN_00c2e4e0_2();
void __cdecl FUN_00c3f130_0();
void __cdecl FUN_00c3f130_1();

// @ 0x01339640
void FUN_01339640()
{
    { Simulator::Attribute a;
      a.name = "mType"; a.id = 0x03cd86cc;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_0; a.writeFunction = (void*)FUN_00572840_0;
      a.readTextFunction = (void*)FUN_00693090_0; a.writeTextFunction = (void*)FUN_00694f00_0;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00675ca0;
      a.offset = 0x108;
      g_1573ad8[0] = a; }
    { Simulator::Attribute a;
      a.name = "mId"; a.id = 0x03cd86d3;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_1; a.writeFunction = (void*)FUN_00572840_1;
      a.readTextFunction = (void*)FUN_00693090_1; a.writeTextFunction = (void*)FUN_00694f00_1;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00675ca0;
      a.offset = 0x10c;
      g_1573ad8[1] = a; }
    { Simulator::Attribute a;
      a.name = "mDefinitionId"; a.id = 0x03cd86d7;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_2; a.writeFunction = (void*)FUN_00572840_2;
      a.readTextFunction = (void*)FUN_00693090_2; a.writeTextFunction = (void*)FUN_00694f00_2;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00675ca0;
      a.offset = 0x110;
      g_1573ad8[2] = a; }
    { Simulator::Attribute a;
      a.name = "mpAssociatedNoun"; a.id = 0x03cd86ee;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00aca060_0; a.writeFunction = (void*)FUN_00bca960_0;
      a.readTextFunction = (void*)FUN_00c2e4e0_0; a.writeTextFunction = (void*)FUN_00692fb0;
      a.validateFunction = (void*)FUN_00b6f550_0; a.toXmlFunction = (void*)FUN_00ac8050;
      a.offset = 0x1a4;
      g_1573ad8[3] = a; }
    { Simulator::Attribute a;
      a.name = "mpNextMarker"; a.id = 0x03d0966c;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00c3f130_0; a.writeFunction = (void*)FUN_00bca960_1;
      a.readTextFunction = (void*)FUN_00c2e4e0_1; a.writeTextFunction = (void*)FUN_00692fb0;
      a.validateFunction = (void*)FUN_00b6f550_1; a.toXmlFunction = (void*)FUN_00ac8050;
      a.offset = 0x19c;
      g_1573ad8[4] = a; }
    { Simulator::Attribute a;
      a.name = "mpHeadMarker"; a.id = 0x03d09670;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00c3f130_1; a.writeFunction = (void*)FUN_00bca960_2;
      a.readTextFunction = (void*)FUN_00c2e4e0_2; a.writeTextFunction = (void*)FUN_00692fb0;
      a.validateFunction = (void*)FUN_00b6f550_2; a.toXmlFunction = (void*)FUN_00ac8050;
      a.offset = 0x1a0;
      g_1573ad8[5] = a; }
    { Simulator::Attribute a;
      a.name = "mNounPosition"; a.id = 0x03daa433;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00b6e3a0_0; a.writeFunction = (void*)FUN_00ac88c0_0;
      a.readTextFunction = (void*)FUN_006930f0_0; a.writeTextFunction = (void*)FUN_00695010_0;
      a.validateFunction = (void*)FUN_00b1fbf0_v6; a.toXmlFunction = (void*)FUN_00acbba0_0;
      a.offset = 0x1a8;
      g_1573ad8[6] = a; }
    { Simulator::Attribute a;
      a.name = "mNounOrientation"; a.id = 0x03daa434;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00ae33d0_0; a.writeFunction = (void*)FUN_00ae3400_0;
      a.readTextFunction = (void*)FUN_00693120_0; a.writeTextFunction = (void*)FUN_00695040_0;
      a.validateFunction = (void*)FUN_00b1fbf0_v7; a.toXmlFunction = (void*)FUN_00ae5700_0;
      a.offset = 0x1b4;
      g_1573ad8[7] = a; }
    { Simulator::Attribute a;
      a.name = "mbNounRemoved"; a.id = 0x03daa435;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00ac8750_0; a.writeFunction = (void*)FUN_00ac8780_0;
      a.readTextFunction = (void*)FUN_00693090_3; a.writeTextFunction = (void*)FUN_00694fa0_0;
      a.validateFunction = (void*)FUN_00b1fbf0_v8; a.toXmlFunction = (void*)FUN_0057ce00_0;
      a.offset = 0x1c4;
      g_1573ad8[8] = a; }
}
