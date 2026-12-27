// src/game/SPGonzago/_at_01360000.cpp -- object file SPGonzago/_at_01360000.obj.
// Types, members and virtual calls use the canonical headers under src/game/include;
// each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern unsigned char g_01582786, g_169defc;  // 0x0169defc
extern "C" void fn_00ac8050();
extern "C" void fn_00572840();
extern "C" void fn_00693090();
extern "C" void fn_00b1fbf0();
extern "C" void fn_00675ca0();
extern "C" void fn_00c2e4e0();
extern "C" void FUN_00ac88f0() throw(...);
extern "C" void fn_006930b0();
extern "C" void fn_00acbb80();
extern "C" void ParseInt64_00692fd0() throw(...);
extern "C" void fn_00572810();
extern "C" void fn_0057cde0();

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
#include "Simulator/Serialization.h"
#include "EA/Hash/HashString.h"
#include "write_container.h"
// defined in _at_00de0000.cpp; only their addresses are taken here
extern template bool ContainerWriter::WriteTree<ContainerWriter::Set<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> > >(
    ContainerWriter::Writer*, const char*, const ContainerWriter::Tree*);
extern template bool ContainerWriter::WriteTree<ContainerWriter::Map<ContainerWriter::ResourceKey, ContainerWriter::TypedValue<ContainerWriter::KeyType> > >(
    ContainerWriter::Writer*, const char*, const ContainerWriter::Tree*);
class cOutStream;
bool WriteUint64Value(cOutStream* pStream, const unsigned __int64* pValue);       // 0x00aff870
extern "C" bool FUN_00c143c0(int p0, int p1) throw(...);                             // 0x00c143c0
extern "C" bool FUN_00c143e0(int p0, int p1) throw(...);                             // 0x00c143e0
void NoOp(void);
class tHeldStim;
bool AddAlphaFade(tHeldStim *, float);
class tHeldStim;
bool AddHeldObject(tHeldStim *);
class tLoudnessStim;
bool AddLoudness(tLoudnessStim *);
class tLoudnessStim;
bool RemoveLoudness(tLoudnessStim *);
class tLoudnessStim;
bool UpdateLoudness(tLoudnessStim *, float);
struct StrBuf;
struct Reader;
struct WorldMap;
extern "C" void AssignVariantString8(StrBuf* dst, void* v) throw(...);                // 0x00694c10
void ReadWorldMap(Reader* pReader, WorldMap* pMap);                                 // 0x00de7200
extern "C" int      __cdecl atexit(void (__cdecl*)());
// Stand-ins shared with the defining files so the decorated names match (local types there).
struct WString_00694c80;
void __cdecl F_01397890_12_2(char const *src, void *dst);        // 0x00694c80
namespace SP { class cIObjectDatabaseOStream; }
class tRBTree;
void __cdecl FUN_00de4c80(SP::cIObjectDatabaseOStream* pSer, tRBTree* pTree);         // 0x00de4c80
void __cdecl FUN_00de4d90(SP::cIObjectDatabaseOStream* pSer, tRBTree* pTree);         // 0x00de4d90
struct CRecordSource;
struct ERBTree;
void __cdecl FUN_00de6840(CRecordSource* reader, ERBTree* tree);                     // 0x00de6840
extern "C" void FUN_00ac87c0();
extern "C" void FUN_00ac87f0();
extern "C" bool __cdecl Fd011e0(int unused, void* t);                              // 0x00d011e0
extern "C" void FUN_00de46a0();
extern "C" void FUN_00de4d10();
extern "C" void FUN_00de4d50();
static const float kStimulusMaxRange = 3.4028234663852886e+38f;                      // 0x0147c030 FLT_MAX
extern void        f_013c5790();                         // 0x013c5790 atexit destructor
float g_halfPi = 1.5707964f;                                     // 0x015a303c
float g_negativeHalfPi = 0.0f;                             // 0x015a3078
float g_positiveHalfPi = 0.0f;                             // 0x015a307c
#pragma warning(disable: 4100)

// FNV1_String8 (0x00932e80) and the atexit helper used by the lifted initializers.

// Dynamic-initializer globals: named settings registered with FNV1_String8.
extern unsigned int g_0169d578, g_0169d57c, g_0169d5dc, g_0169d5e0;  // 0x0169d578, ...d57c, ...d5dc, ...d5e0
extern unsigned int g_0169e2dc, g_0169e2e0;                    // 0x0169e2dc, 0x0169e2e0
extern unsigned int g_016a0ca0, g_016a0ca4;                    // 0x016a0ca0, 0x016a0ca4
extern unsigned int g_016a13fc, g_016a1400, g_016a15ec, g_016a15f0;  // 0x016a13fc, ...

