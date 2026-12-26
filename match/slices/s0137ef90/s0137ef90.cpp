// @ 0x0137ef90  $E299: dynamic initializer of the Simulator::cCellSerialiazibleData serializer
// attribute table (22 Simulator::Attribute records, 0x3c bytes each, at 0x015a7e38..0x015a835f).
//
// Same record layout and construction as the cGameDataUFO table (s013388f0): every record is built
// in one reused 0x3c-byte stack temp and copied (rep movsd) into the table. Member names and offsets
// agree with ModAPI cCellSerialiazibleData.h (mPlayerCreatureKey at 0x10, mFirstEditorEntry at 0xe2,
// mNanovirusActive at 0xe8, mAddedStartTelemetry at 0xe9). Ids/offsets and callbacks were read off
// the initializer. Callbacks that are per-type template instances in the original (folded by the
// linker to one address) are declared as templates so cl sees distinct symbols.
// Flags: /O2 /MD /Gy /EHsc /TP.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_148521c[];
extern "C" char g_148522c[];
extern "C" char g_1485240[];
extern "C" char g_148ad9c[];

#include "types.h"

namespace eastl { struct string8; }
typedef eastl::string8 string8;

inline void* operator new(unsigned int, void* p) { return p; }

namespace EA {
namespace Hash {
uint32_t __cdecl FNV1_String8(const char* pString, uint32_t basis, int lower); // 0x00932e80
}

class Stopwatch {
public:
    Stopwatch(int period, bool start);              // 0x0093a560
};

class LimitStopwatch : public Stopwatch {
public:
    void SetTimeLimit(uint32_t limit, bool start);  // 0x0093a480
};
}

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
void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)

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


struct ResourceKey;
struct UnlockedParts;
struct MissionList;

// Per-type template instances (folded by the linker to one address each).
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);     // 0x00572810
template<typename T> bool Write4(ISerializerWriteStream* pStream, void* pData);   // 0x00572840
template<typename T> void ReadTextInt(const string8& text, void* pData);          // 0x00693090
template<typename T> bool AlwaysValid();                                          // 0x00b1fbf0

bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);
bool Read_00e5c5d0(ISerializerReadStream* pStream, void* pData);
bool Read_00e5c6e0(ISerializerReadStream* pStream, void* pData);
bool Read_00ac87c0(ISerializerReadStream* pStream, void* pData);
bool Read_00eae8a0(ISerializerReadStream* pStream, void* pData);
bool Read_00eae9b0(ISerializerReadStream* pStream, void* pData);
bool Read_00eaea80(ISerializerReadStream* pStream, void* pData);
bool Read_00c33820(ISerializerReadStream* pStream, void* pData);

bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);
bool Write_00ae3450(ISerializerWriteStream* pStream, void* pData);
bool Write_00e5c660(ISerializerWriteStream* pStream, void* pData);
bool Write_00e51250(ISerializerWriteStream* pStream, void* pData);
bool Write_00ac87f0(ISerializerWriteStream* pStream, void* pData);
bool Write_00f26ca0(ISerializerWriteStream* pStream, void* pData);
bool Write_00c761c0(ISerializerWriteStream* pStream, void* pData);
bool Write_00c332a0(ISerializerWriteStream* pStream, void* pData);

void ReadText_00692ff0(const string8& text, void* pData);
void ReadText_00693150(const string8& text, void* pData);
void ReadText_00c2e4e0(const string8& text, void* pData);
void ReadText_00694c80(const string8& text, void* pData);

void WriteText_00692fb0(char* pBuffer, void* pData);
void WriteText_00694ee0(char* pBuffer, void* pData);
void WriteText_00694f00(char* pBuffer, void* pData);
void WriteText_00694fa0(char* pBuffer, void* pData);
void WriteText_00695080(char* pBuffer, void* pData);
void WriteText_00694c10(char* pBuffer, void* pData);

bool ToXml_0057cde0(void* pData, const char* pName, int depth);
bool ToXml_0057ce00(void* pData, const char* pName, int depth);
bool ToXml_00675ca0(void* pData, const char* pName, int depth);
bool ToXml_00ac8050(void* pData, const char* pName, int depth);
bool ToXml_00ae5720(void* pData, const char* pName, int depth);
bool ToXml_00b1fbf0(void* pData, const char* pName, int depth);
bool ToXml_00acbbc0(void* pData, const char* pName, int depth);
bool ToXml_0103c3a0(void* pData, const char* pName, int depth);
bool ToXml_00eafcf0(void* pData, const char* pName, int depth);
bool ToXml_00eafe40(void* pData, const char* pName, int depth);
bool Validate_00c31ca0();

struct AttrSlot { uint32_t d[15]; };
extern AttrSlot cCellSerialiazibleData_sAttributes[22];   // 0x015a7e38
extern AttrSlot cMusicData_sAttributes[8];                // 0x015a9198

