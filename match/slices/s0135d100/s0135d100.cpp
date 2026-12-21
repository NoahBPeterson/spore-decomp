// Slice s0135d100 -- property-descriptor dynamic initializers.
// Flags: /O2 /MD /Gy /EHsc /TP

typedef void (__cdecl *fp)();

struct T {
    const char* name;
    unsigned hash;
    int off;
    int p3, p4, p5;
    int z0, z1;
    fp f[7];
    T() {}
    T(const char* n, unsigned h, int o, fp f0, fp f1, fp f2, fp f3,
      fp f4, fp f5, fp f6)
        : name(n), hash(h), z0(0), z1(0) {
        f[0] = f0; f[1] = f1; f[2] = f2; f[3] = f3;
        f[4] = f4; f[5] = f5; f[6] = f6;
        off = o;
    }
};

extern T g_0157ea38, g_0157ea74, g_0157eab0, g_0157eaec, g_0157eb28;
extern T g_0157ee90, g_0157eecc;
extern T g_0157f290, g_0157f2cc, g_0157f308, g_0157f344, g_0157f380,
         g_0157f3bc, g_0157f3f8, g_0157f434, g_0157f470, g_0157f4ac;
extern T g_01580de0, g_01580e1c, g_01580e58, g_01580e94, g_01580ed0,
         g_01580f0c, g_01580f48, g_01580f84;
extern T g_01581d40, g_01581d7c, g_01581db8, g_01581df4, g_01581e30;
extern T g_01581f50, g_01581f8c;
extern T g_015829b8, g_015829f4, g_01582a30, g_01582a6c, g_01582aa8,
         g_01582ae4, g_01582b20;
extern unsigned char g_01582786, g_0169defc;

extern "C" {
void fn_00692ca0(); void fn_00ae3470(); void fn_00ae3490(); void fn_00ae3310();
void fn_00ac8050(); void fn_00572810(); void fn_00572840(); void fn_00693090();
void fn_00694f00(); void fn_00b1fbf0(); void fn_00675ca0(); void fn_00cc5d40();
void fn_00cc54f0(); void fn_00c2e4e0(); void fn_00692fb0(); void fn_00cc5010();
void fn_00d022e0(); void fn_00c95780(); void fn_00c6adc0(); void fn_00c6c4e0();
void fn_00cd36c0(); void fn_00bca960(); void fn_00b6f550(); void fn_00cd37b0();
void fn_00b6fc90(); void fn_00cd36f0(); void fn_00cd3920();
void fn_00cdb000(); void fn_00cd58d0(); void fn_00cd5940(); void fn_00ca8710();
void fn_00cdb4c0(); void fn_00cd5980(); void fn_00cd92f0(); void fn_00acdf10();
void fn_00aca730(); void fn_00b6f860(); void fn_00c6c390(); void fn_00ac88f0();
void fn_006930b0(); void fn_00694fc0(); void fn_00acbb80(); void fn_00c78020();
void fn_00ac9f70(); void fn_00cd6630(); void fn_00c78a50(); void fn_00ba8250();
void fn_00cd6680(); void fn_00cd6f60(); void fn_00ac8750(); void fn_00ac8780();
void fn_00694fa0(); void fn_0057ce00(); void fn_00ce26c0(); void fn_0057cde0();
void fn_00aca060(); void fn_00ae9e00(); void fn_00692ff0(); void fn_00694ee0();
void fn_00b6e3a0(); void fn_00ac88c0(); void fn_006930f0(); void fn_00695010();
void fn_00acbba0(); void fn_00d04aa0(); void fn_00d00ff0(); void fn_00d00c00();
void fn_00d03a40(); void fn_00c761c0(); void fn_00eafe40(); void fn_00aff840();
void fn_00aff870(); void fn_00692fd0(); void fn_00694ec0(); void fn_00595a70();
void fn_00c143c0(); void fn_00c143e0();
}

