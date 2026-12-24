// src/game/SPGonzago/_at_01340000.cpp -- migrated from slice(s) s0133ed00 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01340000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/LoadSaveHelp.h"
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/GameNounManagerHelpers.h"

// ---- items of slice s0133ed00 begin
typedef unsigned int u32;
typedef void (*AttrFn)();
#define CB(fn) (reinterpret_cast<AttrFn>(fn))
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
extern "C" void FUN_00ac88f0_2() throw(...);   // 0x00ac88f0
extern "C" void FUN_00b1fbf0_2() throw(...);   // 0x00b1fbf0
extern "C" void FUN_00572810_3() throw(...);   // 0x00572810
extern "C" void FUN_00ac88f0_3() throw(...);   // 0x00ac88f0
extern "C" void FUN_00b1fbf0_3() throw(...);   // 0x00b1fbf0
extern "C" void FUN_00572810_4() throw(...);   // 0x00572810
extern "C" void FUN_00b1fbf0_4() throw(...);   // 0x00b1fbf0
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
                    CB(&Simulator::ReadInt32), CB(&WriteUint32Value), (AttrFn)&ParseLong, (AttrFn)&FormatUInt32, CB(&SP::AlwaysTrue), CB(&Simulator::ToXmlInt32));
        s_ufoAttrs[0] = a;
    }
    {
        Attribute a("mPosition", 0x648cfb6, 0x8,
                    CB(&Simulator::ReadInt32x3), CB(&Simulator::WriteInt32x3), CB(&ParseVector3), (AttrFn)&FormatVector3, CB(&SP::AlwaysTrue), CB(&Simulator::ToXmlInt32x3));
        s_ufoAttrs[1] = a;
    }
    {
        Attribute a("mHealth", 0x648cfba, 0x14,
                    CB(&Simulator::ReadInt32), FUN_00ac88f0_2, CB(&ParseFloat), (AttrFn)&FormatFloat, FUN_00b1fbf0_2, CB(&Simulator::ToXmlFloat));
        s_ufoAttrs[2] = a;
    }
    {
        Attribute a("mMaxHealth", 0x648cfbe, 0x18,
                    FUN_00572810_3, FUN_00ac88f0_3, CB(&ParseFloat), (AttrFn)&FormatFloat, FUN_00b1fbf0_3, CB(&Simulator::ToXmlFloat));
        s_ufoAttrs[3] = a;
    }
    {
        Attribute a("mBomberIndex", 0x648cfc2, 0x1c,
                    FUN_00572810_4, CB(&WriteUint32Value), (AttrFn)&ParseLong, (AttrFn)&FormatUInt32, FUN_00b1fbf0_4, CB(&Simulator::ToXmlInt32));
        s_ufoAttrs[4] = a;
    }
}
