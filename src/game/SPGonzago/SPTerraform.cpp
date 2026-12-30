// src/game/SPGonzago/SPTerraform.cpp -- migrated from slice(s) s01049040 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTerraform.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "SP/cPlanetModel.h"
int GetUniverseContext();                           // 0x01021080

// unnamed retail callees and globals (address in the comment)
extern const char kEnumNames[];       // 0x015b8618: { "...", -10 }, ... word table for atmosphere/temperature
extern const char kCubemapNames[];    // 0x015b8658
extern bool gBiomeColorsOn;       // 0x016e06cc
extern float gSavedBiomeValue;    // 0x016e06d0
extern float gAtmosphereScale;    // 0x016e06d4
extern float gTemperatureScale;   // 0x016e06d8
extern bool gPaused;              // 0x016e06dc
extern bool gAriwip;              // 0x016e06dd
extern bool gCubemap2;            // 0x016e06de
extern bool gCubemap1;            // 0x016e06df
extern bool gCubemap3;            // 0x016e06e0
extern bool gCubemap4;            // 0x016e06e1
extern bool gCubemap5;            // 0x016e06e2
extern bool gCubemap6;            // 0x016e06e3
extern int gCubemapA;             // 0x016e06e4
extern int gCubemapB;             // 0x016e06e8
extern bool gBullseye;            // 0x016e06ec
extern bool gWaterLava;           // 0x016e06ed
extern bool gBiosphere;           // 0x016e06ee
static const float kBiomeScaleValue = 0.984375f;   // 0x0149a6c4 = 0.984375
#include <math.h>
#include "SP/GonzagoSystems.h"
#include "SP/SPUISpaceFuncs.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPSimulatorSpaceGame.h"
namespace SP { void* GetUFOSimulator(); }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct cPlanet_s00c8_30f0 {  // defined in SPGonzago/SPPlanet.cpp
    void FUN_00c70a00(float);  // 0x00c70a00
    void FUN_00c70a50(float);  // 0x00c70a50
};
struct CPlanet {  // defined in SPGonzago/_at_00c71bf0_b.cpp
    void SetWaterScore(float);  // 0x00c71da0
};
class cGameData_s00b2_5c30;
struct cSPPlayerInventory;
namespace SP { class cSPPaletteItem; }
namespace SP {
struct cSPOLDPaletteItemUIDragAndBuy {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPPaletteItem* GetPaletteItem();  // 0x008414c0
}; }
struct cBiomeSub_s0097_ef00 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    float GetC();  // 0x0097ef00
};
struct cBiomeSub_s00fb_7ba0 {  // defined in SPTerrain/SmallFunctions.cpp
    float GetA();  // 0x00fb7ba0
};
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30
};
struct S {  // defined in SPGonzago/_at_00b90000.cpp
    void* FUN_00b90410(void*);  // 0x00b90410
};
namespace SP { class cSPCreatureAnimal; }
struct PlanetRecord;
struct SimSelf {  // defined in SPGonzago/_at_00bb0000.cpp
    int FUN_00bbe740(PlanetRecord*);  // 0x00bbe740
    void FUN_00bbf2b0(PlanetRecord*);  // 0x00bbf2b0
};
struct TObj {  // defined in SPGonzago/_at_00bb0000.cpp
    void FUN_00bbcb10(void*, void*);  // 0x00bbcb10
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3daa0(float);  // 0x00c3daa0
};
struct CS {  // defined in SPGonzago/_at_00c70000.cpp
    void FUN_00c7e2f0(char);  // 0x00c7e2f0
};
struct cPlanetLike {  // defined in SPTerrain/SPTerrainStateMgr.cpp
    void SetExtent(float, float);  // 0x00fbd880
};
struct cSPSimPlanetHighLOD_s00ff_6a50 {  // defined in SPGonzago/SPSimulatorPlanet.cpp
    void Func_00ff74f0();  // 0x00ff74f0
};
extern "C" int ParseEnum(char const*, int*) throw(...);  // 0x00840bb0