// @ 0x0135d100
void FUN_0135d100() {
    g_0157ea38 = T("mPostTutorialDelayTimer_Mating", 0x5ee5e11u, 0x10, fn_00692ca0, fn_00ae3470, fn_00ae3490, fn_00c2e4e0, fn_00692fb0, fn_00ae3310, fn_00ac8050);
    g_0157ea74 = T("mPostTutorialDelayTimer_Food", 0x66a2038u, 0x30, fn_00692ca0, fn_00ae3470, fn_00ae3490, fn_00c2e4e0, fn_00692fb0, fn_00ae3310, fn_00ac8050);
    g_0157eab0 = T("mTribeAppearanceProperty", 0x629a22du, 0xfc, fn_00692ca0, fn_00572810, fn_00572840, fn_00693090, fn_00694f00, fn_00b1fbf0, fn_00675ca0);
    g_0157eaec = T("mBabyGrowthTimers", 0x57a481eu, 0x60, fn_00692ca0, fn_00cc5d40, fn_00cc54f0, fn_00c2e4e0, fn_00692fb0, fn_00cc5010, fn_00d022e0);
    g_0157eb28 = T("mNPCTribeSpeciesKeys", 0x600dd49u, 0x7c, fn_00692ca0, fn_00c95780, fn_00c6adc0, fn_00c2e4e0, fn_00692fb0, fn_00b1fbf0, fn_00c6c4e0);
}

// @ 0x0135d720
void FUN_0135d720() {
    g_0157ee90 = T("mpTribeToTribeMission", 0xb43c938eu, 0x74, fn_00692ca0, fn_00cd36c0, fn_00bca960, fn_00c2e4e0, fn_00692fb0, fn_00b6f550, fn_00ac8050);
    g_0157eecc = T("mTribeToTribeMissionMap", 0x743c9504u, 0x78, fn_00692ca0, fn_00cd37b0, fn_00b6fc90, fn_00c2e4e0, fn_00692fb0, fn_00cd36f0, fn_00cd3920);
}

// @ 0x0135db90
void FUN_0135db90() {
    g_0157f290 = T("mGoalProgressHistory", 0x55ce8d1u, 0x40, fn_00692ca0, fn_00cdb000, fn_00cd58d0, fn_00c2e4e0, fn_00692fb0, fn_00cd5940, fn_00ca8710);
    g_0157f2cc = T("mFullHealsPerPerTribeMember", 0x5ee744au, 0x7c, fn_00692ca0, fn_00cdb4c0, fn_00cd5980, fn_00c2e4e0, fn_00692fb0, fn_00b1fbf0, fn_00cd92f0);
    g_0157f308 = T("mTotalTimeInTribe", 0x5ee6f2fu, 0x78, fn_00692ca0, fn_00572810, fn_00572840, fn_00693090, fn_00694f00, fn_00b1fbf0, fn_00675ca0);
    g_0157f344 = T("mEnchantedAnimals", 0x608904du, 0x94, fn_00692ca0, fn_00acdf10, fn_00aca730, fn_00c2e4e0, fn_00692fb0, fn_00b6f860, fn_00c6c390);
    g_0157f380 = T("mEnchantedAnimalsTimer", 0x60892b0u, 0x1a0, fn_00692ca0, fn_00572810, fn_00ac88f0, fn_006930b0, fn_00694fc0, fn_00b1fbf0, fn_00acbb80);
    g_0157f3bc = T("mUnlockedTools", 0x68c869au, 0xa8, fn_00692ca0, fn_00c78020, fn_00ac9f70, fn_00c2e4e0, fn_00692fb0, fn_00cd6630, fn_00c78a50);
    g_0157f3f8 = T("mpAccessories", 0x625716fu, 0x19c, fn_00692ca0, fn_00ba8250, fn_00bca960, fn_00c2e4e0, fn_00692fb0, fn_00b6f550, fn_00ac8050);
    g_0157f434 = T("mPlayerSpearOrnaments", 0x681efbau, 0x258, fn_00692ca0, fn_00cd6680, fn_00cd6f60, fn_00c2e4e0, fn_00692fb0, fn_00b6f550, fn_00ac8050);
    g_0157f470 = T("mNPCSpearOrnaments", 0x681efbbu, 0x2a8, fn_00692ca0, fn_00cd6680, fn_00cd6f60, fn_00c2e4e0, fn_00692fb0, fn_00b6f550, fn_00ac8050);
    g_0157f4ac = T("mbMatingAllowed", 0x68c86b2u, 0x3a3, fn_00692ca0, fn_00ac8750, fn_00ac8780, fn_00693090, fn_00694fa0, fn_00b1fbf0, fn_0057ce00);
}

