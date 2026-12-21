// @slice s0133ed00
// Property/attribute descriptor registrars.  Each function stamps a run of
// 0x3c-byte Simulator::Attribute records into a contiguous global table.
// Every record is identical in shape: a name, a hash key, a member offset,
// two flag words left at zero, and seven callbacks (default/offset getter,
// two writers, two parsers, an init hook and a serialiser).
//
// The three words at +0x0c/+0x10/+0x14 are never written by any of these
// registrars (the original copies them verbatim from the uninitialised stack
// temporary), so they are modelled as named-but-untouched storage.

typedef unsigned int u32;
typedef void (*AttrFn)();

struct Attribute {
    const char* mpName;    // +0x00  attribute name ("mHealth", ...)
    u32         mKey;      // +0x04  hashed property key
    u32         mOffset;   // +0x08  byte offset of the member in the owner
    u32         mUnk0c;    // +0x0c  uninitialised in the original
    u32         mUnk10;    // +0x10  uninitialised in the original
    u32         mUnk14;    // +0x14  uninitialised in the original
    u32         mFlags18;  // +0x18  always 0
    u32         mFlags1c;  // +0x1c  always 0
    AttrFn      mpfn20;    // +0x20  default/offset accessor (0x692ca0)
    AttrFn      mpfn24;    // +0x24  writer/reader A
    AttrFn      mpfn28;    // +0x28  writer A
    AttrFn      mpfn2c;    // +0x2c  parser/reader A
    AttrFn      mpfn30;    // +0x30  parser A
    AttrFn      mpfn34;    // +0x34  init hook (0xb1fbf0)
    AttrFn      mpfn38;    // +0x38  serialiser
};

// destination tables (one per registrar)
Attribute s_creatureStateAttrs[5];    // 0x01575468
Attribute s_diseaseAttrs[10];         // 0x015756d8
Attribute s_exploreAttrs[9];          // 0x01575978
Attribute s_fetchAttrs[9];            // 0x01575bd8
Attribute s_ufoAttrs[5];              // 0x01576840

// Store order mirrors the original: name, key, the two zero flag words, the
// seven callbacks, then the member offset last.
#define ATTR(dst, nm, k, off, f0, f1, f2, f3, f4, f5, f6)          \
    do {                                                           \
        Attribute t;                                               \
        t.mpName = (nm);                                           \
        t.mKey = (k);                                              \
        t.mFlags18 = 0;                                            \
        t.mFlags1c = 0;                                            \
        t.mpfn20 = (AttrFn)(f0);                                   \
        t.mpfn24 = (AttrFn)(f1);                                   \
        t.mpfn28 = (AttrFn)(f2);                                   \
        t.mpfn2c = (AttrFn)(f3);                                   \
        t.mpfn30 = (AttrFn)(f4);                                   \
        t.mpfn34 = (AttrFn)(f5);                                   \
        t.mpfn38 = (AttrFn)(f6);                                   \
        t.mOffset = (off);                                         \
        (dst) = t;                                                 \
    } while (0)

// @ 0x0133ed00
void FUN_0133ed00()
{
    ATTR(s_creatureStateAttrs[0], "mChangeArchetypeState", 0x3385389d, 0x1f0,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_creatureStateAttrs[1], "mProgressSoFar", 0x3385389e, 0x1fc,
         0x692ca0, 0x572810, 0x572840, 0x693090, 0x694f00, 0xb1fbf0, 0x675ca0);
    ATTR(s_creatureStateAttrs[2], "mChangeArchetypeTo", 0x3385389f, 0x1f4,
         0x692ca0, 0x572810, 0x572840, 0x693090, 0x694f00, 0xb1fbf0, 0x675ca0);
    ATTR(s_creatureStateAttrs[3], "mNumTotalActions", 0x338538a0, 0x1f8,
         0x692ca0, 0x572810, 0x572840, 0x693090, 0x694f00, 0xb1fbf0, 0x675ca0);
    ATTR(s_creatureStateAttrs[4], "mKeyHistory", 0x338538a1, 0x200,
         0x692ca0, 0xb04e00, 0xc761c0, 0xc2e4e0, 0x692fb0, 0xb1fbf0, 0xeafe40);
}

