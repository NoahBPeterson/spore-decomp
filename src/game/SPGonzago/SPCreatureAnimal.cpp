// src/game/SPGonzago/SPCreatureAnimal.cpp -- migrated from slice(s) s013329c0, s00c053b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureAnimal.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cGameBundleContainer.h"
#include "SP/MissionMgr.h"
#include <float.h>
#include <stdlib.h>
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/LoadSaveHelp.h"
void NoOp();  // 0x00c2e4e0

// ---- items of slice s013329c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0133_29c0; 
}
typedef eastl::string8_s0133_29c0 string8_s0133_29c0;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0133_29c0&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)
}
namespace Simulator {
struct Attribute
{
    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    // Static attribute: the offset field holds the static's address; no ToXml callback.
    Attribute(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = StaticOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = 0;
        offset = (uint32_t)pStatic;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
#define DECL_FAMILY(S) \
    bool Write_00572840_##S(ISerializerWriteStream* pStream, void* pData);   /* 0x00572840 */ \
    bool Read_00572810_##S(ISerializerReadStream* pStream, void* pData);     /* 0x00572810 */ \
    bool Validate_00b1fbf0_##S();                                            /* 0x00b1fbf0 */
}
namespace Simulator {
DECL_FAMILY(s)
}
namespace Simulator {
DECL_FAMILY(r0) DECL_FAMILY(r1) DECL_FAMILY(r2) DECL_FAMILY(r3) DECL_FAMILY(r4)
}
namespace Simulator {
DECL_FAMILY(r5) DECL_FAMILY(r6) DECL_FAMILY(r7) DECL_FAMILY(r8) DECL_FAMILY(r9)
}
namespace Simulator {
DECL_FAMILY(r10) DECL_FAMILY(r11) DECL_FAMILY(r12) DECL_FAMILY(r13) DECL_FAMILY(r14)
}
// 0x00ac88f0: defined as an extern "C" function in SPGonzago/_at_00ac0000.cpp
extern "C" bool FUN_00ac88f0(struct SerObj* p, float* pValue) throw(...);
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
extern "C" bool FUN_00ae3310_00ae3310() throw(...);
}
namespace Simulator {
bool Valid_00b6f550(unsigned a, IRefLite** p);   // 0x00b6f550
}
// 0x00bcd450: defined as a global __cdecl function in SPGonzago/SPBuildings.cpp
bool __cdecl FUN_00bcd450(unsigned int param_1, unsigned int* param_2);
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
extern AttrSlot cSPCreatureAnimal_sAttributes[13]; // 0x01571370
}
namespace Simulator {
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&TABLE[IDX] = a; }
}
// ---- items of slice s013329c0 end

// @ 0x00c06320
float SP::cGameBundleContainer::GetRank(SP::cSPCreatureBase * param_2)
{
    int param_2_v = (int)param_2; (void)param_2_v; return 0.0f; }

// @ 0x01334790
namespace Simulator {
void InitSPCreatureAnimalAttributes()
{
#undef DECL_FAMILY  // the declarations above are all the table below needs
    ADD_TO(cSPCreatureAnimal_sAttributes, 0, "mPlayerAlertState", 0xd2708c85, 0x101c,
           ReadInt32, (WriteFunction_t)&::WriteUint32Value, (ReadTextFunction_t)&::ParseLong, (WriteTextFunction_t)&::FormatUInt32,
           Validate_00b1fbf0_r0, ToXmlInt32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 1, "mNextSpecies", 0x03f6565d, 0x1004,
           ReadKey, WriteKey, (ReadTextFunction_t)&::ParseColorRGB, (WriteTextFunction_t)&::FormatColorRGB,
           Validate_00b1fbf0_r1, ToXmlResourceKey)
    ADD_TO(cSPCreatureAnimal_sAttributes, 2, "mHerd", 0x72ae9fe0, 0x1674,
           ReadObjectPtr_52aa6117, FUN_00bca960, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           (ValidateFunction_t)Valid_00b6f550, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 3, "mNoDamageTimer", 0x05c02449, 0xfc0,
           ReadTimer, WriteTimer, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           FUN_00ae3310_00ae3310, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 4, "mLastAvatarDamageTimer", 0x05ee740c, 0xfe0,
           ReadTimer, WriteTimer, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           FUN_00ae3310_00ae3310, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 5, "mPregnantEggs", 0x52709079, 0x1678,
           ReadInt32, (WriteFunction_t)&::WriteUint32Value, (ReadTextFunction_t)&::ParseLong, (WriteTextFunction_t)&::FormatUInt32,
           Validate_00b1fbf0_r5, ToXmlInt32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 6, "mUntargetDistanceTime", 0x021d2388, 0x167c,
           Read_00572810_r6, (WriteFunction_t)&FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat,
           Validate_00b1fbf0_r6, ToXmlFloat)
    ADD_TO(cSPCreatureAnimal_sAttributes, 7, "mOwnerMissionID", 0x92709161, 0x1680,
           Read_00572810_r7, Write_00572840_r7, (ReadTextFunction_t)&::ParseULong, (WriteTextFunction_t)&::FormatInt32,
           Validate_00b1fbf0_r7, ToXmlUint32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 8, "mPersonality", 0x72709236, 0x1684,
           Read_00572810_r8, Write_00572840_r8, (ReadTextFunction_t)&::ParseLong, (WriteTextFunction_t)&::FormatUInt32,
           Validate_00b1fbf0_r8, ToXmlInt32)
    ADD_TO(cSPCreatureAnimal_sAttributes, 9, "mColor", 0x042a2b01, 0x1010,
           ReadInt32x3, WriteInt32x3, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           Validate_00b1fbf0_r9, ToXmlObjectPtr)
    ADD_TO(cSPCreatureAnimal_sAttributes, 10, "mCharmDamage", 0x0666441b, 0x1694,
           Read_00572810_r10, (WriteFunction_t)&FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat,
           Validate_00b1fbf0_r10, ToXmlFloat)
    ADD_TO(cSPCreatureAnimal_sAttributes, 11, "mCharmTime", 0x06664451, 0x169c,
           Read_00572810_r11, (WriteFunction_t)&FUN_00ac88f0, (ReadTextFunction_t)&::ParseFloat, (WriteTextFunction_t)&::FormatFloat,
           Validate_00b1fbf0_r11, ToXmlFloat)
    ADD_TO(cSPCreatureAnimal_sAttributes, 12, "mpCharmer", 0x06664454, 0x1698,
           ReadObjectPtr_013f94d4, WriteObjectId_direct, (void (__cdecl*)(const string8_s0133_29c0&, void*))&NoOp, (WriteTextFunction_t)&::ClearBuffer,
           (ValidateFunction_t)&FUN_00bcd450, ToXmlObjectPtr)
}
}  // namespace Simulator

// globals this file uses, with the values the game starts with
namespace Simulator { AttrSlot cSPCreatureAnimal_sAttributes[13]; }  // 0x01571370
