// Slice s0134f690 (batch gold6): the SP::cPlanet attribute-descriptor table initialiser.
//
// Flags: /O2 /MD /Gy /EHsc /TP
//
// The function fills a global array of 0x3c-byte Simulator::Attribute records, one per
// serialised cPlanet member. Each record is assembled in a stack temporary and then
// copied over the slot with an inlined rep movsd, which is what the retail image does.
// The field layout below is read off the retail stores; the three words at +0x0c, +0x10
// and +0x14 are not touched by this initialiser (they are left for the runtime base
// initialiser), so they stay unnamed-but-allocated here as well.

#include "types.h"

typedef unsigned int u32;
typedef unsigned char u8;

// ---------------------------------------------------------------------------
// addresses of the descriptor callbacks / default-offset object (image resident,
// so every immediate below is a relocated absolute address)
// ---------------------------------------------------------------------------
extern char gSimAttributeDefaultOffset;      // 0x00692ca0  Simulator::Attribute::DefaultOffset
extern char FUN_00c724d0;                    // 0x00c724d0
extern char cAgentOrderManager_ActivateOne;  // 0x00bca960
extern char UTFWin_ILayoutElement_SetSerializer;  // 0x00c2e4e0
extern char ClearBuffer;                     // 0x00692fb0
extern char FUN_00b6f550;                    // 0x00b6f550
extern char FUN_00ac8050;                    // 0x00ac8050
extern char FUN_00c72500;                    // 0x00c72500
extern char FUN_00bdd350;                    // 0x00bdd350
extern char operator__SP_cPlanet;            // 0x00c3b930  operator>>(SP::cPlanet)
extern char FUN_00b6e3a0;                    // 0x00b6e3a0
extern char FUN_00ac88c0;                    // 0x00ac88c0
extern char ParseVector3;                    // 0x006930f0
extern char FUN_00695010;                    // 0x00695010
extern char UTFWin_Window_Initialize;        // 0x00b1fbf0
extern char FUN_00acbba0;                    // 0x00acbba0
extern char FUN_00ae3470;                    // 0x00ae3470
extern char FUN_00ae3490;                    // 0x00ae3490
extern char FUN_00ae3310;                    // 0x00ae3310
extern char FUN_00b72e30;                    // 0x00b72e30
extern char FUN_00b74a40;                    // 0x00b74a40
extern char FUN_00572810;                    // 0x00572810
extern char WriteUint32Value;                // 0x00572840
extern char ParseULong;                      // 0x00693090
extern char FUN_00694f00;                    // 0x00694f00
extern char ParseLong;                       // 0x00692ff0
extern char FUN_00694ee0;                    // 0x00694ee0
extern char FUN_0057cde0;                    // 0x0057cde0
extern char FUN_00ac87c0;                    // 0x00ac87c0
extern char FUN_00ac87f0;                    // 0x00ac87f0
extern char FUN_00ac88f0;                    // 0x00ac88f0
extern char FUN_00694c80;                    // 0x00694c80
extern char FUN_00694c10;                    // 0x00694c10
extern char FUN_00acbbc0;                    // 0x00acbbc0
extern char ParseFloat;                      // 0x006930b0
extern char FUN_00694fc0;                    // 0x00694fc0
extern char FUN_00acbb80;                    // 0x00acbb80
extern char Simulator_ToXml;                 // 0x00675ca0

// ---------------------------------------------------------------------------
// the attribute descriptor + the global table
// ---------------------------------------------------------------------------
struct SimAttribute {
    const char* mName;          // +0x00
    u32         mHash;          // +0x04
    u32         mOffset;        // +0x08  offsetof(cPlanet, member)
    u32         mBaseA;         // +0x0c  left to the runtime base initialiser
    u32         mBaseB;         // +0x10
    u32         mBaseC;         // +0x14
    u32         mDefaultLow;    // +0x18
    u32         mDefaultHigh;   // +0x1c
    void*       mFnDefault;     // +0x20  Simulator::Attribute::DefaultOffset
    void*       mFnSave;        // +0x24
    void*       mFnLoad;        // +0x28
    void*       mFnParse;       // +0x2c
    void*       mFnEdit;        // +0x30
    void*       mFnUI;          // +0x34
    void*       mFnExtra;       // +0x38
};

extern SimAttribute gPlanetAttributes[12];   // 0x01578890

