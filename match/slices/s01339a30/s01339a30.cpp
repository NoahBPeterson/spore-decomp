// Dynamic initializer of a Simulator serializer attribute table (6 Simulator::Attribute records,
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

extern Simulator::Attribute g_1573d38[6];   // 0x01573d38
void __cdecl FUN_00572810_0();
void __cdecl FUN_00572810_1();
void __cdecl FUN_00572810_2();
void __cdecl FUN_00572810_3();
void __cdecl FUN_00572810_4();
void __cdecl FUN_00692ca0();
void __cdecl FUN_00692fb0_0();
void __cdecl FUN_006930b0_0();
void __cdecl FUN_006930b0_1();
void __cdecl FUN_006930b0_2();
void __cdecl FUN_006930b0_3();
void __cdecl FUN_006930b0_4();
void __cdecl FUN_00694fc0_0();
void __cdecl FUN_00694fc0_1();
void __cdecl FUN_00694fc0_2();
void __cdecl FUN_00694fc0_3();
void __cdecl FUN_00694fc0_4();
void __cdecl FUN_00ac8050_0();
void __cdecl FUN_00ac88f0_0();
void __cdecl FUN_00ac88f0_1();
void __cdecl FUN_00ac88f0_2();
void __cdecl FUN_00ac88f0_3();
void __cdecl FUN_00ac88f0_4();
void __cdecl FUN_00aca060_0();
void __cdecl FUN_00acbb80();
void __cdecl FUN_00b1fbf0();
void __cdecl FUN_00b6f550_0();
void __cdecl FUN_00bca960_0();
void __cdecl FUN_00c2e4e0_0();

// @ 0x01339a30
void FUN_01339a30()
{
    { Simulator::Attribute a;
      a.name = "mRadius"; a.id = 0x03e82d14;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_0; a.writeFunction = (void*)FUN_00ac88f0_0;
      a.readTextFunction = (void*)FUN_006930b0_0; a.writeTextFunction = (void*)FUN_00694fc0_0;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x238;
      g_1573d38[0] = a; }
    { Simulator::Attribute a;
      a.name = "mMinScreenSize"; a.id = 0x03e82d15;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_1; a.writeFunction = (void*)FUN_00ac88f0_1;
      a.readTextFunction = (void*)FUN_006930b0_1; a.writeTextFunction = (void*)FUN_00694fc0_1;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x23c;
      g_1573d38[1] = a; }
    { Simulator::Attribute a;
      a.name = "mMaxScreenSize"; a.id = 0x03e82d16;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_2; a.writeFunction = (void*)FUN_00ac88f0_2;
      a.readTextFunction = (void*)FUN_006930b0_2; a.writeTextFunction = (void*)FUN_00694fc0_2;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x240;
      g_1573d38[2] = a; }
    { Simulator::Attribute a;
      a.name = "mMinDistance"; a.id = 0x03e82d17;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_3; a.writeFunction = (void*)FUN_00ac88f0_3;
      a.readTextFunction = (void*)FUN_006930b0_3; a.writeTextFunction = (void*)FUN_00694fc0_3;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x244;
      g_1573d38[3] = a; }
    { Simulator::Attribute a;
      a.name = "mMaxDistance"; a.id = 0x03e82d18;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_4; a.writeFunction = (void*)FUN_00ac88f0_4;
      a.readTextFunction = (void*)FUN_006930b0_4; a.writeTextFunction = (void*)FUN_00694fc0_4;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x248;
      g_1573d38[4] = a; }
    { Simulator::Attribute a;
      a.name = "mpDelegate"; a.id = 0x03e82d19;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00aca060_0; a.writeFunction = (void*)FUN_00bca960_0;
      a.readTextFunction = (void*)FUN_00c2e4e0_0; a.writeTextFunction = (void*)FUN_00692fb0_0;
      a.validateFunction = (void*)FUN_00b6f550_0; a.toXmlFunction = (void*)FUN_00ac8050_0;
      a.offset = 0x24c;
      g_1573d38[5] = a; }
}
