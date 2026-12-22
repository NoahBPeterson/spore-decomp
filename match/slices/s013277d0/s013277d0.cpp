// s013277d0.cpp -- gold6 batch, worker 25
// Reconstructed from the annotated disassembly + Ghidra decompiles in
// work/match/scratch_s013277d0_cards.txt.  Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
typedef unsigned int   uint32_t;
typedef unsigned char  uint8_t;

// A 60-byte (0x3c) simulator attribute descriptor.  Fields 0x0c/0x10/0x14 are never
// assigned by the original and are copied as-is (the local is reused for every row).
struct SimAttr {
    const char* name;    // +0x00
    uint32_t    key;     // +0x04
    uint32_t    offset;  // +0x08
    uint32_t    r0c;     // +0x0c  (never assigned)
    uint32_t    r10;     // +0x10  (never assigned)
    uint32_t    r14;     // +0x14  (never assigned)
    uint32_t    z18;     // +0x18
    uint32_t    z1c;     // +0x1c
    void*       dflt;    // +0x20  Simulator::Attribute::DefaultOffset (0x692ca0)
    void*       w24;     // +0x24
    void*       w28;     // +0x28
    void*       w2c;     // +0x2c
    void*       w30;     // +0x30
    void*       w34;     // +0x34  0xb1fbf0 UTFWin::Window::Initialize
    void*       w38;     // +0x38
};

// One descriptor row: the statement order mirrors the original store order.
#define ROW(dst, nm, ky, of, f24, f28, f2c, f30, f38)   \
    attr.name   = (const char*)(nm);                     \
    attr.key    = (uint32_t)(ky);                        \
    attr.z18    = 0;                                     \
    attr.z1c    = 0;                                     \
    attr.dflt   = (void*)0x692ca0;                       \
    attr.w24    = (void*)(f24);                          \
    attr.w28    = (void*)(f28);                          \
    attr.w2c    = (void*)(f2c);                          \
    attr.w30    = (void*)(f30);                          \
    attr.offset = (uint32_t)(of);                        \
    attr.w34    = (void*)0xb1fbf0;                       \
    attr.w38    = (void*)(f38);                          \
    *(SimAttr*)(dst) = attr;

// Same descriptor template, but with an explicit +0x34 slot (it is not always
// the shared 0xb1fbf0 Initialize@Window in the second/third routines).
#define ROWF(dst, nm, ky, of, f24, f28, f2c, f30, f34, f38) \
    attr.name   = (const char*)(nm);                         \
    attr.key    = (uint32_t)(ky);                            \
    attr.z18    = 0;                                         \
    attr.z1c    = 0;                                         \
    attr.dflt   = (void*)0x692ca0;                           \
    attr.w24    = (void*)(f24);                              \
    attr.w28    = (void*)(f28);                              \
    attr.w2c    = (void*)(f2c);                              \
    attr.w30    = (void*)(f30);                              \
    attr.offset = (uint32_t)(of);                            \
    attr.w34    = (void*)(f34);                              \
    attr.w38    = (void*)(f38);                              \
    *(SimAttr*)(dst) = attr;

