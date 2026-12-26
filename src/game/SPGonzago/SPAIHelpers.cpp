// src/game/SPGonzago/SPAIHelpers.cpp -- migrated from slice(s) s013277d0, s00422950 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAIHelpers.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"
#include "Simulator/Serialization.h"
struct VObj3;
struct VSink;
bool FUN_00bca770(VSink*, VObj3**);  // 0x00bca770
void NoOp();  // 0x00c2e4e0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlInt32x3(void*, char const*, int); }  // 0x00acbba0
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteInt32x3(Simulator::ISerializerWriteStream*, void*); }  // 0x00ac88c0
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
void FormatVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695010
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
void ParseVector3(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930f0
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810

// ---- items of slice s00422950 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec12 {
    uint32_t x, y, z;
};
// ---- items of slice s00422950 end

// ---- items of slice s013277d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SimAttr {
    const char* name;    // +0x00
    uint32_t    key;     // +0x04
    uint32_t    offset;  // +0x08
    uint32_t    r0c;     // +0x0c  (never assigned)
    uint32_t    r10;     // +0x10  (never assigned)
    uint32_t    r14;     // +0x14  (never assigned)
    uint32_t    z18;     // +0x18
    uint32_t    z1c;     // +0x1c
    void*       dflt;    // +0x20  Simulator::Attribute::DefaultOffset (0x692ca0)
    void*       w24;     // +0x24
    void*       w28;     // +0x28
    void*       w2c;     // +0x2c
    void*       w30;     // +0x30
    void*       w34;     // +0x34  0xb1fbf0 UTFWin::Window::Initialize
    void*       w38;     // +0x38
};
#define ROWF(dst, nm, ky, of, f24, f28, f2c, f30, f34, f38) \
    attr.name   = (const char*)(nm);                         \
    attr.key    = (uint32_t)(ky);                            \
    attr.z18    = 0;                                         \
    attr.z1c    = 0;                                         \
    attr.dflt   = (void*)&Info_AddOffset;                           \
    attr.w24    = (void*)(f24);                              \
    attr.w28    = (void*)(f28);                              \
    attr.w2c    = (void*)(f2c);                              \
    attr.w30    = (void*)(f30);                              \
    attr.w34    = (void*)(f34);                              \
    attr.w38    = (void*)(f38);                              \
    attr.offset = (uint32_t)(of);                            \
    *(SimAttr*)(dst) = attr;
// ---- items of slice s013277d0 end

// @ 0x00422f40
template <>
EA::Variant& EA::Variant::operator=<EA::ResourceMan::Key>(const EA::ResourceMan::Key& v)
{
    if (mFlags & 4)
        Destruct(1);
    if (1 && (!(mFlags & 2) || mTypeId == 0x20)) {
        *(EA::ResourceMan::Key*)this = v;
        mTypeId = 0x20;
        mFlags = mFlags & 2;
    } else {
        Construct(0x20, 0, &v, 12, 1);
    }
    return *this;
}

// retail addresses the tables and callbacks live at (named so the link places them)
extern "C" SimAttr g_156d2a8[9];
extern "C" char g_145fcb4[] = "mTimeStamp";
extern "C" char g_14665d4[] = "mType";
extern "C" char g_14669a8[] = "mOriginalTargetPos";
extern "C" char g_14669bc[] = "mbHasTarget";
extern "C" char g_14669c8[] = "mUserData4";
extern "C" char g_14669d4[] = "mUserData3";
extern "C" char g_14669e0[] = "mUserData2";
extern "C" char g_14669ec[] = "mUserData1";
extern "C" char g_14669f8[] = "mpTarget";
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();
extern "C" void FUN_00ae3310();
struct C_00bca2e0;
bool FUN_00bca2e0(C_00bca2e0*, void*);  // 0x00bca2e0
extern "C" void FUN_00bca7e0();
extern "C" void FUN_00bca960();

// @ 0x01329420
void __cdecl FUN_01329420(void)
{
    SimAttr attr;
    ROWF(&g_156d2a8[0], g_14665d4, 0x4bfec52, 0x00, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlUint32)
    ROWF(&g_156d2a8[1], g_145fcb4, 0x57a4efc, 0x08, (void (__cdecl*)())&Simulator::ReadTimer, (void (__cdecl*)())&Simulator::WriteTimer, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, FUN_00ae3310, (void (__cdecl*)())&Simulator::ToXmlObjectPtr)
    ROWF(&g_156d2a8[2], g_14669f8, 0x4bfec53, 0x28, (void (__cdecl*)())&FUN_00bca770, FUN_00bca960, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, FUN_00bca7e0, (void (__cdecl*)())&Simulator::ToXmlObjectPtr)
    ROWF(&g_156d2a8[3], g_14669ec, 0x4bfec54, 0x39, (void (__cdecl*)())&FUN_00bca2e0, (void (__cdecl*)())&FUN_00bca2e0, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlObjectPtr)
    ROWF(&g_156d2a8[4], g_14669e0, 0x4bfec55, 0x4d, (void (__cdecl*)())&FUN_00bca2e0, (void (__cdecl*)())&FUN_00bca2e0, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlObjectPtr)
    ROWF(&g_156d2a8[5], g_14669d4, 0x4bfec56, 0x61, (void (__cdecl*)())&FUN_00bca2e0, (void (__cdecl*)())&FUN_00bca2e0, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlObjectPtr)
    ROWF(&g_156d2a8[6], g_14669c8, 0x4bfec57, 0x75, (void (__cdecl*)())&FUN_00bca2e0, (void (__cdecl*)())&FUN_00bca2e0, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlObjectPtr)
    ROWF(&g_156d2a8[7], g_14669bc, 0x4bfec58, 0x38, FUN_00ac8750, FUN_00ac8780, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatBool8, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlBool)
    ROWF(&g_156d2a8[8], g_14669a8, 0x4bfec59, 0x2c, (void (__cdecl*)())&Simulator::ReadInt32x3, (void (__cdecl*)())&Simulator::WriteInt32x3, (void (__cdecl*)())&ParseVector3, (void (__cdecl*)())&FormatVector3, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlInt32x3)
}

// globals this file uses, with the values the game starts with
extern "C" { SimAttr g_156d2a8[9]; }  // 0x0156d2a8

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_156d500[];

struct GO_00bc9a80 {
    void Serialize_00bc9a80(void* stream);
};

// @ 0x00bc9a80
void GO_00bc9a80::Serialize_00bc9a80(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_156d500, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
