// src/game/SPGonzago/SPGonzagoSystem.cpp -- migrated from slice(s) s0131ea90, s00427fd0, s00422950 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGonzagoSystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Variant.h"
void NoOp();  // 0x00c2e4e0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteKey(Simulator::ISerializerWriteStream*, void*); }  // 0x00ae3450
void FormatColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695080
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693150
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
extern unsigned int g_016870c4;
extern unsigned int g_016870c8;

// ---- items of slice s00422950 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec12 {
    uint32_t x, y, z;
};
// ---- items of slice s00422950 end

// ---- items of slice s00427fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(memcpy)
typedef unsigned int uint;
struct Variant_s00430e70 {
    uint32_t data[4];
    uint16_t flags;      // 2 = owns/typed, 4 = needs clear
    uint16_t type;

    void __thiscall Set(int type, int flags, const void* src, int elemSize, int count); // 0x93DD80

    Variant_s00430e70() : flags(0), type(0) {}
    inline Variant_s00430e70(const bool* v);
    ~Variant_s00430e70() { if (flags & 4) ((EA::Variant*)this)->Destruct(0); }
    void __thiscall SetBool(const bool* v);         // 0x422E20
    Variant_s00430e70* __thiscall SetInt(const int* v);       // 0x427FD0
    Variant_s00430e70* __thiscall SetFloat(const float* v);   // 0x428060
};
static const bool kTrue = true;   // compile-time constant condition kept by /Od
inline Variant_s00430e70::Variant_s00430e70(const bool* v)
{
    flags = 0;
    type = 0;
    type = 1;
    flags = 2;
    SetBool(v);
}
extern "C" void* __cdecl memcpy(void*, const void*, uint);
// ---- items of slice s00427fd0 end

