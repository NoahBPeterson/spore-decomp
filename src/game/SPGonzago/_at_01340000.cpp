// src/game/SPGonzago/_at_01340000.cpp -- migrated from slice(s) s0133ed00 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01340000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// ---- items of slice s0133ed00 begin
typedef unsigned int u32;
typedef void (*AttrFn)();
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
extern "C" void FUN_00572810_0() throw(...);   // 0x00572810
extern "C" void FUN_00572840_0() throw(...);   // 0x00572840
extern "C" void FUN_00692ff0_0() throw(...);   // 0x00692ff0
extern "C" void FUN_00694ee0_0() throw(...);   // 0x00694ee0
extern "C" void FUN_00b1fbf0_0() throw(...);   // 0x00b1fbf0
extern "C" void FUN_0057cde0_0() throw(...);   // 0x0057cde0
extern "C" void FUN_00b6e3a0_1() throw(...);   // 0x00b6e3a0
extern "C" void FUN_00ac88c0_1() throw(...);   // 0x00ac88c0
extern "C" void FUN_006930f0_1() throw(...);   // 0x006930f0
extern "C" void FUN_00695010_1() throw(...);   // 0x00695010
extern "C" void FUN_00b1fbf0_1() throw(...);   // 0x00b1fbf0
extern "C" void FUN_00acbba0_1() throw(...);   // 0x00acbba0
extern "C" void FUN_00572810_2() throw(...);   // 0x00572810
extern "C" void FUN_00ac88f0_2() throw(...);   // 0x00ac88f0
extern "C" void FUN_006930b0_2() throw(...);   // 0x006930b0
extern "C" void FUN_00694fc0_2() throw(...);   // 0x00694fc0
extern "C" void FUN_00b1fbf0_2() throw(...);   // 0x00b1fbf0
extern "C" void FUN_00acbb80_2() throw(...);   // 0x00acbb80
extern "C" void FUN_00572810_3() throw(...);   // 0x00572810
extern "C" void FUN_00ac88f0_3() throw(...);   // 0x00ac88f0
extern "C" void FUN_006930b0_3() throw(...);   // 0x006930b0
extern "C" void FUN_00694fc0_3() throw(...);   // 0x00694fc0
extern "C" void FUN_00b1fbf0_3() throw(...);   // 0x00b1fbf0
extern "C" void FUN_00acbb80_3() throw(...);   // 0x00acbb80
extern "C" void FUN_00572810_4() throw(...);   // 0x00572810
extern "C" void FUN_00572840_4() throw(...);   // 0x00572840
extern "C" void FUN_00692ff0_4() throw(...);   // 0x00692ff0
extern "C" void FUN_00694ee0_4() throw(...);   // 0x00694ee0
extern "C" void FUN_00b1fbf0_4() throw(...);   // 0x00b1fbf0
extern "C" void FUN_0057cde0_4() throw(...);   // 0x0057cde0
struct Attribute {
    Attribute() {}
    Attribute(const char* name, u32 key, u32 offset, AttrFn read, AttrFn write, AttrFn readText, AttrFn writeText,
              AttrFn validate, AttrFn toXml)
    {
        mpName = name;
        mKey = key;
        mpCurrentObject = 0;
        mpSetDefault = 0;
        mpOffsetFn = (void (__cdecl*)())&Info_AddOffset;
        mpRead = read;
        mpWrite = write;
        mpReadText = readText;
        mpWriteText = writeText;
        mpValidate = validate;
        mpToXml = toXml;
        mOffset = offset;
    }
    const char* mpName;      // +0x00  attribute name ("mKeyHistory", ...)
    u32         mKey;        // +0x04  hashed property key
    u32         mOffset;     // +0x08  byte offset of the member in the owner
    u32         mUnk0c;      // +0x0c  not written by the constructor
    u32         mUnk10;      // +0x10  not written by the constructor
    u32         mUnk14;      // +0x14  not written by the constructor
    void*       mpCurrentObject;  // +0x18
    AttrFn      mpSetDefault;     // +0x1c
    AttrFn      mpOffsetFn;       // +0x20
    AttrFn      mpRead;           // +0x24
    AttrFn      mpWrite;          // +0x28
    AttrFn      mpReadText;       // +0x2c
    AttrFn      mpWriteText;      // +0x30
    AttrFn      mpValidate;       // +0x34
    AttrFn      mpToXml;          // +0x38
};
Attribute s_ufoAttrs[5];              // 0x01576840
// ---- items of slice s0133ed00 end

// @ 0x01347610
void InitUFOAttributes()
{
    {
        Attribute a("mUFOType", 0x648cfb0, 0x4,
                    FUN_00572810_0, FUN_00572840_0, FUN_00692ff0_0, FUN_00694ee0_0, FUN_00b1fbf0_0, FUN_0057cde0_0);
        s_ufoAttrs[0] = a;
    }
    {
        Attribute a("mPosition", 0x648cfb6, 0x8,
                    FUN_00b6e3a0_1, FUN_00ac88c0_1, FUN_006930f0_1, FUN_00695010_1, FUN_00b1fbf0_1, FUN_00acbba0_1);
        s_ufoAttrs[1] = a;
    }
    {
        Attribute a("mHealth", 0x648cfba, 0x14,
                    FUN_00572810_2, FUN_00ac88f0_2, FUN_006930b0_2, FUN_00694fc0_2, FUN_00b1fbf0_2, FUN_00acbb80_2);
        s_ufoAttrs[2] = a;
    }
    {
        Attribute a("mMaxHealth", 0x648cfbe, 0x18,
                    FUN_00572810_3, FUN_00ac88f0_3, FUN_006930b0_3, FUN_00694fc0_3, FUN_00b1fbf0_3, FUN_00acbb80_3);
        s_ufoAttrs[3] = a;
    }
    {
        Attribute a("mBomberIndex", 0x648cfc2, 0x1c,
                    FUN_00572810_4, FUN_00572840_4, FUN_00692ff0_4, FUN_00694ee0_4, FUN_00b1fbf0_4, FUN_0057cde0_4);
        s_ufoAttrs[4] = a;
    }
}
