// src/game/SPGonzago/_at_01380000.cpp -- migrated from slice(s) s0138d560, s0138c850, s0138c040, s0138b190, s013894f0, s0137ef90 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01380000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_148ad9c[];
char* gpSharedData;               // shared allocator block, null until a module creates it
bool gOwnsSharedAllocator;        // set when this module created the shared allocator

#include "EA/Allocator/GlobalOperators.h"
#include <string.h>
#include "game/types.h"
#include "EA/LimitStopwatch.h"
#include "EA/Stopwatch.h"
#include "Simulator/Serialization.h"
struct VObj_s2c470;
struct Vec4e0_s2d680;
namespace ContainerWriter { struct AssetReference; }
struct ISer_s28680;
struct RecordVector_s2d430;
struct SerializerStream_s2d430;
struct AnalysisInfoVec_s29560;
struct ISerialStream_s29560;

// SPEngine/SPLoadSaveHelp.cpp (SP/LoadSaveHelp.h also brings the standard placement new, which this file must not use).
void ParseLong(eastl::string8&, void*);
void ParseULong(eastl::string8&, void*);
void ParseFloat(eastl::string8&, void*);
void ParseVector3(eastl::string8&, void*);
void ParseVector4(eastl::string8&, void*);
void ParseColorRGB(eastl::string8&, void*);
void ClearBuffer(eastl::string8&, void*);
void FormatUInt64(eastl::string8&, void*);
void FormatUInt32(eastl::string8&, void*);
void FormatInt32(eastl::string8&, void*);
void FormatBool8(eastl::string8&, void*);
void FormatFloat(eastl::string8&, void*);
void FormatVector3(eastl::string8&, void*);
void FormatVector4(eastl::string8&, void*);
void FormatColorRGB(eastl::string8&, void*);

namespace EA { namespace Allocator { char InitSharedAllocator(); }}
struct ProfileParent;
bool FUN_00f25b60(ProfileParent*, void*);  // 0x00f25b60
class cOutStream;
bool WriteUint64Value(cOutStream*, unsigned __int64 const*);  // 0x00aff870
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteKey(Simulator::ISerializerWriteStream*, void*); }  // 0x00ae3450
struct ISerializer;
bool WriteUint32Value(ISerializer *, unsigned int const *);  // 0x00572840
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlKeyList(void*, char const*, int); }  // 0x00ae5700
namespace Simulator { bool ToXmlInt32x3(void*, char const*, int); }  // 0x00acbba0
namespace Simulator { bool ToXmlResourceKey(void*, char const*, int); }  // 0x00ae5720
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { bool ToXmlInt64(void*, char const*, int); }  // 0x00595a70
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
void NoOp();  // 0x00c2e4e0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
struct PL_s00f0_31a0 {  // defined in SPEditors/_at_00f00000.cpp
    void f03290();  // 0x00f03290
};

// ---- items of slice s0137ef90 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(unsigned int, void* p) { return p; }
namespace EA {
namespace Hash {
uint32_t __cdecl FNV1_String8(const char* pString, uint32_t basis, int lower); // 0x00932e80
}
}
extern "C" int __cdecl atexit(void (__cdecl*)(void));   // 0x011e07ef
namespace Simulator {
void FUN_013c8c90();                                    // 0x013c8c90
}
void FUN_013c8f90();                                    // 0x013c8f90
namespace Simulator {
struct MyCaptainLevels {
    void*             mpVtable;                    // +0x00
    uint32_t          mNameHash;                   // +0x04
    MyCaptainLevels*  mpNext;                      // +0x08
    uint32_t          mField0c;                    // +0x0c
    uint32_t          mField10;                    // +0x10
};
}
namespace Simulator {
extern MyCaptainLevels  g_myCaptainLevels;         // 0x016c7a18
}
namespace Simulator {
MyCaptainLevels* g_myCaptainLevelsHead = 0;     // 0x015aca38
}
namespace Simulator {
extern ::EA::LimitStopwatch g_limitStopwatch;      // 0x016c7b60
}
// ---- items of slice s0137ef90 end

// ---- items of slice s013894f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_spScenarioModeUI = 0;    // 0x015ad334 (the constructed UI object)
class cScenarioTutorials; extern cScenarioTutorials gScenarioTutorials; // 0x015ad328 (0x0c bytes before the UI pointer)
typedef bool (*ReadFn)(void*, void*);
typedef bool (*WriteFn)(void*, void*);
typedef void (*ReadTextFn)(const void*, void*);
typedef void (*WriteTextFn)(char*, void*);
typedef bool (*UnkFn)();
typedef bool (*Unk2Fn)(void*, const char*, int);
struct Attribute;
typedef void (*SetDefaultFn)(Attribute*);
typedef void* (*OffsetFn)(Attribute*);
void rd_00f2c950(VObj_s2c470 *, unsigned int *);
bool  wr_00f268f0(void*, void*);
bool  uk_00f26990();
char fn29410(ISer_s28680 *, char const *, int *);
struct ListUI_s29560;
template <class T> struct Vec2_s29560;
struct Info20_s29560;
struct Rec4E0_s29560;
struct Rec34_s29560;
struct Rec38_s29560;
struct Rec534_s29560;
struct Rec27E0_s29560;
bool PopulateAnalysisList(ListUI_s29560 *, char const *, Vec2_s29560<Info20_s29560> *);
bool PopulateRec4E0List(ListUI_s29560 *, char const *, Vec2_s29560<Rec4E0_s29560> *);
bool PopulateRec34List(ListUI_s29560 *, char const *, Vec2_s29560<Rec34_s29560> *);
bool PopulateRec38List(ListUI_s29560 *, char const *, Vec2_s29560<Rec38_s29560> *);
bool PopulateRec534List(ListUI_s29560 *, char const *, Vec2_s29560<Rec534_s29560> *);
bool PopulateRec27E0List(ListUI_s29560 *, char const *, Vec2_s29560<Rec27E0_s29560> *);
struct VObj_s2e7d0;
struct V534_s2e7d0;
struct IReader_s2b3d0;
struct IntVec_s2b3d0;
void FUN_00f2ae60(char *, int *);
void FUN_00f2f4f0(VObj_s2e7d0 *, V534_s2e7d0 *);
void FUN_00f2b8d0(IReader_s2b3d0 *, IntVec_s2b3d0 *);
namespace Simulator { bool Read_00c95780(ISerializerReadStream *, void *); }
struct SpVec3;
// 0x00f293f0 rd (ReadFn) -- FUN_00f293f0 declared below with extern "C" linkage
// 0x00f268b0 wr (WriteFn) -- FUN_00f268b0 declared above with extern "C" linkage
extern "C" bool  fn28880(void*, const char*, int) throw(...);
void DeserializeAnalysisInfos(ISerialStream_s29560 *, AnalysisInfoVec_s29560 *);
bool  wr_00f269d0(void*, void*);
bool  uk_00f26a60();
struct Attribute {
  const char* name;
  uint32_t id;
  unsigned offset;
  int field_0C, field_10, field_14;
  void* pCurrentObject;
  SetDefaultFn setDefaultFunction;
  OffsetFn offsetFunction;
  ReadFn readFunction;
  WriteFn writeFunction;
  ReadTextFn readTextFunction;
  WriteTextFn writeTextFunction;
  UnkFn field_34;
  Unk2Fn field_38;

  Attribute() {}
  template<class R, class W, class P, class S, class U, class V>
  Attribute(const char* n, uint32_t i, unsigned o, R r, W w, P rt, S wt, U u, V u2) {
    name = n;
    id = i;
    pCurrentObject = 0;
    setDefaultFunction = 0;
    offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
    readFunction = (ReadFn)r;
    writeFunction = (WriteFn)w;
    readTextFunction = (ReadTextFn)rt;
    writeTextFunction = (WriteTextFn)wt;
    field_34 = (UnkFn)u;
    field_38 = (Unk2Fn)u2;
    offset = o;
  }
  // Record with a default value: the store of the default is part of the record's construction and sits just before the offset store.
  template<class R, class W, class P, class S, class U, class V, class Store>
  __forceinline Attribute(const char* n, uint32_t i, unsigned o, R r, W w, P rt,
            S wt, U u, V u2, SetDefaultFn sd, const Store& storeDefault) {
    name = n;
    id = i;
    pCurrentObject = 0;
    setDefaultFunction = sd;
    offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
    readFunction = (ReadFn)r;
    writeFunction = (WriteFn)w;
    readTextFunction = (ReadTextFn)rt;
    writeTextFunction = (WriteTextFn)wt;
    field_34 = (UnkFn)u;
    field_38 = (Unk2Fn)u2;
    storeDefault();
    offset = o;
  }
};
bool rd_00572810_g2(void*, void*);
extern "C" bool FUN_00ac8750(void*, void*) throw(...);
bool uk_00b1fbf0_g2();
bool uk_00b1fbf0_g3();
extern "C" bool FUN_00ac8780(void*, void*) throw(...);
extern "C" bool FUN_00ac88f0(void*, void*) throw(...);
void AtExit013c9070();                                                    // 0x013c9070
struct TutCmds_s2a490 { TutCmds_s2a490* Build_00f2aac0(); };  // 0x00f2aac0, builds the scenario mode UI
struct ListHead { void* mpBegin; void* mpEnd; char pad[0x18]; };
extern ListHead g_spHeadArray[10];   // 0x016c7df0
void f_013c9140();               // 0x013c9140
Attribute gScenarioClassActAttributes[25];
Attribute gServerIdAttributes[4];   // 0x015adbd0
extern "C" bool ReadKey_00ae3430(void*, void*) throw(...);
bool uk_00b1fbf0_r1();
bool uk_00b1fbf0_r2();
bool rd_00572810_r3(void*, void*);
bool wr_00572840_r3(void*, void*);
void rt_00693090_r3(const void*, void*);
bool uk_00b1fbf0_r3();
Attribute gSensorTagAttributes[8];   // 0x015add00
// ---- items of slice s013894f0 end