// ---- items of slice s01049040 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cIParser
{
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
virtual void pv6();
virtual void pv7();
virtual void pv8();
virtual void pv9();
virtual void pv10();
virtual void pv11();
virtual void pv12();
virtual void pv13();
virtual void pv14();
virtual void pv15();
virtual void pv16();
virtual void pv17();
virtual void pv18();
virtual void pv19();
virtual void pv20();
virtual void pv21();
virtual void pv22();
virtual void pv23();
virtual void pv24();
virtual void pv25();
virtual void pv26();
virtual void pv27();
virtual void pv28();
virtual void pv29();
virtual void pv30();
virtual void pv31();
virtual void pv32();
virtual void pv33();
virtual void pv34();
virtual void pv35();
virtual void pv36();
virtual void pv37();
	virtual float GetFloat(const char* text);      // +0x98
};
using EA::ArgScript::cArguments;
extern "C" bool LookupName8(const char* text, const void* table, int* out) throw(...);                     // 0x008407c0 (cdecl)
extern "C" int ParseRangedInt(cIParser* parser, const char* text, int lo, int hi) throw(...);                 // 0x00840dc0 (cdecl)
extern const char kEnumNames[];       // 0x015b8618: { "...", -10 }, ... word table for atmosphere/temperature
extern const char kCubemapNames[];    // 0x015b8658
struct ResourceKey { uint32_t instance, type, group; };
struct cInventoryItem
{
	virtual void pv0();
	virtual void pv1();
	virtual void Release();                  // +0x08
	uint32_t pad[3];
	int mAmount;                              // +0x10
};
struct cPlantSpecies
{
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
virtual void pv6();
virtual void pv7();
	virtual void pv8();
	virtual void MakeInventoryItem(cInventoryItem** out);      // +0x24
};
struct cPlayerInventory
{
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
virtual void pv6();
virtual void pv7();
virtual void pv8();
virtual void pv9();
virtual void pv10();
virtual void pv11();
virtual void pv12();
virtual void pv13();
virtual void pv14();
virtual void pv15();
virtual void pv16();
virtual void pv17();
virtual void pv18();
virtual void pv19();
virtual void pv20();
virtual void pv21();
virtual void pv22();
virtual void pv23();
virtual void pv24();
virtual void pv25();
virtual void pv26();
virtual void pv27();
virtual void pv28();
virtual void pv29();
virtual void pv30();
virtual void pv31();
	virtual void AddItem(cInventoryItem* item, int a, int b);  // +0x80
	virtual void pv33();
	virtual int GetSlotCount();                                // +0x88
	virtual int GetFreeSlots();                                // +0x8c
	virtual void pv36();
	virtual void SetSlotCount(int n);                          // +0x94
};
struct cPlantSpeciesManager { };            // 0x00b90410
struct cAnimalSpeciesManager
{
	void MakeInventoryItemFromSpecies(cInventoryItem** out, const Vector3* pos, int amount, int flags);  // 0x00ac0cb0
};
struct cPlanetData
{
	uint32_t pad0[0xbc / 4];
	ResourceKey* mPlantKeysBegin;     // +0xbc
	ResourceKey* mPlantKeysEnd;       // +0xc0
	uint32_t pad1[(0xd0 - 0xc4) / 4];
	Vector3* mAnimalPosBegin;            // +0xd0
	Vector3* mAnimalPosEnd;              // +0xd4
};
struct cPlanetExtra
{
	uint32_t pad[0x1fd4 / 4];
	float mAtmosphere;                // +0x1fd4
	float mTemperature;               // +0x1fd8
	uint32_t pad2[(0x2030 - 0x1fdc) / 4];
};
struct cPlanet
{
	uint32_t pad0[0x13c / 4];
	cPlanetData* mData;               // +0x13c
};
struct cBiomeSub
{
};
struct cBiomeHolder { virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
                      virtual cBiomeSub* GetSub(); };   // +0x10