// @ 0x01347610
void FUN_01347610()
{
    ATTR(s_ufoAttrs[0], "mUFOType", 0x648cfb0, 4,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_ufoAttrs[1], "mPosition", 0x648cfb6, 8,
         0x692ca0, 0xb6e3a0, 0xac88c0, 0x6930f0, 0x695010, 0xb1fbf0, 0xacbba0);
    ATTR(s_ufoAttrs[2], "mHealth", 0x648cfba, 0x14,
         0x692ca0, 0x572810, 0xac88f0, 0x6930b0, 0x694fc0, 0xb1fbf0, 0xacbb80);
    ATTR(s_ufoAttrs[3], "mMaxHealth", 0x648cfbe, 0x18,
         0x692ca0, 0x572810, 0xac88f0, 0x6930b0, 0x694fc0, 0xb1fbf0, 0xacbb80);
    ATTR(s_ufoAttrs[4], "mBomberIndex", 0x648cfc2, 0x1c,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
}

// ---------------------------------------------------------------------------
// 0x01340070: the same code as 0x0133e850, for the type used here.
// ---------------------------------------------------------------------------
// Dynamic initializer of the eradicate mission's serializer attribute table (10 Simulator::Attribute
// records, 0x3c bytes each, at 0x015756d8).
//
// Same record layout and construction as the Simulator::cMission table at 0x0133ba60: name, id, member
// offset, three uninitialized fields, pCurrentObject (+0x18) = 0, set-default callback (+0x1c) = 0, the
// offset function (0x00692ca0) and the read/write/readText/writeText/validate/toXml callbacks. Every
// record is built in one reused 0x3c-byte stack temp and copied (rep movsd) into the table. Row data read
// off the retail initializer; the callbacks live outside this slice and are declared by address (per-type
// template instances folded by the linker are declared as templates).

#include "types.h"
namespace port_01340070 {
namespace eastl { struct string8; }
typedef eastl::string8 string8;
namespace Simulator {
class ISerializerReadStream;
class ISerializerWriteStream;
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
typedef void  (*ReadTextFunction_t)(const string8&, void*);
typedef void  (*WriteTextFunction_t)(char*, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);
void* DefaultOffset(Attribute* pAttr);   // 0x00692ca0: pAttr->pCurrentObject + pAttr->offset
void* StaticOffset(Attribute* pAttr);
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
        offsetFunction = DefaultOffset;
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
// Per-type template instances (folded by the linker to one address each).
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);
template<typename T> bool Write4(ISerializerWriteStream* pStream, void* pData);
// 0x00b1fbf0: AlwaysValid<T> (return true) for every plain-value type
template<typename T> bool AlwaysValid();
void ReadText_00692ff0(const string8& text, void* pData);
void ReadText_00693090(const string8& text, void* pData);
void WriteText_00694fa0(char* pBuffer, void* pData);
void WriteText_00694ee0(char* pBuffer, void* pData);
bool ToXml_0057cde0(void* pData, const char* pName, int depth);
bool ToXml_0057ce00(void* pData, const char* pName, int depth);
// bool attributes (their ToXml callback at 0x0057ce00 is Simulator::ToXmlBool).
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);
bool Validate_00b1fbf0();
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot cSPMissionEradicate_sAttributes[10]; // 0x015756d8
#define INT_ATTR   Read4<int>, Write4<int>, ReadText_00692ff0, WriteText_00694ee0, AlwaysValid<int>, ToXml_0057cde0
// bool attribute.
#define OBJ_ATTR Read_00ac8750, Write_00ac8780, ReadText_00693090, WriteText_00694fa0, Validate_00b1fbf0, ToXml_0057ce00
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x01340070
void InitMissionEradicateAttributes()
{
    ADD_TO(cSPMissionEradicate_sAttributes, 0, "mEradicateType", 0x03852fb1, 0x1f0, INT_ATTR)
    ADD_TO(cSPMissionEradicate_sAttributes, 1, "mEradicateMissionState", 0x03852fb2, 0x1f4, INT_ATTR)
    ADD_TO(cSPMissionEradicate_sAttributes, 2, "mMaxNumDiseasedCreatures", 0x03852fb3, 0x1f8, INT_ATTR)
    ADD_TO(cSPMissionEradicate_sAttributes, 3, "mNumDiseasedKills", 0x03852fb4, 0x208, INT_ATTR)
    ADD_TO(cSPMissionEradicate_sAttributes, 4, "mMaxNumHealthyKills", 0x03852fb5, 0x20c, INT_ATTR)
    ADD_TO(cSPMissionEradicate_sAttributes, 5, "mNumHealthyKills", 0x03852fb6, 0x210, INT_ATTR)
    ADD_TO(cSPMissionEradicate_sAttributes, 6, "mTotalNumKillsNeeded", 0x03852fb7, 0x204, INT_ATTR)
    ADD_TO(cSPMissionEradicate_sAttributes, 7, "mMinDiseasedPerHerd", 0x03852fb8, 0x1fc, INT_ATTR)
    ADD_TO(cSPMissionEradicate_sAttributes, 8, "mMaxDiseasedPerHerd", 0x03852fb9, 0x200, INT_ATTR)
    ADD_TO(cSPMissionEradicate_sAttributes, 9, "mCanFail", 0x03852fba, 0x214, OBJ_ATTR)
}
}
}  // namespace port_01340070

