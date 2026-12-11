// src/game/SPGonzago/_at_01360000.cpp -- object file SPGonzago/_at_01360000.obj.
// Types, members and virtual calls use the canonical headers under src/game/include;
// each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern unsigned char g_01582786, g_169defc;  // 0x0169defc
extern "C" void FUN_00ac88f0() throw(...);
extern "C" void fn_00aff840();
extern "C" void ParseInt64_00692fd0() throw(...);
extern "C" void FUN_00c143c0();
extern "C" void FUN_00c143e0();

// Property descriptor (Simulator::Attribute) and the mutable tables it fills.
// The T layout below is the initializer form used by FUN_01364240: same 0x3c-byte
// record, with the seven trailing function pointers spelled individually.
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
extern T g_015829b8, g_015829f4, g_01582a30, g_01582a6c, g_01582aa8,
         g_01582ae4, g_01582b20;

#include "SP/EditorBaseHelpers.h"
#include "SP/NoOp.h"
#include "SP/LoadSaveHelp.h"
#include "SP/GameNounManagerHelpers.h"
class cOutStream;
bool WriteUint64Value(cOutStream*, unsigned __int64 const*);  // 0x00aff870
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void FormatUInt64(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ec0
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace Simulator { bool ToXmlInt64(void*, char const*, int); }  // 0x00595a70
struct CRecordSource;
struct ERBTree;
void FUN_00de6840(CRecordSource*, ERBTree*);  // 0x00de6840
class tRBTree;
namespace SP { class cIObjectDatabaseOStream; }
void FUN_00de4c80(SP::cIObjectDatabaseOStream*, tRBTree*);  // 0x00de4c80
namespace Simulator { bool ToXmlInt32x4(void*, char const*, int); }  // 0x00acbbc0
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
struct WString_00694c80;
void FUN_00694c80(WString_00694c80 const*, WString_00694c80*);  // 0x00694c80
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
void NoOp();  // 0x00c2e4e0
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
class tLoudnessStim;
bool AddLoudness(tLoudnessStim*);  // 0x00d85370
class tHeldStim;
bool AddAlphaFade(tHeldStim*, float);  // 0x00d854f0
struct StrBuf;
struct Reader;
struct WorldMap;
struct FeedbackWriter;
struct FeedbackMap;
void AssignVariantString8(StrBuf* dst, void* v);                                    // 0x00694c10
void ReadWorldMap(Reader* pReader, WorldMap* pMap);                                 // 0x00de7200
extern "C" bool SerializeFeedback(FeedbackWriter* pWriter, const char* pName, FeedbackMap* pMap) throw(...);  // 0x00de7330
extern "C" int      __cdecl atexit(void (__cdecl*)());
extern "C" void FUN_00572810();
extern "C" void FUN_00675ca0();
extern "C" void FUN_00ac87c0();
extern "C" void FUN_00ac87f0();
extern "C" void FUN_00d011e0();
extern "C" void FUN_00de46a0();
extern "C" void FUN_00de4d10();
extern "C" void FUN_00de4d50();
extern "C" void FUN_00de4d90();
extern "C" void FUN_00de70a0();
static const float kStimulusMaxRange = 3.4028234663852886e+38f;                      // 0x0147c030 FLT_MAX
extern void        FUN_013c5790();                         // 0x013c5790 atexit destructor
float g_halfPi = 1.5707964f;                                     // 0x015a303c
float g_negativeHalfPi = 0.0f;                             // 0x015a3078
float g_positiveHalfPi = 0.0f;                             // 0x015a307c
#pragma warning(disable: 4100)

// Simulator::Attribute -- one row of a reflected property table.
namespace Simulator {
struct Attribute {
    const char* mpName;                                    // +0x00  attribute name
    uint32_t    mHash;                                     // +0x04  FNV hash of the name
    uint32_t    mLocation;                                 // +0x08  member offset, or a static address
    uint32_t    mUnused0c;                                 // +0x0c  never written
    uint32_t    mUnused10;                                 // +0x10  never written
    uint32_t    mUnused14;                                 // +0x14  never written
    uint32_t    mZero18;                                   // +0x18
    uint32_t    mZero1c;                                   // +0x1c
    void*       mpFn20;                                    // +0x20
    void*       mpFn24;                                    // +0x24
    void*       mpFn28;                                    // +0x28
    void*       mpFn2c;                                    // +0x2c
    void*       mpFn30;                                    // +0x30
    void*       mpFn34;                                    // +0x34
    void*       mpFn38;                                    // +0x38
};
}
using Simulator::Attribute;
extern Attribute g_spaceGameDataAttributes[6];             // 0x015a38b8
extern Attribute g_scenarioTerrainAttributes[4];           // 0x015a3a60

// Stimulus callbacks and the stimulus objects they belong to.
namespace SP {
bool RemoveLoudness(void* stimulus);     // 0x00d853b0
bool UpdateLoudness(void* stimulus);     // 0x00d85400
bool AddHeldObject(void* stimulus);      // 0x00d85480
}

typedef bool (__cdecl* StimulusCallback)(void* stimulus);
class cStimulus {
public:
    void FUN_00bc9e30(float range, StimulusCallback add, StimulusCallback remove,
                      StimulusCallback update, const char* name);
};
extern cStimulus   g_loudnessStimulus;                     // 0x0169f0f0
cStimulus g_heardRagingRoarStimulus;              // 0x0169f134
cStimulus g_heardSirenSongStimulus;               // 0x0169f178
cStimulus g_wasMotherStimulus;                    // 0x0169f1bc

// @ 0x01363fe0
void FUN_01363fe0()
{
    g_169defc = g_01582786;
}

// @ 0x01364240
void FUN_01364240()
{
    g_015829b8 = T("mCurrentBrainLevel", 0xb4177e0eu, 0x0, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseLong, (void (__cdecl*)())&FormatUInt32, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlInt32);
    g_015829f4 = T("mAvatarNormalizingScale", 0x61afd98u, 0x4, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&Simulator::ReadInt32, FUN_00ac88f0, (void (__cdecl*)())&ParseFloat, (void (__cdecl*)())&FormatFloat, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlFloat);
    g_01582a30 = T("mNumFlapsAllowed", 0x61afd99u, 0x8, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseLong, (void (__cdecl*)())&FormatUInt32, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlInt32);
    g_01582a6c = T("mAbilityMode", 0xb4177e0fu, 0x24, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlUint32);
    g_01582aa8 = T("mEvolutionPoints", 0x7220206fu, 0x28, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&Simulator::ReadInt32, FUN_00ac88f0, (void (__cdecl*)())&ParseFloat, (void (__cdecl*)())&FormatFloat, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlFloat);
    g_01582ae4 = T("DEPRECATED_mLearnedAbilities", 0xb4177e0du, 0x30, (void (__cdecl*)())&Info_AddOffset, fn_00aff840, (void (__cdecl*)())&WriteUint64Value, ParseInt64_00692fd0, (void (__cdecl*)())&FormatUInt64, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlInt64);
    g_01582b20 = T("mLearnedAbilities", 0x76b6609u, 0x38, (void (__cdecl*)())&Info_AddOffset, FUN_00c143c0, FUN_00c143e0, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlObjectPtr);
}

// @ 0x013674d0
void init_169f0f0()
{
    g_loudnessStimulus.FUN_00bc9e30(kStimulusMaxRange, (bool (__cdecl*)(void*))&AddLoudness, SP::RemoveLoudness,
                                    SP::UpdateLoudness, "Loudness");
    g_heardRagingRoarStimulus.FUN_00bc9e30(kStimulusMaxRange, 0, SP::AddHeldObject,
                                           0, "HeardRagingRoar");
    g_heardSirenSongStimulus.FUN_00bc9e30(kStimulusMaxRange, 0, SP::AddHeldObject,
                                          (bool (__cdecl*)(void*))&AddAlphaFade, "HeardSirenSong");
    g_wasMotherStimulus.FUN_00bc9e30(kStimulusMaxRange, 0, 0, 0, "WasMother");
    atexit(&FUN_013c5790);
}

// @ 0x0136cfb0
void init_15a3078()
{
    float halfPi = g_halfPi;
    g_negativeHalfPi = -halfPi;
    g_positiveHalfPi = halfPi;
}

extern "C" void FUN_00572840();
extern "C" void FUN_00692fb0();
extern "C" void FUN_00693090();
extern "C" void FUN_00694c10();
extern "C" void FUN_00694f00();
extern "C" void FUN_00b1fbf0();
extern "C" void FUN_00c2e4e0();

// Rows name their own callback instance: retail's per-type instances are folded by the linker (ICF) and only
// the offset getter is shared, so only it is kept in a register.

// @ 0x0136da30
void init_15a38b8()
{
    Attribute a;

    a.mpName   = "mLevelsToUnlockOnActivateOrShutdown";
    a.mHash    = 0x066b980b;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&FUN_00de6840;
    a.mpFn28   = (void*)&FUN_00de4c80;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&FUN_00d011e0;
    a.mpFn38   = (void*)&FUN_00de70a0;
    a.mLocation = 0x254;
    g_spaceGameDataAttributes[0] = a;

    a.mpName   = "mLastSavedGame";
    a.mHash    = 0x066b980a;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&FUN_00ac87c0;
    a.mpFn28   = (void*)&FUN_00ac87f0;
    a.mpFn2c   = (void*)&FUN_00694c80;
    a.mpFn30   = (void*)&FUN_00694c10;
    a.mpFn34   = (void*)&SP::AlwaysTrue;
    a.mpFn38   = (void*)&Simulator::ToXmlInt32x4;
    a.mLocation = 0xd0;
    g_spaceGameDataAttributes[1] = a;

    a.mpName   = "mNumCaptainsBroughtToLevel10";
    a.mHash    = 0x07ca2686;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadInt32;
    a.mpFn28   = (void*)&WriteUint32Value;
    a.mpFn2c   = (void*)&ParseLong;
    a.mpFn30   = (void*)&FormatUInt32;
    a.mpFn34   = (void*)&SP::AlwaysTrue;
    a.mpFn38   = (void*)&Simulator::ToXmlInt32;
    a.mLocation = 0xe0;
    g_spaceGameDataAttributes[2] = a;

    a.mpName   = "mNumAdventuresQuickplayed";
    a.mHash    = 0x07ca2687;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadInt32;
    a.mpFn28   = (void*)&WriteUint32Value;
    a.mpFn2c   = (void*)&ParseULong;
    a.mpFn30   = (void*)&FormatInt32;
    a.mpFn34   = (void*)&SP::AlwaysTrue;
    a.mpFn38   = (void*)&Simulator::ToXmlUint32;
    a.mLocation = 0x1f8;
    g_spaceGameDataAttributes[3] = a;

    a.mpName   = "mNumAdventuresCreated";
    a.mHash    = 0x07ca2688;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadInt32;
    a.mpFn28   = (void*)&WriteUint32Value;
    a.mpFn2c   = (void*)&ParseULong;
    a.mpFn30   = (void*)&FormatInt32;
    a.mpFn34   = (void*)&SP::AlwaysTrue;
    a.mpFn38   = (void*)&Simulator::ToXmlUint32;
    a.mLocation = 0x1fc;
    g_spaceGameDataAttributes[4] = a;

    a.mpName   = "mGGEScenarioTerrainDB";
    a.mHash    = 0x07ca2689;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&FUN_00de4d10;
    a.mpFn28   = (void*)&FUN_00de4d50;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&FUN_00de46a0;
    a.mpFn38   = (void*)&Simulator::ToXmlObjectPtr;
    a.mLocation = 0x3c;
    g_spaceGameDataAttributes[5] = a;
}

// @ 0x0136dcb0
void init_15a3a60()
{
    // Twin of 0x00d011e0 folded by retail /OPT:ICF (distinct AlwaysValid<T> instantiation for row 3).
    void Validate_00d011e0_r3();                               // 0x00d011e0, row 3 only
    Attribute a;

    a.mpName   = "mScenarioToTerrain";
    a.mHash    = 0x07db67db;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&ReadWorldMap;
    a.mpFn28   = (void*)&FUN_00de4d90;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&FUN_00d011e0;
    a.mpFn38   = (void*)&SerializeFeedback;
    a.mLocation = 0x38;
    g_scenarioTerrainAttributes[0] = a;

    a.mpName   = "mScenarioToScript";
    a.mHash    = 0x07db67dc;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&ReadWorldMap;
    a.mpFn28   = (void*)&FUN_00de4d90;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&FUN_00d011e0;
    a.mpFn38   = (void*)&SerializeFeedback;
    a.mLocation = 0x54;
    g_scenarioTerrainAttributes[1] = a;

    a.mpName   = "mTerrainToScenario";
    a.mHash    = 0x07db67dd;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&ReadWorldMap;
    a.mpFn28   = (void*)&FUN_00de4d90;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&FUN_00d011e0;
    a.mpFn38   = (void*)&SerializeFeedback;
    a.mLocation = 0x70;
    g_scenarioTerrainAttributes[2] = a;

    a.mpName   = "mCompletedImpostors";
    a.mHash    = 0x07db67de;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&FUN_00de6840;
    a.mpFn28   = (void*)&FUN_00de4c80;
    a.mpFn2c   = (void*)&NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&Validate_00d011e0_r3;
    a.mpFn38   = (void*)&FUN_00de70a0;
    a.mLocation = 0;
    g_scenarioTerrainAttributes[3] = a;
}

// globals this file uses, with the values the game starts with
T g_015829b8;  // 0x015829b8
T g_015829f4;  // 0x015829f4
T g_01582a30;  // 0x01582a30
T g_01582a6c;  // 0x01582a6c
T g_01582aa8;  // 0x01582aa8
Attribute g_spaceGameDataAttributes[6];  // 0x015a38b8
Attribute g_scenarioTerrainAttributes[4];  // 0x015a3a60
