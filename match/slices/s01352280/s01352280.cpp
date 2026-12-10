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

extern Simulator::Attribute g_1579ae8[2];   // 0x01579ae8
void __cdecl FUN_00572810_0();
void __cdecl FUN_00572840_0();
void __cdecl FUN_0057cde0_0();
void __cdecl FUN_00692ca0();
void __cdecl FUN_00692ff0_0();
void __cdecl FUN_00693150_0();
void __cdecl FUN_00694ee0_0();
void __cdecl FUN_00695080_0();
void __cdecl FUN_00ae3430_0();
void __cdecl FUN_00ae3450_0();
void __cdecl FUN_00ae5720_0();
void __cdecl FUN_00b1fbf0_0();
void __cdecl FUN_00b1fbf0_1();

// @ 0x01352280
void FUN_01352280()
{
    { Simulator::Attribute a;
      a.name = "mSpeciesKey"; a.id = 0x03f67ef7;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00ae3430_0; a.writeFunction = (void*)FUN_00ae3450_0;
      a.readTextFunction = (void*)FUN_00693150_0; a.writeTextFunction = (void*)FUN_00695080_0;
      a.validateFunction = (void*)FUN_00b1fbf0_0; a.toXmlFunction = (void*)FUN_00ae5720_0;
      a.offset = 0x0;
      g_1579ae8[0] = a; }
    { Simulator::Attribute a;
      a.name = "mDensity"; a.id = 0x03507f7d;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)FUN_00692ca0;
      a.readFunction = (void*)FUN_00572810_0; a.writeFunction = (void*)FUN_00572840_0;
      a.readTextFunction = (void*)FUN_00692ff0_0; a.writeTextFunction = (void*)FUN_00694ee0_0;
      a.validateFunction = (void*)FUN_00b1fbf0_1; a.toXmlFunction = (void*)FUN_0057cde0_0;
      a.offset = 0xc;
      g_1579ae8[1] = a; }
}