// ---- items of slice s0138b190 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char s_f26be0;               // 0x00f26be0
extern char s_f26c20;               // 0x00f26c20
// @ 0x00f25b80  (defined in MoreSmallFunctions.cpp as extern "C" FUN_00f25b80)
extern "C" bool FUN_00f25b80(void*, void*) throw(...);
// 0x00ac8750 / 0x00ac8780 FUN_00ac8750 / FUN_00ac8780 declared above (defined in _at_00ac0000.cpp)
// @ 0x00ae3430  (defined in SPSimulatorSerialization.cpp as extern "C" ReadKey_00ae3430)
extern "C" bool ReadKey_00ae3430(void*, void*) throw(...);
extern "C" void ParseInt64_00692fd0(const void*, void*) throw(...);                   // 0x00692fd0 (SPLoadSaveHelp.cpp)
extern char s_f268f0;               // 0x00f268f0
extern char s_f26990;               // 0x00f26990
extern char s_f29410;               // 0x00f29410
extern char s_f26ac0;               // 0x00f26ac0
extern char s_f26aa0;               // 0x00f26aa0
extern char s_f27ec0;               // 0x00f27ec0
extern char s_ac8050;               // 0x00ac8050
// 0x00f26b00 fn26b00 is declared below (defined in _at_00f20000.cpp)
extern char s_f26ba0;               // 0x00f26ba0
// @ 0x00f293f0  (defined in SmallFunctions3.cpp as extern "C" FUN_00f293f0)
extern "C" bool FUN_00f293f0(void*, void*) throw(...);
// @ 0x00f268b0  (defined in MoreSmallFunctions.cpp as extern "C" FUN_00f268b0)
extern "C" bool FUN_00f268b0(void*, void*) throw(...);
extern char s_ac88f0;               // 0x00ac88f0
extern char s_6930b0;               // 0x006930b0
extern char s_694fc0;               // 0x00694fc0
extern char s_acbb80;               // 0x00acbb80
extern char s_b6e3a0;               // 0x00b6e3a0
extern char s_ac88c0;               // 0x00ac88c0
extern char s_6930f0;               // 0x006930f0
extern char s_695010;               // 0x00695010
extern char s_acbba0;               // 0x00acbba0
extern char s_c41210;               // 0x00c41210
extern char s_c40e80;               // 0x00c40e80
extern char s_c41b00;               // 0x00c41b00
extern char s_694f00;               // 0x00694f00
extern char s_675ca0;               // 0x00675ca0
// One function address of an attribute record, whatever the function's signature.
struct FnSlot
{
    const void* mpFunction;
    template <class F> __forceinline void operator=(F f) { mpFunction = (const void*)f; }
};
struct cAttribute
{
    const char* m_name;             // 0x00
    int         m_hash;             // 0x04
    int         m_offset;           // 0x08
    int         m_reserved0;        // 0x0c
    int         m_reserved1;        // 0x10
    int         m_reserved2;        // 0x14
    void*       m_zero0;            // 0x18
    void*       m_zero1;            // 0x1c
    FnSlot       m_defaultOffset;    // 0x20
    FnSlot       m_get;              // 0x24
    FnSlot       m_set;              // 0x28
    FnSlot       m_parse;            // 0x2c
    FnSlot       m_toString;         // 0x30
    FnSlot       m_fromString;       // 0x34
    FnSlot       m_serialise;        // 0x38
};
cAttribute g_attributes[32];
// ---- items of slice s0138b190 end

// ---- items of slice s0138c040 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned u32;
struct Desc {
    const char* name;   // 0x00
    u32         id;     // 0x04
    u32         size;   // 0x08
    u32         r0;     // 0x0c
    u32         r1;     // 0x10
    u32         r2;     // 0x14
    u32         a;      // 0x18
    u32         b;      // 0x1c
    u32         c;      // 0x20
    const void* d;      // 0x24
    const void* e;      // 0x28
    const void* f;      // 0x2c
    const void* g;      // 0x30
    const void* h;      // 0x34
    const void* i;      // 0x38
};
Desc g_desc2[64];       // 0x15af358 .. (6 records used)
static char S_c[1];
static char S_0_n[1], S_0_d[1], S_0_e[1], S_0_f[1], S_0_g[1], S_0_h[1], S_0_i[1];
static char S_1_n[1], S_1_d[1], S_1_e[1], S_1_f[1], S_1_g[1], S_1_h[1], S_1_i[1];
static char S_2_n[1], S_2_d[1], S_2_e[1], S_2_f[1], S_2_g[1], S_2_h[1], S_2_i[1];
static char S_3_n[1], S_3_d[1], S_3_e[1], S_3_f[1], S_3_g[1], S_3_h[1], S_3_i[1];
static char S_4_n[1], S_4_d[1], S_4_e[1], S_4_f[1], S_4_g[1], S_4_h[1], S_4_i[1];
static char S_5_n[1], S_5_d[1], S_5_e[1], S_5_f[1], S_5_g[1], S_5_h[1], S_5_i[1];
// ---- items of slice s0138c040 end

// ---- attribute callbacks named by retail address (one symbol per record type, as the compiler sees them)
bool rd_p11_00572810(void*, void*);
bool rd_p9_00572810(void*, void*);
extern "C" bool FUN_00ac8750(void*, void*) throw(...);
extern "C" bool ReadKey_00ae3430(void*, void*) throw(...);
void Read_00c41210(void *, SpVec3 *);
extern "C" bool FUN_00ce27a0(void*, void*) throw(...);
// @ 0x00f26aa0  (defined in MoreSmallFunctions.cpp as extern "C" FUN_00f26aa0)
extern "C" bool FUN_00f26aa0(void*, void*) throw(...);
bool rd_p7_00f26be0(void*, void*);
extern "C" bool fn27170(void*, void*) throw(...);
// 0x00f293f0 rd_p6 (ReadFn) -- FUN_00f293f0 declared below with extern "C" linkage
void ReadRecords(SerializerStream_s2d430 *, RecordVector_s2d430 *);
void SerializeVec4e0(void *, Vec4e0_s2d680 *);
struct PanelItems;
void FUN_00f2f1b0(VObj_s2e7d0 *, PanelItems *);
struct V27e0_s2e7d0;
void FUN_00f2f5e0(VObj_s2e7d0 *, V27e0_s2e7d0 *);
struct V27e8_s2e7d0;
void FUN_00f2f6c0(VObj_s2e7d0 *, V27e8_s2e7d0 *);
void rt_p9_00693090(const void*, void*);
extern "C" void fn26ac0(Attribute*) throw(...);
extern "C" void fn26c60(Attribute*) throw(...);
// 0x00c6c4e0 is defined in SPNest.cpp as an explicit instantiation of ContainerWriter::WriteVector
#include "write_container.h"
namespace ContainerWriter {
template<> bool WriteVector<List<TypedValue<KeyType> > >(Writer*, const char*, const List<TypedValue<KeyType> >::Vector*);
template<> bool WriteVector<Set<TypedValue<Int32Type> > >(Writer*, const char*, const Set<TypedValue<Int32Type> >::Vector*);
template<> bool WriteVector<List<TypedValue<ValueType<float[3]> > > >(Writer*, const char*, const List<TypedValue<ValueType<float[3]> > >::Vector*);
template<> bool WriteVector<List<TypedValue<ValueType<float> > > >(Writer*, const char*, const List<TypedValue<ValueType<float> > >::Vector*);
}
// @ 0x00f28880  (defined in SPPlanetSim.cpp as extern "C" fn28880)
extern "C" bool fn28880(void*, const char*, int) throw(...);
struct Rec27E0Item { typedef ContainerWriter::AlignedRecord<0x27E0> Value; };   // defined in _at_00f20000.cpp
namespace ContainerWriter {
template <class T> struct SlotTable;
template<> bool WriteVector<Map<unsigned, Rec27E0Item> >(Writer*, const char*, const Map<unsigned, Rec27E0Item>::Vector*);   // 0x00f29ce0
template<> bool WriteContents<List<Object<Record<0x234> > >, SlotTable<Record<0x234> > >(Writer*, const char*, const SlotTable<Record<0x234> >*);   // 0x00f29f80
}
bool WriteAssetReference(ContainerWriter::Writer *, char const *, ContainerWriter::AssetReference const *);
bool uk_p10_00b1fbf0();
bool uk_p11_00b1fbf0();
bool uk_p12_00b1fbf0();
bool uk_p13_00b1fbf0();
bool uk_p14_00b1fbf0();
bool uk_p15_00b1fbf0();
bool uk_p2_00b1fbf0();
bool uk_p4_00b1fbf0();
bool uk_p8_00b1fbf0();
bool uk_p9_00b1fbf0();
// 0x00f25b80 uk_p7 (UnkFn) -- FUN_00f25b80 declared above with extern "C" linkage
bool uk_p3_00f26990();
bool uk_p5_00f26ba0();
bool uk_p16_00f26dd0();
bool uk_p18_00f26f90();
extern "C" bool fn26fd0() throw(...);
bool uk_p20_00f270b0();
extern "C" bool fn270f0() throw(...);
bool uk_p25_00f27330();
bool wr_p9_00572840(void*, void*);
extern "C" bool FUN_00ac8780(void*, void*) throw(...);
extern "C" bool FUN_00ac88f0(void*, void*) throw(...);
extern "C" bool FUN_00ac88f0(void*, void*) throw(...);
extern "C" bool FUN_00ac88f0(void*, void*) throw(...);
extern "C" bool FUN_00ac88f0(void*, void*) throw(...);
extern "C" bool FUN_00c40e80(void*, void*) throw(...);
extern "C" bool FUN_00c6adc0(void*, void*) throw(...);
extern "C" bool fn25d80(void*, void*) throw(...);
// 0x00f268b0 wr_p6 (WriteFn) -- FUN_00f268b0 declared above with extern "C" linkage
bool wr_p3_00f268f0(void*, void*);
extern "C" bool fn26b00(void*, void*) throw(...);
bool wr_p7_00f26c20(void*, void*);
extern "C" bool fn26ca0(void*, void*) throw(...);
bool wr_p16_00f26d30(void*, void*);
extern "C" bool fn26ef0(void*, void*) throw(...);
extern "C" bool fn27010(void*, void*) throw(...);
extern "C" bool fn27200(void*, void*) throw(...);
bool wr_p25_00f27290(void*, void*);
extern "C" bool FUN_00f27ec0(void*, void*) throw(...);
extern "C" bool fn27ee0(void*, void*) throw(...);
extern "C" bool fn28ce0(void*, void*) throw(...);

