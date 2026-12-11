// Dynamic initializer of a Simulator serializer attribute table (11 Simulator::Attribute records,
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

extern Simulator::Attribute g_1574258[11];   // 0x01574258
void __cdecl FUN_00572810_0();
void __cdecl FUN_00572810_1();
void __cdecl FUN_00572810_2();
void __cdecl FUN_00572810_3();
void __cdecl FUN_00572810_4();
void __cdecl FUN_00572810_5();
void __cdecl FUN_00572810_6();
void __cdecl FUN_00572840_0();
void __cdecl FUN_0057cde0_0();
void __cdecl FUN_0057ce00_0();
void __cdecl FUN_00692ca0();
void __cdecl FUN_00692fb0_0();
void __cdecl FUN_00692ff0_0();
void __cdecl FUN_00693090_0();
void __cdecl FUN_006930b0_0();
void __cdecl FUN_006930b0_1();
void __cdecl FUN_006930b0_2();
void __cdecl FUN_006930b0_3();
void __cdecl FUN_006930b0_4();
void __cdecl FUN_006930b0_5();
void __cdecl FUN_006930f0_0();
void __cdecl FUN_006930f0_1();
void __cdecl FUN_00694ee0_0();
void __cdecl FUN_00694fa0_0();
void __cdecl FUN_00694fc0_0();
void __cdecl FUN_00694fc0_1();
void __cdecl FUN_00694fc0_2();
void __cdecl FUN_00694fc0_3();
void __cdecl FUN_00694fc0_4();
void __cdecl FUN_00694fc0_5();
void __cdecl FUN_00695010_0();
void __cdecl FUN_00695010_1();
void __cdecl FUN_00ac8750_0();
void __cdecl FUN_00ac8780_0();
void __cdecl FUN_00ac88c0_0();
void __cdecl FUN_00ac88c0_1();
void __cdecl FUN_00ac88f0_0();
void __cdecl FUN_00ac88f0_1();
void __cdecl FUN_00ac88f0_2();
void __cdecl FUN_00ac88f0_3();
void __cdecl FUN_00ac88f0_4();
void __cdecl FUN_00ac88f0_5();
void __cdecl FUN_00acbb80();
void __cdecl FUN_00acbba0_0();
void __cdecl FUN_00acbba0_1();
void __cdecl FUN_00b1fbf0();
void __cdecl FUN_00b1fbf0_4();
void __cdecl FUN_00b1fbf0_6();
void __cdecl FUN_00b1fbf0_7();
void __cdecl FUN_00b1fbf0_9();
void __cdecl FUN_00b6e3a0_0();
void __cdecl FUN_00b6e3a0_1();
void __cdecl FUN_00b6f860_0();
void __cdecl FUN_00bf50f0_0();
void __cdecl FUN_00c2e4e0_0();
void __cdecl FUN_00c43790_0();
void __cdecl FUN_00c6c390_0();

