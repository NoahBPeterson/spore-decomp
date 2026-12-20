// src/game/SPGonzago/SPCommodityNode.cpp -- migrated from slice(s) s013329c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCommodityNode.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cDataSerializerGeneric.h"
#include <float.h>
#include <stdlib.h>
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
namespace Simulator {
#define DECL_FAMILY(S) \
    void WriteText_00694fc0_##S(char* pBuffer, void* pData);                 /* 0x00694fc0 */ \
    bool Write_00572840_##S(ISerializerWriteStream* pStream, void* pData);   /* 0x00572840 */ \
    void ReadText_006930b0_##S(const string8_s0133_29c0& text, void* pData);            /* 0x006930b0 */ \
    void ReadText_00693090_##S(const string8_s0133_29c0& text, void* pData);            /* 0x00693090 */ \
    bool Write_00ac88f0_##S(ISerializerWriteStream* pStream, void* pData);   /* 0x00ac88f0 */ \
    void ReadText_00692ff0_##S(const string8_s0133_29c0& text, void* pData);            /* 0x00692ff0 */ \
    bool Read_00572810_##S(ISerializerReadStream* pStream, void* pData);     /* 0x00572810 */ \
    void WriteText_00694f00_##S(char* pBuffer, void* pData);                 /* 0x00694f00 */ \
    bool Validate_00b1fbf0_##S();                                            /* 0x00b1fbf0 */ \
    bool ToXml_00675ca0_##S(void* pData, const char* pName, int depth);      /* 0x00675ca0 */ \
    bool ToXml_00acbb80_##S(void* pData, const char* pName, int depth);      /* 0x00acbb80 */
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
// 0x00ac88f0 is defined with C linkage as FUN_00ac88f0 in _at_00ac0000.cpp; the r11
// write callback in the table below is that same function, so spell its call site with
// the definition's name/linkage (token-paste rescan maps Write_00ac88f0_r11 -> FUN_00ac88f0).
extern "C" bool FUN_00ac88f0(Simulator::ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00ac88f0
#define Write_00ac88f0_r11 FUN_00ac88f0
namespace Simulator {
extern "C" bool FUN_00ac8750(ISerializerReadStream* pStream, void* pData) throw(...);
}
namespace Simulator {
}
namespace Simulator {
bool Read_00bd0cb0(ISerializerReadStream* pStream, void* pData);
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
void ReadText_00c2e4e0(const string8_s0133_29c0& text, void* pData);
}
namespace Simulator {
void WriteText_00692fb0(char* pBuffer, void* pData);
}
namespace Simulator {
void WriteText_00694ee0(char* pBuffer, void* pData);
}
namespace Simulator {
void WriteText_00694fa0(char* pBuffer, void* pData);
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
bool ToXml_0057ce00(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00ac8050(void* pData, const char* pName, int depth);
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
namespace Simulator {
#define FLOAT_ATTR(R, W, RT, WT, V, TX) Read_00572810_##R, Write_00ac88f0_##W, ReadText_006930b0_##RT, \
    WriteText_00694fc0_##WT, Validate_00b1fbf0_##V, ToXml_00acbb80_##TX
}
namespace Simulator {
#define UINT_ATTR(R, W, RT, V, TX) Read_00572810_##R, Write_00572840_##W, ReadText_00693090_##RT, \
    WriteText_00694f00_##R, Validate_00b1fbf0_##V, ToXml_00675ca0_##TX
}
namespace Simulator {
#define INT_ATTR(S) Read_00572810_##S, Write_00572840_##S, ReadText_00692ff0_##S, WriteText_00694ee0, \
    Validate_00b1fbf0_##S, Simulator::ToXmlInt32
}
namespace Simulator {
#define BOOL_ATTR(S) FUN_00ac8750, FUN_00ac8780, ReadText_00693090_##S, WriteText_00694fa0, Validate_00b1fbf0_##S, ToXml_0057ce00
}
namespace Simulator {
#define PTR_ATTR(R, W, V)  R, W, ReadText_00c2e4e0, WriteText_00692fb0, V, ToXml_00ac8050
}
namespace Simulator {
#define ADD(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cCommodityNode_sAttributes[IDX] = a; }
}
// ---- items of slice s013329c0 end

// @ 0x013329c0
namespace Simulator {
void InitCommodityNodeAttributes()
{
#undef DECL_FAMILY  // the declarations above are all the table below needs
    ADD(0,  "mResourcePoints", 0x0403e5f1, 0x1d0, FLOAT_ATTR(r0, s, s, r0, r0, r0))
    ADD(1,  "mMaxResourcePoints", 0x0403e5f2, 0x1d4, FLOAT_ATTR(r1, s, s, r1, r1, r1))
    ADD(2,  "mpHitSphere", 0x0403e5f3, 0x1d8, PTR_ATTR(Read_00bd0cb0, FUN_00bca960, (ValidateFunction_t)&Simulator::Valid_00b6f550))
    ADD(3,  "mbMineInitialized", 0x0521d43e, 0x1e4, BOOL_ATTR(r3), (SetDefaultFunction_t)&FUN_00bfe310)
    cCommodityNode_sDefault_0168d181 = 0;
    ADD(4,  "mMineState", 0x0521d43f, 0x1ec, INT_ATTR(r4), SetDefault_00bfe330)
    ADD(5,  "mMineStateTimer", 0x0521d440, 0x1f0, PTR_ATTR(Simulator::ReadTimer, Simulator::WriteTimer, FUN_00ae3310_00ae3310))
    ADD(6,  "mMineStateTimeout", 0x0521d441, 0x210, UINT_ATTR(r6, r6, r6, s, s), SetDefault_00bfe350)
    ADD(7,  "mConstructingPoliticalID", 0x0521d442, 0x214, UINT_ATTR(r7, r7, r7, s, s), SetDefault_00bfe370)
    ADD(8,  "mCapturePoliticalID", 0x0521d443, 0x218, UINT_ATTR(r8, r8, r8, s, s), SetDefault_00bfe390)
    cCommodityNode_sDefault_0168d184 = 0;
    cCommodityNode_sDefault_0168d188 = 0;
    cCommodityNode_sDefault_0168d18c = -1;
    cCommodityNode_sDefault_0168d190 = -1;
    ADD(9,  "mConvertPoliticalID", 0x0521d444, 0x21c, UINT_ATTR(r9, r9, r9, s, s), SetDefault_00bfe3b0)
    ADD(10, "mBuyPoliticalID", 0x0521d445, 0x220, UINT_ATTR(r10, r10, r10, s, s), SetDefault_00bfe3d0)
    ADD(11, "mCapturePercent", 0x0521d446, 0x224, FLOAT_ATTR(s, r11, r11, s, r11, r11), SetDefault_00bfe3f0)
    ADD(12, "mConvertPercent", 0x0521d447, 0x228, FLOAT_ATTR(s, r12, r12, s, r12, r12), SetDefault_00bfe410)
    cCommodityNode_sDefault_0168d194 = -1;
    cCommodityNode_sDefault_0168d198 = -1;
    cCommodityNode_sDefault_0168d19c = 0.0f;
    cCommodityNode_sDefault_0168d1a0 = 0.0f;
    ADD(13, "mBuyPercent", 0x0521d448, 0x22c, FLOAT_ATTR(s, r13, r13, s, r13, r13), SetDefault_00bfe430)
    ADD(14, "mConstructingVehicle", 0x05776f58, 0x1e0, PTR_ATTR(Read_00bfeca0, FUN_00bca960, (ValidateFunction_t)&Simulator::Valid_00b6f550))
    cCommodityNode_sDefault_0168d1a4 = 0.0f;
}
}  // namespace Simulator

// Dynamic initializer of a 2-record serializer attribute table (0x3c-byte stride).
// The callbacks live outside this file and are named by their addresses.
void __cdecl FUN_00572810_0();
void __cdecl FUN_00572840_0();
void __cdecl FUN_00675ca0_0();
void __cdecl FUN_00692ca0();
void __cdecl FUN_00692fb0_0();
void __cdecl FUN_00693090_0();
void __cdecl FUN_00694f00_0();
void __cdecl FUN_00b1fbf0_0();
void __cdecl FUN_00b1fbf0_1();
void __cdecl FUN_00b1fbf0_2();
void __cdecl FUN_00c2e4e0_0();
void __cdecl FUN_00c7e9f0_0();
void __cdecl FUN_00cd44e0_0();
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
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0; a.mpDataBinderFunc = (SerBinderFn)FUN_00692ca0;
      a.mpReadFunc = (SerReadFn)FUN_00572810_0; a.mpWriteFunc = (SerWriteFn)FUN_00572840_0;
      a.mpReadStringFunc = (SerStringFn)FUN_00693090_0; a.mpWriteStringFunc = (SerStringFn)FUN_00694f00_0;
      a.mpWriteWideFunc = (SerWideFn)FUN_00b1fbf0_0; a.mpReserved38 = (void*)FUN_00675ca0_0;
      a.mData[0] = 0x0;
      g_1570e20[0] = a; }
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = "mMineState"; a.mId = 0x052aae70;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0; a.mpDataBinderFunc = (SerBinderFn)FUN_00692ca0;
      a.mpReadFunc = (SerReadFn)FUN_00c7e9f0_0; a.mpWriteFunc = (SerWriteFn)FUN_00cd44e0_0;
      a.mpReadStringFunc = (SerStringFn)FUN_00c2e4e0_0; a.mpWriteStringFunc = (SerStringFn)FUN_00692fb0_0;
      a.mpWriteWideFunc = (SerWideFn)FUN_00b1fbf0_1; a.mpReserved38 = (void*)FUN_00b1fbf0_2;
      a.mData[0] = 0x4;
      g_1570e20[1] = a; }
}

// globals this file uses, with the values the game starts with
namespace Simulator { AttrSlot cCommodityNode_sAttributes[15]; }  // 0x01570a60