// ---------------------------------------------------------------------------
// 0x01328ee0: dynamic initializer of a serializer attribute table (8 Simulator::Attribute records, 0x3c bytes each, at 0x0156cfe0).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_01328ee0 {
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
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);   // 0x00ae3430
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);   // 0x00b6e3a0
bool Read_00bb9cd0(ISerializerReadStream* pStream, void* pData);   // 0x00bb9cd0
bool Read_00bc3270(ISerializerReadStream* pStream, void* pData);   // 0x00bc3270
bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840
bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88c0
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88f0
bool Write_00ae3450(ISerializerWriteStream* pStream, void* pData);   // 0x00ae3450
bool Write_00bb9d00(ISerializerWriteStream* pStream, void* pData);   // 0x00bb9d00
bool Write_00ff05d0(ISerializerWriteStream* pStream, void* pData);   // 0x00ff05d0
void ReadText_00693030(const string8& text, void* pData);   // 0x00693030
void ReadText_00693070(const string8& text, void* pData);   // 0x00693070
void ReadText_00693090(const string8& text, void* pData);   // 0x00693090
void ReadText_006930b0(const string8& text, void* pData);   // 0x006930b0
void ReadText_006930f0(const string8& text, void* pData);   // 0x006930f0
void ReadText_00693150(const string8& text, void* pData);   // 0x00693150
void WriteText_00694f00(char* pBuffer, void* pData);   // 0x00694f00
void WriteText_00694f40(char* pBuffer, void* pData);   // 0x00694f40
void WriteText_00694f80(char* pBuffer, void* pData);   // 0x00694f80
void WriteText_00694fc0(char* pBuffer, void* pData);   // 0x00694fc0
void WriteText_00695010(char* pBuffer, void* pData);   // 0x00695010
void WriteText_00695080(char* pBuffer, void* pData);   // 0x00695080
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (6 instances folded by the linker)
bool ToXml_00595a50(void* pData, const char* pName, int depth);   // 0x00595a50
bool ToXml_00675ca0(void* pData, const char* pName, int depth);   // 0x00675ca0
bool ToXml_00acbb80(void* pData, const char* pName, int depth);   // 0x00acbb80
bool ToXml_00acbba0(void* pData, const char* pName, int depth);   // 0x00acbba0
bool ToXml_00ae5720(void* pData, const char* pName, int depth);   // 0x00ae5720
bool ToXml_00bc3470(void* pData, const char* pName, int depth);   // 0x00bc3470
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sAttributes_0156cfe0[8];   // 0x0156cfe0
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00572810<0>, Write_00572840, ReadText_00693090, WriteText_00694f00, Validate_00b1fbf0<0>, ToXml_00675ca0
#define ATTR_TYPE_1 Read_00b6e3a0, Write_00ac88c0, ReadText_006930f0, WriteText_00695010, Validate_00b1fbf0<1>, ToXml_00acbba0
#define ATTR_TYPE_2 Read_00bb9cd0, Write_00bb9d00, ReadText_00693070, WriteText_00694f80, Validate_00b1fbf0<2>, ToXml_00595a50
#define ATTR_TYPE_3 Read_00bc3270, Write_00ff05d0, ReadText_00693030, WriteText_00694f40, Validate_00b1fbf0<3>, ToXml_00bc3470
#define ATTR_TYPE_4 Read_00572810<1>, Write_00ac88f0, ReadText_006930b0, WriteText_00694fc0, Validate_00b1fbf0<4>, ToXml_00acbb80
#define ATTR_TYPE_5 Read_00ae3430, Write_00ae3450, ReadText_00693150, WriteText_00695080, Validate_00b1fbf0<5>, ToXml_00ae5720
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x01328ee0
void InitAttributes_01328ee0()
{
    ADD_TO(sAttributes_0156cfe0, 0, "mObjectType", 0x04e3b373, 0x0, ATTR_TYPE_0)
    ADD_TO(sAttributes_0156cfe0, 1, "mObjectPosition", 0x04e3b37d, 0x4, ATTR_TYPE_1)
    ADD_TO(sAttributes_0156cfe0, 2, "mFlags", 0x04e3b37e, 0x28, ATTR_TYPE_2)
    ADD_TO(sAttributes_0156cfe0, 3, "mArtifactType", 0x04e3b37f, 0x12, ATTR_TYPE_2)
    ADD_TO(sAttributes_0156cfe0, 4, "mAmmo", 0x04e3b380, 0x10, ATTR_TYPE_3)
    ADD_TO(sAttributes_0156cfe0, 5, "mHealth", 0x05c41511, 0x14, ATTR_TYPE_4)
    ADD_TO(sAttributes_0156cfe0, 6, "mLootDropTimeS", 0x05d0f859, 0x18, ATTR_TYPE_0)
    ADD_TO(sAttributes_0156cfe0, 7, "mKey", 0x05de82a2, 0x1c, ATTR_TYPE_5)
}
}
}  // namespace attr_01328ee0