// Globals touched by the lifted initializers (each used as a byte-address; name gives its VA).
extern "C" void g_013c60b0(), g_013c6140(), g_013c61e0(), g_013c61f0(), g_013c62b0();  // atexit callbacks
extern "C" unsigned char g_014194ac[], g_0147d6e0[], g_0147d7f8[], g_0147d900[], g_0147d91c[], g_0147da50[];
extern "C" unsigned char g_015a2ff8[];
extern "C" unsigned char g_016a0e7c[], g_016a0e80[], g_016a0e84[];
extern unsigned int gCreateSporeStuffPanelToHideUnderVignette;
extern "C" unsigned char g_016a0f0c[], g_016a0f10[], g_016a0f14[];
extern unsigned int gDeleteGameFrameCountdown;
extern "C" unsigned char g_016a0fac[], g_016a0fb0[], g_016a0fb4[];
extern unsigned int gMinPlanetsInScenarioNebula;
extern "C" unsigned char g_016a0fbc[], g_016a0fc0[], g_016a0fc4[];
extern unsigned int gMaxPlanetsInScenarioNebula;
extern "C" unsigned char g_016a107c[], g_016a1080[], g_016a1084[];
extern unsigned int gMaxAnimatingCreatures;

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
}

// The four stimulus globals keep their public type cStimulus; the method at 0x00bc9e30 is
// State44::SetupAction in _at_00bc0000.cpp (a __thiscall member), so the calls cast the object.
class cStimulus {};
struct Rec44;
struct State44 {
    Rec44* __thiscall SetupAction(float range, unsigned int add,
                                  void (__cdecl* remove)(void*), unsigned int update,
                                  unsigned int name);
};
extern cStimulus   g_loudnessStimulus;                     // 0x0169f0f0
cStimulus g_heardRagingRoarStimulus;              // 0x0169f134
cStimulus g_heardSirenSongStimulus;               // 0x0169f178
cStimulus g_wasMotherStimulus;                    // 0x0169f1bc