extern "C" unsigned g_16c8474 = 0; extern "C" unsigned g_16c8470;   // guard bit, default value (0x016c8474, 0x016c8470)
struct StoreDefault00f26ac0 { void operator()() const { if (!(g_16c8474 & 1)) g_16c8474 |= 1; g_16c8470 = 0; } };
extern "C" unsigned g_16c847c = 0; extern "C" unsigned g_16c8478;   // guard bit, default value (0x016c847c, 0x016c8478)
struct StoreDefault00f26c60 { void operator()() const { if (!(g_16c847c & 1)) g_16c847c |= 1; g_16c8478 = 0; } };

Attribute gClassAttributes[7];   // 0x015ae5f0
Attribute gSimulatorAttributes[11];   // 0x015ae888
Attribute gPatrolAttributes[5];   // 0x015aee68
Attribute gNodeAttributes[14];   // 0x015aefd0
Attribute gScenarioResourceAttributes[34];   // 0x015af500


// ---- items of slice s0138d560 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void f_013c9950(void);
struct PropertyDesc {
    unsigned int name;   // +0x00  const char* (VA)
    unsigned int hash;   // +0x04
    unsigned int size;   // +0x08  byte size of the value
    unsigned int unk0c;  // +0x0c  uninitialised in the original
    unsigned int unk10;  // +0x10  uninitialised in the original
    unsigned int unk14;  // +0x14  uninitialised in the original
    unsigned int fn0;    // +0x18
    unsigned int fn1;    // +0x1c
    unsigned int fn2;    // +0x20
    unsigned int fn3;    // +0x24
    unsigned int fn4;    // +0x28
    unsigned int fn5;    // +0x2c
    unsigned int fn6;    // +0x30
    unsigned int fn7;    // +0x34
    unsigned int fn8;    // +0x38
};
// ---- items of slice s0138d560 end

// ---- dynamic initializers that register a named tweak and store its id (slices s013860c0, s01387340) ----
extern "C" unsigned int gEditorSymSnapId;   // 0x016c6ab4
extern "C" unsigned int gEditorSymUnsnapId;   // 0x016c6ab8
extern "C" unsigned int g_016c7118;   // 0x016c7118
extern "C" unsigned int g_016c711c;   // 0x016c711c
extern "C" unsigned int g_016c75e4;   // 0x016c75e4
extern "C" unsigned int g_016c75e8;   // 0x016c75e8
extern "C" unsigned int g_016c75f8;   // 0x016c75f8
extern "C" unsigned int g_016c75fc;   // 0x016c75fc
extern "C" unsigned int gScenarioEditModeBehaviorChatterId;   // 0x016c77ec
extern unsigned int gScenarioCaptainAdventureHistoryId;   // 0x016c7a58
extern "C" unsigned int g_016c7a68;   // 0x016c7a68
extern "C" unsigned int g_016c7a6c;   // 0x016c7a6c
extern unsigned int gUseEffectId;   // 0x016c83a4
extern "C" unsigned int gExplodeEffectId;   // 0x016c83a8
extern unsigned int gPowerupExplodeStrengthId;   // 0x016c83ac
extern unsigned int gUseEffect_onPlayerId;   // 0x016c83b0
extern unsigned int gUseEffect_onNPCId;   // 0x016c83b4
extern unsigned int gPowerupTypeId;   // 0x016c83b8
extern "C" unsigned int gPowerupModelId;   // 0x016c83bc
extern unsigned int gPowerupDurationId;   // 0x016c83c0
extern unsigned int gPowerupAmountId;   // 0x016c83c4
extern unsigned int gPowerupModelTriggeredId;   // 0x016c83c8
extern unsigned int gPowerupDoorColorId;   // 0x016c83cc
extern unsigned int gPowerupModelOpenId;   // 0x016c83d0
extern unsigned int gPowerupModelExitId;   // 0x016c83d4
extern unsigned int gCollisionEffectId;   // 0x016c83d8
extern unsigned int gUsesObjectRadiusForExplosionId;   // 0x016c83dc
extern unsigned int gMineWarningRadiusId;   // 0x016c8404
extern unsigned int gMineWarningId;   // 0x016c8408