struct cPlanetModel { uint32_t pad[0x24 / 4]; cBiomeHolder* mHolder; };
struct cSpaceGame { };    // 0x00a1ad60 / 0x00b1fdb0
struct cAvatar { };                                                          // 0x00ff74f0
namespace mig_s00c3a180 {
struct Vector3_s00c3a180;
struct cSPGameDataUFO_s00c3a180 {
	void SetFacing(Vector3_s00c3a180 const* v, Vector3_s00c3a180 const* arg);   // 0x00c3aa40
};
}
struct cUfoState
{

};
extern "C" void __fastcall FUN_00c37130(void* self, void* dummy, unsigned char v) throw(...);  // 0x00c37130
struct cUfoSim { };  // 0x00a1ad60
struct cHallSub
{
virtual void pv0();
virtual void pv1();
virtual void pv2();
virtual void pv3();
virtual void pv4();
virtual void pv5();
virtual void pv6();
virtual void pv7();
virtual void pv8();
virtual void pv9();
virtual void pv10();
	virtual const Vector3* GetPosition();       // +0x2c
	virtual unsigned int GetSomething();     // +0x30
};
struct cCityHall { uint32_t pad[0x34 / 4]; cHallSub sub; };          // sub-object at +0x34
struct cCity
{
	cCityHall* GetCityHall();         // 0x00bd9b40
};
struct cNounManager
{
};
struct cTerraformMgr
{
	void Plants(bool b);                                                   // 0x00b2bf10 (on the b3d3b0 object)
	void Kill(const Vector3* v, float radius);                                // 0x00bbdbf0 (on the b3d430 object)
	Vector3* Eradicate45(Vector3* out, int n, int which, int z);                 // 0x00bbc950
	Vector3* Eradicate6(Vector3* out, int n, int z);                             // 0x00bbca30
	void Apply123(const Vector3* v, int z);                                   // 0x00bbc540
};
typedef Vector3* (__thiscall *FEradicate)(cTerraformMgr*, Vector3*, int, uint32_t, int);
namespace s00b2a8d0 { struct cPlanetUpdater_s00ff9800 { void RefreshUpdater(char b); }; }  // 0x00b2bf10
struct cCubemapState { uint8_t pad[5]; uint8_t mEnabled; };               // 0x00f48a60 object, +5
extern "C" cCubemapState* CubemapState() throw(...);                     // 0x00f48a60
extern "C" cSpaceGame* SpaceGameGet() throw(...);                        // 0x01002bd0
cPlanet* GetActivePlanet();                        // 0x01021260
extern bool gBiomeColorsOn;       // 0x016e06cc
extern float gSavedBiomeValue;    // 0x016e06d0
extern float gAtmosphereScale;    // 0x016e06d4
extern float gTemperatureScale;   // 0x016e06d8
extern bool gPaused;              // 0x016e06dc
extern bool gAriwip;              // 0x016e06dd
extern bool gCubemap2;            // 0x016e06de
extern bool gCubemap1;            // 0x016e06df
extern bool gCubemap3;            // 0x016e06e0
extern bool gCubemap4;            // 0x016e06e1
extern bool gCubemap5;            // 0x016e06e2
extern bool gCubemap6;            // 0x016e06e3
extern int gCubemapA;             // 0x016e06e4
extern int gCubemapB;             // 0x016e06e8
extern bool gBullseye;            // 0x016e06ec
extern bool gWaterLava;           // 0x016e06ed
extern bool gBiosphere;           // 0x016e06ee
struct cCommandTerraform
{
	virtual void pv0();
	cIParser* mParser;               // +4
	void Execute(cArguments* args);
};
// ---- items of slice s01049040 end