// ---------------------------------------------------------------------------
// 0x01329420: dynamic initializer of a serializer attribute table (9 Simulator::Attribute records, 0x3c bytes each, at 0x0156d2a8).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_01329420 {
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
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);   // 0x00b6e3a0
bool Read_00bca2e0(ISerializerReadStream* pStream, void* pData);   // 0x00bca2e0
bool Read_00bca770(ISerializerReadStream* pStream, void* pData);   // 0x00bca770
bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);   // 0x00ac8780
bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88c0
bool Write_00ae3490(ISerializerWriteStream* pStream, void* pData);   // 0x00ae3490
bool Write_00bca2e0(ISerializerWriteStream* pStream, void* pData);   // 0x00bca2e0
bool Write_00bca960(ISerializerWriteStream* pStream, void* pData);   // 0x00bca960
template<int kType> void ReadText_00693090(const string8& text, void* pData);   // 0x00693090 (2 instances folded by the linker)
void ReadText_006930f0(const string8& text, void* pData);   // 0x006930f0
template<int kType> void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0 (3 instances folded by the linker)
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694f00(char* pBuffer, void* pData);   // 0x00694f00
void WriteText_00694fa0(char* pBuffer, void* pData);   // 0x00694fa0
void WriteText_00695010(char* pBuffer, void* pData);   // 0x00695010
bool Validate_00ae3310();   // 0x00ae3310
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (4 instances folded by the linker)
bool Validate_00bca7e0();   // 0x00bca7e0
bool ToXml_0057ce00(void* pData, const char* pName, int depth);   // 0x0057ce00
bool ToXml_00675ca0(void* pData, const char* pName, int depth);   // 0x00675ca0
bool ToXml_00ac8050(void* pData, const char* pName, int depth);   // 0x00ac8050
bool ToXml_00acbba0(void* pData, const char* pName, int depth);   // 0x00acbba0
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sAttributes_0156d2a8[9];   // 0x0156d2a8
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00572810, Write_00572840, ReadText_00693090<0>, WriteText_00694f00, Validate_00b1fbf0<0>, ToXml_00675ca0
#define ATTR_TYPE_1 Read_00ae3470, Write_00ae3490, ReadText_00c2e4e0<0>, WriteText_00692fb0, Validate_00ae3310, ToXml_00ac8050
#define ATTR_TYPE_2 Read_00bca770, Write_00bca960, ReadText_00c2e4e0<1>, WriteText_00692fb0, Validate_00bca7e0, ToXml_00ac8050
#define ATTR_TYPE_3 Read_00bca2e0, Write_00bca2e0, ReadText_00c2e4e0<2>, WriteText_00692fb0, Validate_00b1fbf0<1>, ToXml_00ac8050
#define ATTR_TYPE_4 Read_00ac8750, Write_00ac8780, ReadText_00693090<1>, WriteText_00694fa0, Validate_00b1fbf0<2>, ToXml_0057ce00
#define ATTR_TYPE_5 Read_00b6e3a0, Write_00ac88c0, ReadText_006930f0, WriteText_00695010, Validate_00b1fbf0<3>, ToXml_00acbba0
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x01329420
void InitAttributes_01329420()
{
    ADD_TO(sAttributes_0156d2a8, 0, "mType", 0x04bfec52, 0x0, ATTR_TYPE_0)
    ADD_TO(sAttributes_0156d2a8, 1, "mTimeStamp", 0x057a4efc, 0x8, ATTR_TYPE_1)
    ADD_TO(sAttributes_0156d2a8, 2, "mpTarget", 0x04bfec53, 0x28, ATTR_TYPE_2)
    ADD_TO(sAttributes_0156d2a8, 3, "mUserData1", 0x04bfec54, 0x39, ATTR_TYPE_3)
    ADD_TO(sAttributes_0156d2a8, 4, "mUserData2", 0x04bfec55, 0x4d, ATTR_TYPE_3)
    ADD_TO(sAttributes_0156d2a8, 5, "mUserData3", 0x04bfec56, 0x61, ATTR_TYPE_3)
    ADD_TO(sAttributes_0156d2a8, 6, "mUserData4", 0x04bfec57, 0x75, ATTR_TYPE_3)
    ADD_TO(sAttributes_0156d2a8, 7, "mbHasTarget", 0x04bfec58, 0x38, ATTR_TYPE_4)
    ADD_TO(sAttributes_0156d2a8, 8, "mOriginalTargetPos", 0x04bfec59, 0x2c, ATTR_TYPE_5)
}
}
}  // namespace attr_01329420