// ---- items of slice s0131ea90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void ReadKey_00ae3430() throw(...);
extern "C" bool FUN_00b5cb60(int, int*);
extern "C" bool FUN_00b5cb80(int, int*);
extern "C" bool FUN_00b5cba0(int, int*);
extern "C" bool FUN_00b5cbc0(int, int*);
extern "C" bool FUN_00b5cbe0(int, int*);
extern "C" bool FUN_00b5cc00(int, int*);
unsigned char FUN_00b5f1b0(int, int);
extern "C" void F_011874d0();
extern char D_01686a30[];
extern char D_01686a34[];
extern char D_01686a38[];
extern char D_01686a3c[];
extern char D_01686a40[];
extern char D_01686a44[];
extern char D_01686a48[];
extern char D_01686a4c[];
extern char D_01686a50[];
extern char D_01686a54[];
extern char D_01686a58[];
extern char D_01686a5c[];
extern char D_01686a60[];
extern char D_01686a64[];
extern char D_01686a68[];
extern char D_01686a6c[];
extern char D_01686a70[];
extern char D_01686a74[];
extern char D_01686a78[];
extern char D_01686a7c[];
extern char D_01686a80[];
extern char D_01686a84[];
extern char D_01686a88[];
extern char D_01686a8c[];
extern char D_01686a90[];
extern char D_01686a94[];
extern char D_01686a98[];
extern char D_01686a9c[];
extern char D_01686aa0[];
extern char D_01686aa4[];
extern char D_01686aa8[];
extern char D_01686aac[];
extern char D_01686ab0[];
extern char D_01686ab4[];
extern char D_01686ab8[];
extern char D_01686abc[];
extern char D_01686ac0[];
extern char D_01686ac4[];
extern char D_01686ac8[];
extern char D_01686acc[];
extern char D_01686ad0[];
extern char D_01686ad4[];
extern char D_01686ad8[];
extern char D_01686adc[];
extern char D_01686ae0[];
extern char D_01686ae4[];
extern char D_01686ae8[];
extern char D_016870e4[];
extern char D_016870f0[];
struct Slot {
	const char* name;   // +0x00
	uint32_t hash;      // +0x04
	void* data;         // +0x08
	uint32_t unk0c[3];  // +0x0c..0x14 (never initialized in the original, copied as stack garbage)
	uint32_t zero18;    // +0x18
	uint32_t zero1c;    // +0x1c
	void (*f20)();
	void (*f24)();
	void (*f28)();
	void (*f2c)();
	void (*f30)();
	void (*f34)();
	uint32_t zero38;
};
extern Slot G_0156a118; // sPlanetKey
extern Slot G_0156a154; // sAvatarSpecies
extern Slot G_0156a190; // sGameViewManagerContainer
extern Slot G_0156a1cc; // sPlanetModelContainer
extern Slot G_0156a208; // sAnimalSpeciesManagerContainer
extern Slot G_0156a244; // sFruitManagerContainer
extern Slot G_0156a280; // sObstacleManagerContainer
extern Slot G_0156a2bc; // sPlantSpeciesManagerContainer
extern Slot G_0156a2f8; // sGameInputManagerContainer
extern Slot G_0156a334; // sAStarContainer
extern Slot G_0156a370; // sGameBehaviorManagerContainer
extern Slot G_0156a3ac; // sGameNounManagerContainer
extern Slot G_0156a3e8; // sBundleManagerContainer
extern Slot G_0156a424; // sStarManagerContainer
extern Slot G_0156a460; // sGonzagoPhysicsContainer
extern Slot G_0156a49c; // sGameModeManagerContainer
extern Slot G_0156a4d8; // sSimTickerContainer
extern Slot G_0156a514; // sGamePersistenceManagerContainer
extern Slot G_0156a550; // sToolManagerContainer
extern Slot G_0156a58c; // sCheatObjectManagerContainer
extern Slot G_0156a5c8; // sTerraformingManagerContainer
extern Slot G_0156a604; // sGamePlantManagerContainer
extern Slot G_0156a640; // sSpaceGfxContainer
extern Slot G_0156a67c; // sCommGraphicsManagerContainer
extern Slot G_0156a6b8; // sCommManagerContainer
extern Slot G_0156a6f4; // sLivingUniverseContainer
extern Slot G_0156a730; // sSpaceTradingContainer
extern Slot G_0156a76c; // sUIEventLogContainer
extern Slot G_0156a7a8; // sUITimelineContainer
extern Slot G_0156a7e4; // sCastingManagerContainer
extern Slot G_0156a820; // sSpeciesRelationshipManagerContainer
extern Slot G_0156a85c; // sPlanetImpostorManagerContainer
extern Slot G_0156a898; // sBlobShadowManagerContainer
extern Slot G_0156a8d4; // sCinematicManagerContainer
extern Slot G_0156a910; // sEventLogCommManagerContainer
extern Slot G_0156a94c; // sVignetteManagerContainer
extern Slot G_0156a988; // sNPCCityMusicManagerContainer
extern Slot G_0156a9c4; // sUIMissionLogContainer
extern Slot G_0156aa00; // sAssetDiscoveryManagerContainer
extern Slot G_0156aa3c; // sMissionCardPanelContainer
extern Slot G_0156aa78; // sNanoDroneManagerContainer
extern Slot G_0156aab4; // sScenarioVehicleTickerContainer
extern Slot G_0156aaf0; // sGameEditModeStrategyContainer
extern Slot G_0156ab2c; // sCreatureModeStrategyContainer
extern Slot G_0156ab68; // sTribeModeStrategyContainer
extern Slot G_0156aba4; // sCivModeStrategyContainer
extern Slot G_0156abe0; // sAppModeSpaceContainer
extern Slot G_0156ac1c; // sTelemetryContainer
extern Slot G_0156ac58; // sAppModeEditorBaseContainer
// ---- items of slice s0131ea90 end

// @ 0x00422eb0
template <>
EA::Variant& EA::Variant::operator=<int>(const int& v)
{
    if (mFlags & 4)
        Destruct(1);
    if (1 && (!(mFlags & 2) || mTypeId == 9)) {
        mInt32 = v;
        mTypeId = 9;
        mFlags = mFlags & 2;
    } else {
        Construct(9, 0, &v, 4, 1);
    }
    return *this;
}

// @ 0x00428060
Variant_s00430e70* __thiscall Variant_s00430e70::SetFloat(const float* v)
{
    if (flags & 4)
        ((EA::Variant*)this)->Destruct(1);
    if (kTrue && (!(flags & 2) || type == 13)) {
        *(float*)this = *v;
        type = 13;
        flags = flags & 2;
    } else {
        Set(13, 0, v, 4, 1);
    }
    return this;
}

