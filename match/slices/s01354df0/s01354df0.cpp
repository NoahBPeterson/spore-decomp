// Slice s01354df0 -- SporeApp.exe: the one-time initializer that fills the
// Simulator::Attribute descriptor table at 0x0157b7d0.  Ten records of 0x3c
// bytes, one per attribute: mPos, mCurrentFood, mMaxFood, mResupplyRate,
// mCubeIndex, mpFishingHitSphere, mpFishingHotSpot, mStartTime, mbActive,
// mbReplenishing.
//
// Frozen batch gold6.  32-bit x86, MSVC 2008 SP1, flags /O2 /MD /Gy /TP /arch:SSE /GS-.

#include "types.h"

// One record of the Simulator::Attribute table.  +0x0c..+0x14 are never written
// by this function; they ride along inside the 0x3c-byte block copy exactly as
// they do in the original.
struct SimAttr {
    const char* mName;      // +0x00  attribute name
    const char* mDesc;      // +0x04  name token / hash
    int         mIndex;     // +0x08  table index
    int         mPad0;      // +0x0c  never assigned here
    int         mPad1;      // +0x10  never assigned here
    int         mPad2;      // +0x14  never assigned here
    int         mZero0;     // +0x18  zero
    int         mZero1;     // +0x1c  zero
    void*       mDefault;   // +0x20  Simulator::Attribute::DefaultOffset
    void*       mFn0;       // +0x24
    void*       mFn1;       // +0x28
    void*       mFn2;       // +0x2c
    void*       mFn3;       // +0x30
    void*       mFn4;       // +0x34
    void*       mFn5;       // +0x38
};

#define ATTRS  ((SimAttr*)0x0157b7d0)

// ---------------------------------------------------------------------------
// 0x01354df0: dynamic initializer of a serializer attribute table (10 Simulator::Attribute records, 0x3c bytes each, at 0x0157b7d0).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_01354df0 {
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
bool Read_00aff840(ISerializerReadStream* pStream, void* pData);   // 0x00aff840
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);   // 0x00b6e3a0
bool Read_00bd0cb0(ISerializerReadStream* pStream, void* pData);   // 0x00bd0cb0
bool Read_00bed160(ISerializerReadStream* pStream, void* pData);   // 0x00bed160
bool Read_00c8ec20(ISerializerReadStream* pStream, void* pData);   // 0x00c8ec20
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);   // 0x00ac8780
bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88c0
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88f0
bool Write_00aff870(ISerializerWriteStream* pStream, void* pData);   // 0x00aff870
template<int kType> bool Write_00bca960(ISerializerWriteStream* pStream, void* pData);   // 0x00bca960 (2 instances folded by the linker)
bool Write_00c8ec40(ISerializerWriteStream* pStream, void* pData);   // 0x00c8ec40
void ReadText_00692fd0(const string8& text, void* pData);   // 0x00692fd0
void ReadText_00693090(const string8& text, void* pData);   // 0x00693090
void ReadText_006930b0(const string8& text, void* pData);   // 0x006930b0
void ReadText_006930f0(const string8& text, void* pData);   // 0x006930f0
template<int kType> void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0 (3 instances folded by the linker)
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694ec0(char* pBuffer, void* pData);   // 0x00694ec0
void WriteText_00694fa0(char* pBuffer, void* pData);   // 0x00694fa0
void WriteText_00694fc0(char* pBuffer, void* pData);   // 0x00694fc0
void WriteText_00695010(char* pBuffer, void* pData);   // 0x00695010
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (5 instances folded by the linker)
template<int kType> bool Validate_00b6f550();   // 0x00b6f550 (2 instances folded by the linker)
bool ToXml_0057ce00(void* pData, const char* pName, int depth);   // 0x0057ce00
bool ToXml_00595a70(void* pData, const char* pName, int depth);   // 0x00595a70
bool ToXml_00ac8050(void* pData, const char* pName, int depth);   // 0x00ac8050
bool ToXml_00acbb80(void* pData, const char* pName, int depth);   // 0x00acbb80
bool ToXml_00acbba0(void* pData, const char* pName, int depth);   // 0x00acbba0
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sAttributes_0157b7d0[10];   // 0x0157b7d0
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00b6e3a0, Write_00ac88c0, ReadText_006930f0, WriteText_00695010, Validate_00b1fbf0<0>, ToXml_00acbba0
#define ATTR_TYPE_1 Read_00572810, Write_00ac88f0, ReadText_006930b0, WriteText_00694fc0, Validate_00b1fbf0<1>, ToXml_00acbb80
#define ATTR_TYPE_2 Read_00c8ec20, Write_00c8ec40, ReadText_00c2e4e0<0>, WriteText_00692fb0, Validate_00b1fbf0<2>, ToXml_00ac8050
#define ATTR_TYPE_3 Read_00bd0cb0, Write_00bca960<0>, ReadText_00c2e4e0<1>, WriteText_00692fb0, Validate_00b6f550<0>, ToXml_00ac8050
#define ATTR_TYPE_4 Read_00bed160, Write_00bca960<1>, ReadText_00c2e4e0<2>, WriteText_00692fb0, Validate_00b6f550<1>, ToXml_00ac8050
#define ATTR_TYPE_5 Read_00aff840, Write_00aff870, ReadText_00692fd0, WriteText_00694ec0, Validate_00b1fbf0<3>, ToXml_00595a70
#define ATTR_TYPE_6 Read_00ac8750, Write_00ac8780, ReadText_00693090, WriteText_00694fa0, Validate_00b1fbf0<4>, ToXml_0057ce00
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x01354df0
void InitAttributes_01354df0()
{
    ADD_TO(sAttributes_0157b7d0, 0, "mPos", 0x06a7f2f9, 0x0, ATTR_TYPE_0)
    ADD_TO(sAttributes_0157b7d0, 1, "mCurrentFood", 0x06a7f2fa, 0xc, ATTR_TYPE_1)
    ADD_TO(sAttributes_0157b7d0, 2, "mMaxFood", 0x06a7f2fb, 0x10, ATTR_TYPE_1)
    ADD_TO(sAttributes_0157b7d0, 3, "mResupplyRate", 0x06a7f2fc, 0x14, ATTR_TYPE_1)
    ADD_TO(sAttributes_0157b7d0, 4, "mCubeIndex", 0x06a7f2fd, 0x18, ATTR_TYPE_2)
    ADD_TO(sAttributes_0157b7d0, 5, "mpFishingHitSphere", 0x06a7f2fe, 0x24, ATTR_TYPE_3)
    ADD_TO(sAttributes_0157b7d0, 6, "mpFishingHotSpot", 0x06a7f2ff, 0x28, ATTR_TYPE_4)
    ADD_TO(sAttributes_0157b7d0, 7, "mStartTime", 0x06a7f419, 0x30, ATTR_TYPE_5)
    ADD_TO(sAttributes_0157b7d0, 8, "mbActive", 0x06a7f41a, 0x38, ATTR_TYPE_6)
    ADD_TO(sAttributes_0157b7d0, 9, "mbReplenishing", 0x06a7f41b, 0x39, ATTR_TYPE_6)
}
}
}  // namespace attr_01354df0