// @ 0x0133a3b0
void FUN_0133a3b0()
{
    { Simulator::Attribute a;
      a.name = "mDesiredSpeed"; a.id = 0x0241568a;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_0; a.writeFunction = (void*)FUN_00ac88f0_0;
      a.readTextFunction = (void*)FUN_006930b0_0; a.writeTextFunction = (void*)FUN_00694fc0_0;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x1e0;
      g_1574258[0] = a; }
    { Simulator::Attribute a;
      a.name = "mStandardSpeed"; a.id = 0x0241568c;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_1; a.writeFunction = (void*)FUN_00ac88f0_1;
      a.readTextFunction = (void*)FUN_006930b0_1; a.writeTextFunction = (void*)FUN_00694fc0_1;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x1e4;
      g_1574258[1] = a; }
    { Simulator::Attribute a;
      a.name = "mTurnRate"; a.id = 0x0241568f;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_2; a.writeFunction = (void*)FUN_00ac88f0_2;
      a.readTextFunction = (void*)FUN_006930b0_2; a.writeTextFunction = (void*)FUN_00694fc0_2;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x1e8;
      g_1574258[2] = a; }
    { Simulator::Attribute a;
      a.name = "mAngleVelocity"; a.id = 0x037d3df5;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_3; a.writeFunction = (void*)FUN_00ac88f0_3;
      a.readTextFunction = (void*)FUN_006930b0_3; a.writeTextFunction = (void*)FUN_00694fc0_3;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x1ec;
      g_1574258[3] = a; }
    { Simulator::Attribute a;
      a.name = "mbSelfPowered"; a.id = 0x02415689;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00ac8750_0; a.writeFunction = (void*)FUN_00ac8780_0;
      a.readTextFunction = (void*)FUN_00693090_0; a.writeTextFunction = (void*)FUN_00694fa0_0;
      a.validateFunction = (void*)FUN_00b1fbf0_4; a.toXmlFunction = (void*)FUN_0057ce00_0;
      a.offset = 0x268;
      g_1574258[4] = a; }
    { Simulator::Attribute a;
      a.name = "mNeighborCheckRadius"; a.id = 0x02415690;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_4; a.writeFunction = (void*)FUN_00ac88f0_4;
      a.readTextFunction = (void*)FUN_006930b0_4; a.writeTextFunction = (void*)FUN_00694fc0_4;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x26c;
      g_1574258[5] = a; }
    { Simulator::Attribute a;
      a.name = "mVelocity"; a.id = 0x02415692;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00b6e3a0_0; a.writeFunction = (void*)FUN_00ac88c0_0;
      a.readTextFunction = (void*)FUN_006930f0_0; a.writeTextFunction = (void*)FUN_00695010_0;
      a.validateFunction = (void*)FUN_00b1fbf0_6; a.toXmlFunction = (void*)FUN_00acbba0_0;
      a.offset = 0x1c8;
      g_1574258[6] = a; }
    { Simulator::Attribute a;
      a.name = "mAngularVelocity"; a.id = 0x049489a3;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00b6e3a0_1; a.writeFunction = (void*)FUN_00ac88c0_1;
      a.readTextFunction = (void*)FUN_006930f0_1; a.writeTextFunction = (void*)FUN_00695010_1;
      a.validateFunction = (void*)FUN_00b1fbf0_7; a.toXmlFunction = (void*)FUN_00acbba0_1;
      a.offset = 0x1d4;
      g_1574258[7] = a; }
    { Simulator::Attribute a;
      a.name = "mInTransitTime"; a.id = 0x039a844f;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_5; a.writeFunction = (void*)FUN_00ac88f0_5;
      a.readTextFunction = (void*)FUN_006930b0_5; a.writeTextFunction = (void*)FUN_00694fc0_5;
      a.validateFunction = (void*)FUN_00b1fbf0; a.toXmlFunction = (void*)FUN_00acbb80;
      a.offset = 0x1a0;
      g_1574258[8] = a; }
    { Simulator::Attribute a;
      a.name = "mPlanetCorrection"; a.id = 0x04c919ab;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_6; a.writeFunction = (void*)FUN_00572840_0;
      a.readTextFunction = (void*)FUN_00692ff0_0; a.writeTextFunction = (void*)FUN_00694ee0_0;
      a.validateFunction = (void*)FUN_00b1fbf0_9; a.toXmlFunction = (void*)FUN_0057cde0_0;
      a.offset = 0x1f0;
      g_1574258[9] = a; }
    { Simulator::Attribute a;
      a.name = "mNeighbors"; a.id = 0x02415693;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00bf50f0_0; a.writeFunction = (void*)FUN_00c43790_0;
      a.readTextFunction = (void*)FUN_00c2e4e0_0; a.writeTextFunction = (void*)FUN_00692fb0_0;
      a.validateFunction = (void*)FUN_00b6f860_0; a.toXmlFunction = (void*)FUN_00c6c390_0;
      a.offset = 0x278;
      g_1574258[10] = a; }
}
