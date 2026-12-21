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

// @ 0x013413f0
void FUN_013413f0()
{
    ATTR(s_exploreAttrs[0], "mExploreMissionState", 0x3852454, 0x1f0,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_exploreAttrs[1], "mVisitCities", 0x3852455, 0x1f4,
         0x692ca0, 0xac8750, 0xac8780, 0x693090, 0x694fa0, 0xb1fbf0, 0x57ce00);
    ATTR(s_exploreAttrs[2], "mVisitRadius", 0x3852456, 0x1f8,
         0x692ca0, 0x572810, 0xac88f0, 0x6930b0, 0x694fc0, 0xb1fbf0, 0xacbb80);
    ATTR(s_exploreAttrs[3], "mNumVisitedCities", 0x3852457, 0x208,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_exploreAttrs[4], "mCityVisitInfosInitialized", 0x3852459, 0x210,
         0x692ca0, 0xac8750, 0xac8780, 0x693090, 0x694fa0, 0xb1fbf0, 0x57ce00);
    ATTR(s_exploreAttrs[5], "mEffectHeight", 0x3852460, 0x1fc,
         0x692ca0, 0x572810, 0xac88f0, 0x6930b0, 0x694fc0, 0xb1fbf0, 0xacbb80);
    ATTR(s_exploreAttrs[6], "mNumCitiesToVisit", 0x3852461, 0x204,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_exploreAttrs[7], "mExploreType", 0x3852462, 0x20c,
         0x692ca0, 0x572810, 0x572840, 0x693090, 0x694f00, 0xb1fbf0, 0x675ca0);
    ATTR(s_exploreAttrs[8], "mCityVisitInfos", 0x3852463, 0x214,
         0x692ca0, 0xc51630, 0xc50e00, 0xc2e4e0, 0x692fb0, 0xb1fbf0, 0xc51440);
}

// @ 0x01342770
void FUN_01342770()
{
    ATTR(s_fetchAttrs[0], "mFetchMissionState", 0x385389d, 0x1f0,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_fetchAttrs[1], "mTypeOfFetch", 0x385389e, 0x1f4,
         0x692ca0, 0x572810, 0x572840, 0x692ff0, 0x694ee0, 0xb1fbf0, 0x57cde0);
    ATTR(s_fetchAttrs[2], "mFetchArtifactCargoItemID", 0x385389f, 0x1f8,
         0x692ca0, 0xae3430, 0xae3450, 0x693150, 0x695080, 0xb1fbf0, 0xae5720);
    ATTR(s_fetchAttrs[3], "mFetchPlantSpeciesKey", 0x3f69492, 0x210,
         0x692ca0, 0xae3430, 0xae3450, 0x693150, 0x695080, 0xb1fbf0, 0xae5720);
    ATTR(s_fetchAttrs[4], "mFetchAnimalSpeciesKey", 0x3f69497, 0x21c,
         0x692ca0, 0xae3430, 0xae3450, 0x693150, 0x695080, 0xb1fbf0, 0xae5720);
    ATTR(s_fetchAttrs[5], "mFetchCommodityKey", 0x3f69498, 0x228,
         0x692ca0, 0xae3430, 0xae3450, 0x693150, 0x695080, 0xb1fbf0, 0xae5720);
    ATTR(s_fetchAttrs[6], "mSamplerPlate", 0x38538a3, 0x234,
         0x692ca0, 0xc53ac0, 0xc52c60, 0xc2e4e0, 0x692fb0, 0xc52cf0, 0xca8710);
    ATTR(s_fetchAttrs[7], "mDropOffRequired", 0x3f69499, 0x248,
         0x692ca0, 0xac8750, 0xac8780, 0x693090, 0x694fa0, 0xb1fbf0, 0x57ce00);
    ATTR(s_fetchAttrs[8], "mDropOffDistance", 0x3f69500, 0x24c,
         0x692ca0, 0x572810, 0xac88f0, 0x6930b0, 0x694fc0, 0xb1fbf0, 0xacbb80);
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
