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

extern Simulator::Attribute g_15b4f28[3];   // 0x015b4f28
void __cdecl FUN_00572810_0();
void __cdecl FUN_00572810_1();
void __cdecl FUN_00572840_0();
void __cdecl FUN_00572840_1();
void __cdecl FUN_0057cde0_0();
void __cdecl FUN_0057cde0_1();
void __cdecl FUN_00692ca0();
void __cdecl FUN_00692ff0_0();
void __cdecl FUN_00692ff0_1();
void __cdecl FUN_006930f0_0();
void __cdecl FUN_00694ee0_0();
void __cdecl FUN_00694ee0_1();
void __cdecl FUN_00695010_0();
void __cdecl FUN_00ac88c0_0();
void __cdecl FUN_00acbba0_0();
void __cdecl FUN_00b1fbf0_0();
void __cdecl FUN_00b1fbf0_1();
void __cdecl FUN_00b1fbf0_2();
void __cdecl FUN_00b6e3a0_0();

// @ 0x01396fe0
void FUN_01396fe0()
{
    { Simulator::Attribute a;
      a.name = "mPosition"; a.id = 0x03221261;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00b6e3a0_0; a.writeFunction = (void*)FUN_00ac88c0_0;
      a.readTextFunction = (void*)FUN_006930f0_0; a.writeTextFunction = (void*)FUN_00695010_0;
      a.validateFunction = (void*)FUN_00b1fbf0_0; a.toXmlFunction = (void*)FUN_00acbba0_0;
      a.offset = 0x0;
      g_15b4f28[0] = a; }
    { Simulator::Attribute a;
      a.name = "mLocomotion"; a.id = 0x0322128b;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_0; a.writeFunction = (void*)FUN_00572840_0;
      a.readTextFunction = (void*)FUN_00692ff0_0; a.writeTextFunction = (void*)FUN_00694ee0_0;
      a.validateFunction = (void*)FUN_00b1fbf0_1; a.toXmlFunction = (void*)FUN_0057cde0_0;
      a.offset = 0xc;
      g_15b4f28[1] = a; }
    { Simulator::Attribute a;
      a.name = "mPurpose"; a.id = 0x03221290;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_1; a.writeFunction = (void*)FUN_00572840_1;
      a.readTextFunction = (void*)FUN_00692ff0_1; a.writeTextFunction = (void*)FUN_00694ee0_1;
      a.validateFunction = (void*)FUN_00b1fbf0_2; a.toXmlFunction = (void*)FUN_0057cde0_1;
      a.offset = 0x10;
      g_15b4f28[2] = a; }
}
