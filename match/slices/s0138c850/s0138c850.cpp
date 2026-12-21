// (34 Simulator::Attribute records, 0x3c bytes each, at 0x015af500..0x015afcf7).
//
// Same record layout and spelling as the cTribe / cHerd / cPlayer tables (s013551e0, s0134d380,
// s01350ca0): name, id, member offset, three uninitialized fields, pCurrentObject (+0x18),
// set-default callback (+0x1c), the offset function (DefaultOffset, 0x00692ca0 = pCurrentObject
// + offset for every row) and the read/write/text/validate/xml callbacks. Every record is built
// in one reused 0x3c-byte stack temp and copied (rep movsd) into the table.
// Member names and offsets agree with ModAPI cScenarioResource.h (mAvatarPosition +0x150,
// mActs +0x23c, mClasses +0x2bf4, mMarkers +0x2c10, mAvatarServerIDDEPRECATED +0x2ca0, ...).
// Row data read off the retail initializer; callbacks live outside this slice and are declared
// by address (the shared ones carry the names used in s013551e0).
// Flags: /O2 /MD /Gy /EHsc /TP.

#include "types.h"

namespace eastl { struct string8; }
typedef eastl::string8 string8;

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

// Read functions
// 4-byte raw read: Read4<uint32_t>, Read4<int> and Read4<float> fold to 0x00572810
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);   // bool
bool Read_00ae33d0(ISerializerReadStream* pStream, void* pData);   // Quaternion
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);   // ResourceKey
bool Read_00aff840(ISerializerReadStream* pStream, void* pData);   // uint64_t
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);   // Vector3
bool Read_00c95780(ISerializerReadStream* pStream, void* pData);   // vector<ResourceKey>
bool Read_00f26be0(ISerializerReadStream* pStream, void* pData);   // cScenarioAsset
bool Read_00f27170(ISerializerReadStream* pStream, void* pData);   // uint32_t[4]
bool Read_00f293f0(ISerializerReadStream* pStream, void* pData);   // cScenarioString
bool Read_00f2ae60(ISerializerReadStream* pStream, void* pData);   // posse members
bool Read_00f2b8d0(ISerializerReadStream* pStream, void* pData);   // vector<uint32_t>
bool Read_00f2f1b0(ISerializerReadStream* pStream, void* pData);   // markers
bool Read_00f2f4f0(ISerializerReadStream* pStream, void* pData);   // acts
bool Read_00f2f5e0(ISerializerReadStream* pStream, void* pData);   // vector<cScenarioClass>
bool Read_00f2f6c0(ISerializerReadStream* pStream, void* pData);   // classes

// Write functions
bool Write_00572840(ISerializerWriteStream* pStream, void* pData);
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);
bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);
bool Write_00ae3400(ISerializerWriteStream* pStream, void* pData);
bool Write_00ae3450(ISerializerWriteStream* pStream, void* pData);
bool Write_00aff870(ISerializerWriteStream* pStream, void* pData);
bool Write_00c6adc0(ISerializerWriteStream* pStream, void* pData);
bool Write_00f25d80(ISerializerWriteStream* pStream, void* pData);
bool Write_00f268b0(ISerializerWriteStream* pStream, void* pData);
bool Write_00f26c20(ISerializerWriteStream* pStream, void* pData);
bool Write_00f26ef0(ISerializerWriteStream* pStream, void* pData);
bool Write_00f27010(ISerializerWriteStream* pStream, void* pData);
bool Write_00f27200(ISerializerWriteStream* pStream, void* pData);
bool Write_00f27290(ISerializerWriteStream* pStream, void* pData);
bool Write_00f27ee0(ISerializerWriteStream* pStream, void* pData);
bool Write_00f28ce0(ISerializerWriteStream* pStream, void* pData);

// ReadText functions
void ReadText_00692fd0(const string8& text, void* pData);
void ReadText_00692ff0(const string8& text, void* pData);
// ReadTextInt<bool> folds to 0x00693090
template<typename T> void ReadTextInt(const string8& text, void* pData);
void ReadText_006930b0(const string8& text, void* pData);
void ReadText_006930f0(const string8& text, void* pData);
void ReadText_00693120(const string8& text, void* pData);
void ReadText_00693150(const string8& text, void* pData);
void ReadText_00c2e4e0(const string8& text, void* pData);

