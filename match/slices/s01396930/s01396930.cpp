// Dynamic initializer of a Simulator serializer attribute table (3 Simulator::Attribute records,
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

extern Simulator::Attribute g_15b4aa0[3];   // 0x015b4aa0
void __cdecl FUN_00572810_0();
void __cdecl FUN_00572840_0();
void __cdecl FUN_00675ca0_0();
void __cdecl FUN_00692ca0();
void __cdecl FUN_00692fb0_0();
void __cdecl FUN_00692fb0_1();
void __cdecl FUN_00693090_0();
void __cdecl FUN_00694f00_0();
void __cdecl FUN_00ac8050_0();
void __cdecl FUN_00b04e00_0();
void __cdecl FUN_00b1fbf0_0();
void __cdecl FUN_00b1fbf0_1();
void __cdecl FUN_00b1fbf0_2();
void __cdecl FUN_00c2e4e0_0();
void __cdecl FUN_00c2e4e0_1();
void __cdecl FUN_00c761c0_0();
void __cdecl FUN_00eafe40_0();
void __cdecl FUN_00febfb0_0();
void __cdecl FUN_00feca60_0();

// @ 0x01396930
void FUN_01396930()
{
    { Simulator::Attribute a;
      a.name = "mMissionID"; a.id = 0x55344212;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_0; a.writeFunction = (void*)FUN_00572840_0;
      a.readTextFunction = (void*)FUN_00693090_0; a.writeTextFunction = (void*)FUN_00694f00_0;
      a.validateFunction = (void*)FUN_00b1fbf0_0; a.toXmlFunction = (void*)FUN_00675ca0_0;
      a.offset = 0x0;
      g_15b4aa0[0] = a; }
    { Simulator::Attribute a;
      a.name = "mRequiredBadgeIDs"; a.id = 0x55344213;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00b04e00_0; a.writeFunction = (void*)FUN_00c761c0_0;
      a.readTextFunction = (void*)FUN_00c2e4e0_0; a.writeTextFunction = (void*)FUN_00692fb0_0;
      a.validateFunction = (void*)FUN_00b1fbf0_1; a.toXmlFunction = (void*)FUN_00eafe40_0;
      a.offset = 0x8;
      g_15b4aa0[1] = a; }
    { Simulator::Attribute a;
      a.name = "mRequiredConditions"; a.id = 0x55344214;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00febfb0_0; a.writeFunction = (void*)FUN_00feca60_0;
      a.readTextFunction = (void*)FUN_00c2e4e0_1; a.writeTextFunction = (void*)FUN_00692fb0_1;
      a.validateFunction = (void*)FUN_00b1fbf0_2; a.toXmlFunction = (void*)FUN_00ac8050_0;
      a.offset = 0x30;
      g_15b4aa0[2] = a; }
}
