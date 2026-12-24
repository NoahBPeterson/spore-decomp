// src/game/SPGonzago/SPCitySimulator.cpp -- migrated from slice(s) s01313370 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCitySimulator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/LoadSaveHelp.h"
#include <new>
#include "SP/EditorBaseHelpers.h"
#include "Simulator/Serialization.h"
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
void NoOp();  // 0x00c2e4e0
namespace Simulator { class ISerializerReadStream; }
namespace SP { struct cDataSerializerGeneric; }
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0

// ---- items of slice s01313370 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(Simulator::ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(eastl::string8&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(eastl::string8&, void*);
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

    // Record with a default value: the store of the default (static or GetDefaultValue<T>()) is part
    // of the record's construction and sits just before the offset store.
    template<typename Store>
    __forceinline Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault, const Store& storeDefault)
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
        storeDefault();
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
}
namespace Simulator {
extern "C" bool FUN_00ac8750(ISerializerReadStream* pStream, void* pData) throw(...);
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
extern "C" bool FUN_00ac8750(ISerializerReadStream* pStream, void* pData) throw(...);
}
namespace Simulator {
extern "C" bool FUN_00ac8780(Simulator::ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
extern "C" bool FUN_00bca960(Simulator::ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
void ReadText_00c2e4e0(eastl::string8& text, void* pData);
}
namespace Simulator {
}
struct IRefLite;
namespace Simulator {
bool Valid_00b6f550(unsigned, IRefLite**);   // 0x00b6f550
}
namespace Simulator {
extern "C" bool ReadKey_00ae3430(ISerializerReadStream*, void*) throw(...);
}
namespace Simulator {
extern AttrSlot cCity_sAttributes[16];   // 0x015665f0
}
namespace Simulator {
void ReadTextShort(eastl::string8& text, void* pData);
}
namespace Simulator {
bool Write4(Simulator::ISerializerWriteStream* pStream, void* pData);                  // 0x00572840
}
namespace Simulator {
bool AlwaysValid();
}
namespace Simulator {
bool AV_short();
}
namespace Simulator {
bool AV_v1();
}
namespace Simulator {
bool AV_v2();
}
namespace Simulator {
bool AV_v3();
}
namespace Simulator {
template<int N> bool IRead(ISerializerReadStream*, void*);
}
namespace Simulator {
template<int N> bool IWrite(Simulator::ISerializerWriteStream*, void*);
}
namespace Simulator {
template<int N> void IReadText(eastl::string8&, void*);
}
namespace Simulator {
template<int N> void IWriteText(eastl::string8&, void*);
}
namespace Simulator {
template<int N> bool IValid();
}
namespace Simulator {
#define INT_ATTR_A(N) IRead<N>, IWrite<N>, IReadText<N>, IWriteText<N>, IValid<N>, Simulator::ToXmlInt32
}
namespace Simulator {
#define INT_ATTR_B(N) IRead<N>, IWrite<N>, rtB, IWriteText<N>, IValid<N>, txB
}
namespace Simulator {
#define INT_ATTR Simulator::ReadInt32, Write4, ParseLong, (Simulator::WriteTextFunction_t)&FormatUInt32, AlwaysValid, Simulator::ToXmlInt32
}
namespace Simulator {
#define SHORT_ATTR Simulator::ReadInt32, (Simulator::WriteFunction_t)WriteUint32Value, ReadTextShort, FormatInt32, AV_short, Simulator::ToXmlUint32
}
namespace Simulator {
#define BOOL_ATTR  FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool
}
namespace Simulator {
#define ADD(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cCity_sAttributes[IDX] = a; }
}
// ---- items of slice s01313370 end

// @ 0x01313ff0
namespace Simulator {
void InitCityAttributes()
{
    ToXmlFunction_t txB = Simulator::ToXmlInt32;
    ReadTextFunction_t rtB = ParseLong;
    ADD(0,  "miMarkerID", 0x04a3c9eb, 0x0, Simulator::ReadInt32, (Simulator::WriteFunction_t)WriteUint32Value, ReadTextShort, FormatInt32, AV_short, Simulator::ToXmlUint32)
    ADD(1,  "mPosition", 0x0632c957, 0x4, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, AV_v1, Simulator::ToXmlInt32x3)
    ADD(2,  "mOrientation", 0x0632c95d, 0x10, Simulator::ReadInt32x4, Simulator::WriteInt32x4, ParseVector4, FormatVector4, AV_v2, Simulator::ToXmlKeyList)
    ADD(3,  "miContinent", 0x04a3bae4, 0x20, INT_ATTR_A(3))
    ADD(4,  "mbIsPlayerCity", 0x04a3baeb, 0x24, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool)
    ADD(5,  "mbIsNeutral", 0x04a3c9bc, 0x25, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool)
    ADD(6,  "mbIsPlayerContinent", 0x066ce9b5, 0x26, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool)
    ADD(7,  "miPersonality", 0x04a3c9c0, 0x28, INT_ATTR_A(7))
    ADD(8,  "miAppearanceOrder", 0x04a3c9c3, 0x2c, INT_ATTR_A(8))
    ADD(9,  "mbHasAppeared", 0x04a3c9c7, 0x30, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool)
    ADD(10, "mbIsCoastalCity", 0x050a4cd0, 0x31, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, SP::AlwaysTrue, Simulator::ToXmlBool)
    ADD(11, "miWallOffset", 0x050a4ceb, 0x34, INT_ATTR_B(11))
    ADD(12, "mpTribe", 0x050f758c, 0x38, Simulator::ReadObjectPtr_4f396a66, FUN_00bca960, ReadText_00c2e4e0, ClearBuffer, (ValidateFunction_t)&Valid_00b6f550, Simulator::ToXmlObjectPtr)
    ADD(13, "mPoliticalID", 0x052f20e5, 0x3c, Simulator::ReadInt32, (Simulator::WriteFunction_t)WriteUint32Value, ReadTextShort, FormatInt32, AV_short, Simulator::ToXmlUint32)
    ADD(14, "miCivColorID", 0x0549651f, 0x44, INT_ATTR_B(14))
    ADD(15, "mWallPropKey", 0x0667bfd9, 0x48, ReadKey_00ae3430, Simulator::WriteKey, ParseColorRGB, FormatColorRGB, AV_v3, Simulator::ToXmlResourceKey)
}
}  // namespace Simulator

// ---- items of slice s01313370 (variant _g7) begin
extern "C" bool FUN_00ae3310_00ae3310() throw(...);   // 0x00ae3310
namespace Simulator {
bool Read_00ae6060(ISerializerReadStream* pStream, void* pData);   // 0x00ae6060
}
namespace Simulator {
bool Write_00ae3930(Simulator::ISerializerWriteStream* pStream, void* pData); // 0x00ae3930
}
namespace Simulator {
bool Validate_00ae39d0();   // 0x00ae39d0
}
namespace Simulator {
bool ToXml_00ae5a20(void* pData, const char* pName, int depth);   // 0x00ae5a20
}
namespace Simulator {
extern AttrSlot s_GlobalAttributes[5];   // 0x015669f0
}
namespace Simulator {
#define ADD_GBL(IDX, ...)   { Attribute a(__VA_ARGS__); *(Attribute*)&s_GlobalAttributes[IDX] = a; }
}
// ---- items of slice s01313370 (variant _g7) end

// @ 0x01314630
namespace Simulator {
void InitGlobalAttributes()
{
    ADD_GBL(0, "mTimer",               0x042ca8cb, 0x38,
            Simulator::ReadTimer, Simulator::WriteTimer, ReadText_00c2e4e0, ClearBuffer, FUN_00ae3310_00ae3310, Simulator::ToXmlObjectPtr)
    ADD_GBL(1, "mCityAppearanceTimer", 0x04a07c9f, 0x58,
            Simulator::ReadTimer, Simulator::WriteTimer, ReadText_00c2e4e0, ClearBuffer, FUN_00ae3310_00ae3310, Simulator::ToXmlObjectPtr)
    ADD_GBL(2, "mNumCitiesTotal",      0x04a37f39, 0xac, INT_ATTR)
    ADD_GBL(3, "mNumCitiesNotAppearedYet", 0x04a37f66, 0xb0, INT_ATTR)
    ADD_GBL(4, "mCityAppearanceInfo",  0x04a38663, 0x14,
            Read_00ae6060, Write_00ae3930, (ReadTextFunction_t)NoOp, ClearBuffer, Validate_00ae39d0, ToXml_00ae5a20)
}
}  // namespace Simulator

// globals this file uses, with the values the game starts with
namespace Simulator { AttrSlot cCity_sAttributes[16]; }  // 0x015665f0
namespace Simulator { AttrSlot s_GlobalAttributes[5]; }  // 0x015669f0