// WriteText functions
void WriteText_00692fb0(char* pBuffer, void* pData);
void WriteText_00694ec0(char* pBuffer, void* pData);
void WriteText_00694ee0(char* pBuffer, void* pData);
void WriteText_00694fa0(char* pBuffer, void* pData);
void WriteText_00694fc0(char* pBuffer, void* pData);
void WriteText_00695010(char* pBuffer, void* pData);
void WriteText_00695040(char* pBuffer, void* pData);
void WriteText_00695080(char* pBuffer, void* pData);

// Validate functions
// AlwaysValid<T>: every instantiation folds to 0x00b1fbf0 (return true)
template<typename T> bool AlwaysValid();
bool Validate_00f25b60();
bool Validate_00f25b80();
bool Validate_00f26f90();
bool Validate_00f26fd0();
bool Validate_00f270b0();
bool Validate_00f270f0();
bool Validate_00f27330();

// ToXml functions
bool ToXml_0057cde0(void* pData, const char* pName, int depth);
bool ToXml_0057ce00(void* pData, const char* pName, int depth);
bool ToXml_00595a70(void* pData, const char* pName, int depth);
bool ToXml_00acbb80(void* pData, const char* pName, int depth);
bool ToXml_00acbba0(void* pData, const char* pName, int depth);
bool ToXml_00ae5700(void* pData, const char* pName, int depth);
bool ToXml_00ae5720(void* pData, const char* pName, int depth);
bool ToXml_00b1fbf0(void* pData, const char* pName, int depth);   // same body as AlwaysValid (return true)
bool ToXml_00c6c4e0(void* pData, const char* pName, int depth);
bool ToXml_00f28880(void* pData, const char* pName, int depth);
bool ToXml_00f29b90(void* pData, const char* pName, int depth);
bool ToXml_00f29ce0(void* pData, const char* pName, int depth);
bool ToXml_00f29e30(void* pData, const char* pName, int depth);
bool ToXml_00f29f80(void* pData, const char* pName, int depth);
bool ToXml_00f2a100(void* pData, const char* pName, int depth);
bool ToXml_00f2a250(void* pData, const char* pName, int depth);
bool ToXml_00f2a510(void* pData, const char* pName, int depth);

struct Vector3;
struct Quaternion;
struct ResourceKey;
struct ResourceKeyVector;

extern Attribute cScenarioResource_sAttributes[34];   // 0x015af500

// Fills the reused record temp; the store order is the original's.
#define ATTR(NAME, ID, OFFSET, RD, WR, RT, WT, VAL, XML, IDX) \
    a.name = NAME; a.id = ID; a.pCurrentObject = 0; a.setDefaultFunction = 0; \
    a.offsetFunction = DefaultOffset; a.readFunction = RD; a.writeFunction = WR; \
    a.readTextFunction = RT; a.writeTextFunction = WT; a.validateFunction = VAL; \
    a.toXmlFunction = XML; a.offset = (uint32_t)(OFFSET); \
    cScenarioResource_sAttributes[IDX] = a;

}  // namespace Simulator

