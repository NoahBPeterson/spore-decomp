// src/game/SPGonzago/SPCommodityNode.cpp -- migrated from slice(s) s013329c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCommodityNode.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cDataSerializerGeneric.h"
#include <float.h>
#include <stdlib.h>
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/LoadSaveHelp.h"
#include "SP/GameNounManagerHelpers.h"
void NoOp();  // 0x00c2e4e0
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteTimer(Simulator::ISerializerWriteStream*, void*); }  // 0x00ae3490
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadTimer(Simulator::ISerializerReadStream*, void*); }  // 0x00ae3470
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0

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
extern "C" bool FUN_00ac88f0(Simulator::ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00ac88f0
namespace Simulator {
bool ReadInt32(ISerializerReadStream* pStream, void* pData);             // 0x00572810
bool ReadObjectPtr_02e71a5a(ISerializerReadStream* pStream, void* pData);  // 0x00bd0cb0
}
namespace Simulator {
extern "C" bool FUN_00ac8750(ISerializerReadStream* pStream, void* pData) throw(...);
}
namespace Simulator {
}
namespace Simulator {
bool Read_00bfeca0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
extern "C" bool FUN_00ac8780(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00ae3310_00ae3310() throw(...);
}
struct IRefLite;  // global, as declared in SP/MissionMgr.h (0x00b6f550's signature)
namespace Simulator {
bool Valid_00b6f550(unsigned a, ::IRefLite** p);  // 0x00b6f550, defined in SPMissionManagerBase.cpp
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
void FUN_00bfe310(char*);  // 0x00bfe310, defined at global scope in _at_00bf0000.cpp
namespace Simulator {
void SetDefault_00bfe330(Attribute*);
}
namespace Simulator {
void SetDefault_00bfe350(Attribute*);
}
namespace Simulator {
void SetDefault_00bfe370(Attribute*);
}
namespace Simulator {
void SetDefault_00bfe390(Attribute*);
}
namespace Simulator {
void SetDefault_00bfe3b0(Attribute*);
}
namespace Simulator {
void SetDefault_00bfe3d0(Attribute*);
}
namespace Simulator {
void SetDefault_00bfe3f0(Attribute*);
}
namespace Simulator {
void SetDefault_00bfe410(Attribute*);
}
namespace Simulator {
void SetDefault_00bfe430(Attribute*);
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
extern AttrSlot cCommodityNode_sAttributes[15];   // 0x01570a60
}
namespace Simulator {
uint8_t cCommodityNode_sDefault_0168d181 = 0;   // 0x0168d181
}
namespace Simulator {
uint32_t cCommodityNode_sDefault_0168d184 = 0;   // 0x0168d184
}
namespace Simulator {
uint32_t cCommodityNode_sDefault_0168d188 = 0;   // 0x0168d188
}
namespace Simulator {
int cCommodityNode_sDefault_0168d18c = 0;   // 0x0168d18c
}
namespace Simulator {
int cCommodityNode_sDefault_0168d190 = 0;   // 0x0168d190
}
namespace Simulator {
int cCommodityNode_sDefault_0168d194 = 0;   // 0x0168d194
}
namespace Simulator {
int cCommodityNode_sDefault_0168d198 = 0;   // 0x0168d198
}
namespace Simulator {
float cCommodityNode_sDefault_0168d19c = 0.0f;   // 0x0168d19c
}
namespace Simulator {
float cCommodityNode_sDefault_0168d1a0 = 0.0f;   // 0x0168d1a0
}
namespace Simulator {
float cCommodityNode_sDefault_0168d1a4 = 0.0f;   // 0x0168d1a4
}
// The attribute rows' callbacks. cl keeps a callback that several rows name in a register; which ones retail keeps shows
// that rows calling the same address named different functions. Most likely those were template instances with identical
// code, which the linker folded onto the address in each comment.
namespace Simulator {
struct Tag_mResourcePoints;
struct Tag_mMaxResourcePoints;
struct Tag_mMineStateTimer;
struct Tag_mCapturePercent;
struct Tag_mConvertPercent;
struct Tag_mBuyPercent;
template<typename T> bool Read4(ISerializerReadStream* stream, void* data);        // 0x00572810
template<typename T> bool Write4(ISerializerWriteStream* stream, void* data);      // 0x00572840
template<typename T> bool WriteFloat(ISerializerWriteStream* stream, void* data);  // 0x00ac88f0
template<typename T> void ReadTextFloat(eastl::string8& text, void* data);         // 0x006930b0
template<typename T> void ReadTextInt(eastl::string8& text, void* data);           // 0x00693090
template<typename T> void ReadTextNone();                                          // 0x00c2e4e0
template<typename T> bool AlwaysValid();                                           // 0x00b1fbf0

#define FLOAT_ROW(READ, WRITE, READ_TEXT, VALID) READ, WRITE, (ReadTextFunction_t)&READ_TEXT, \
    (WriteTextFunction_t)&FormatFloat, VALID, ToXmlFloat
#define UINT_ROW ReadInt32, (WriteFunction_t)&WriteUint32Value, (ReadTextFunction_t)&ParseULong, \
    (WriteTextFunction_t)&FormatInt32, (ValidateFunction_t)&SP::AlwaysTrue, ToXmlUint32
#define INT_ROW Read4<int>, Write4<int>, (ReadTextFunction_t)&ParseLong, (WriteTextFunction_t)&FormatUInt32, \
    AlwaysValid<int>, ToXmlInt32
#define BOOL_ROW FUN_00ac8750, FUN_00ac8780, (ReadTextFunction_t)&ReadTextInt<bool>, (WriteTextFunction_t)&FormatBool8, \
    AlwaysValid<bool>, ToXmlBool
#define OBJECT_ROW(READ, WRITE, READ_TEXT, VALID) READ, WRITE, (ReadTextFunction_t)&READ_TEXT, \
    (WriteTextFunction_t)&ClearBuffer, (ValidateFunction_t)&VALID, ToXmlObjectPtr
#define ADD(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cCommodityNode_sAttributes[IDX] = a; }
}
// ---- items of slice s013329c0 end

// @ 0x013329c0
namespace Simulator {
void InitCommodityNodeAttributes()
{
    ADD(0,  "mResourcePoints", 0x0403e5f1, 0x1d0,
        FLOAT_ROW(Read4<Tag_mResourcePoints>, FUN_00ac88f0, ParseFloat, AlwaysValid<Tag_mResourcePoints>))
    ADD(1,  "mMaxResourcePoints", 0x0403e5f2, 0x1d4,
        FLOAT_ROW(Read4<Tag_mMaxResourcePoints>, FUN_00ac88f0, ParseFloat, AlwaysValid<Tag_mMaxResourcePoints>))
    ADD(2,  "mpHitSphere", 0x0403e5f3, 0x1d8, OBJECT_ROW(ReadObjectPtr_02e71a5a, FUN_00bca960, NoOp, Valid_00b6f550))
    ADD(3,  "mbMineInitialized", 0x0521d43e, 0x1e4, BOOL_ROW, (SetDefaultFunction_t)&FUN_00bfe310)
    cCommodityNode_sDefault_0168d181 = 0;
    ADD(4,  "mMineState", 0x0521d43f, 0x1ec, INT_ROW, SetDefault_00bfe330)
    cCommodityNode_sDefault_0168d184 = 0;
    ADD(5,  "mMineStateTimer", 0x0521d440, 0x1f0,
        OBJECT_ROW(ReadTimer, WriteTimer, ReadTextNone<Tag_mMineStateTimer>, FUN_00ae3310_00ae3310))
    ADD(6,  "mMineStateTimeout", 0x0521d441, 0x210, UINT_ROW, SetDefault_00bfe350)
    cCommodityNode_sDefault_0168d188 = 0;
    ADD(7,  "mConstructingPoliticalID", 0x0521d442, 0x214, UINT_ROW, SetDefault_00bfe370)
    cCommodityNode_sDefault_0168d18c = -1;
    ADD(8,  "mCapturePoliticalID", 0x0521d443, 0x218, UINT_ROW, SetDefault_00bfe390)
    cCommodityNode_sDefault_0168d190 = -1;
    ADD(9,  "mConvertPoliticalID", 0x0521d444, 0x21c, UINT_ROW, SetDefault_00bfe3b0)
    cCommodityNode_sDefault_0168d194 = -1;
    ADD(10, "mBuyPoliticalID", 0x0521d445, 0x220, UINT_ROW, SetDefault_00bfe3d0)
    cCommodityNode_sDefault_0168d198 = -1;
    ADD(11, "mCapturePercent", 0x0521d446, 0x224,
        FLOAT_ROW(Read4<float>, WriteFloat<Tag_mCapturePercent>, ParseFloat, AlwaysValid<Tag_mCapturePercent>), SetDefault_00bfe3f0)
    cCommodityNode_sDefault_0168d19c = 0.0f;
    ADD(12, "mConvertPercent", 0x0521d447, 0x228,
        FLOAT_ROW(Read4<float>, WriteFloat<Tag_mConvertPercent>, ParseFloat, AlwaysValid<Tag_mConvertPercent>), SetDefault_00bfe410)
    cCommodityNode_sDefault_0168d1a0 = 0.0f;
    ADD(13, "mBuyPercent", 0x0521d448, 0x22c,
        FLOAT_ROW(Read4<float>, WriteFloat<Tag_mBuyPercent>, ReadTextFloat<Tag_mBuyPercent>, AlwaysValid<Tag_mBuyPercent>), SetDefault_00bfe430)
    cCommodityNode_sDefault_0168d1a4 = 0.0f;
    ADD(14, "mConstructingVehicle", 0x05776f58, 0x1e0, OBJECT_ROW(Read_00bfeca0, FUN_00bca960, NoOp, Valid_00b6f550))
}

template<typename T> bool Read4(ISerializerReadStream* stream, void* data) { return ReadInt32(stream, data); }
template<typename T> bool Write4(ISerializerWriteStream* stream, void* data) { return WriteUint32Value((::ISerializer*)stream, (const uint32_t*)data); }
template<typename T> bool WriteFloat(ISerializerWriteStream* stream, void* data) { return FUN_00ac88f0(stream, data); }
template<typename T> void ReadTextFloat(eastl::string8& text, void* data) { ParseFloat(text, data); }
template<typename T> void ReadTextInt(eastl::string8& text, void* data) { ParseULong(text, data); }
template<typename T> void ReadTextNone() {}
template<typename T> bool AlwaysValid() { return true; }
}  // namespace Simulator

// Dynamic initializer of a 2-record serializer attribute table (0x3c-byte stride).
// The callbacks live outside this file and are named by their addresses.
// One retail function (SP::AlwaysTrue) under two more names: one name for all
// three uses below would be kept in a register, unlike retail.
void __cdecl FUN_00b1fbf0_1();
void __cdecl FUN_00b1fbf0_2();
bool FUN_00c7e9f0(void*, void**);  // 0x00c7e9f0
struct TM { static bool F_cd44e0(SP::cIObjectDatabaseOStream*, void*); };  // 0x00cd44e0
typedef bool (__cdecl* SerReadFn)(SP::cIObjectDatabaseIStream&, void*);
typedef bool (__cdecl* SerWriteFn)(SP::cIObjectDatabaseOStream&, void*);
typedef void (__cdecl* SerStringFn)(eastl::basic_string<char, eastl::allocator>&, void*);
typedef void (__cdecl* SerWideFn)(void*, void*);
typedef void* (__cdecl* SerBinderFn)(SP::cDataSerializerGeneric*);
extern SP::cDataSerializerGeneric g_1570e20[2];   // 0x01570e20

// @ 0x01333010
void FUN_01333010()
{
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = "mOwner"; a.mId = 0x052aae6b;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0; a.mpDataBinderFunc = (SerBinderFn)Info_AddOffset;
      a.mpReadFunc = (SerReadFn)Simulator::ReadInt32; a.mpWriteFunc = (SerWriteFn)WriteUint32Value;
      a.mpReadStringFunc = (SerStringFn)ParseULong; a.mpWriteStringFunc = (SerStringFn)FormatInt32;
      a.mpWriteWideFunc = (SerWideFn)SP::AlwaysTrue; a.mpReserved38 = (void*)Simulator::ToXmlUint32;
      a.mData[0] = 0x0;
      g_1570e20[0] = a; }
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = "mMineState"; a.mId = 0x052aae70;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0; a.mpDataBinderFunc = (SerBinderFn)Info_AddOffset;
      a.mpReadFunc = (SerReadFn)FUN_00c7e9f0; a.mpWriteFunc = (SerWriteFn)TM::F_cd44e0;
      a.mpReadStringFunc = (SerStringFn)NoOp; a.mpWriteStringFunc = (SerStringFn)ClearBuffer;
      a.mpWriteWideFunc = (SerWideFn)FUN_00b1fbf0_1; a.mpReserved38 = (void*)FUN_00b1fbf0_2;
      a.mData[0] = 0x4;
      g_1570e20[1] = a; }
}

// globals this file uses, with the values the game starts with
namespace Simulator { AttrSlot cCommodityNode_sAttributes[15]; }  // 0x01570a60
SP::cDataSerializerGeneric g_1570e20[2];   // 0x01570e20