// @ 0x013621a0
void FUN_013621a0() {
    g_01581f50 = T("mRelationships", 0x56920bau, 0x24, fn_00692ca0, fn_00d04aa0, fn_00d00ff0, fn_00c2e4e0, fn_00692fb0, fn_00d00c00, fn_00d022e0);
    g_01581f8c = T("mEmpiresToDecayPending", 0x6538767u, 0x60, fn_00692ca0, fn_00d03a40, fn_00c761c0, fn_00c2e4e0, fn_00692fb0, fn_00b1fbf0, fn_00eafe40);
}

// @ 0x01363fe0
void FUN_01363fe0() {
    g_0169defc = g_01582786;
}

// ---------------------------------------------------------------------------
// 0x01361ef0: dynamic initializer of a serializer attribute table (5 Simulator::Attribute records, 0x3c bytes each, at 0x01581d40).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_01361ef0 {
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
bool Read_00aca060(ISerializerReadStream* pStream, void* pData);   // 0x00aca060
bool Read_00ae9e00(ISerializerReadStream* pStream, void* pData);   // 0x00ae9e00
bool Read_00b6e3a0(ISerializerReadStream* pStream, void* pData);   // 0x00b6e3a0
bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840
bool Write_00ac88c0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88c0
template<int kType> bool Write_00bca960(ISerializerWriteStream* pStream, void* pData);   // 0x00bca960 (2 instances folded by the linker)
void ReadText_00692ff0(const string8& text, void* pData);   // 0x00692ff0
void ReadText_006930f0(const string8& text, void* pData);   // 0x006930f0
template<int kType> void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0 (2 instances folded by the linker)
template<int kType> void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0 (2 instances folded by the linker)
void WriteText_00694ee0(char* pBuffer, void* pData);   // 0x00694ee0
void WriteText_00695010(char* pBuffer, void* pData);   // 0x00695010
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (2 instances folded by the linker)
template<int kType> bool Validate_00b6f550();   // 0x00b6f550 (2 instances folded by the linker)
bool ToXml_0057cde0(void* pData, const char* pName, int depth);   // 0x0057cde0
template<int kType> bool ToXml_00ac8050(void* pData, const char* pName, int depth);   // 0x00ac8050 (2 instances folded by the linker)
bool ToXml_00acbba0(void* pData, const char* pName, int depth);   // 0x00acbba0
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot CivComm_sAttributes[5];   // 0x01581d40
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00aca060, Write_00bca960<0>, ReadText_00c2e4e0<0>, WriteText_00692fb0<0>, Validate_00b6f550<0>, ToXml_00ac8050<0>
#define ATTR_TYPE_1 Read_00ae9e00, Write_00bca960<1>, ReadText_00c2e4e0<1>, WriteText_00692fb0<1>, Validate_00b6f550<1>, ToXml_00ac8050<1>
#define ATTR_TYPE_2 Read_00572810, Write_00572840, ReadText_00692ff0, WriteText_00694ee0, Validate_00b1fbf0<0>, ToXml_0057cde0
#define ATTR_TYPE_3 Read_00b6e3a0, Write_00ac88c0, ReadText_006930f0, WriteText_00695010, Validate_00b1fbf0<1>, ToXml_00acbba0
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x01361ef0
void InitCivCommAttributes()
{
    ADD_TO(CivComm_sAttributes, 0, "mpSource", 0x04473680, 0xc, ATTR_TYPE_0)
    ADD_TO(CivComm_sAttributes, 1, "mpTarget", 0x04473681, 0x10, ATTR_TYPE_1)
    ADD_TO(CivComm_sAttributes, 2, "mCommFileID", 0x04473682, 0x14, ATTR_TYPE_2)
    ADD_TO(CivComm_sAttributes, 3, "mCommGroupID", 0x04473683, 0x18, ATTR_TYPE_2)
    ADD_TO(CivComm_sAttributes, 4, "mPosition", 0x044dd929, 0x1c, ATTR_TYPE_3)
}
}
}  // namespace attr_01361ef0