// @ 0x0131ea50
void FUN_0131ea50() { g_016870c4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0131ea70
void FUN_0131ea70() { g_016870c8 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x0131ea90
void E649()
{
	void KeyInit_00b1fbf0(); // a different function the linker folded onto 0xb1fbf0 (identical COMDAT)

	Slot t;
	t.name = "sPlanetKey"; t.hash = 0x56e4a8b; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = ReadKey_00ae3430; t.f28 = (void (__cdecl*)())&Simulator::WriteKey; t.f2c = (void (__cdecl*)())&ParseColorRGB; t.f30 = (void (__cdecl*)())&FormatColorRGB; t.f34 = KeyInit_00b1fbf0; t.zero38 = 0;
	t.data = D_016870e4;
	G_0156a118 = t;
	t.name = "sAvatarSpecies"; t.hash = 0x56e4a9b; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = ReadKey_00ae3430; t.f28 = (void (__cdecl*)())&Simulator::WriteKey; t.f2c = (void (__cdecl*)())&ParseColorRGB; t.f30 = (void (__cdecl*)())&FormatColorRGB; t.f34 = KeyInit_00b1fbf0; t.zero38 = 0;
	t.data = D_016870f0;
	G_0156a154 = t;
	t.name = "sGameViewManagerContainer"; t.hash = 0x56e361d; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ae8;
	G_0156a190 = t;
	t.name = "sPlanetModelContainer"; t.hash = 0x56e361f; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ae4;
	G_0156a1cc = t;
	t.name = "sAnimalSpeciesManagerContainer"; t.hash = 0x56e3621; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ae0;
	G_0156a208 = t;
	t.name = "sFruitManagerContainer"; t.hash = 0x56e3622; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686adc;
	G_0156a244 = t;
	t.name = "sObstacleManagerContainer"; t.hash = 0x56e3624; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ad8;
	G_0156a280 = t;
	t.name = "sPlantSpeciesManagerContainer"; t.hash = 0x56e3626; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ad4;
	G_0156a2bc = t;
	t.name = "sGameInputManagerContainer"; t.hash = 0x56e3628; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ad0;
	G_0156a2f8 = t;
	t.name = "sAStarContainer"; t.hash = 0x56e3629; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686acc;
	G_0156a334 = t;
	t.name = "sGameBehaviorManagerContainer"; t.hash = 0x56e362b; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ac8;
	G_0156a370 = t;
	t.name = "sGameNounManagerContainer"; t.hash = 0x56e362c; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ac4;
	G_0156a3ac = t;
	t.name = "sBundleManagerContainer"; t.hash = 0x56e362d; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ac0;
	G_0156a3e8 = t;
	t.name = "sStarManagerContainer"; t.hash = 0x56e362f; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686abc;
	G_0156a424 = t;
	t.name = "sGonzagoPhysicsContainer"; t.hash = 0x56e3630; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ab8;
	G_0156a460 = t;
	t.name = "sGameModeManagerContainer"; t.hash = 0x56e3631; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ab4;
	G_0156a49c = t;
	t.name = "sSimTickerContainer"; t.hash = 0x56e3633; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686ab0;
	G_0156a4d8 = t;
	t.name = "sGamePersistenceManagerContainer"; t.hash = 0x56e3635; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686aac;
	G_0156a514 = t;
	t.name = "sToolManagerContainer"; t.hash = 0x56e3636; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686aa8;
	G_0156a550 = t;
	t.name = "sCheatObjectManagerContainer"; t.hash = 0x56e3637; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686aa4;
	G_0156a58c = t;
	t.name = "sTerraformingManagerContainer"; t.hash = 0x56e3639; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686aa0;
	G_0156a5c8 = t;
	t.name = "sGamePlantManagerContainer"; t.hash = 0x56e363a; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a9c;
	G_0156a604 = t;
	t.name = "sSpaceGfxContainer"; t.hash = 0x56e363c; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a98;
	G_0156a640 = t;
	t.name = "sCommGraphicsManagerContainer"; t.hash = 0x56e363d; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a94;
	G_0156a67c = t;
	t.name = "sCommManagerContainer"; t.hash = 0x56e363f; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a90;
	G_0156a6b8 = t;
	t.name = "sLivingUniverseContainer"; t.hash = 0x56e3641; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a8c;
	G_0156a6f4 = t;
	t.name = "sSpaceTradingContainer"; t.hash = 0x56e3642; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a88;
	G_0156a730 = t;
	t.name = "sUIEventLogContainer"; t.hash = 0x56e3644; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a84;
	G_0156a76c = t;
	t.name = "sUITimelineContainer"; t.hash = 0x56e3649; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a7c;
	G_0156a7a8 = t;
	t.name = "sCastingManagerContainer"; t.hash = 0x56e364c; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a78;
	G_0156a7e4 = t;
	t.name = "sSpeciesRelationshipManagerContainer"; t.hash = 0x56e364d; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a74;
	G_0156a820 = t;
	t.name = "sPlanetImpostorManagerContainer"; t.hash = 0x56e3651; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a70;
	G_0156a85c = t;
	t.name = "sBlobShadowManagerContainer"; t.hash = 0x56e3652; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a6c;
	G_0156a898 = t;
	t.name = "sCinematicManagerContainer"; t.hash = 0x56e3654; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a68;
	G_0156a8d4 = t;
	t.name = "sEventLogCommManagerContainer"; t.hash = 0x56e3655; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a64;
	G_0156a910 = t;
	t.name = "sVignetteManagerContainer"; t.hash = 0x56e3656; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a60;
	G_0156a94c = t;
	t.name = "sNPCCityMusicManagerContainer"; t.hash = 0x56e3658; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a5c;
	G_0156a988 = t;
	t.name = "sUIMissionLogContainer"; t.hash = 0x56e3659; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a80;
	G_0156a9c4 = t;
	t.name = "sAssetDiscoveryManagerContainer"; t.hash = 0x74e1ab86; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a58;
	G_0156aa00 = t;
	t.name = "sMissionCardPanelContainer"; t.hash = 0x34f5669b; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a54;
	G_0156aa3c = t;
	t.name = "sNanoDroneManagerContainer"; t.hash = 0x6ef44f2; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a50;
	G_0156aa78 = t;
	t.name = "sScenarioVehicleTickerContainer"; t.hash = 0x6fd969a; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a4c;
	G_0156aab4 = t;
	t.name = "sGameEditModeStrategyContainer"; t.hash = 0x56e37ca; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a48;
	G_0156aaf0 = t;
	t.name = "sCreatureModeStrategyContainer"; t.hash = 0x56e37d4; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a44;
	G_0156ab2c = t;
	t.name = "sTribeModeStrategyContainer"; t.hash = 0x56e37dd; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a40;
	G_0156ab68 = t;
	t.name = "sCivModeStrategyContainer"; t.hash = 0x56e37e7; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a3c;
	G_0156aba4 = t;
	t.name = "sAppModeSpaceContainer"; t.hash = 0x56e37ee; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cb60; t.f28 = (void (__cdecl*)())&FUN_00b5cb80; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&FUN_00b5f1b0; t.zero38 = 0;
	t.data = D_01686a38;
	G_0156abe0 = t;
	t.name = "sTelemetryContainer"; t.hash = 0x56e4605; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cba0; t.f28 = (void (__cdecl*)())&FUN_00b5cbc0; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&SP::AlwaysTrue; t.zero38 = 0;
	t.data = D_01686a34;
	G_0156ac1c = t;
	t.name = "sAppModeEditorBaseContainer"; t.hash = 0x56e46cc; t.zero18 = 0; t.zero1c = 0;
	t.f20 = F_011874d0; t.f24 = (void (__cdecl*)())&FUN_00b5cbe0; t.f28 = (void (__cdecl*)())&FUN_00b5cc00; t.f2c = (void (__cdecl*)())&NoOp; t.f30 = (void (__cdecl*)())&ClearBuffer; t.f34 = (void (__cdecl*)())&SP::AlwaysTrue; t.zero38 = 0;
	t.data = D_01686a30;
	G_0156ac58 = t;
}

// Globals this file owns
Slot G_0156a118;   // 0x0156a118
Slot G_0156ac58;   // 0x0156ac58
Slot G_0156a154;   // 0x0156a154
Slot G_0156a190;   // 0x0156a190
Slot G_0156a1cc;   // 0x0156a1cc
Slot G_0156a208;   // 0x0156a208
Slot G_0156a244;   // 0x0156a244
Slot G_0156a280;   // 0x0156a280
Slot G_0156a2bc;   // 0x0156a2bc
Slot G_0156a2f8;   // 0x0156a2f8
Slot G_0156a334;   // 0x0156a334
Slot G_0156a370;   // 0x0156a370
Slot G_0156a3ac;   // 0x0156a3ac
Slot G_0156a3e8;   // 0x0156a3e8
Slot G_0156a424;   // 0x0156a424
Slot G_0156a460;   // 0x0156a460
Slot G_0156a49c;   // 0x0156a49c
Slot G_0156a4d8;   // 0x0156a4d8
Slot G_0156a514;   // 0x0156a514
Slot G_0156a550;   // 0x0156a550
Slot G_0156a58c;   // 0x0156a58c
Slot G_0156a5c8;   // 0x0156a5c8
Slot G_0156a604;   // 0x0156a604
Slot G_0156a640;   // 0x0156a640
Slot G_0156a67c;   // 0x0156a67c
Slot G_0156a6b8;   // 0x0156a6b8
Slot G_0156a6f4;   // 0x0156a6f4
Slot G_0156a730;   // 0x0156a730
Slot G_0156a76c;   // 0x0156a76c
Slot G_0156a7a8;   // 0x0156a7a8
Slot G_0156a7e4;   // 0x0156a7e4
Slot G_0156a820;   // 0x0156a820
Slot G_0156a85c;   // 0x0156a85c
Slot G_0156a898;   // 0x0156a898
Slot G_0156a8d4;   // 0x0156a8d4
Slot G_0156a910;   // 0x0156a910
Slot G_0156a94c;   // 0x0156a94c
Slot G_0156a988;   // 0x0156a988
Slot G_0156a9c4;   // 0x0156a9c4
Slot G_0156aa00;   // 0x0156aa00
Slot G_0156aa3c;   // 0x0156aa3c
Slot G_0156aa78;   // 0x0156aa78
Slot G_0156aab4;   // 0x0156aab4
Slot G_0156aaf0;   // 0x0156aaf0
Slot G_0156ab2c;   // 0x0156ab2c
Slot G_0156ab68;   // 0x0156ab68
Slot G_0156aba4;   // 0x0156aba4
Slot G_0156abe0;   // 0x0156abe0
Slot G_0156ac1c;   // 0x0156ac1c
char D_01686a30[4];   // 0x01686a30
char D_01686a34[4];   // 0x01686a34
char D_01686a38[4];   // 0x01686a38
char D_01686a3c[4];   // 0x01686a3c
char D_01686a40[4];   // 0x01686a40
char D_01686a44[4];   // 0x01686a44
char D_01686a48[4];   // 0x01686a48
char D_01686a4c[4];   // 0x01686a4c
char D_01686a50[4];   // 0x01686a50
char D_01686a54[4];   // 0x01686a54
char D_01686a58[4];   // 0x01686a58
char D_01686a5c[4];   // 0x01686a5c
char D_01686a60[4];   // 0x01686a60
char D_01686a64[4];   // 0x01686a64
char D_01686a68[4];   // 0x01686a68
char D_01686a6c[4];   // 0x01686a6c
char D_01686a70[4];   // 0x01686a70
char D_01686a74[4];   // 0x01686a74
char D_01686a78[4];   // 0x01686a78
char D_01686a7c[4];   // 0x01686a7c
char D_01686a80[4];   // 0x01686a80
char D_01686a84[4];   // 0x01686a84
char D_01686a88[4];   // 0x01686a88
char D_01686a8c[4];   // 0x01686a8c
char D_01686a90[4];   // 0x01686a90
char D_01686a94[4];   // 0x01686a94
char D_01686a98[4];   // 0x01686a98
char D_01686a9c[4];   // 0x01686a9c
char D_01686aa0[4];   // 0x01686aa0
char D_01686aa4[4];   // 0x01686aa4
char D_01686aa8[4];   // 0x01686aa8
char D_01686aac[4];   // 0x01686aac
char D_01686ab0[4];   // 0x01686ab0
char D_01686ab4[4];   // 0x01686ab4
char D_01686ab8[4];   // 0x01686ab8
char D_01686abc[4];   // 0x01686abc
char D_01686ac0[4];   // 0x01686ac0
char D_01686ac4[4];   // 0x01686ac4
char D_01686ac8[4];   // 0x01686ac8
char D_01686acc[4];   // 0x01686acc
char D_01686ad0[4];   // 0x01686ad0
char D_01686ad4[4];   // 0x01686ad4
char D_01686ad8[4];   // 0x01686ad8
char D_01686adc[4];   // 0x01686adc
char D_01686ae0[4];   // 0x01686ae0
char D_01686ae4[4];   // 0x01686ae4
char D_01686ae8[4];   // 0x01686ae8
unsigned int g_016870c4;   // 0x016870c4
unsigned int g_016870c8;   // 0x016870c8
char D_016870e4[4];   // 0x016870e4
char D_016870f0[4];   // 0x016870f0