// ---------------------------------------------------------------------------
// 0x013413f0: dynamic initializer of a serializer attribute table (9 Simulator::Attribute records, 0x3c bytes each, at 0x01575978).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_013413f0 {
namespace eastl { struct string8; }
typedef eastl::string8 string8;
typedef unsigned int uint32_t;
namespace Simulator {
class ISerializerReadStream;
class ISerializerWriteStream;
struct Attribute;
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
typedef void  (*ReadTextFunction_t)(const string8&, void*);
typedef void  (*WriteTextFunction_t)(char*, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);
void* DefaultOffset(Attribute* pAttr);   // 0x00692ca0: pAttr->pCurrentObject + pAttr->offset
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
        offsetFunction = DefaultOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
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
// The callbacks are outside this slice and are declared by address. A template marks one address shared by the
// instances of several attribute types (folded by the linker).
template<int kType> bool Read_00572810(ISerializerReadStream* pStream, void* pData);   // 0x00572810 (3 instances folded by the linker)
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);   // 0x00ac8750
bool Read_00c51630(ISerializerReadStream* pStream, void* pData);   // 0x00c51630
template<int kType> bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840 (2 instances folded by the linker)
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);   // 0x00ac8780
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88f0
bool Write_00c50e00(ISerializerWriteStream* pStream, void* pData);   // 0x00c50e00
void ReadText_00692ff0(const string8& text, void* pData);   // 0x00692ff0
template<int kType> void ReadText_00693090(const string8& text, void* pData);   // 0x00693090 (2 instances folded by the linker)
void ReadText_006930b0(const string8& text, void* pData);   // 0x006930b0
void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694ee0(char* pBuffer, void* pData);   // 0x00694ee0
void WriteText_00694f00(char* pBuffer, void* pData);   // 0x00694f00
void WriteText_00694fa0(char* pBuffer, void* pData);   // 0x00694fa0
void WriteText_00694fc0(char* pBuffer, void* pData);   // 0x00694fc0
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (5 instances folded by the linker)
bool ToXml_0057cde0(void* pData, const char* pName, int depth);   // 0x0057cde0
bool ToXml_0057ce00(void* pData, const char* pName, int depth);   // 0x0057ce00
bool ToXml_00675ca0(void* pData, const char* pName, int depth);   // 0x00675ca0
bool ToXml_00acbb80(void* pData, const char* pName, int depth);   // 0x00acbb80
bool ToXml_00c51440(void* pData, const char* pName, int depth);   // 0x00c51440
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot MissionExplore_sAttributes[9];   // 0x01575978
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00572810<0>, Write_00572840<0>, ReadText_00692ff0, WriteText_00694ee0, Validate_00b1fbf0<0>, ToXml_0057cde0
#define ATTR_TYPE_1 Read_00ac8750, Write_00ac8780, ReadText_00693090<0>, WriteText_00694fa0, Validate_00b1fbf0<1>, ToXml_0057ce00
#define ATTR_TYPE_2 Read_00572810<1>, Write_00ac88f0, ReadText_006930b0, WriteText_00694fc0, Validate_00b1fbf0<2>, ToXml_00acbb80
#define ATTR_TYPE_3 Read_00572810<2>, Write_00572840<1>, ReadText_00693090<1>, WriteText_00694f00, Validate_00b1fbf0<3>, ToXml_00675ca0
#define ATTR_TYPE_4 Read_00c51630, Write_00c50e00, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00b1fbf0<4>, ToXml_00c51440
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x013413f0
void InitMissionExploreAttributes()
{
    ADD_TO(MissionExplore_sAttributes, 0, "mExploreMissionState", 0x03852454, 0x1f0, ATTR_TYPE_0)
    ADD_TO(MissionExplore_sAttributes, 1, "mVisitCities", 0x03852455, 0x1f4, ATTR_TYPE_1)
    ADD_TO(MissionExplore_sAttributes, 2, "mVisitRadius", 0x03852456, 0x1f8, ATTR_TYPE_2)
    ADD_TO(MissionExplore_sAttributes, 3, "mNumVisitedCities", 0x03852457, 0x208, ATTR_TYPE_0)
    ADD_TO(MissionExplore_sAttributes, 4, "mCityVisitInfosInitialized", 0x03852459, 0x210, ATTR_TYPE_1)
    ADD_TO(MissionExplore_sAttributes, 5, "mEffectHeight", 0x03852460, 0x1fc, ATTR_TYPE_2)
    ADD_TO(MissionExplore_sAttributes, 6, "mNumCitiesToVisit", 0x03852461, 0x204, ATTR_TYPE_0)
    ADD_TO(MissionExplore_sAttributes, 7, "mExploreType", 0x03852462, 0x20c, ATTR_TYPE_3)
    ADD_TO(MissionExplore_sAttributes, 8, "mCityVisitInfos", 0x03852463, 0x214, ATTR_TYPE_4)
}
}
}  // namespace attr_013413f0