// ---------------------------------------------------------------------------
// 0x01364240: dynamic initializer of a serializer attribute table (7 Simulator::Attribute records, 0x3c bytes each, at 0x015829b8).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_01364240 {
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
bool Read_00aff840(ISerializerReadStream* pStream, void* pData);   // 0x00aff840
bool Read_00c143c0(ISerializerReadStream* pStream, void* pData);   // 0x00c143c0
template<int kType> bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840 (2 instances folded by the linker)
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88f0
bool Write_00aff870(ISerializerWriteStream* pStream, void* pData);   // 0x00aff870
bool Write_00c143e0(ISerializerWriteStream* pStream, void* pData);   // 0x00c143e0
void ReadText_00692fd0(const string8& text, void* pData);   // 0x00692fd0
void ReadText_00692ff0(const string8& text, void* pData);   // 0x00692ff0
void ReadText_00693090(const string8& text, void* pData);   // 0x00693090
void ReadText_006930b0(const string8& text, void* pData);   // 0x006930b0
void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694ec0(char* pBuffer, void* pData);   // 0x00694ec0
void WriteText_00694ee0(char* pBuffer, void* pData);   // 0x00694ee0
void WriteText_00694f00(char* pBuffer, void* pData);   // 0x00694f00
void WriteText_00694fc0(char* pBuffer, void* pData);   // 0x00694fc0
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (5 instances folded by the linker)
bool ToXml_0057cde0(void* pData, const char* pName, int depth);   // 0x0057cde0
bool ToXml_00595a70(void* pData, const char* pName, int depth);   // 0x00595a70
bool ToXml_00675ca0(void* pData, const char* pName, int depth);   // 0x00675ca0
bool ToXml_00ac8050(void* pData, const char* pName, int depth);   // 0x00ac8050
bool ToXml_00acbb80(void* pData, const char* pName, int depth);   // 0x00acbb80
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sAttributes_015829b8[7];   // 0x015829b8
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00572810<0>, Write_00572840<0>, ReadText_00692ff0, WriteText_00694ee0, Validate_00b1fbf0<0>, ToXml_0057cde0
#define ATTR_TYPE_1 Read_00572810<1>, Write_00ac88f0, ReadText_006930b0, WriteText_00694fc0, Validate_00b1fbf0<1>, ToXml_00acbb80
#define ATTR_TYPE_2 Read_00572810<2>, Write_00572840<1>, ReadText_00693090, WriteText_00694f00, Validate_00b1fbf0<2>, ToXml_00675ca0
#define ATTR_TYPE_3 Read_00aff840, Write_00aff870, ReadText_00692fd0, WriteText_00694ec0, Validate_00b1fbf0<3>, ToXml_00595a70
#define ATTR_TYPE_4 Read_00c143c0, Write_00c143e0, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00b1fbf0<4>, ToXml_00ac8050
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x01364240
void InitAttributes_01364240()
{
    ADD_TO(sAttributes_015829b8, 0, "mCurrentBrainLevel", 0xb4177e0e, 0x0, ATTR_TYPE_0)
    ADD_TO(sAttributes_015829b8, 1, "mAvatarNormalizingScale", 0x061afd98, 0x4, ATTR_TYPE_1)
    ADD_TO(sAttributes_015829b8, 2, "mNumFlapsAllowed", 0x061afd99, 0x8, ATTR_TYPE_0)
    ADD_TO(sAttributes_015829b8, 3, "mAbilityMode", 0xb4177e0f, 0x24, ATTR_TYPE_2)
    ADD_TO(sAttributes_015829b8, 4, "mEvolutionPoints", 0x7220206f, 0x28, ATTR_TYPE_1)
    ADD_TO(sAttributes_015829b8, 5, "DEPRECATED_mLearnedAbilities", 0xb4177e0d, 0x30, ATTR_TYPE_3)
    ADD_TO(sAttributes_015829b8, 6, "mLearnedAbilities", 0x076b6609, 0x38, ATTR_TYPE_4)
}
}
}  // namespace attr_01364240