// @ 0x013860c0
void FUN_013860c0() { gEditorSymSnapId = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x013860e0
void FUN_013860e0() { gEditorSymUnsnapId = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01387340
void FUN_01387340() { g_016c7118 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01387360
void FUN_01387360() { g_016c711c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01388160
void FUN_01388160() { g_016c75e4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01388180
void FUN_01388180() { g_016c75e8 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x013881d0
void FUN_013881d0() { g_016c75f8 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x013881f0
void FUN_013881f0() { g_016c75fc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01388690
void FUN_01388690() { gScenarioEditModeBehaviorChatterId = EA::Hash::FNV1_String8("ScenarioEditModeBehaviorChatter", 0x811c9dc5, 1); }

// @ 0x01388f50
namespace Simulator {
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
}  // namespace Simulator

// ---- IntTweak "DefaultOfflineSporePoints" initializer (slice s01388fa0) ----
extern "C" char gDefaultOfflineSporePointsName[];            // 0x0148af2c, the tweak's name string
extern "C" unsigned char g_01481da0[];   // 0x01481da0, the tweak's vtable
extern "C" unsigned char g_016c7a2c[];   // 0x016c7a2c
extern "C" unsigned char g_016c7a30[];   // 0x016c7a30
extern "C" unsigned char g_016c7a34[];   // 0x016c7a34
extern int gDefaultOfflineSporePoints;   // 0x016c7a38
extern "C" void g_013c8ca0();            // 0x013c8ca0, the atexit callback

// @ 0x01388fa0
extern "C" void __cdecl FUN_01388fa0(void)
{
    int hash = (int)EA::Hash::FNV1_String8(gDefaultOfflineSporePointsName, 0x811c9dc5, 1);
    *(int*)g_016c7a30 = hash;
    int head = (int)Simulator::g_myCaptainLevelsHead;
    *(int*)g_016c7a34 = head;
    Simulator::g_myCaptainLevelsHead = (Simulator::MyCaptainLevels*)g_016c7a2c;
    *(int*)g_016c7a2c = (int)g_01481da0;
    gDefaultOfflineSporePoints = 0;
    atexit(g_013c8ca0);
}

// @ 0x01389040
void FUN_01389040() { gScenarioCaptainAdventureHistoryId = EA::Hash::FNV1_String8("scenarioCaptainAdventureHistory", 0x811c9dc5, 1); }
// @ 0x013890e0
void FUN_013890e0() { g_016c7a68 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01389100
void FUN_01389100() { g_016c7a6c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01389390
namespace Simulator {
void InitLimitStopwatch()
{
    new (&g_limitStopwatch) ::EA::Stopwatch(5, false);
    g_limitStopwatch.SetTimeLimit(0, false);
    atexit(FUN_013c8f90);
}
}  // namespace Simulator

// @ 0x013894f0
void InitScenarioModeUI()
{
  TutCmds_s2a490* p = (TutCmds_s2a490*)operator new[](0x234, "Simulator/ScearioMode/UI", 0, 0, 0, 0);
  g_spScenarioModeUI = p ? p->Build_00f2aac0() : 0;
  ((PL_s00f0_31a0*)&gScenarioTutorials)->f03290();
  atexit(&AtExit013c9070);
}

// @ 0x01389680
void InitHeadArray()
{
  for (int i = 0; i < 10; ++i) {
    g_spHeadArray[i].mpBegin = 0;
    g_spHeadArray[i].mpEnd = 0;
  }
  atexit(&f_013c9140);
}

// @ 0x01389e40
void FUN_01389e40() { gUseEffectId = EA::Hash::FNV1_String8("useEffect", 0x811c9dc5, 1); }
// @ 0x01389e60
void FUN_01389e60() { gExplodeEffectId = EA::Hash::FNV1_String8("explodeEffect", 0x811c9dc5, 1); }
// @ 0x01389e80
void FUN_01389e80() { gPowerupExplodeStrengthId = EA::Hash::FNV1_String8("powerupExplodeStrength", 0x811c9dc5, 1); }
// @ 0x01389ea0
void FUN_01389ea0() { gUseEffect_onPlayerId = EA::Hash::FNV1_String8("useEffect_onPlayer", 0x811c9dc5, 1); }
// @ 0x01389ec0
void FUN_01389ec0() { gUseEffect_onNPCId = EA::Hash::FNV1_String8("useEffect_onNPC", 0x811c9dc5, 1); }
// @ 0x01389ee0
void FUN_01389ee0() { gPowerupTypeId = EA::Hash::FNV1_String8("powerupType", 0x811c9dc5, 1); }
// @ 0x01389f00
void FUN_01389f00() { gPowerupModelId = EA::Hash::FNV1_String8("powerupModel", 0x811c9dc5, 1); }
// @ 0x01389f20
void FUN_01389f20() { gPowerupDurationId = EA::Hash::FNV1_String8("powerupDuration", 0x811c9dc5, 1); }
// @ 0x01389f40
void FUN_01389f40() { gPowerupAmountId = EA::Hash::FNV1_String8("powerupAmount", 0x811c9dc5, 1); }
// @ 0x01389f60
void FUN_01389f60() { gPowerupModelTriggeredId = EA::Hash::FNV1_String8("powerupModelTriggered", 0x811c9dc5, 1); }
// @ 0x01389f80
void FUN_01389f80() { gPowerupDoorColorId = EA::Hash::FNV1_String8("powerupDoorColor", 0x811c9dc5, 1); }
// @ 0x01389fa0
void FUN_01389fa0() { gPowerupModelOpenId = EA::Hash::FNV1_String8("powerupModelOpen", 0x811c9dc5, 1); }
// @ 0x01389fc0
void FUN_01389fc0() { gPowerupModelExitId = EA::Hash::FNV1_String8("powerupModelExit", 0x811c9dc5, 1); }
// @ 0x01389fe0
void FUN_01389fe0() { gCollisionEffectId = EA::Hash::FNV1_String8("collisionEffect", 0x811c9dc5, 1); }
// @ 0x0138a000
void FUN_0138a000() { gUsesObjectRadiusForExplosionId = EA::Hash::FNV1_String8("usesObjectRadiusForExplosion", 0x811c9dc5, 1); }
// @ 0x0138a020
void FUN_0138a020() { gMineWarningRadiusId = EA::Hash::FNV1_String8("mineWarningRadius", 0x811c9dc5, 1); }
// @ 0x0138a040
void FUN_0138a040() { gMineWarningId = EA::Hash::FNV1_String8("mineWarning", 0x811c9dc5, 1); }

// @ 0x0138a250
void InitServerIdAttributes()
{
  gServerIdAttributes[0] = Attribute("mKey",       0x62b74270, 0x00, ReadKey_00ae3430, Simulator::WriteKey, ParseColorRGB, FormatColorRGB, SP::AlwaysTrue, Simulator::ToXmlResourceKey);
  gServerIdAttributes[1] = Attribute("mMachineId", 0x62b74271, 0x0c, Simulator::ReadInt32, WriteUint32Value, ParseULong, FormatInt32, uk_00b1fbf0_r1, Simulator::ToXmlUint32);
  gServerIdAttributes[2] = Attribute("mServerId",  0x62b74272, 0x10, Simulator::ReadUint64, WriteUint64Value, ParseInt64_00692fd0, FormatUInt64, uk_00b1fbf0_r2, Simulator::ToXmlInt64);
  gServerIdAttributes[3] = Attribute("mModelType", 0x62b74273, 0x18, rd_00572810_r3, wr_00572840_r3, rt_00693090_r3, (WriteTextFn)&FormatInt32, uk_00b1fbf0_r3, Simulator::ToXmlUint32);
}

// @ 0x0138a400
void InitSensorTagAttributes()
{
  gSensorTagAttributes[0] = Attribute("condition.conditionType",       0x7b78783, 0x00, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gSensorTagAttributes[1] = Attribute("condition.target.type",         0x7b7a2f2, 0x04, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gSensorTagAttributes[2] = Attribute("condition.target.value",        0x7b7a2f3, 0x08, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gSensorTagAttributes[3] = Attribute("action.actionType",             0x7b78786, 0x0c, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gSensorTagAttributes[4] = Attribute("action.target.type",            0x7bd3fae, 0x10, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gSensorTagAttributes[5] = Attribute("action.target.value",           0x7bd3fb4, 0x14, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gSensorTagAttributes[6] = Attribute("action.secondaryTarget.type",   0x7bd3fb8, 0x18, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gSensorTagAttributes[7] = Attribute("action.secondaryTarget.value",  0x7bd3fbd, 0x1c, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
}

// @ 0x0138a710
void InitScenarioClassActAttributes()
{
  gScenarioClassActAttributes[0] = Attribute("teamBehavior", 0x7114ed5, 0x4a8, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gScenarioClassActAttributes[1] = Attribute("stanceBehavior", 0x7114ed6, 0x4ac, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gScenarioClassActAttributes[2] = Attribute("pickupBehavior", 0x7114ed7, 0x4b0, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gScenarioClassActAttributes[3] = Attribute("giveBehavior", 0x73923ef, 0x4b4, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gScenarioClassActAttributes[4] = Attribute("movementBehavior", 0x7114ed8, 0x4b8, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gScenarioClassActAttributes[5] = Attribute("pickupTargetClassIndex", 0x7114ed9, 0x4bc, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gScenarioClassActAttributes[6] = Attribute("giveTargetClassIndex", 0x73b8345, 0x4c0, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gScenarioClassActAttributes[7] = Attribute("trackTargetClassIndex", 0x7114eda, 0x4c4, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gScenarioClassActAttributes[8] = Attribute("awareness", 0x7114edb, 0x484, rd_00572810_g2, FUN_00ac88f0, ParseFloat, FormatFloat, uk_00b1fbf0_g2, Simulator::ToXmlFloat);
  gScenarioClassActAttributes[9] = Attribute("damageMultiplier", 0x7cc8d8a, 0x494, rd_00572810_g2, FUN_00ac88f0, ParseFloat, FormatFloat, uk_00b1fbf0_g2, Simulator::ToXmlFloat);
  gScenarioClassActAttributes[10] = Attribute("speedMultiplier", 0x7cc8d8f, 0x490, rd_00572810_g2, FUN_00ac88f0, ParseFloat, FormatFloat, uk_00b1fbf0_g2, Simulator::ToXmlFloat);
  gScenarioClassActAttributes[11] = Attribute("health_DEPRECATED", 0x7114edc, 0x488, rd_00572810_g2, FUN_00ac88f0, ParseFloat, FormatFloat, uk_00b1fbf0_g2, Simulator::ToXmlFloat);
  gScenarioClassActAttributes[12] = Attribute("healthMultiplier", 0x7cf7330, 0x48c, rd_00572810_g2, FUN_00ac88f0, ParseFloat, FormatFloat, uk_00b1fbf0_g2, Simulator::ToXmlFloat);
  gScenarioClassActAttributes[13] = Attribute("damageTuning", 0x7cf7430, 0x49c, rd_00572810_g2, FUN_00ac88f0, ParseFloat, FormatFloat, uk_00b1fbf0_g2, Simulator::ToXmlFloat);
  gScenarioClassActAttributes[14] = Attribute("radiusTuning", 0x7cf7530, 0x498, rd_00572810_g2, FUN_00ac88f0, ParseFloat, FormatFloat, uk_00b1fbf0_g2, Simulator::ToXmlFloat);
  gScenarioClassActAttributes[15] = Attribute("jumpTuning", 0x7cf7630, 0x4a0, rd_00572810_g2, FUN_00ac88f0, ParseFloat, FormatFloat, uk_00b1fbf0_g2, Simulator::ToXmlFloat);
  gScenarioClassActAttributes[16] = Attribute("spawnDelay_", 0x7114fdd, 0x4a4, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
  gScenarioClassActAttributes[17] = Attribute("invulnerable", 0x75f7aa0, 0x1, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_00b1fbf0_g3, Simulator::ToXmlBool);
  gScenarioClassActAttributes[18] = Attribute("isDead", 0x75f7aa1, 0x2, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_00b1fbf0_g3, Simulator::ToXmlBool);
  gScenarioClassActAttributes[19] = Attribute("visible", 0x7114ede, 0x0, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_00b1fbf0_g3, Simulator::ToXmlBool);
  gScenarioClassActAttributes[20] = Attribute("dialogs_chatter", 0x7114ee1, 0x4, rd_00f2c950, wr_00f268f0, NoOp, ClearBuffer, uk_00f26990, fn29410);
  gScenarioClassActAttributes[21] = Attribute("dialogs_inspect", 0x7114ee3, 0x170, rd_00f2c950, wr_00f268f0, NoOp, ClearBuffer, uk_00f26990, fn29410);
  gScenarioClassActAttributes[22] = Attribute("descriptionDEPRECATED", 0x7114edf, 0x448, FUN_00f293f0, FUN_00f268b0, NoOp, ClearBuffer, FUN_00f25b60, fn28880);
  gScenarioClassActAttributes[23] = Attribute("customBehavior", 0x7b787ea, 0x4c8, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_00b1fbf0_g3, Simulator::ToXmlBool);
  gScenarioClassActAttributes[24] = Attribute("customBehaviorEntries", 0x7b787fd, 0x4cc, DeserializeAnalysisInfos, wr_00f269d0, NoOp, ClearBuffer, uk_00f26a60, PopulateAnalysisList);
}

// @ 0x0138b190
void InitClassAttributes()
{
    gClassAttributes[0] = Attribute("type", 0x7114b5f, 0x0, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gClassAttributes[1] = Attribute("targetClassIndex", 0x7114b60, 0x4, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gClassAttributes[2] = Attribute("targetClass2Index", 0x733df78, 0x8, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gClassAttributes[3] = Attribute("requiredCount", 0x71d3b1d, 0xc, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gClassAttributes[4] = Attribute("visibility", 0x71d3b1e, 0x10, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_p2_00b1fbf0, Simulator::ToXmlBool);
    gClassAttributes[5] = Attribute("dialog", 0x728ffd81, 0x18, rd_00f2c950, wr_p3_00f268f0, NoOp, ClearBuffer, uk_p3_00f26990, fn29410);
    gClassAttributes[6] = Attribute("flags", 0x7bbdea5, 0x14, FUN_00f26aa0, FUN_00f27ec0, NoOp, ClearBuffer, uk_p4_00b1fbf0, Simulator::ToXmlObjectPtr, fn26ac0, StoreDefault00f26ac0());
}

// @ 0x0138b560
void InitSimulatorAttributes()
{
    gSimulatorAttributes[0] = Attribute("acts", 0x7114973, 0x70, SerializeVec4e0, fn26b00, NoOp, ClearBuffer, uk_p5_00f26ba0, PopulateRec4E0List);
    gSimulatorAttributes[1] = Attribute("castName", 0x7114975, 0x2788, FUN_00f293f0, FUN_00f268b0, NoOp, ClearBuffer, FUN_00f25b60, fn28880);
    gSimulatorAttributes[2] = Attribute("mAsset", 0x7114976, 0x0, rd_p7_00f26be0, wr_p7_00f26c20, NoOp, ClearBuffer, (UnkFn)&FUN_00f25b80, WriteAssetReference);
    gSimulatorAttributes[3] = Attribute("isDeepEditEnabled", 0x96a9466b, 0x20, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_p2_00b1fbf0, Simulator::ToXmlBool);
    gSimulatorAttributes[4] = Attribute("gameplayObjectGfxOverrideAsset", 0x96a94671, 0x28, rd_p7_00f26be0, wr_p7_00f26c20, NoOp, ClearBuffer, (UnkFn)&FUN_00f25b80, WriteAssetReference);
    gSimulatorAttributes[5] = Attribute("gameplayObjectGfxOverrideAsset_Secondary", 0x96a94670, 0x50, rd_p7_00f26be0, wr_p7_00f26c20, NoOp, ClearBuffer, (UnkFn)&FUN_00f25b80, WriteAssetReference);
    gSimulatorAttributes[6] = Attribute("gfxOverideType", 0x96a9466e, 0x24, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gSimulatorAttributes[7] = Attribute("gfxOverideTypeSecondary", 0x96a9466f, 0x48, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gSimulatorAttributes[8] = Attribute("assetKeyDEPRECATED", 0x7114972, 0x27c4, ReadKey_00ae3430, Simulator::WriteKey, ParseColorRGB, FormatColorRGB, uk_p8_00b1fbf0, Simulator::ToXmlResourceKey);
    gSimulatorAttributes[9] = Attribute("modelTypeDEPRECATED", 0x74fc4f6, 0x27d0, rd_p9_00572810, wr_p9_00572840, rt_p9_00693090, FormatInt32, uk_p9_00b1fbf0, Simulator::ToXmlUint32);
    gSimulatorAttributes[10] = Attribute("serverIDDEPRECATED", 0x7114974, 0x27d8, Simulator::ReadUint64, WriteUint64Value, ParseInt64_00692fd0, FormatUInt64, uk_p10_00b1fbf0, Simulator::ToXmlInt64);
}

// @ 0x0138b9b0
void InitVsliderAttributes()
{
    cAttribute attr;

    attr.m_name = "acts";
    attr.m_hash = 0x7114973;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = SerializeVec4e0;
    attr.m_set = fn26b00;
    attr.m_parse = NoOp;
    attr.m_toString = ClearBuffer;
    attr.m_fromString = &s_f26ba0;
    attr.m_serialise = PopulateRec4E0List;
    attr.m_offset = 0x70;
    g_attributes[0] = attr;

    attr.m_name = "castName";
    attr.m_hash = 0x7114975;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = FUN_00f293f0;
    attr.m_set = FUN_00f268b0;
    attr.m_parse = NoOp;
    attr.m_toString = ClearBuffer;
    attr.m_fromString = FUN_00f25b60;
    attr.m_serialise = fn28880;
    attr.m_offset = 0x2788;
    g_attributes[1] = attr;

    attr.m_name = "mAsset";
    attr.m_hash = 0x7114976;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = &s_f26be0;
    attr.m_set = &s_f26c20;
    attr.m_parse = NoOp;
    attr.m_toString = ClearBuffer;
    attr.m_fromString = FUN_00f25b80;
    attr.m_serialise = WriteAssetReference;
    attr.m_offset = 0;
    g_attributes[2] = attr;

    attr.m_name = "gameplayObjectGfxOverrideAsset";
    attr.m_hash = 0x96a94671;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = &s_f26be0;
    attr.m_set = &s_f26c20;
    attr.m_parse = NoOp;
    attr.m_toString = ClearBuffer;
    attr.m_fromString = FUN_00f25b80;
    attr.m_serialise = WriteAssetReference;
    attr.m_offset = 0x28;
    g_attributes[3] = attr;

    attr.m_name = "gameplayObjectGfxOverrideAsset_Secondary";
    attr.m_hash = 0x96a94670;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = &s_f26be0;
    attr.m_set = &s_f26c20;
    attr.m_parse = NoOp;
    attr.m_toString = ClearBuffer;
    attr.m_fromString = FUN_00f25b80;
    attr.m_serialise = WriteAssetReference;
    attr.m_offset = 0x50;
    g_attributes[4] = attr;

    attr.m_name = "gfxOverideType";
    attr.m_hash = 0x96a9466e;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = Simulator::ReadInt32;
    attr.m_set = WriteUint32Value;
    attr.m_parse = ParseLong;
    attr.m_toString = FormatUInt32;
    attr.m_fromString = SP::AlwaysTrue;
    attr.m_serialise = Simulator::ToXmlInt32;
    attr.m_offset = 0x24;
    g_attributes[5] = attr;

    attr.m_name = "gfxOverideTypeSecondary";
    attr.m_hash = 0x96a9466f;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = Simulator::ReadInt32;
    attr.m_set = WriteUint32Value;
    attr.m_parse = ParseLong;
    attr.m_toString = FormatUInt32;
    attr.m_fromString = SP::AlwaysTrue;
    attr.m_serialise = Simulator::ToXmlInt32;
    attr.m_offset = 0x48;
    g_attributes[6] = attr;
}

// @ 0x0138bc70
void InitAssetPartAttributes()
{
    cAttribute attr;

    attr.m_name = "mAsset";
    attr.m_hash = 0x1c3f08b3;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = &s_f26be0;
    attr.m_set = &s_f26c20;
    attr.m_parse = NoOp;
    attr.m_toString = ClearBuffer;
    attr.m_fromString = FUN_00f25b80;
    attr.m_serialise = WriteAssetReference;
    attr.m_offset = 0;
    g_attributes[0] = attr;

    attr.m_name = "isLocked";
    attr.m_hash = 0x7c4c078;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = FUN_00ac8750;
    attr.m_set = FUN_00ac8780;
    attr.m_parse = ParseULong;
    attr.m_toString = FormatBool8;
    attr.m_fromString = SP::AlwaysTrue;
    attr.m_serialise = Simulator::ToXmlBool;
    attr.m_offset = 0x20;
    g_attributes[1] = attr;

    attr.m_name = "assetKeyDEPRECATED";
    attr.m_hash = 0x1c3f08b1;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = ReadKey_00ae3430;
    attr.m_set = Simulator::WriteKey;
    attr.m_parse = ParseColorRGB;
    attr.m_toString = FormatColorRGB;
    attr.m_fromString = SP::AlwaysTrue;
    attr.m_serialise = Simulator::ToXmlResourceKey;
    attr.m_offset = 0x24;
    g_attributes[2] = attr;

    attr.m_name = "serverIDDEPRECATED";
    attr.m_hash = 0x1c3f08b2;
    attr.m_zero0 = 0;
    attr.m_zero1 = 0;
    attr.m_defaultOffset = Info_AddOffset;
    attr.m_get = Simulator::ReadUint64;
    attr.m_set = WriteUint64Value;
    attr.m_parse = ParseInt64_00692fd0;
    attr.m_toString = FormatUInt64;
    attr.m_fromString = SP::AlwaysTrue;
    attr.m_serialise = Simulator::ToXmlInt64;
    attr.m_offset = 0x30;
    g_attributes[3] = attr;
}

// @ 0x0138be20
void InitPatrolAttributes()
{
    gPatrolAttributes[0] = Attribute("wanderRadius", 0x76dc170, 0x0, rd_p11_00572810, FUN_00ac88f0, ParseFloat, FormatFloat, uk_p11_00b1fbf0, Simulator::ToXmlFloat);
    gPatrolAttributes[1] = Attribute("patrolPositionDEPRECATED", 0x76dc171, 0x4, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, uk_p12_00b1fbf0, Simulator::ToXmlInt32x3);
    gPatrolAttributes[2] = Attribute("teleportPositionDEPRECATED", 0x76dc172, 0x10, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, uk_p12_00b1fbf0, Simulator::ToXmlInt32x3);
    gPatrolAttributes[3] = Attribute("patrolPath", 0x7114773, 0x1c, Read_00c41210, FUN_00c40e80, NoOp, ClearBuffer, uk_p13_00b1fbf0, ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::ValueType<float[3]> > > >);
    gPatrolAttributes[4] = Attribute("patrolStyle", 0x7114774, 0x30, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
}

// @ 0x0138c040
void f0138c040()
{
    gNodeAttributes[0] = Attribute("classIndex", 0x71147e5, 0x0, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gNodeAttributes[1] = Attribute("position", 0x71147e6, 0x4, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, uk_p12_00b1fbf0, Simulator::ToXmlInt32x3);
    gNodeAttributes[2] = Attribute("orientation", 0x71147e7, 0x10, Simulator::ReadInt32x4, Simulator::WriteInt32x4, ParseVector4, FormatVector4, uk_p14_00b1fbf0, Simulator::ToXmlKeyList);
    gNodeAttributes[3] = Attribute("elevation", 0x71147ea, 0x220, rd_p11_00572810, FUN_00ac88f0, ParseFloat, FormatFloat, uk_p11_00b1fbf0, Simulator::ToXmlFloat);
    gNodeAttributes[4] = Attribute("mFlags", 0x71147eb, 0x224, FUN_00f26aa0, FUN_00f27ec0, NoOp, ClearBuffer, uk_p4_00b1fbf0, Simulator::ToXmlObjectPtr, fn26c60, StoreDefault00f26c60());
    gNodeAttributes[5] = Attribute("scale", 0x71147e8, 0x20, rd_p11_00572810, FUN_00ac88f0, ParseFloat, FormatFloat, uk_p11_00b1fbf0, Simulator::ToXmlFloat);
    gNodeAttributes[6] = Attribute("relativeScaleToDefault", 0x71147e9, 0x24, rd_p11_00572810, FUN_00ac88f0, ParseFloat, FormatFloat, uk_p11_00b1fbf0, Simulator::ToXmlFloat);
    gNodeAttributes[7] = Attribute("pitch", 0x78d5a93, 0x1e0, rd_p11_00572810, FUN_00ac88f0, ParseFloat, FormatFloat, uk_p11_00b1fbf0, Simulator::ToXmlFloat);
    gNodeAttributes[8] = Attribute("gain", 0x78d5a94, 0x1e4, rd_p11_00572810, FUN_00ac88f0, ParseFloat, FormatFloat, uk_p11_00b1fbf0, Simulator::ToXmlFloat);
    gNodeAttributes[9] = Attribute("teleportPosition", 0x78d5895, 0x1e8, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, uk_p12_00b1fbf0, Simulator::ToXmlInt32x3);
    gNodeAttributes[10] = Attribute("teleportOrientation", 0x71148e7, 0x1f4, Simulator::ReadInt32x4, Simulator::WriteInt32x4, ParseVector4, FormatVector4, uk_p14_00b1fbf0, Simulator::ToXmlKeyList);
    gNodeAttributes[11] = Attribute("teleportScale", 0x71148ea, 0x204, rd_p11_00572810, FUN_00ac88f0, ParseFloat, FormatFloat, uk_p11_00b1fbf0, Simulator::ToXmlFloat);
    gNodeAttributes[12] = Attribute("oldDistances", 0x71148e9, 0x20c, FUN_00ce27a0, fn26ca0, NoOp, ClearBuffer, uk_p15_00b1fbf0, ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::ValueType<float> > > >);
    gNodeAttributes[13] = Attribute("acts", 0x76ca8d3, 0x28, ReadRecords, wr_p16_00f26d30, NoOp, ClearBuffer, uk_p16_00f26dd0, PopulateRec34List);
}

// @ 0x0138c5d0
void f0138c5d0()
{
    Desc d;

    d.name = S_0_n; d.id = 0x711477d; d.a = 0; d.b = 0; d.c = (u32)S_c;
    d.d = S_0_d; d.e = S_0_e; d.f = S_0_f; d.g = S_0_g; d.h = S_0_h; d.i = S_0_i;
    d.size = 0;
    g_desc2[0] = d;

    d.name = S_1_n; d.id = 0x711477e; d.a = 0; d.b = 0; d.c = (u32)S_c;
    d.d = S_1_d; d.e = S_1_e; d.f = S_1_f; d.g = S_1_g; d.h = S_1_h; d.i = S_1_i;
    d.size = 0x3c;
    g_desc2[1] = d;

    d.name = S_2_n; d.id = 0x711477c; d.a = 0; d.b = 0; d.c = (u32)S_c;
    d.d = S_2_d; d.e = S_2_e; d.f = S_2_f; d.g = S_2_g; d.h = S_2_h; d.i = S_2_i;
    d.size = 0x78;
    g_desc2[2] = d;

    d.name = S_3_n; d.id = 0x711477f; d.a = 0; d.b = 0; d.c = (u32)S_c;
    d.d = S_3_d; d.e = S_3_e; d.f = S_3_f; d.g = S_3_g; d.h = S_3_h; d.i = S_3_i;
    d.size = 0x7c;
    g_desc2[3] = d;

    d.name = S_4_n; d.id = 0x78fe86a; d.a = 0; d.b = 0; d.c = (u32)S_c;
    d.d = S_4_d; d.e = S_4_e; d.f = S_4_f; d.g = S_4_g; d.h = S_4_h; d.i = S_4_i;
    d.size = 0x80;
    g_desc2[4] = d;

    d.name = S_5_n; d.id = 0x711477b; d.a = 0; d.b = 0; d.c = (u32)S_c;
    d.d = S_5_d; d.e = S_5_e; d.f = S_5_f; d.g = S_5_g; d.h = S_5_h; d.i = S_5_i;
    d.size = 0x84;
    g_desc2[5] = d;
}

// @ 0x0138c850
namespace Simulator {
void InitScenarioResourceAttributes()
{
    gScenarioResourceAttributes[0] = Attribute("avatarPosition", 0x7102e68, 0x150, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, uk_p12_00b1fbf0, Simulator::ToXmlInt32x3);
    gScenarioResourceAttributes[1] = Attribute("avatarHealthMultiplier", 0x7c8cbfe, 0x170, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, FormatFloat, SP::AlwaysTrue, Simulator::ToXmlFloat);
    gScenarioResourceAttributes[2] = Attribute("avatarIsInvulnerable", 0x7c8d9a6, 0x174, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_p2_00b1fbf0, Simulator::ToXmlBool);
    gScenarioResourceAttributes[3] = Attribute("avatarOrientation", 0x7102e69, 0x15c, Simulator::ReadInt32x4, Simulator::WriteInt32x4, ParseVector4, FormatVector4, uk_p14_00b1fbf0, Simulator::ToXmlKeyList);
    gScenarioResourceAttributes[4] = Attribute("avatarScale", 0x7579cb4, 0x16c, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, FormatFloat, SP::AlwaysTrue, Simulator::ToXmlFloat);
    gScenarioResourceAttributes[5] = Attribute("bAvatarLocked", 0x7734a68, 0x175, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_p2_00b1fbf0, Simulator::ToXmlBool);
    gScenarioResourceAttributes[6] = Attribute("initialPosseMembers", 0x7749ad3, 0x178, FUN_00f2ae60, fn26ef0, NoOp, ClearBuffer, uk_p18_00f26f90, PopulateRec38List);
    gScenarioResourceAttributes[7] = Attribute("numAllowedPosseMembers", 0x7749afe, 0x238, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gScenarioResourceAttributes[8] = Attribute("classes", 0x72a9b58, 0x2bf4, FUN_00f2f6c0, fn27ee0, NoOp, ClearBuffer, fn26fd0, ContainerWriter::WriteVector<ContainerWriter::Map<unsigned, Rec27E0Item> >);
    gScenarioResourceAttributes[9] = Attribute("acts", 0x7102e6a, 0x23c, FUN_00f2f4f0, fn27010, NoOp, ClearBuffer, uk_p20_00f270b0, PopulateRec534List);
    gScenarioResourceAttributes[10] = Attribute("markers", 0x7102e6c, 0x2c10, FUN_00f2f1b0, fn28ce0, NoOp, ClearBuffer, fn270f0, ContainerWriter::WriteContents<ContainerWriter::List<ContainerWriter::Object<ContainerWriter::Record<0x234> > >, ContainerWriter::SlotTable<ContainerWriter::Record<0x234> > >);
    gScenarioResourceAttributes[11] = Attribute("winText", 0x7102e70, 0xb8, FUN_00f293f0, FUN_00f268b0, NoOp, ClearBuffer, FUN_00f25b60, fn28880);
    gScenarioResourceAttributes[12] = Attribute("loseText", 0x7102e71, 0xf4, FUN_00f293f0, FUN_00f268b0, NoOp, ClearBuffer, FUN_00f25b60, fn28880);
    gScenarioResourceAttributes[13] = Attribute("introText", 0x7102e72, 0x7c, FUN_00f293f0, FUN_00f268b0, NoOp, ClearBuffer, FUN_00f25b60, fn28880);
    gScenarioResourceAttributes[14] = Attribute("type", 0x7102e76, 0x78, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gScenarioResourceAttributes[15] = Attribute("bIsMission", 0x7102e77, 0x2c2c, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_p2_00b1fbf0, Simulator::ToXmlBool);
    gScenarioResourceAttributes[16] = Attribute("classIDCounter", 0x7906d3c, 0x2c0c, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gScenarioResourceAttributes[17] = Attribute("mScreenshotTypes", 0x7cf8e1b, 0x68, fn27170, fn25d80, NoOp, ClearBuffer, SP::AlwaysTrue, SP::AlwaysTrue);
    gScenarioResourceAttributes[18] = Attribute("mAvatarAsset", 0x7102e78, 0x130, rd_p7_00f26be0, wr_p7_00f26c20, NoOp, ClearBuffer, (UnkFn)&FUN_00f25b80, WriteAssetReference);
    gScenarioResourceAttributes[19] = Attribute("markerPositioningVersion", 0x7f33740, 0x2c50, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, SP::AlwaysTrue, Simulator::ToXmlInt32);
    gScenarioResourceAttributes[20] = Attribute("usedAppPackIds", 0x7f33741, 0x2c54, FUN_00f2b8d0, fn27200, NoOp, ClearBuffer, SP::AlwaysTrue, ContainerWriter::WriteVector<ContainerWriter::Set<ContainerWriter::TypedValue<ContainerWriter::Int32Type> > >);
    gScenarioResourceAttributes[21] = Attribute("cameraTarget", 0x7ea0c00, 0x2c30, Simulator::ReadInt32x3, Simulator::WriteInt32x3, ParseVector3, FormatVector3, uk_p12_00b1fbf0, Simulator::ToXmlInt32x3);
    gScenarioResourceAttributes[22] = Attribute("cameraOrientation", 0x7ea0c10, 0x2c3c, Simulator::ReadInt32x4, Simulator::WriteInt32x4, ParseVector4, FormatVector4, uk_p14_00b1fbf0, Simulator::ToXmlKeyList);
    gScenarioResourceAttributes[23] = Attribute("cameraDistance", 0x7ea0c20, 0x2c4c, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, (WriteTextFn)&FormatFloat, SP::AlwaysTrue, Simulator::ToXmlFloat);
    gScenarioResourceAttributes[24] = Attribute("avatarAssetKeyDEPRECATED", 0x7102e67, 0x2c94, ReadKey_00ae3430, Simulator::WriteKey, ParseColorRGB, FormatColorRGB, uk_p8_00b1fbf0, Simulator::ToXmlResourceKey);
    gScenarioResourceAttributes[25] = Attribute("avatarServerIDDEPRECATED", 0x7102e6f, 0x2ca0, Simulator::ReadUint64, WriteUint64Value, ParseInt64_00692fd0, FormatUInt64, uk_p10_00b1fbf0, Simulator::ToXmlInt64);
    gScenarioResourceAttributes[26] = Attribute("atmosphereScoreDEPRECATED", 0x7102e6d, 0x54, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, (WriteTextFn)&FormatFloat, SP::AlwaysTrue, Simulator::ToXmlFloat);
    gScenarioResourceAttributes[27] = Attribute("temperatureScoreDEPRECATED", 0x7102e6e, 0x58, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, (WriteTextFn)&FormatFloat, SP::AlwaysTrue, Simulator::ToXmlFloat);
    gScenarioResourceAttributes[28] = Attribute("classesOld", 0x7102e6b, 0x2c6c, FUN_00f2f5e0, wr_p25_00f27290, NoOp, ClearBuffer, uk_p25_00f27330, PopulateRec27E0List);
    gScenarioResourceAttributes[29] = Attribute("initialPosseMemberKeysDEPRECATED", 0x7749ad2, 0x2c80, Simulator::Read_00c95780, FUN_00c6adc0, NoOp, ClearBuffer, SP::AlwaysTrue, (Unk2Fn)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::KeyType> > >);
    gScenarioResourceAttributes[30] = Attribute("waterScoreDEPRECATED", 0x7102e73, 0x50, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, (WriteTextFn)&FormatFloat, SP::AlwaysTrue, Simulator::ToXmlFloat);
    gScenarioResourceAttributes[31] = Attribute("mbIsTimeLockedDEPRECATED", 0x7102e74, 0x5c, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_p2_00b1fbf0, Simulator::ToXmlBool);
    gScenarioResourceAttributes[32] = Attribute("mTimeElapsedDEPRECATED", 0x7102e75, 0x60, Simulator::ReadInt32, FUN_00ac88f0, ParseFloat, (WriteTextFn)&FormatFloat, SP::AlwaysTrue, Simulator::ToXmlFloat);
    gScenarioResourceAttributes[33] = Attribute("mbCustomScreenshotThumbnailDEPRECATED", 0x74b9f5a, 0x64, FUN_00ac8750, FUN_00ac8780, ParseULong, FormatBool8, uk_p2_00b1fbf0, Simulator::ToXmlBool);
}
}  // namespace Simulator

extern "C" void __cdecl FUN_00693090(...);
extern "C" void __cdecl FUN_00f26be0(...);
extern "C" void __cdecl FUN_00f26c20(...);
extern "C" void __cdecl FUN_00f270b0(...);
extern "C" unsigned char g_01412cf4[];
extern "C" unsigned char g_0148ca9c[];
extern "C" unsigned char g_0148cd30[];
extern "C" unsigned char g_0148cd70[];
extern "C" unsigned char g_0148cd7c[];
extern "C" unsigned char g_0148cd88[];
extern "C" unsigned char g_0148cd98[];
extern "C" unsigned char g_0148cda0[];
extern "C" unsigned char g_0148cdcc[];
extern "C" unsigned char g_015afd38[];
extern "C" unsigned char g_015afd74[];
extern "C" unsigned char g_015afdb0[];
extern "C" unsigned char g_015afdec[];
extern "C" unsigned char g_015afe28[];
extern "C" unsigned char g_015afe64[];
extern "C" unsigned char g_015afea0[];
extern "C" unsigned char g_015afedc[];
extern "C" unsigned char g_015aff18[];
// @ 0x0138d560
void init_15afd38()
{
    int entry[15];
    int zero = 0;
    int pInfoAddOffset = (int)&Info_AddOffset;
    (entry[0]) = (int)g_0148cd30;
    (entry[1]) = 126901570;
    (entry[6]) = zero;
    (entry[7]) = zero;
    (entry[8]) = pInfoAddOffset;
    (entry[9]) = (int)((int)&FUN_00f26be0);
    (entry[10]) = (int)((int)&FUN_00f26c20);
    int pNoOp = (int)&NoOp;
    (entry[11]) = pNoOp;
    int pClearBuffer = (int)&ClearBuffer;
    (entry[12]) = pClearBuffer;
    (entry[13]) = (int)((int)&FUN_00f25b80);
    (entry[14]) = (int)((int)&WriteAssetReference);
    (entry[2]) = 304;
    memcpy((void*)g_015afd38, (const void*)(((int)&entry)), 60);
    (entry[0]) = (int)g_0148cdcc;
    (entry[1]) = 124996200;
    (entry[6]) = zero;
    (entry[7]) = zero;
    (entry[8]) = pInfoAddOffset;
    (entry[9]) = (int)((int)&FUN_00ac8750);
    (entry[10]) = (int)((int)&FUN_00ac8780);
    (entry[11]) = (int)((int)&FUN_00693090);
    (entry[12]) = (int)((int)&FormatBool8);
    (entry[13]) = (int)((int)&SP::AlwaysTrue);
    (entry[14]) = (int)((int)&Simulator::ToXmlBool);
    (entry[2]) = 373;
    memcpy((void*)g_015afd74, (const void*)(((int)&entry)), 60);
    (entry[0]) = (int)g_0148cda0;
    (entry[1]) = 126901564;
    (entry[6]) = zero;
    (entry[7]) = zero;
    (entry[8]) = pInfoAddOffset;
    (entry[9]) = (int)((int)&Simulator::ReadInt32);
    (entry[10]) = (int)((int)&WriteUint32Value);
    (entry[11]) = (int)((int)&ParseLong);
    (entry[12]) = (int)((int)&FormatUInt32);
    (entry[13]) = (int)((int)&SP::AlwaysTrue);
    (entry[14]) = (int)((int)&Simulator::ToXmlInt32);
    (entry[2]) = 568;
    memcpy((void*)g_015afdb0, (const void*)(((int)&entry)), 60);
    (entry[0]) = (int)g_0148cd88;
    (entry[1]) = 126901566;
    (entry[6]) = zero;
    (entry[7]) = zero;
    (entry[8]) = pInfoAddOffset;
    (entry[9]) = (int)((int)&FUN_00f293f0);
    (entry[10]) = (int)((int)&FUN_00f268b0);
    (entry[11]) = pNoOp;
    (entry[12]) = pClearBuffer;
    (entry[13]) = (int)((int)&FUN_00f25b60);
    (entry[14]) = (int)((int)&fn28880);
    (entry[2]) = 184;
    memcpy((void*)g_015afdec, (const void*)(((int)&entry)), 60);
    (entry[0]) = (int)g_0148cd7c;
    (entry[1]) = 126901567;
    (entry[6]) = zero;
    (entry[7]) = zero;
    (entry[8]) = pInfoAddOffset;
    (entry[9]) = (int)((int)&FUN_00f293f0);
    (entry[10]) = (int)((int)&FUN_00f268b0);
    (entry[11]) = pNoOp;
    (entry[12]) = pClearBuffer;
    (entry[13]) = (int)((int)&FUN_00f25b60);
    (entry[14]) = (int)((int)&fn28880);
    (entry[2]) = 244;
    memcpy((void*)g_015afe28, (const void*)(((int)&entry)), 60);
    (entry[11]) = pNoOp;
    (entry[12]) = pClearBuffer;
    (entry[0]) = (int)g_0148cd70;
    (entry[1]) = 126901568;
    (entry[6]) = zero;
    (entry[7]) = zero;
    (entry[8]) = pInfoAddOffset;
    (entry[9]) = (int)((int)&FUN_00f293f0);
    (entry[10]) = (int)((int)&FUN_00f268b0);
    (entry[13]) = (int)((int)&FUN_00f25b60);
    (entry[14]) = (int)((int)&fn28880);
    (entry[2]) = 124;
    memcpy((void*)g_015afe64, (const void*)(((int)&entry)), 60);
    (entry[0]) = (int)g_01412cf4;
    (entry[1]) = 126901569;
    (entry[6]) = zero;
    (entry[7]) = zero;
    (entry[8]) = pInfoAddOffset;
    (entry[9]) = (int)((int)&Simulator::ReadInt32);
    (entry[10]) = (int)((int)&WriteUint32Value);
    (entry[11]) = (int)((int)&ParseLong);
    (entry[12]) = (int)((int)&FormatUInt32);
    (entry[13]) = (int)((int)&SP::AlwaysTrue);
    (entry[14]) = (int)((int)&Simulator::ToXmlInt32);
    (entry[2]) = 120;
    memcpy((void*)g_015afea0, (const void*)(((int)&entry)), 60);
    (entry[11]) = pNoOp;
    (entry[12]) = pClearBuffer;
    (entry[0]) = (int)g_0148ca9c;
    (entry[1]) = 129906415;
    (entry[6]) = zero;
    (entry[7]) = zero;
    (entry[8]) = pInfoAddOffset;
    (entry[9]) = (int)((int)&FUN_00f2f4f0);
    (entry[10]) = (int)((int)&fn27010);
    (entry[13]) = (int)((int)&FUN_00f270b0);
    (entry[14]) = (int)((int)&PopulateRec534List);
    (entry[2]) = 572;
    memcpy((void*)g_015afedc, (const void*)(((int)&entry)), 60);
    (entry[11]) = pNoOp;
    (entry[12]) = pClearBuffer;
    (entry[0]) = (int)g_0148cd98;
    (entry[1]) = 129921291;
    (entry[6]) = zero;
    (entry[7]) = zero;
    (entry[8]) = pInfoAddOffset;
    (entry[9]) = (int)((int)&FUN_00f2f6c0);
    (entry[10]) = (int)((int)&fn27ee0);
    (entry[13]) = (int)((int)&fn26fd0);
    (entry[14]) = (int)((int)(void (__cdecl*)())&ContainerWriter::WriteVector<ContainerWriter::Map<unsigned, Rec27E0Item> >);
    (entry[2]) = 11252;
    memcpy((void*)g_015aff18, (const void*)(((int)&entry)), 60);
}

// ---- dynamic initializers that register a named tweak and store its id (slices s0138df30, s0138e430, s0138e480, s0138e4d0) ----
extern "C" unsigned int g_016c882c;            // 0x016c882c
extern "C" unsigned int g_016c8830;            // 0x016c8830
extern "C" char gMinNumEyesShortAwarenessName[];                  // 0x0148d518, the tweak's name string
extern "C" unsigned char g_015b0534[];         // 0x015b0534
extern "C" unsigned char g_016c8948[];         // 0x016c8948
extern "C" unsigned char g_016c894c[];         // 0x016c894c
extern "C" unsigned char g_016c8950[];         // 0x016c8950
extern int gMinNumEyesShortAwareness;         // 0x016c8954
extern "C" void g_013c9820();                  // 0x013c9820, the atexit callback
extern "C" char gMinNumEyesMediumAwarenessName[];                  // 0x0148d534, the tweak's name string
extern "C" unsigned char g_016c8958[];         // 0x016c8958
extern "C" unsigned char g_016c895c[];         // 0x016c895c
extern "C" unsigned char g_016c8960[];         // 0x016c8960
extern int gMinNumEyesMediumAwareness;         // 0x016c8964
extern "C" void g_013c9830();                  // 0x013c9830, the atexit callback
extern "C" char gMinNumEyesLongAwarenessName[];                  // 0x0148d550, the tweak's name string
extern "C" unsigned char g_016c8968[];         // 0x016c8968
extern "C" unsigned char g_016c896c[];         // 0x016c896c
extern "C" unsigned char g_016c8970[];         // 0x016c8970
extern int gMinNumEyesLongAwareness;         // 0x016c8974
extern "C" void g_013c9840();                  // 0x013c9840, the atexit callback

// @ 0x0138df30
void FUN_0138df30() { g_016c882c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0138df50
void FUN_0138df50() { g_016c8830 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x0138e430
extern "C" void __cdecl FUN_0138e430(void)
{
    int hash = (int)EA::Hash::FNV1_String8(gMinNumEyesShortAwarenessName, 0x811c9dc5, 1);
    *(int*)g_016c894c = hash;
    int head = *(int*)g_015b0534;
    *(int*)g_016c8950 = head;
    *(int*)g_015b0534 = (int)g_016c8948;
    *(int*)g_016c8948 = (int)g_01481da0;
    gMinNumEyesShortAwareness = 1;
    atexit(g_013c9820);
}

// @ 0x0138e480
extern "C" void __cdecl FUN_0138e480(void)
{
    int hash = (int)EA::Hash::FNV1_String8(gMinNumEyesMediumAwarenessName, 0x811c9dc5, 1);
    *(int*)g_016c895c = hash;
    int head = *(int*)g_015b0534;
    *(int*)g_016c8960 = head;
    *(int*)g_015b0534 = (int)g_016c8958;
    *(int*)g_016c8958 = (int)g_01481da0;
    gMinNumEyesMediumAwareness = 3;
    atexit(g_013c9830);
}

// @ 0x0138e4d0
extern "C" void __cdecl FUN_0138e4d0(void)
{
    int hash = (int)EA::Hash::FNV1_String8(gMinNumEyesLongAwarenessName, 0x811c9dc5, 1);
    *(int*)g_016c896c = hash;
    int head = *(int*)g_015b0534;
    *(int*)g_016c8970 = head;
    *(int*)g_015b0534 = (int)g_016c8968;
    *(int*)g_016c8968 = (int)g_01481da0;
    gMinNumEyesLongAwareness = 7;
    atexit(g_013c9840);
}

// @ 0x0138e640
void init_16c8b40()
{
    if (gpSharedData == 0) {
        char ok = EA::Allocator::InitSharedAllocator();
        gOwnsSharedAllocator = true;
        if (!ok)
            gOwnsSharedAllocator = false;
    } else {
        gOwnsSharedAllocator = false;
    }
    atexit(&f_013c9950);
}

// globals this file uses, with the values the game starts with
namespace Simulator { MyCaptainLevels g_myCaptainLevels; }  // 0x016c7a18
ListHead g_spHeadArray[10];  // 0x016c7df0
extern "C" unsigned g_16c8470 = 0;  // 0x016c8470
extern "C" unsigned g_16c8478 = 0;  // 0x016c8478

// Globals this file owns
extern "C" char gDefaultOfflineSporePointsName[] = "DefaultOfflineSporePoints";   // 0x0148af2c
extern "C" char gMinNumEyesShortAwarenessName[] = "MinNumEyesShortAwareness";   // 0x0148d518
extern "C" char gMinNumEyesMediumAwarenessName[] = "MinNumEyesMediumAwareness";   // 0x0148d534
extern "C" char gMinNumEyesLongAwarenessName[] = "MinNumEyesLongAwareness";   // 0x0148d550
extern "C" unsigned int gEditorSymSnapId = 0;   // 0x016c6ab4
extern "C" unsigned int gEditorSymUnsnapId = 0;   // 0x016c6ab8
extern "C" unsigned int g_016c7118 = 0;   // 0x016c7118
extern "C" unsigned int g_016c711c = 0;   // 0x016c711c
extern "C" unsigned int g_016c75e4 = 0;   // 0x016c75e4
extern "C" unsigned int g_016c75e8 = 0;   // 0x016c75e8
extern "C" unsigned int g_016c75f8 = 0;   // 0x016c75f8
extern "C" unsigned int g_016c75fc = 0;   // 0x016c75fc
extern "C" unsigned int gScenarioEditModeBehaviorChatterId = 0;   // 0x016c77ec
extern "C" unsigned char g_016c7a2c[4] = {0};   // 0x016c7a2c
extern "C" unsigned char g_016c7a30[4] = {0};   // 0x016c7a30
extern "C" unsigned char g_016c7a34[4] = {0};   // 0x016c7a34
int gDefaultOfflineSporePoints;   // 0x016c7a38
unsigned int gScenarioCaptainAdventureHistoryId = 0;   // 0x016c7a58
extern "C" unsigned int g_016c7a68 = 0;   // 0x016c7a68
extern "C" unsigned int g_016c7a6c = 0;   // 0x016c7a6c
unsigned int gUseEffectId = 0;   // 0x016c83a4
extern "C" unsigned int gExplodeEffectId = 0;   // 0x016c83a8
unsigned int gPowerupExplodeStrengthId = 0;   // 0x016c83ac
unsigned int gUseEffect_onPlayerId = 0;   // 0x016c83b0
unsigned int gUseEffect_onNPCId = 0;   // 0x016c83b4
unsigned int gPowerupTypeId = 0;   // 0x016c83b8
extern "C" unsigned int gPowerupModelId = 0;   // 0x016c83bc
unsigned int gPowerupModelOpenId = 0;   // 0x016c83d0
unsigned int gPowerupModelExitId = 0;   // 0x016c83d4
unsigned int gUsesObjectRadiusForExplosionId = 0;   // 0x016c83dc
extern "C" unsigned int g_016c882c = 0;   // 0x016c882c
extern "C" unsigned int g_016c8830 = 0;   // 0x016c8830
extern "C" unsigned char g_016c8948[4] = {0};   // 0x016c8948
extern "C" unsigned char g_016c894c[4] = {0};   // 0x016c894c
extern "C" unsigned char g_016c8950[4] = {0};   // 0x016c8950
extern "C" unsigned char g_016c8958[4] = {0};   // 0x016c8958
extern "C" unsigned char g_016c895c[4] = {0};   // 0x016c895c
extern "C" unsigned char g_016c8960[4] = {0};   // 0x016c8960
extern "C" unsigned char g_016c8968[4] = {0};   // 0x016c8968
extern "C" unsigned char g_016c896c[4] = {0};   // 0x016c896c
extern "C" unsigned char g_016c8970[4] = {0};   // 0x016c8970
unsigned int gPowerupDurationId = 0;   // 0x016c83c0
unsigned int gPowerupAmountId = 0;   // 0x016c83c4
unsigned int gPowerupModelTriggeredId = 0;   // 0x016c83c8
unsigned int gPowerupDoorColorId = 0;   // 0x016c83cc
unsigned int gCollisionEffectId = 0;   // 0x016c83d8
unsigned int gMineWarningRadiusId = 0;   // 0x016c8404
unsigned int gMineWarningId = 0;   // 0x016c8408
int gMinNumEyesShortAwareness;   // 0x016c8954
int gMinNumEyesMediumAwareness;   // 0x016c8964
int gMinNumEyesLongAwareness;   // 0x016c8974
extern "C" unsigned char g_015b0534[4] = {0};   // 0x015b0534, head of the tweak list