// ---------------------------------------------------------------------------
// 0x01342770: dynamic initializer of a serializer attribute table (9 Simulator::Attribute records, 0x3c bytes each, at 0x01575bd8).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_01342770 {
namespace eastl { struct string8; }
typedef eastl::string8 string8;
typedef unsigned int uint32_t;
namespace Simulator {
class ISerializerReadStream;
class ISerializerWriteStream;
struct Attribute;
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
typedef void  (*ReadTextFunction_t)(const string8&, void*);
typedef void  (*WriteTextFunction_t)(char*, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);
void* DefaultOffset(Attribute* pAttr);   // 0x00692ca0: pAttr->pCurrentObject + pAttr->offset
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
        offsetFunction = DefaultOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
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
// The callbacks are outside this slice and are declared by address. A template marks one address shared by the
// instances of several attribute types (folded by the linker).
template<int kType> bool Read_00572810(ISerializerReadStream* pStream, void* pData);   // 0x00572810 (2 instances folded by the linker)
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);   // 0x00ac8750
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);   // 0x00ae3430
bool Read_00c53ac0(ISerializerReadStream* pStream, void* pData);   // 0x00c53ac0
bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);   // 0x00ac8780
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88f0
bool Write_00ae3450(ISerializerWriteStream* pStream, void* pData);   // 0x00ae3450
bool Write_00c52c60(ISerializerWriteStream* pStream, void* pData);   // 0x00c52c60
void ReadText_00692ff0(const string8& text, void* pData);   // 0x00692ff0
void ReadText_00693090(const string8& text, void* pData);   // 0x00693090
void ReadText_006930b0(const string8& text, void* pData);   // 0x006930b0
void ReadText_00693150(const string8& text, void* pData);   // 0x00693150
void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694ee0(char* pBuffer, void* pData);   // 0x00694ee0
void WriteText_00694fa0(char* pBuffer, void* pData);   // 0x00694fa0
void WriteText_00694fc0(char* pBuffer, void* pData);   // 0x00694fc0
void WriteText_00695080(char* pBuffer, void* pData);   // 0x00695080
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (4 instances folded by the linker)
bool Validate_00c52cf0();   // 0x00c52cf0
bool ToXml_0057cde0(void* pData, const char* pName, int depth);   // 0x0057cde0
bool ToXml_0057ce00(void* pData, const char* pName, int depth);   // 0x0057ce00
bool ToXml_00acbb80(void* pData, const char* pName, int depth);   // 0x00acbb80
bool ToXml_00ae5720(void* pData, const char* pName, int depth);   // 0x00ae5720
bool ToXml_00ca8710(void* pData, const char* pName, int depth);   // 0x00ca8710
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot MissionFetch_sAttributes[9];   // 0x01575bd8
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00572810<0>, Write_00572840, ReadText_00692ff0, WriteText_00694ee0, Validate_00b1fbf0<0>, ToXml_0057cde0
#define ATTR_TYPE_1 Read_00ae3430, Write_00ae3450, ReadText_00693150, WriteText_00695080, Validate_00b1fbf0<1>, ToXml_00ae5720
#define ATTR_TYPE_2 Read_00c53ac0, Write_00c52c60, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00c52cf0, ToXml_00ca8710
#define ATTR_TYPE_3 Read_00ac8750, Write_00ac8780, ReadText_00693090, WriteText_00694fa0, Validate_00b1fbf0<2>, ToXml_0057ce00
#define ATTR_TYPE_4 Read_00572810<1>, Write_00ac88f0, ReadText_006930b0, WriteText_00694fc0, Validate_00b1fbf0<3>, ToXml_00acbb80
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x01342770
void InitMissionFetchAttributes()
{
    ADD_TO(MissionFetch_sAttributes, 0, "mFetchMissionState", 0x0385389d, 0x1f0, ATTR_TYPE_0)
    ADD_TO(MissionFetch_sAttributes, 1, "mTypeOfFetch", 0x0385389e, 0x1f4, ATTR_TYPE_0)
    ADD_TO(MissionFetch_sAttributes, 2, "mFetchArtifactCargoItemID", 0x0385389f, 0x1f8, ATTR_TYPE_1)
    ADD_TO(MissionFetch_sAttributes, 3, "mFetchPlantSpeciesKey", 0x03f69492, 0x210, ATTR_TYPE_1)
    ADD_TO(MissionFetch_sAttributes, 4, "mFetchAnimalSpeciesKey", 0x03f69497, 0x21c, ATTR_TYPE_1)
    ADD_TO(MissionFetch_sAttributes, 5, "mFetchCommodityKey", 0x03f69498, 0x228, ATTR_TYPE_1)
    ADD_TO(MissionFetch_sAttributes, 6, "mSamplerPlate", 0x038538a3, 0x234, ATTR_TYPE_2)
    ADD_TO(MissionFetch_sAttributes, 7, "mDropOffRequired", 0x03f69499, 0x248, ATTR_TYPE_3)
    ADD_TO(MissionFetch_sAttributes, 8, "mDropOffDistance", 0x03f69500, 0x24c, ATTR_TYPE_4)
}
}
}  // namespace attr_01342770