// @ 0x01049040
void cCommandTerraform::Execute(cArguments* args)
{
	args->MainArguments(0);

	if (args->HasFlag("abduct"))
	{
		cPlanet* planet = GetActivePlanet();
		if (planet)
		{
			cPlanetData* data = planet->mData;
			cPlayerInventory* inv = ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
			int slots = inv->GetSlotCount();
			if (slots < 27)
				inv->SetSlotCount(27 - slots);
			int remaining = inv->GetFreeSlots();

			int n = (int)(data->mPlantKeysEnd - data->mPlantKeysBegin);
			for (int i = 0; i < n; ++i)
			{
				cPlantSpecies* species = ((cPlantSpecies*)((S*)SP::PlantSpeciesManager())->FUN_00b90410(&data->mPlantKeysBegin[i]));
				if (species)
				{
					cInventoryItem* item = 0;
					species->MakeInventoryItem(&item);
					item->mAmount = 0x32;
					if (remaining-- > 0)
						inv->AddItem(item, 0, 1);
					if (item)
						item->Release();
				}
			}

			int m = (int)(data->mAnimalPosEnd - data->mAnimalPosBegin);
			for (int j = 0; j < m; ++j)
			{
				Vector3 pos = data->mAnimalPosBegin[j];
				cInventoryItem* item = 0;
				((cAnimalSpeciesManager*)SP::AnimalSpeciesManager())->MakeInventoryItemFromSpecies(&item, &pos, 0x32, 0);
				if (item)
				{
					if (remaining-- > 0)
						inv->AddItem(item, 0, 1);
					if (item)
						item->Release();
				}
			}
		}
	}

	if (args->HasFlag("biomecolors"))
	{
		cPlanetModel* model = (cPlanetModel*)SP::PlanetModel();
		cBiomeHolder* holder = model->mHolder;
		cBiomeSub* sub = holder->GetSub();
		if (gBiomeColorsOn)
		{
			((cPlanetLike*)sub)->SetExtent(gSavedBiomeValue, ((cBiomeSub_s00fb_7ba0*)sub)->GetA());
			gBiomeColorsOn = false;
		}
		else
		{
			gSavedBiomeValue = ((cBiomeSub_s0097_ef00*)sub)->GetC();
			((cPlanetLike*)sub)->SetExtent(kBiomeScaleValue, ((cBiomeSub_s00fb_7ba0*)sub)->GetA());
			gBiomeColorsOn = true;
		}
	}

	int count;
	const char* const* opt = args->OptionArguments("atmosphere", &count, 1, 2);
	if (opt || (opt = args->OptionArguments("a", &count, 1, 2)))
	{
		int value;
		if (LookupName8(opt[0], kEnumNames, &value))
			gAtmosphereScale = (float)value * 0.1f;
		else
		{
			float f = mParser->GetFloat(opt[0]);
			cPlanet* planet = GetActivePlanet();
			if (planet)
			{
				((cPlanet_s00c8_30f0*)planet)->FUN_00c70a00(f);
				if (count > 1)
				{
					float extra = mParser->GetFloat(opt[1]);
					cPlanetExtra* ex = (cPlanetExtra*)((SP::cSPOLDPaletteItemUIDragAndBuy*)planet)->GetPaletteItem();
					if (ex)
						ex->mAtmosphere = extra;
				}
			}
		}
	}

	opt = args->OptionArguments("temperature", &count, 1, 2);
	if (opt || (opt = args->OptionArguments("t", &count, 1, 2)))
	{
		int value;
		if (LookupName8(opt[0], kEnumNames, &value))
			gTemperatureScale = (float)value * 0.1f;
		else
		{
			float f = mParser->GetFloat(opt[0]);
			cPlanet* planet = GetActivePlanet();
			if (planet)
			{
				((cPlanet_s00c8_30f0*)planet)->FUN_00c70a50(f);
				if (count > 1)
				{
					float extra = mParser->GetFloat(opt[1]);
					cPlanetExtra* ex = (cPlanetExtra*)((SP::cSPOLDPaletteItemUIDragAndBuy*)planet)->GetPaletteItem();
					if (ex)
						ex->mTemperature = extra;
				}
			}
		}
	}

	opt = args->OptionArguments("water", 1);
	if (opt)
	{
		float f = mParser->GetFloat(opt[0]);
		cPlanet* planet = GetActivePlanet();
		if (planet)
			((::CPlanet*)planet)->SetWaterScore(f);
	}

	if (args->HasFlag("stopcheats"))
	{
		gAtmosphereScale = 0.0f;
		gTemperatureScale = 0.0f;
		gPaused = false;
	}

	if (args->HasFlag("plantsFlood"))
		((s00b2a8d0::cPlanetUpdater_s00ff9800*)SP::GamePlantManager())->RefreshUpdater(false);

	if (args->HasFlag("plantsKill"))
	{
		Vector3 zero;
		zero.x = 0.0f;
		zero.y = 0.0f;
		zero.z = 0.0f;
		((cTerraformMgr*)SP::TerraformingManager())->Kill(&zero, 1000.0f);
	}

	if (args->HasFlag("pause"))
	{
		gPaused = !gPaused;
		if (gPaused)
		{
			gAtmosphereScale = 0.0f;
			gTemperatureScale = 0.0f;
		}
	}

	if (args->HasFlag("ariwip"))
		gAriwip = !gAriwip;

	opt = args->OptionArguments("cubemap", &count, 1, 3);
	if (opt)
	{
		switch (ParseEnum(opt[0], (int*)kCubemapNames))
		{
		case 1:
			{
				gCubemap1 = !gCubemap1;
				bool enabled = gCubemap1;
				CubemapState()->mEnabled = enabled;
			}
			break;
		case 2:
			gCubemap2 = !gCubemap2;
			break;
		case 3:
			gCubemap3 = !gCubemap3;
			break;
		case 4:
			gCubemap4 = !gCubemap4;
			break;
		case 5:
			gCubemap5 = !gCubemap5;
			gCubemap6 = false;
			if (count > 1)
			{
				gCubemapA = ParseRangedInt(mParser, opt[1], -1, 2);
				gCubemapB = ParseRangedInt(mParser, opt[2], -1, 2);
			}
			else
			{
				gCubemapB = -1;
				gCubemapA = -1;
			}
			break;
		case 6:
			gCubemap6 = !gCubemap6;
			gCubemap5 = false;
			if (count > 1)
			{
				gCubemapA = ParseRangedInt(mParser, opt[1], -1, 2);
				gCubemapB = ParseRangedInt(mParser, opt[2], -1, 2);
			}
			else
			{
				gCubemapB = -1;
				gCubemapA = -1;
			}
			break;
		}
	}

	if (args->HasFlag("ufo") && GetUniverseContext() == 0)
	{
		cCity* city = ((cCity*)((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25c30());
		if (city)
		{
			cCityHall* hall = city->GetCityHall();
			if (hall && SpaceGameGet())
			{
				cHallSub* sub = &hall->sub;
				const Vector3* p = sub->GetPosition();
				float inv = (float)(1.0 / sqrt((double)((float)((double)p->x * p->x + (double)p->y * p->y + (double)p->z * p->z) + 1e-8f)));
				const float* comp = &p->y;
				Vector3 delta;
				delta.x = comp[-1];
				delta.y = comp[0];
				delta.z = comp[1];
				delta.x *= inv;
				delta.y *= inv;
				delta.z *= inv;
				delta.x *= 35.0f;
				delta.y *= 35.0f;
				delta.z *= 35.0f;
				const Vector3* q = sub->GetPosition();
				Vector3 pos;
				pos.x = q->x;
				pos.y = q->y;
				pos.z = q->z;
				Vector3 target;
				target.x = pos.x + delta.x;
				target.y = pos.y + delta.y;
				target.z = pos.z + delta.z;
				cUfoState* ufo = ((cUfoState*)((SP::cSPSimulatorSpaceGame*)((cUfoSim*)::SP::GetUFOSimulator()))->GetPlayerInventory());
				if (ufo)
				{
					((mig_s00c3a180::cSPGameDataUFO_s00c3a180*)ufo)->SetFacing((mig_s00c3a180::Vector3_s00c3a180 const*)&target,
						(mig_s00c3a180::Vector3_s00c3a180 const*)sub->GetSomething());
					((UFO*)ufo)->func3daa0((float)sqrt((double)((target.z * target.z + target.y * target.y) + target.x * target.x)));
					((void (__thiscall*)(void*, bool))&FUN_00c37130)((void*)ufo, false);
				}
				if (((SP::cGameNounManager*)SpaceGameGet())->GetAvatar())
					((cSPSimPlanetHighLOD_s00ff_6a50*)((SP::cGameNounManager*)SpaceGameGet())->GetAvatar())->Func_00ff74f0();
			}
		}
	}

	if (args->HasFlag("bullseye"))
		gBullseye = !gBullseye;
	if (args->HasFlag("waterLava"))
		gWaterLava = !gWaterLava;
	if (args->HasFlag("biosphere"))
		gBiosphere = !gBiosphere;

	opt = args->OptionArguments("eradicate", 2);
	if (opt)
	{
		int n = ParseRangedInt(mParser, opt[0], 1, 3);
		int kind = ParseRangedInt(mParser, opt[1], 1, 6);
		union { Vector3 v; uint32_t iv[3]; } vu;
		Vector3& v = vu.v;
		vu.iv[0] = 0;
		vu.iv[1] = 0;
		vu.iv[2] = 0;
		cTerraformMgr* mgr = (cTerraformMgr*)SP::TerraformingManager();
		if (mgr)
		{
			Vector3 t1, t2, t3, t4, t5, t6;
			enum {
				kEradicateFirst = 1, kEradicateSecond = 2, kEradicateThird = 3,
				kEradicateFourth = 4, kEradicateFifth = 5, kEradicateSixth = 6,
			};
			switch (kind)
			{
			case kEradicateFirst:
				v = *((FEradicate)&fn_bbc870)(mgr, &t1, n, 0x6d60a1cc, 0);
				mgr->Apply123(&v, 0);
				break;
			case kEradicateSecond:
				v = *((FEradicate)&fn_bbc870)(mgr, &t2, n, 0x029c388a, 0);
				mgr->Apply123(&v, 0);
				break;
			case kEradicateThird:
				v = *((FEradicate)&fn_bbc870)(mgr, &t3, n, 0x3a8be428, 0);
				mgr->Apply123(&v, 0);
				break;
			case kEradicateFourth:
				v = *mgr->Eradicate45(&t4, n, 0, 0);
				((TObj*)mgr)->FUN_00bbcb10(&v, 0);
				break;
			case kEradicateFifth:
				v = *mgr->Eradicate45(&t5, n, 1, 0);
				((TObj*)mgr)->FUN_00bbcb10(&v, 0);
				break;
			case kEradicateSixth:
				v = *mgr->Eradicate6(&t6, n, 0);
				((TObj*)mgr)->FUN_00bbcb10(&v, 0);
				break;
			default:
				break;
			}
			((SimSelf*)mgr)->FUN_00bbf2b0(0);
			((SimSelf*)mgr)->FUN_00bbe740(0);
		}
	}

	if (args->HasFlag("freeze"))
	{
		cPlanet* planet = GetActivePlanet();
		if (planet)
		{
			cPlanetExtra* ex = (cPlanetExtra*)((SP::cSPOLDPaletteItemUIDragAndBuy*)planet)->GetPaletteItem();
			if (ex)
				((CS*)ex)->FUN_00c7e2f0(false);
		}
	}
}

// globals this file uses, with the values the game starts with
bool gBiomeColorsOn = false;  // 0x016e06cc
float gSavedBiomeValue = 0.0f;  // 0x016e06d0
float gAtmosphereScale = 0.0f;  // 0x016e06d4
float gTemperatureScale = 0.0f;  // 0x016e06d8
bool gPaused = false;  // 0x016e06dc
bool gAriwip = false;  // 0x016e06dd
bool gCubemap2 = false;  // 0x016e06de
bool gCubemap1 = false;  // 0x016e06df
bool gCubemap3 = false;  // 0x016e06e0
bool gCubemap4 = false;  // 0x016e06e1
bool gCubemap5 = false;  // 0x016e06e2
bool gCubemap6 = false;  // 0x016e06e3
int gCubemapA = 0;  // 0x016e06e4
int gCubemapB = 0;  // 0x016e06e8
bool gBullseye = false;  // 0x016e06ec
bool gWaterLava = false;  // 0x016e06ed
bool gBiosphere = false;  // 0x016e06ee