// @ 0x01362760
void FUN_01362760() { g_0169d578 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01362780
void FUN_01362780() { g_0169d57c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01362940
void FUN_01362940() { g_0169d5dc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01362960
void FUN_01362960() { g_0169d5e0 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01363fe0
void FUN_01363fe0()
{
    g_169defc = g_01582786;
}

// @ 0x01364240
void FUN_01364240()
{
    g_015829b8 = T("mCurrentBrainLevel", 0xb4177e0eu, 0x0, (fp)&Info_AddOffset, (fp)&Simulator::ReadInt32, (fp)&WriteUint32Value, (fp)&ParseLong, (fp)&FormatUInt32, (fp)&SP::AlwaysTrue, (fp)&Simulator::ToXmlInt32);
    g_015829f4 = T("mAvatarNormalizingScale", 0x61afd98u, 0x4, (fp)&Info_AddOffset, (fp)&Simulator::ReadInt32, FUN_00ac88f0, (fp)&ParseFloat, (fp)&FormatFloat, (fp)&SP::AlwaysTrue, (fp)&Simulator::ToXmlFloat);
    g_01582a30 = T("mNumFlapsAllowed", 0x61afd99u, 0x8, (fp)&Info_AddOffset, (fp)&Simulator::ReadInt32, (fp)&WriteUint32Value, (fp)&ParseLong, (fp)&FormatUInt32, (fp)&SP::AlwaysTrue, (fp)&Simulator::ToXmlInt32);
    g_01582a6c = T("mAbilityMode", 0xb4177e0fu, 0x24, (fp)&Info_AddOffset, (fp)&Simulator::ReadInt32, (fp)&WriteUint32Value, (fp)&ParseULong, (fp)&FormatInt32, (fp)&SP::AlwaysTrue, (fp)&Simulator::ToXmlUint32);
    g_01582aa8 = T("mEvolutionPoints", 0x7220206fu, 0x28, (fp)&Info_AddOffset, (fp)&Simulator::ReadInt32, FUN_00ac88f0, (fp)&ParseFloat, (fp)&FormatFloat, (fp)&SP::AlwaysTrue, (fp)&Simulator::ToXmlFloat);
    g_01582ae4 = T("DEPRECATED_mLearnedAbilities", 0xb4177e0du, 0x30, (fp)&Info_AddOffset, (fp)&Simulator::ReadUint64, (fp)&WriteUint64Value, ParseInt64_00692fd0, (fp)&FormatUInt64, (fp)&SP::AlwaysTrue, (fp)&Simulator::ToXmlInt64);
    g_01582b20 = T("mLearnedAbilities", 0x76b6609u, 0x38, (fp)&Info_AddOffset, (fp)&FUN_00c143c0, (fp)&FUN_00c143e0, (fp)&NoOp, (fp)&ClearBuffer, (fp)&SP::AlwaysTrue, (fp)&Simulator::ToXmlObjectPtr);
}

// @ 0x01364a00
void FUN_01364a00() { g_0169e2dc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01364a20
void FUN_01364a20() { g_0169e2e0 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x013674d0
void init_169f0f0()
{
    typedef void (__cdecl* ActionFn)(void*);
    ((State44*)&g_loudnessStimulus)->SetupAction(kStimulusMaxRange, (unsigned int)AddLoudness,
                                   (ActionFn)RemoveLoudness, (unsigned int)UpdateLoudness,
                                   (unsigned int)"Loudness");
    ((State44*)&g_heardRagingRoarStimulus)->SetupAction(kStimulusMaxRange, 0, (ActionFn)AddHeldObject,
                                          0, (unsigned int)"HeardRagingRoar");
    ((State44*)&g_heardSirenSongStimulus)->SetupAction(kStimulusMaxRange, 0, (ActionFn)AddHeldObject,
                                         (unsigned int)AddAlphaFade, (unsigned int)"HeardSirenSong");
    ((State44*)&g_wasMotherStimulus)->SetupAction(kStimulusMaxRange, 0, 0, 0, (unsigned int)"WasMother");
    atexit(&f_013c5790);
}

// @ 0x0136bb60
void FUN_0136bb60() { g_016a0ca0 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0136bb80
void FUN_0136bb80() { g_016a0ca4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x0136c330
extern "C" void __cdecl FUN_0136c330(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_0147d6e0)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016a0e80 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a2ff8));
    *(int*)g_016a0e84 = (int)(t1004);
    *(int*)g_015a2ff8 = (int)((int)g_016a0e7c);
    *(int*)g_016a0e7c = (int)((int)g_014194ac);
    gCreateSporeStuffPanelToHideUnderVignette = 0;
    atexit(g_013c60b0);
    return;
}

// @ 0x0136c630
extern "C" void __cdecl FUN_0136c630(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_0147d7f8)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016a0f10 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a2ff8));
    *(int*)g_016a0f14 = (int)(t1004);
    *(int*)g_015a2ff8 = (int)((int)g_016a0f0c);
    *(int*)g_016a0f0c = (int)((int)g_014194ac);
    gDeleteGameFrameCountdown = 15;
    atexit(g_013c6140);
    return;
}

// @ 0x0136c990
extern "C" void __cdecl FUN_0136c990(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_0147d900)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016a0fb0 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a2ff8));
    *(int*)g_016a0fb4 = (int)(t1004);
    *(int*)g_015a2ff8 = (int)((int)g_016a0fac);
    *(int*)g_016a0fac = (int)((int)g_014194ac);
    gMinPlanetsInScenarioNebula = 5;
    atexit(g_013c61e0);
    return;
}

// @ 0x0136c9e0
extern "C" void __cdecl FUN_0136c9e0(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_0147d91c)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016a0fc0 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a2ff8));
    *(int*)g_016a0fc4 = (int)(t1004);
    *(int*)g_015a2ff8 = (int)((int)g_016a0fbc);
    *(int*)g_016a0fbc = (int)((int)g_014194ac);
    gMaxPlanetsInScenarioNebula = 10;
    atexit(g_013c61f0);
    return;
}

// @ 0x0136ce20
extern "C" void __cdecl FUN_0136ce20(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_0147da50)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_016a1080 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_015a2ff8));
    *(int*)g_016a1084 = (int)(t1004);
    *(int*)g_015a2ff8 = (int)((int)g_016a107c);
    *(int*)g_016a107c = (int)((int)g_014194ac);
    gMaxAnimatingCreatures = 0;
    atexit(g_013c62b0);
    return;
}

// @ 0x0136cfb0
void init_15a3078()
{
    float halfPi = g_halfPi;
    g_negativeHalfPi = -halfPi;
    g_positiveHalfPi = halfPi;
}

// Rows name their own callback instance: retail's per-type instances are folded by the linker (ICF) and only
// the offset getter is shared, so only it is kept in a register.
void Row4_00b1fbf0();