// ---------------------------------------------------------------------------
// 0x0134f690: dynamic initializer of a serializer attribute table (12 Simulator::Attribute records, 0x3c bytes each, at 0x01578890).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_0134f690 {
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
bool Read_00ac87c0(ISerializerReadStream* pStream, void* pData);   // 0x00ac87c0
bool Read_00ae3470(ISerializerReadStream* pStream, void* pData);   // 0x00ae3470
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);   // 0x00b6e3a0
bool Read_00b72e30(ISerializerReadStream* pStream, void* pData);   // 0x00b72e30
bool Read_00c3b930(ISerializerReadStream* pStream, void* pData);   // 0x00c3b930
bool Read_00c724d0(ISerializerReadStream* pStream, void* pData);   // 0x00c724d0
bool Read_00c72500(ISerializerReadStream* pStream, void* pData);   // 0x00c72500
template<int kType> bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840 (2 instances folded by the linker)
bool Write_00ac87f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac87f0
bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88c0
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88f0
bool Write_00ae3490(ISerializerWriteStream* pStream, void* pData);   // 0x00ae3490
bool Write_00b74a40(ISerializerWriteStream* pStream, void* pData);   // 0x00b74a40
bool Write_00bca960(ISerializerWriteStream* pStream, void* pData);   // 0x00bca960
template<int kType> bool Write_00bdd350(ISerializerWriteStream* pStream, void* pData);   // 0x00bdd350 (2 instances folded by the linker)
void ReadText_00692ff0(const string8& text, void* pData);   // 0x00692ff0
void ReadText_00693090(const string8& text, void* pData);   // 0x00693090
void ReadText_006930b0(const string8& text, void* pData);   // 0x006930b0
void ReadText_006930f0(const string8& text, void* pData);   // 0x006930f0
void ReadText_00694c80(const string8& text, void* pData);   // 0x00694c80
template<int kType> void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0 (5 instances folded by the linker)
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694c10(char* pBuffer, void* pData);   // 0x00694c10
void WriteText_00694ee0(char* pBuffer, void* pData);   // 0x00694ee0
void WriteText_00694f00(char* pBuffer, void* pData);   // 0x00694f00
void WriteText_00694fc0(char* pBuffer, void* pData);   // 0x00694fc0
void WriteText_00695010(char* pBuffer, void* pData);   // 0x00695010
bool Validate_00ae3310();   // 0x00ae3310
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (6 instances folded by the linker)
template<int kType> bool Validate_00b6f550();   // 0x00b6f550 (3 instances folded by the linker)
bool ToXml_0057cde0(void* pData, const char* pName, int depth);   // 0x0057cde0
bool ToXml_00675ca0(void* pData, const char* pName, int depth);   // 0x00675ca0
bool ToXml_00ac8050(void* pData, const char* pName, int depth);   // 0x00ac8050
bool ToXml_00acbb80(void* pData, const char* pName, int depth);   // 0x00acbb80
bool ToXml_00acbba0(void* pData, const char* pName, int depth);   // 0x00acbba0
bool ToXml_00acbbc0(void* pData, const char* pName, int depth);   // 0x00acbbc0
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sAttributes_01578890[12];   // 0x01578890
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00c724d0, Write_00bca960, ReadText_00c2e4e0<0>, WriteText_00692fb0, Validate_00b6f550<0>, ToXml_00ac8050
#define ATTR_TYPE_1 Read_00c72500, Write_00bdd350<0>, ReadText_00c2e4e0<1>, WriteText_00692fb0, Validate_00b6f550<1>, ToXml_00ac8050
#define ATTR_TYPE_2 Read_00c3b930, Write_00bdd350<1>, ReadText_00c2e4e0<2>, WriteText_00692fb0, Validate_00b6f550<2>, ToXml_00ac8050
#define ATTR_TYPE_3 Read_00b6e3a0, Write_00ac88c0, ReadText_006930f0, WriteText_00695010, Validate_00b1fbf0<0>, ToXml_00acbba0
#define ATTR_TYPE_4 Read_00ae3470, Write_00ae3490, ReadText_00c2e4e0<3>, WriteText_00692fb0, Validate_00ae3310, ToXml_00ac8050
#define ATTR_TYPE_5 Read_00b72e30, Write_00b74a40, ReadText_00c2e4e0<4>, WriteText_00692fb0, Validate_00b1fbf0<1>, ToXml_00ac8050
#define ATTR_TYPE_6 Read_00572810<0>, Write_00572840<0>, ReadText_00693090, WriteText_00694f00, Validate_00b1fbf0<2>, ToXml_00675ca0
#define ATTR_TYPE_7 Read_00572810<1>, Write_00572840<1>, ReadText_00692ff0, WriteText_00694ee0, Validate_00b1fbf0<3>, ToXml_0057cde0
#define ATTR_TYPE_8 Read_00ac87c0, Write_00ac87f0, ReadText_00694c80, WriteText_00694c10, Validate_00b1fbf0<4>, ToXml_00acbbc0
#define ATTR_TYPE_9 Read_00572810<2>, Write_00ac88f0, ReadText_006930b0, WriteText_00694fc0, Validate_00b1fbf0<5>, ToXml_00acbb80
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x0134f690
void InitAttributes_0134f690()
{
    ADD_TO(sAttributes_01578890, 0, "mpPlanetSim", 0x035d9760, 0x154, ATTR_TYPE_0)
    ADD_TO(sAttributes_01578890, 1, "mpVisiblePlanet", 0x04457f99, 0x18c, ATTR_TYPE_1)
    ADD_TO(sAttributes_01578890, 2, "mParent", 0x030d5fd2, 0x1c0, ATTR_TYPE_2)
    ADD_TO(sAttributes_01578890, 3, "mOrbitedPlanetLastKnownPosition", 0x037d2e7b, 0x148, ATTR_TYPE_3)
    ADD_TO(sAttributes_01578890, 4, "mTimeSinceLastColonyPlaced", 0x057a58cf, 0x198, ATTR_TYPE_4)
    ADD_TO(sAttributes_01578890, 5, "mPlanetFlags", 0x035d5a50, 0x1bc, ATTR_TYPE_5)
    ADD_TO(sAttributes_01578890, 6, "mPlanetKey", 0x0355f943, 0x140, ATTR_TYPE_6)
    ADD_TO(sAttributes_01578890, 7, "mNumSpecializedBehaviorUFOs", 0x0519a04c, 0x108, ATTR_TYPE_7)
    ADD_TO(sAttributes_01578890, 8, "mImpostorModel", 0x03742a6e, 0x15c, ATTR_TYPE_8)
    ADD_TO(sAttributes_01578890, 9, "mEffectScript", 0x03742a83, 0x16c, ATTR_TYPE_6)
    ADD_TO(sAttributes_01578890, 10, "mPlanetScale", 0x03741dd7, 0x184, ATTR_TYPE_9)
    ADD_TO(sAttributes_01578890, 11, "mStarterWorldID", 0x03742ea6, 0x144, ATTR_TYPE_6)
}
}
}  // namespace attr_0134f690
