// src/game/SPGonzago/_at_01330000.cpp -- migrated from slice(s) s0133ed00, s01339640, s01335f70 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01330000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/LoadSaveHelp.h"
#include "EA/Hash/HashString.h"

// hash-id globals initialized by the dynamic initializers below
extern unsigned int g_0168dc00;   // 0x0168dc00
extern unsigned int g_0168dc04;   // 0x0168dc04

// unnamed retail callees and globals (address in the comment)
#include <stdlib.h>
#include <float.h>
void NoOp();  // 0x00c2e4e0  (SPCreatureMissions.cpp)
namespace SP { class cIObjectDatabaseIStream; }
void __stdcall FUN_00b04e00(void*, int*, SP::cIObjectDatabaseIStream*);  // 0x00b04e00  (SPPlanet.cpp: real name not recovered)
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
// C++ declarations of the single-use callbacks, spelling them as their definers do (SPPlayer.cpp's ISerializer is the
// header's stand-in; its cVector is a local stand-in that only appears in this signature).
template <typename T> struct cVector;
void __cdecl WriteU32Vector(ISerializer*, cVector<unsigned int>&);  // 0x00c761c0
// ---- items of slice s01335f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl FUN_00c22e30(void) throw(...);                       // 0x00c22e30
void  __cdecl FUN_013c35b0(void);                       // 0x013c35b0  atexit callback
struct MCFill {
    void f_00bc9e30(float maxValue, int a, int b, void* fn, const char* name);  // 0x00bc9e30
};
char gGiftImmunityAttribute[0x44];
char gMildGiftImmunityAttribute[0x44];
// ---- items of slice s01335f70 end

// ---- items of slice s01339640 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void cStringCtor();                               // 0x006b5060
// SP::cString::cString() is a __thiscall constructor; a placement-new call names it without an address-taking stub.
extern "C" void StaticStringDtor();                          // 0x013c3a20
extern "C" int atexit(void (__cdecl*)());                    // 0x011e07ef
namespace SP {
struct cString_s0133_9640 {
    uint32_t mData[5];                                       // 0x14 bytes
};
}
namespace SP {
extern cString_s0133_9640 gStringTable[10];                             // 0x0168ef48
}
// ---- items of slice s01339640 end