// @ 0x0136d9c0
void FUN_0136d9c0() { g_016a13fc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0136d9e0
void FUN_0136d9e0() { g_016a1400 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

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
    a.mpFn34   = (void*)&Fd011e0;
    a.mpFn38   = (void*)(fp)&ContainerWriter::WriteTree<ContainerWriter::Set<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> > >;
    a.mLocation = 0x254;
    g_spaceGameDataAttributes[0] = a;

    a.mpName   = "mLastSavedGame";
    a.mHash    = 0x066b980a;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&FUN_00ac87c0;
    a.mpFn28   = (void*)&FUN_00ac87f0;
    a.mpFn2c   = (void*)&F_01397890_12_2;
    a.mpFn30   = (void*)&AssignVariantString8;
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
    a.mpFn34   = (void*)&Row4_00b1fbf0;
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
    a.mpFn34   = (void*)&Fd011e0;
    a.mpFn38   = (void*)(fp)&ContainerWriter::WriteTree<ContainerWriter::Map<ContainerWriter::ResourceKey, ContainerWriter::TypedValue<ContainerWriter::KeyType> > >;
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
    a.mpFn34   = (void*)&Fd011e0;
    a.mpFn38   = (void*)(fp)&ContainerWriter::WriteTree<ContainerWriter::Map<ContainerWriter::ResourceKey, ContainerWriter::TypedValue<ContainerWriter::KeyType> > >;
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
    a.mpFn34   = (void*)&Fd011e0;
    a.mpFn38   = (void*)(fp)&ContainerWriter::WriteTree<ContainerWriter::Map<ContainerWriter::ResourceKey, ContainerWriter::TypedValue<ContainerWriter::KeyType> > >;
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
    a.mpFn38   = (void*)(fp)&ContainerWriter::WriteTree<ContainerWriter::Set<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> > >;
    a.mLocation = 0;
    g_scenarioTerrainAttributes[3] = a;
}

// @ 0x0136e530
void FUN_0136e530() { g_016a15ec = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0136e550
void FUN_0136e550() { g_016a15f0 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// globals this file uses, with the values the game starts with
T g_015829b8;  // 0x015829b8
T g_015829f4;  // 0x015829f4
T g_01582a30;  // 0x01582a30
T g_01582a6c;  // 0x01582a6c
T g_01582aa8;  // 0x01582aa8
Attribute g_spaceGameDataAttributes[6];  // 0x015a38b8
Attribute g_scenarioTerrainAttributes[4];  // 0x015a3a60

// Globals this file owns
cStimulus g_loudnessStimulus;   // 0x0169f0f0

// Globals this file owns
unsigned char g_01582786 = 1u;   // 0x01582786
T g_01582ae4;   // 0x01582ae4
T g_01582b20;   // 0x01582b20
unsigned int g_0169d578;   // 0x0169d578
unsigned int g_0169d57c;   // 0x0169d57c
unsigned int g_0169d5dc;   // 0x0169d5dc
unsigned int g_0169d5e0;   // 0x0169d5e0
unsigned int g_0169e2dc;   // 0x0169e2dc
unsigned int g_0169e2e0;   // 0x0169e2e0
unsigned int g_016a0ca0;   // 0x016a0ca0
unsigned int g_016a0ca4;   // 0x016a0ca4
unsigned int g_016a13fc;   // 0x016a13fc
unsigned int g_016a1400;   // 0x016a1400
unsigned int g_016a15ec;   // 0x016a15ec
unsigned int g_016a15f0;   // 0x016a15f0
extern "C" unsigned char g_016a0e7c[4] = {0};   // 0x016a0e7c
extern "C" unsigned char g_016a0e80[4] = {0};   // 0x016a0e80
extern "C" unsigned char g_016a0e84[4] = {0};   // 0x016a0e84
unsigned int gCreateSporeStuffPanelToHideUnderVignette;   // 0x016a0e88
extern "C" unsigned char g_016a0f0c[4] = {0};   // 0x016a0f0c
extern "C" unsigned char g_016a0f10[4] = {0};   // 0x016a0f10
extern "C" unsigned char g_016a0f14[4] = {0};   // 0x016a0f14
unsigned int gDeleteGameFrameCountdown;   // 0x016a0f18
extern "C" unsigned char g_016a0fac[4] = {0};   // 0x016a0fac
extern "C" unsigned char g_016a0fb0[4] = {0};   // 0x016a0fb0
extern "C" unsigned char g_016a0fb4[4] = {0};   // 0x016a0fb4
unsigned int gMinPlanetsInScenarioNebula;   // 0x016a0fb8
extern "C" unsigned char g_016a0fbc[4] = {0};   // 0x016a0fbc
extern "C" unsigned char g_016a0fc0[4] = {0};   // 0x016a0fc0
extern "C" unsigned char g_016a0fc4[4] = {0};   // 0x016a0fc4
unsigned int gMaxPlanetsInScenarioNebula;   // 0x016a0fc8
extern "C" unsigned char g_016a107c[4] = {0};   // 0x016a107c
extern "C" unsigned char g_016a1080[4] = {0};   // 0x016a1080
extern "C" unsigned char g_016a1084[4] = {0};   // 0x016a1084
unsigned int gMaxAnimatingCreatures;   // 0x016a1088