// ---------------------------------------------------------------------------
// 0x0138c850: dynamic initializer of a serializer attribute table (34 Simulator::Attribute records, 0x3c bytes each, at 0x015af500).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_0138c850 {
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
bool Read_00ae33d0(ISerializerReadStream* pStream, void* pData);   // 0x00ae33d0
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);   // 0x00ae3430
bool Read_00aff840(ISerializerReadStream* pStream, void* pData);   // 0x00aff840
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);   // 0x00b6e3a0
bool Read_00c95780(ISerializerReadStream* pStream, void* pData);   // 0x00c95780
bool Read_00f26be0(ISerializerReadStream* pStream, void* pData);   // 0x00f26be0
bool Read_00f27170(ISerializerReadStream* pStream, void* pData);   // 0x00f27170
bool Read_00f293f0(ISerializerReadStream* pStream, void* pData);   // 0x00f293f0
bool Read_00f2ae60(ISerializerReadStream* pStream, void* pData);   // 0x00f2ae60
bool Read_00f2b8d0(ISerializerReadStream* pStream, void* pData);   // 0x00f2b8d0
bool Read_00f2f1b0(ISerializerReadStream* pStream, void* pData);   // 0x00f2f1b0
bool Read_00f2f4f0(ISerializerReadStream* pStream, void* pData);   // 0x00f2f4f0
bool Read_00f2f5e0(ISerializerReadStream* pStream, void* pData);   // 0x00f2f5e0
bool Read_00f2f6c0(ISerializerReadStream* pStream, void* pData);   // 0x00f2f6c0
bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);   // 0x00ac8780
bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88c0
template<int kType> bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88f0 (2 instances folded by the linker)
bool Write_00ae3400(ISerializerWriteStream* pStream, void* pData);   // 0x00ae3400
bool Write_00ae3450(ISerializerWriteStream* pStream, void* pData);   // 0x00ae3450
bool Write_00aff870(ISerializerWriteStream* pStream, void* pData);   // 0x00aff870
bool Write_00c6adc0(ISerializerWriteStream* pStream, void* pData);   // 0x00c6adc0
bool Write_00f25d80(ISerializerWriteStream* pStream, void* pData);   // 0x00f25d80
bool Write_00f268b0(ISerializerWriteStream* pStream, void* pData);   // 0x00f268b0
bool Write_00f26c20(ISerializerWriteStream* pStream, void* pData);   // 0x00f26c20
bool Write_00f26ef0(ISerializerWriteStream* pStream, void* pData);   // 0x00f26ef0
bool Write_00f27010(ISerializerWriteStream* pStream, void* pData);   // 0x00f27010
bool Write_00f27200(ISerializerWriteStream* pStream, void* pData);   // 0x00f27200
bool Write_00f27290(ISerializerWriteStream* pStream, void* pData);   // 0x00f27290
bool Write_00f27ee0(ISerializerWriteStream* pStream, void* pData);   // 0x00f27ee0
bool Write_00f28ce0(ISerializerWriteStream* pStream, void* pData);   // 0x00f28ce0
void ReadText_00692fd0(const string8& text, void* pData);   // 0x00692fd0
void ReadText_00692ff0(const string8& text, void* pData);   // 0x00692ff0
void ReadText_00693090(const string8& text, void* pData);   // 0x00693090
template<int kType> void ReadText_006930b0(const string8& text, void* pData);   // 0x006930b0 (2 instances folded by the linker)
void ReadText_006930f0(const string8& text, void* pData);   // 0x006930f0
void ReadText_00693120(const string8& text, void* pData);   // 0x00693120
void ReadText_00693150(const string8& text, void* pData);   // 0x00693150
void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694ec0(char* pBuffer, void* pData);   // 0x00694ec0
void WriteText_00694ee0(char* pBuffer, void* pData);   // 0x00694ee0
void WriteText_00694fa0(char* pBuffer, void* pData);   // 0x00694fa0
void WriteText_00694fc0(char* pBuffer, void* pData);   // 0x00694fc0
void WriteText_00695010(char* pBuffer, void* pData);   // 0x00695010
void WriteText_00695040(char* pBuffer, void* pData);   // 0x00695040
void WriteText_00695080(char* pBuffer, void* pData);   // 0x00695080
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (10 instances folded by the linker)
bool Validate_00f25b60();   // 0x00f25b60
bool Validate_00f25b80();   // 0x00f25b80
bool Validate_00f26f90();   // 0x00f26f90
bool Validate_00f26fd0();   // 0x00f26fd0
bool Validate_00f270b0();   // 0x00f270b0
bool Validate_00f270f0();   // 0x00f270f0
bool Validate_00f27330();   // 0x00f27330
bool ToXml_0057cde0(void* pData, const char* pName, int depth);   // 0x0057cde0
bool ToXml_0057ce00(void* pData, const char* pName, int depth);   // 0x0057ce00
bool ToXml_00595a70(void* pData, const char* pName, int depth);   // 0x00595a70
template<int kType> bool ToXml_00acbb80(void* pData, const char* pName, int depth);   // 0x00acbb80 (2 instances folded by the linker)
bool ToXml_00acbba0(void* pData, const char* pName, int depth);   // 0x00acbba0
bool ToXml_00ae5700(void* pData, const char* pName, int depth);   // 0x00ae5700
bool ToXml_00ae5720(void* pData, const char* pName, int depth);   // 0x00ae5720
bool ToXml_00b1fbf0(void* pData, const char* pName, int depth);   // 0x00b1fbf0
bool ToXml_00c6c4e0(void* pData, const char* pName, int depth);   // 0x00c6c4e0
bool ToXml_00f28880(void* pData, const char* pName, int depth);   // 0x00f28880
bool ToXml_00f29b90(void* pData, const char* pName, int depth);   // 0x00f29b90
bool ToXml_00f29ce0(void* pData, const char* pName, int depth);   // 0x00f29ce0
bool ToXml_00f29e30(void* pData, const char* pName, int depth);   // 0x00f29e30
bool ToXml_00f29f80(void* pData, const char* pName, int depth);   // 0x00f29f80
bool ToXml_00f2a100(void* pData, const char* pName, int depth);   // 0x00f2a100
bool ToXml_00f2a250(void* pData, const char* pName, int depth);   // 0x00f2a250
bool ToXml_00f2a510(void* pData, const char* pName, int depth);   // 0x00f2a510
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sAttributes_015af500[34];   // 0x015af500
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00b6e3a0, Write_00ac88c0, ReadText_006930f0, WriteText_00695010, Validate_00b1fbf0<0>, ToXml_00acbba0
#define ATTR_TYPE_1 Read_00572810<0>, Write_00ac88f0<0>, ReadText_006930b0<0>, WriteText_00694fc0, Validate_00b1fbf0<1>, ToXml_00acbb80<0>
#define ATTR_TYPE_2 Read_00ac8750, Write_00ac8780, ReadText_00693090, WriteText_00694fa0, Validate_00b1fbf0<2>, ToXml_0057ce00
#define ATTR_TYPE_3 Read_00ae33d0, Write_00ae3400, ReadText_00693120, WriteText_00695040, Validate_00b1fbf0<3>, ToXml_00ae5700
#define ATTR_TYPE_4 Read_00f2ae60, Write_00f26ef0, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00f26f90, ToXml_00f29b90
#define ATTR_TYPE_5 Read_00572810<1>, Write_00572840, ReadText_00692ff0, WriteText_00694ee0, Validate_00b1fbf0<4>, ToXml_0057cde0
#define ATTR_TYPE_6 Read_00f2f6c0, Write_00f27ee0, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00f26fd0, ToXml_00f29ce0
#define ATTR_TYPE_7 Read_00f2f4f0, Write_00f27010, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00f270b0, ToXml_00f29e30
#define ATTR_TYPE_8 Read_00f2f1b0, Write_00f28ce0, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00f270f0, ToXml_00f29f80
#define ATTR_TYPE_9 Read_00f293f0, Write_00f268b0, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00f25b60, ToXml_00f28880
#define ATTR_TYPE_10 Read_00f27170, Write_00f25d80, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00b1fbf0<5>, ToXml_00b1fbf0
#define ATTR_TYPE_11 Read_00f26be0, Write_00f26c20, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00f25b80, ToXml_00f2a510
#define ATTR_TYPE_12 Read_00f2b8d0, Write_00f27200, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00b1fbf0<6>, ToXml_00f2a100
#define ATTR_TYPE_13 Read_00572810<2>, Write_00ac88f0<1>, ReadText_006930b0<0>, WriteText_00694fc0, Validate_00b1fbf0<1>, ToXml_00acbb80<0>
#define ATTR_TYPE_14 Read_00ae3430, Write_00ae3450, ReadText_00693150, WriteText_00695080, Validate_00b1fbf0<7>, ToXml_00ae5720
#define ATTR_TYPE_15 Read_00aff840, Write_00aff870, ReadText_00692fd0, WriteText_00694ec0, Validate_00b1fbf0<8>, ToXml_00595a70
#define ATTR_TYPE_16 Read_00f2f5e0, Write_00f27290, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00f27330, ToXml_00f2a250
#define ATTR_TYPE_17 Read_00c95780, Write_00c6adc0, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00b1fbf0<9>, ToXml_00c6c4e0
#define ATTR_TYPE_18 Read_00572810<2>, Write_00ac88f0<1>, ReadText_006930b0<1>, WriteText_00694fc0, Validate_00b1fbf0<1>, ToXml_00acbb80<1>
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x0138c850
void InitAttributes_0138c850()
{
    ADD_TO(sAttributes_015af500, 0, "avatarPosition", 0x07102e68, 0x150, ATTR_TYPE_0)
    ADD_TO(sAttributes_015af500, 1, "avatarHealthMultiplier", 0x07c8cbfe, 0x170, ATTR_TYPE_1)
    ADD_TO(sAttributes_015af500, 2, "avatarIsInvulnerable", 0x07c8d9a6, 0x174, ATTR_TYPE_2)
    ADD_TO(sAttributes_015af500, 3, "avatarOrientation", 0x07102e69, 0x15c, ATTR_TYPE_3)
    ADD_TO(sAttributes_015af500, 4, "avatarScale", 0x07579cb4, 0x16c, ATTR_TYPE_1)
    ADD_TO(sAttributes_015af500, 5, "bAvatarLocked", 0x07734a68, 0x175, ATTR_TYPE_2)
    ADD_TO(sAttributes_015af500, 6, "initialPosseMembers", 0x07749ad3, 0x178, ATTR_TYPE_4)
    ADD_TO(sAttributes_015af500, 7, "numAllowedPosseMembers", 0x07749afe, 0x238, ATTR_TYPE_5)
    ADD_TO(sAttributes_015af500, 8, "classes", 0x072a9b58, 0x2bf4, ATTR_TYPE_6)
    ADD_TO(sAttributes_015af500, 9, "acts", 0x07102e6a, 0x23c, ATTR_TYPE_7)
    ADD_TO(sAttributes_015af500, 10, "markers", 0x07102e6c, 0x2c10, ATTR_TYPE_8)
    ADD_TO(sAttributes_015af500, 11, "winText", 0x07102e70, 0xb8, ATTR_TYPE_9)
    ADD_TO(sAttributes_015af500, 12, "loseText", 0x07102e71, 0xf4, ATTR_TYPE_9)
    ADD_TO(sAttributes_015af500, 13, "introText", 0x07102e72, 0x7c, ATTR_TYPE_9)
    ADD_TO(sAttributes_015af500, 14, "type", 0x07102e76, 0x78, ATTR_TYPE_5)
    ADD_TO(sAttributes_015af500, 15, "bIsMission", 0x07102e77, 0x2c2c, ATTR_TYPE_2)
    ADD_TO(sAttributes_015af500, 16, "classIDCounter", 0x07906d3c, 0x2c0c, ATTR_TYPE_5)
    ADD_TO(sAttributes_015af500, 17, "mScreenshotTypes", 0x07cf8e1b, 0x68, ATTR_TYPE_10)
    ADD_TO(sAttributes_015af500, 18, "mAvatarAsset", 0x07102e78, 0x130, ATTR_TYPE_11)
    ADD_TO(sAttributes_015af500, 19, "markerPositioningVersion", 0x07f33740, 0x2c50, ATTR_TYPE_5)
    ADD_TO(sAttributes_015af500, 20, "usedAppPackIds", 0x07f33741, 0x2c54, ATTR_TYPE_12)
    ADD_TO(sAttributes_015af500, 21, "cameraTarget", 0x07ea0c00, 0x2c30, ATTR_TYPE_0)
    ADD_TO(sAttributes_015af500, 22, "cameraOrientation", 0x07ea0c10, 0x2c3c, ATTR_TYPE_3)
    ADD_TO(sAttributes_015af500, 23, "cameraDistance", 0x07ea0c20, 0x2c4c, ATTR_TYPE_13)
    ADD_TO(sAttributes_015af500, 24, "avatarAssetKeyDEPRECATED", 0x07102e67, 0x2c94, ATTR_TYPE_14)
    ADD_TO(sAttributes_015af500, 25, "avatarServerIDDEPRECATED", 0x07102e6f, 0x2ca0, ATTR_TYPE_15)
    ADD_TO(sAttributes_015af500, 26, "atmosphereScoreDEPRECATED", 0x07102e6d, 0x54, ATTR_TYPE_13)
    ADD_TO(sAttributes_015af500, 27, "temperatureScoreDEPRECATED", 0x07102e6e, 0x58, ATTR_TYPE_13)
    ADD_TO(sAttributes_015af500, 28, "classesOld", 0x07102e6b, 0x2c6c, ATTR_TYPE_16)
    ADD_TO(sAttributes_015af500, 29, "initialPosseMemberKeysDEPRECATED", 0x07749ad2, 0x2c80, ATTR_TYPE_17)
    ADD_TO(sAttributes_015af500, 30, "waterScoreDEPRECATED", 0x07102e73, 0x50, ATTR_TYPE_18)
    ADD_TO(sAttributes_015af500, 31, "mbIsTimeLockedDEPRECATED", 0x07102e74, 0x5c, ATTR_TYPE_2)
    ADD_TO(sAttributes_015af500, 32, "mTimeElapsedDEPRECATED", 0x07102e75, 0x60, ATTR_TYPE_18)
    ADD_TO(sAttributes_015af500, 33, "mbCustomScreenshotThumbnailDEPRECATED", 0x074b9f5a, 0x64, ATTR_TYPE_2)
}
}
}  // namespace attr_0138c850
