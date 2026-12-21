// Slice s0135ae10 -- compiler-generated static initialisers ($E422 / $E426 / $E431) that fill the
// Simulator attribute registries (mpTool, mSourceOffset, mDamageRadius, ...). The emitted symbols
// are the compiler's "$E<n>" names; the definitions below use the resolvable "E<n>" spelling.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

// @ 0x135ae10 E422
void E422()
{
}

// @ 0x135ba30 E431
void E431()
{
}

// ---------------------------------------------------------------------------
// 0x0135b6f0: dynamic initializer of a serializer attribute table (8 Simulator::Attribute records, 0x3c bytes each, at 0x0157e358).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_0135b6f0 {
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
bool Read_00572810(ISerializerReadStream* pStream, void* pData);   // 0x00572810
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);   // 0x00ac8750
bool Read_00ae3470(ISerializerReadStream* pStream, void* pData);   // 0x00ae3470
bool Read_00aff840(ISerializerReadStream* pStream, void* pData);   // 0x00aff840
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);   // 0x00b6e3a0
bool Read_00bceb00(ISerializerReadStream* pStream, void* pData);   // 0x00bceb00
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);   // 0x00ac8780
bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88c0
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88f0
bool Write_00ae3490(ISerializerWriteStream* pStream, void* pData);   // 0x00ae3490
bool Write_00aff870(ISerializerWriteStream* pStream, void* pData);   // 0x00aff870
bool Write_00bd1780(ISerializerWriteStream* pStream, void* pData);   // 0x00bd1780
void ReadText_00692fd0(const string8& text, void* pData);   // 0x00692fd0
void ReadText_00693090(const string8& text, void* pData);   // 0x00693090
void ReadText_006930b0(const string8& text, void* pData);   // 0x006930b0
void ReadText_006930f0(const string8& text, void* pData);   // 0x006930f0
template<int kType> void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0 (2 instances folded by the linker)
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694ec0(char* pBuffer, void* pData);   // 0x00694ec0
void WriteText_00694fa0(char* pBuffer, void* pData);   // 0x00694fa0
void WriteText_00694fc0(char* pBuffer, void* pData);   // 0x00694fc0
void WriteText_00695010(char* pBuffer, void* pData);   // 0x00695010
bool Validate_00ae3310();   // 0x00ae3310
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (4 instances folded by the linker)
bool Validate_00c87090();   // 0x00c87090
bool ToXml_0057ce00(void* pData, const char* pName, int depth);   // 0x0057ce00
bool ToXml_00595a70(void* pData, const char* pName, int depth);   // 0x00595a70
bool ToXml_00ac8050(void* pData, const char* pName, int depth);   // 0x00ac8050
bool ToXml_00acbb80(void* pData, const char* pName, int depth);   // 0x00acbb80
bool ToXml_00acbba0(void* pData, const char* pName, int depth);   // 0x00acbba0
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sAttributes_0157e358[8];   // 0x0157e358
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00bceb00, Write_00bd1780, ReadText_00c2e4e0<0>, WriteText_00692fb0, Validate_00c87090, ToXml_00ac8050
#define ATTR_TYPE_1 Read_00b6e3a0, Write_00ac88c0, ReadText_006930f0, WriteText_00695010, Validate_00b1fbf0<0>, ToXml_00acbba0
#define ATTR_TYPE_2 Read_00572810, Write_00ac88f0, ReadText_006930b0, WriteText_00694fc0, Validate_00b1fbf0<1>, ToXml_00acbb80
#define ATTR_TYPE_3 Read_00ac8750, Write_00ac8780, ReadText_00693090, WriteText_00694fa0, Validate_00b1fbf0<2>, ToXml_0057ce00
#define ATTR_TYPE_4 Read_00ae3470, Write_00ae3490, ReadText_00c2e4e0<1>, WriteText_00692fb0, Validate_00ae3310, ToXml_00ac8050
#define ATTR_TYPE_5 Read_00aff840, Write_00aff870, ReadText_00692fd0, WriteText_00694ec0, Validate_00b1fbf0<3>, ToXml_00595a70
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x0135b6f0
void InitAttributes_0135b6f0()
{
    ADD_TO(sAttributes_0157e358, 0, "mpTool", 0x04179f65, 0x11c, ATTR_TYPE_0)
    ADD_TO(sAttributes_0157e358, 1, "mSourceOffset", 0x0417a784, 0x120, ATTR_TYPE_1)
    ADD_TO(sAttributes_0157e358, 2, "mDamageRadius", 0x041686ea, 0x12c, ATTR_TYPE_2)
    ADD_TO(sAttributes_0157e358, 3, "mbStopArea", 0x0418f318, 0x130, ATTR_TYPE_3)
    ADD_TO(sAttributes_0157e358, 4, "mLifeTimer", 0x0418f319, 0x138, ATTR_TYPE_4)
    ADD_TO(sAttributes_0157e358, 5, "mAccumulatedTime", 0x0418f31a, 0x158, ATTR_TYPE_5)
    ADD_TO(sAttributes_0157e358, 6, "mCulturalProjectileTime", 0x0418f31c, 0x160, ATTR_TYPE_5)
    ADD_TO(sAttributes_0157e358, 7, "mLastUpdate", 0x0418f31b, 0x168, ATTR_TYPE_5)
}
}
}  // namespace attr_0135b6f0