// ---------------------------------------------------------------------------
// 0x013277d0: dynamic initializer of a serializer attribute table (14 Simulator::Attribute records, 0x3c bytes each, at 0x0156cb70).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_013277d0 {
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
bool Read_00ac87c0(ISerializerReadStream* pStream, void* pData);   // 0x00ac87c0
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);   // 0x00ae3430
bool Read_00b26970(ISerializerReadStream* pStream, void* pData);   // 0x00b26970
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);   // 0x00b6e3a0
bool Read_00bb9cd0(ISerializerReadStream* pStream, void* pData);   // 0x00bb9cd0
template<int kType> bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840 (2 instances folded by the linker)
bool Write_00ac87f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac87f0
bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88c0
bool Write_00ae3450(ISerializerWriteStream* pStream, void* pData);   // 0x00ae3450
bool Write_00b26990(ISerializerWriteStream* pStream, void* pData);   // 0x00b26990
bool Write_00bb9d00(ISerializerWriteStream* pStream, void* pData);   // 0x00bb9d00
void ReadText_00692ff0(const string8& text, void* pData);   // 0x00692ff0
void ReadText_00693070(const string8& text, void* pData);   // 0x00693070
void ReadText_00693090(const string8& text, void* pData);   // 0x00693090
void ReadText_006930f0(const string8& text, void* pData);   // 0x006930f0
void ReadText_00693150(const string8& text, void* pData);   // 0x00693150
void ReadText_00694c80(const string8& text, void* pData);   // 0x00694c80
void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694c10(char* pBuffer, void* pData);   // 0x00694c10
void WriteText_00694ee0(char* pBuffer, void* pData);   // 0x00694ee0
void WriteText_00694f00(char* pBuffer, void* pData);   // 0x00694f00
void WriteText_00694f80(char* pBuffer, void* pData);   // 0x00694f80
void WriteText_00695010(char* pBuffer, void* pData);   // 0x00695010
void WriteText_00695080(char* pBuffer, void* pData);   // 0x00695080
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (7 instances folded by the linker)
bool ToXml_0057cde0(void* pData, const char* pName, int depth);   // 0x0057cde0
bool ToXml_00595a50(void* pData, const char* pName, int depth);   // 0x00595a50
bool ToXml_00675ca0(void* pData, const char* pName, int depth);   // 0x00675ca0
bool ToXml_00ac8050(void* pData, const char* pName, int depth);   // 0x00ac8050
bool ToXml_00acbba0(void* pData, const char* pName, int depth);   // 0x00acbba0
bool ToXml_00acbbc0(void* pData, const char* pName, int depth);   // 0x00acbbc0
bool ToXml_00ae5720(void* pData, const char* pName, int depth);   // 0x00ae5720
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sAttributes_0156cb70[14];   // 0x0156cb70
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00572810<0>, Write_00572840<0>, ReadText_00693090, WriteText_00694f00, Validate_00b1fbf0<0>, ToXml_00675ca0
#define ATTR_TYPE_1 Read_00b6e3a0, Write_00ac88c0, ReadText_006930f0, WriteText_00695010, Validate_00b1fbf0<1>, ToXml_00acbba0
#define ATTR_TYPE_2 Read_00572810<1>, Write_00572840<1>, ReadText_00692ff0, WriteText_00694ee0, Validate_00b1fbf0<2>, ToXml_0057cde0
#define ATTR_TYPE_3 Read_00ac87c0, Write_00ac87f0, ReadText_00694c80, WriteText_00694c10, Validate_00b1fbf0<3>, ToXml_00acbbc0
#define ATTR_TYPE_4 Read_00ae3430, Write_00ae3450, ReadText_00693150, WriteText_00695080, Validate_00b1fbf0<4>, ToXml_00ae5720
#define ATTR_TYPE_5 Read_00b26970, Write_00b26990, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00b1fbf0<5>, ToXml_00ac8050
#define ATTR_TYPE_6 Read_00bb9cd0, Write_00bb9d00, ReadText_00693070, WriteText_00694f80, Validate_00b1fbf0<6>, ToXml_00595a50
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x013277d0
void InitAttributes_013277d0()
{
    ADD_TO(sAttributes_0156cb70, 0, "mKey", 0x03d58bf2, 0x70, ATTR_TYPE_0)
    ADD_TO(sAttributes_0156cb70, 1, "mPosition", 0x03d58bf1, 0x3c, ATTR_TYPE_1)
    ADD_TO(sAttributes_0156cb70, 2, "mType", 0x03e95e04, 0x48, ATTR_TYPE_2)
    ADD_TO(sAttributes_0156cb70, 3, "mTechLevel", 0x03d58bf6, 0x4c, ATTR_TYPE_2)
    ADD_TO(sAttributes_0156cb70, 4, "name", 0x03d58bf4, 0x60, ATTR_TYPE_3)
    ADD_TO(sAttributes_0156cb70, 5, "mFlags", 0x03d58bf3, 0x5c, ATTR_TYPE_0)
    ADD_TO(sAttributes_0156cb70, 6, "citizenSpeciesKey", 0x03d58bf5, 0x74, ATTR_TYPE_4)
    ADD_TO(sAttributes_0156cb70, 7, "mStarterWorldID", 0x03d58bf7, 0x58, ATTR_TYPE_0)
    ADD_TO(sAttributes_0156cb70, 8, "empireID", 0x03f1389b, 0x54, ATTR_TYPE_0)
    ADD_TO(sAttributes_0156cb70, 9, "lastObservedTime", 0x03f1389a, 0xc, ATTR_TYPE_0)
    ADD_TO(sAttributes_0156cb70, 10, "savedGameTimeStamp", 0x03f1389c, 0x18, ATTR_TYPE_5)
    ADD_TO(sAttributes_0156cb70, 11, "savedGameVersionMajor", 0x03f1389d, 0x10, ATTR_TYPE_0)
    ADD_TO(sAttributes_0156cb70, 12, "savedGameVersionMinor", 0x03f1389e, 0x14, ATTR_TYPE_0)
    ADD_TO(sAttributes_0156cb70, 13, "planetCount", 0x051a1188, 0xac, ATTR_TYPE_6)
}
}
}  // namespace attr_013277d0