#define KEY_ATTR   Read_00ae3430, Write_00ae3450, ReadText_00693150, WriteText_00695080, AlwaysValid<ResourceKey>, ToXml_00ae5720
#define INT_ATTR   Read4<int>, Write4<int>, ReadText_00692ff0, WriteText_00694ee0, AlwaysValid<int>, ToXml_0057cde0
#define BOOL_ATTR  Read_00ac8750, Write_00ac8780, ReadTextInt<bool>, WriteText_00694fa0, AlwaysValid<bool>, ToXml_0057ce00
#define SHORT_ATTR Read4<short>, Write4<short>, ReadTextInt<short>, WriteText_00694f00, AlwaysValid<short>, ToXml_00675ca0

#define ADD(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cCellSerialiazibleData_sAttributes[IDX] = a; }
#define ADD_MUSIC(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cMusicData_sAttributes[IDX] = a; }

// @ 0x01387660
void InitMusicDataAttributes()
{
    ADD_MUSIC(0, "mName", 0x511dfb9, 0x178, Read_00ac87c0, Write_00ac87f0, ReadText_00694c80, WriteText_00694c10, AlwaysValid<int>, ToXml_00acbbc0)
    ADD_MUSIC(1, "mDescription", 0x511dfc3, 0x188, Read_00ac87c0, Write_00ac87f0, ReadText_00694c80, WriteText_00694c10, AlwaysValid<int>, ToXml_00acbbc0)
    ADD_MUSIC(2, "mVolumes", 0x4d81cfe, 0x198, Read_00eae8a0, Write_00f26ca0, ReadText_00c2e4e0, WriteText_00692fb0, AlwaysValid<int>, ToXml_0103c3a0)
    ADD_MUSIC(3, "mAmbienceHistory", 0x4226180, 0x1b8, Read_00c33820, Write_00c332a0, ReadText_00c2e4e0, WriteText_00692fb0, Validate_00c31ca0, ToXml_00eafcf0)
    ADD_MUSIC(4, "mRhythm", 0x4226186, 0x1c4, INT_ATTR)
    ADD_MUSIC(5, "mInstrument", 0x4226189, 0x1c8, INT_ATTR)
    ADD_MUSIC(6, "mNotePitches", 0x4e551ee, 0x1cc, Read_00eae9b0, Write_00c761c0, ReadText_00c2e4e0, WriteText_00692fb0, AlwaysValid<int>, ToXml_00eafe40)
    ADD_MUSIC(7, "mNoteDurations", 0x4f7c02d, 0x1e0, Read_00eaea80, Write_00f26ca0, ReadText_00c2e4e0, WriteText_00692fb0, AlwaysValid<int>, ToXml_0103c3a0)
}

// ---------------------------------------------------------------------------
// Static-initializer helpers in the same module.
// ---------------------------------------------------------------------------

extern "C" int __cdecl atexit(void (__cdecl*)(void));   // 0x011e07ef

void FUN_013c7db0();                                    // 0x013c7db0
void FUN_013c7e80();                                    // 0x013c7e80
void FUN_013c8c90();                                    // 0x013c8c90
void FUN_013c8f90();                                    // 0x013c8f90

// MyCaptainLevels registry node at 0x016c7a18; +0x08 is the previous list head.
struct MyCaptainLevels {
    void*             mpVtable;                    // +0x00
    uint32_t          mNameHash;                   // +0x04
    MyCaptainLevels*  mpNext;                      // +0x08
    uint32_t          mField0c;                    // +0x0c
    uint32_t          mField10;                    // +0x10
};

extern MyCaptainLevels  g_myCaptainLevels;         // 0x016c7a18
extern MyCaptainLevels* g_myCaptainLevelsHead;     // 0x015aca38

// @ 0x01388f50
void InitMyCaptainLevels()
{
    g_myCaptainLevels.mNameHash = EA::Hash::FNV1_String8("MyCaptainLevels", 0x811c9dc5, 1);
    g_myCaptainLevels.mpNext = g_myCaptainLevelsHead;
    g_myCaptainLevelsHead = &g_myCaptainLevels;
    g_myCaptainLevels.mpVtable = (void*)g_148ad9c;
    g_myCaptainLevels.mField0c = 0;
    g_myCaptainLevels.mField10 = 0;
    atexit(FUN_013c8c90);
}

extern ::EA::LimitStopwatch g_limitStopwatch;      // 0x016c7b60

// @ 0x01389390
void InitLimitStopwatch()
{
    new (&g_limitStopwatch) ::EA::Stopwatch(5, false);
    g_limitStopwatch.SetTimeLimit(0, false);
    atexit(FUN_013c8f90);
}

}  // namespace Simulator