// ---------------------------------------------------------------------------
// 0x0135e000: dynamic initializer of a serializer attribute table (8 Simulator::Attribute records, 0x3c bytes each, at 0x01580de0).
// Each record is built in one reused stack temporary and copied into the table. Row data read off the retail initializer.
// ---------------------------------------------------------------------------
namespace attr_0135e000 {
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
bool Read_00ce26c0(ISerializerReadStream* pStream, void* pData);   // 0x00ce26c0
template<int kType> bool Write_00572840(ISerializerWriteStream* pStream, void* pData);   // 0x00572840 (2 instances folded by the linker)
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);   // 0x00ac8780
bool Write_00ac88f0(ISerializerWriteStream* pStream, void* pData);   // 0x00ac88f0
bool Write_00aca730(ISerializerWriteStream* pStream, void* pData);   // 0x00aca730
void ReadText_00692ff0(const string8& text, void* pData);   // 0x00692ff0
template<int kType> void ReadText_00693090(const string8& text, void* pData);   // 0x00693090 (2 instances folded by the linker)
void ReadText_006930b0(const string8& text, void* pData);   // 0x006930b0
void ReadText_00c2e4e0(const string8& text, void* pData);   // 0x00c2e4e0
void WriteText_00692fb0(char* pBuffer, void* pData);   // 0x00692fb0
void WriteText_00694ee0(char* pBuffer, void* pData);   // 0x00694ee0
void WriteText_00694f00(char* pBuffer, void* pData);   // 0x00694f00
void WriteText_00694fa0(char* pBuffer, void* pData);   // 0x00694fa0
void WriteText_00694fc0(char* pBuffer, void* pData);   // 0x00694fc0
template<int kType> bool Validate_00b1fbf0();   // 0x00b1fbf0 (4 instances folded by the linker)
bool Validate_00b6f860();   // 0x00b6f860
bool ToXml_0057cde0(void* pData, const char* pName, int depth);   // 0x0057cde0
bool ToXml_0057ce00(void* pData, const char* pName, int depth);   // 0x0057ce00
bool ToXml_00675ca0(void* pData, const char* pName, int depth);   // 0x00675ca0
bool ToXml_00acbb80(void* pData, const char* pName, int depth);   // 0x00acbb80
bool ToXml_00c6c390(void* pData, const char* pName, int depth);   // 0x00c6c390
struct AttrSlot { uint32_t d[15]; };
extern AttrSlot sAttributes_01580de0[8];   // 0x01580de0
// One macro per attribute type: its read, write, readText, writeText, validate and toXml callbacks.
#define ATTR_TYPE_0 Read_00572810<0>, Write_00572840<0>, ReadText_00693090<0>, WriteText_00694f00, Validate_00b1fbf0<0>, ToXml_00675ca0
#define ATTR_TYPE_1 Read_00572810<1>, Write_00ac88f0, ReadText_006930b0, WriteText_00694fc0, Validate_00b1fbf0<1>, ToXml_00acbb80
#define ATTR_TYPE_2 Read_00572810<2>, Write_00572840<1>, ReadText_00692ff0, WriteText_00694ee0, Validate_00b1fbf0<2>, ToXml_0057cde0
#define ATTR_TYPE_3 Read_00ac8750, Write_00ac8780, ReadText_00693090<1>, WriteText_00694fa0, Validate_00b1fbf0<3>, ToXml_0057ce00
#define ATTR_TYPE_4 Read_00ce26c0, Write_00aca730, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00b6f860, ToXml_00c6c390
#define ADD_TO(TABLE, IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&(TABLE)[IDX] = a; }

// @ 0x0135e000
void InitAttributes_0135e000()
{
    ADD_TO(sAttributes_01580de0, 0, "mID", 0x058b5360, 0x0, ATTR_TYPE_0)
    ADD_TO(sAttributes_01580de0, 1, "mState", 0x058b5361, 0x4, ATTR_TYPE_0)
    ADD_TO(sAttributes_01580de0, 2, "mFrequency", 0x058b5362, 0x8, ATTR_TYPE_0)
    ADD_TO(sAttributes_01580de0, 3, "mCheckTime", 0x058b5363, 0xc, ATTR_TYPE_1)
    ADD_TO(sAttributes_01580de0, 4, "mFoodRequired", 0x058b5364, 0x10, ATTR_TYPE_2)
    ADD_TO(sAttributes_01580de0, 5, "mFoodAccumulated", 0x058b5365, 0x14, ATTR_TYPE_1)
    ADD_TO(sAttributes_01580de0, 6, "mbCheck", 0x058b5366, 0x18, ATTR_TYPE_3)
    ADD_TO(sAttributes_01580de0, 7, "mWorkers", 0x058b536f, 0x1c, ATTR_TYPE_4)
}
}
}  // namespace attr_0135e000