// ---- items of slice s0133ed00 begin
typedef unsigned int u32;
typedef void (*AttrFn)() throw(...);
// The table stores one relocated address per record.  Each callback below is spelled as its definer spells it; the cast
// takes the address of the real function, keeping the relocation the placeholder used to carry.
extern "C" void FUN_00692ca0() throw(...);   // 0x00692ca0  default offset accessor
// Callbacks used by several records keep their distinct placeholder names: retail keeps one address constant per record,
// and naming them separately stops the optimizer from sharing a load.  Each is declared with the real function's signature
// through the CB casts below where it is used only once.
extern "C" void FUN_00572810_0() throw(...);   // 0x00572810
extern "C" void FUN_00572810_1() throw(...);   // 0x00572810
extern "C" void FUN_00572810_2() throw(...);   // 0x00572810
extern "C" void FUN_00572810_3() throw(...);   // 0x00572810
extern "C" void FUN_00572840_0() throw(...);   // 0x00572840
extern "C" void FUN_00572840_1() throw(...);   // 0x00572840
extern "C" void FUN_00572840_2() throw(...);   // 0x00572840
extern "C" void FUN_00572840_3() throw(...);   // 0x00572840
extern "C" void FUN_00b1fbf0_0() throw(...);   // 0x00b1fbf0
extern "C" void FUN_00b1fbf0_1() throw(...);   // 0x00b1fbf0
extern "C" void FUN_00b1fbf0_2() throw(...);   // 0x00b1fbf0
extern "C" void FUN_00b1fbf0_3() throw(...);   // 0x00b1fbf0
extern "C" void FUN_00b1fbf0_4() throw(...);   // 0x00b1fbf0
extern "C" void FUN_00675ca0_1() throw(...);   // 0x00675ca0
extern "C" void FUN_00675ca0_2() throw(...);   // 0x00675ca0
extern "C" void FUN_00675ca0_3() throw(...);   // 0x00675ca0
extern "C" void FUN_00693090_1();   // 0x00693090
extern "C" void FUN_00693090_2();   // 0x00693090
extern "C" void FUN_00693090_3();   // 0x00693090
extern "C" void FUN_00694f00_1();   // 0x00694f00
extern "C" void FUN_00694f00_2();   // 0x00694f00
extern "C" void FUN_00694f00_3();   // 0x00694f00
extern "C" void FUN_00692ff0_0();   // 0x00692ff0
extern "C" void FUN_00694ee0_0();   // 0x00694ee0
extern "C" void FUN_0057cde0_0() throw(...);   // 0x0057cde0
extern "C" void FUN_00b04e00_4() throw(...);   // 0x00b04e00
extern "C" void FUN_00c2e4e0_4() throw(...);   // 0x00c2e4e0
extern "C" void FUN_00692fb0_4();   // 0x00692fb0
extern "C" void PlayerMusic_FromString() throw(...);   // 0x00eafe40
#define CB(fn) (reinterpret_cast<AttrFn>(fn))
struct Attribute {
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
extern Attribute g_01575468[5];   // 0x01575468  creature state attribute table
// ---- items of slice s0133ed00 end

// @ 0x01335f10
void FUN_01335f10() { g_0168dc00 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01335f30
void FUN_01335f30() { g_0168dc04 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01335f70
void FUN_01335f70(void)
{
    ((MCFill*)&gGiftImmunityAttribute)->f_00bc9e30(FLT_MAX, 0, 0, (void*)&FUN_00c22e30, "GiftImmunity");
    ((MCFill*)&gMildGiftImmunityAttribute)->f_00bc9e30(FLT_MAX, 0, 0, (void*)&FUN_00c22e30, "MildGiftImmunity");
    atexit(&FUN_013c35b0);
}

// @ 0x0133b9f0
void StaticStringInit()
{
    SP::cString_s0133_9640* p = SP::gStringTable;
    int n = 9;
    do {
        ((void (__thiscall*)(void*))cStringCtor)(p);
        ++p;
        --n;
    } while (n >= 0);
    atexit(StaticStringDtor);
}

// @ 0x0133ed00
void FUN_0133ed00()
{
    {
        Attribute a("mChangeArchetypeState", 0x3385389d, 0x1f0,
                    FUN_00572810_0, FUN_00572840_0, CB(&ParseLong), CB(&FormatUInt32), FUN_00b1fbf0_0, CB(&Simulator::ToXmlInt32));
        g_01575468[0] = a;
    }
    {
        Attribute a("mProgressSoFar", 0x3385389e, 0x1fc,
                    FUN_00572810_1, FUN_00572840_1, FUN_00693090_1, FUN_00694f00_1, FUN_00b1fbf0_1, FUN_00675ca0_1);
        g_01575468[1] = a;
    }
    {
        Attribute a("mChangeArchetypeTo", 0x3385389f, 0x1f4,
                    FUN_00572810_2, FUN_00572840_2, FUN_00693090_2, FUN_00694f00_2, FUN_00b1fbf0_2, FUN_00675ca0_2);
        g_01575468[2] = a;
    }
    {
        Attribute a("mNumTotalActions", 0x338538a0, 0x1f8,
                    FUN_00572810_3, FUN_00572840_3, FUN_00693090_3, FUN_00694f00_3, FUN_00b1fbf0_3, FUN_00675ca0_3);
        g_01575468[3] = a;
    }
    {
        Attribute a("mKeyHistory", 0x338538a1, 0x200,
                    CB(&FUN_00b04e00), CB(&WriteU32Vector), CB(&NoOp), CB(&ClearBuffer), FUN_00b1fbf0_4, PlayerMusic_FromString);
        g_01575468[4] = a;
    }
}

// globals this file uses, with the values the game starts with
namespace SP { cString_s0133_9640 gStringTable[10]; }  // 0x0168ef48
