// cSPUIRolloverCivCityHall::UpdateVehicleButtons: the three "buy vehicle" buttons of the city-hall rollover.
#include "game/types.h"
#include "SP/cString.h"
#include "cSPUILayout.h"
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
#define STANDIN_ROLLOVERHALL
#include "SPGonzago/StandInCallees.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
namespace rw { namespace math { namespace fpu { bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b); } } }   // 0x0041dd30
namespace SP { extern "C" void* CivModeStrategy() throw(...); }   // 0x00cf74c0
namespace SP { extern "C" unsigned int RadiusTableValue(int specialty, int index) throw(...); }   // 0x00c9e6d0
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }   // 0x00a206f0

struct cSPCivView_s00e2b9d0;

#define PV virtual void CAT_(_pv, __COUNTER__)();
#define CAT2_(a, b) a##b
#define CAT_(a, b) CAT2_(a, b)
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4

struct ResourceKey { uint32_t instanceID, typeID, groupID; };
extern Vector3 gZeroVector;                                // 0x016ac548
extern wchar_t gEmptyString16[];                           // 0x01667bac
extern "C" bool FUN_004eb930(const ResourceKey* a, const ResourceKey* b) throw(...);   // 0x004eb930
void RecordEvent2(uint32_t id, uint32_t state);            // 0x00435ed0
struct UIWindowInterface;
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* color, char flag);   // 0x00806de0
void UpdateMouseFocus(int flag);                           // 0x00804f50

// eastl::basic_string<wchar_t> as the game uses it (the allocator member is never initialised here)
struct string16_s00e2b9d0
{
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAlloc;
    string16_s00e2b9d0() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    ~string16_s00e2b9d0()
    {
        if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};

struct RolloverWin_s00e2b9d0
{
    PV8 PV2
    virtual int IsVisible();                        // +0x28 (slot 10)
    PV8 PV4
    virtual void SetShade(uint32_t color);          // +0x5c (slot 23)
    PV4 PV2 PV
    virtual void SetFlag(int flag, bool on);        // +0x7c (slot 31)
};

struct cSPUILayoutView_s00e2b9d0 { cSPUILayout mLayout; char mPad[0x9c - sizeof(cSPUILayout)]; };
struct cCityView_s00e2b9d0 { char pad[4]; };
struct IAudioSystem { PV8 virtual int GetPatch(); };                    // +0x20

// The city's model key for one of its civilization's vehicle types (a macro: an inline function would be evaluated
// before the caller's other arguments are pushed).
typedef const ResourceKey* (ModelHolder_s00bf_9770::*GetModelKey_s00e2b9d0)(unsigned int);
#define MODELKEY(civ, type) \
    ((((ModelHolder_s00bf_9770*)(civ))->*reinterpret_cast<GetModelKey_s00e2b9d0>(&ModelHolder_s00bf_9770::GetModelTypeKey))(type))

class cSPUIRolloverCivCityHall
{ public:
    char pad000[0xc];
    cSPUILayoutView_s00e2b9d0 mLayout;                                    // +0x0c
    cCityView_s00e2b9d0* mpCity;                                          // +0xa8
    void UpdateVehicleButtons();
};

static __forceinline bool Vector3_Equal(const Vector3& a, const Vector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static __forceinline bool IsNonZero(const ResourceKey* k) { return k->instanceID != 0 || k->typeID != 0 || k->groupID != 0; }

#define APPEND_FILL_LINE() \
    do { \
        if (((S_00bf0c50*)civ)->Count() >= ((Ext*)civ)->V_113ab90()) { SP::cString line(0xc0152a6d, 0x65cd6f2, 0); ((UrlString_s0059_9bb0*)&text)->AppendString(line.c_str()); } \
        else { SP::cString line(0xc0152a6d, 0x6562784, 0); ((UrlString_s0059_9bb0*)&text)->AppendString(line.c_str()); } \
    } while (0)

#define APPEND_LINE(ID) \
    do { SP::cString line(0xc0152a6d, (ID), 0); ((UrlString_s0059_9bb0*)&text)->AppendString(line.c_str()); } while (0)

enum { kRed = 0xffff0000, kWhite = 0xffffffff };

// @ 0x00e2b9d0
void cSPUIRolloverCivCityHall::UpdateVehicleButtons()
{
    bool affordable;
    cSPCivView_s00e2b9d0* civ = (cSPCivView_s00e2b9d0*)SP::NounManager()->GetPlayerCivilization();
    if (!civ || !mpCity)
        return;

    // ---- the city hall button: make sure the space music is not playing ----
    RolloverWin_s00e2b9d0* w = (RolloverWin_s00e2b9d0*)mLayout.mLayout.FindWindowByID(0x62d5618, true);
    if (!(w->IsVisible() & 1))
    {
        IAudioSystem* at = (IAudioSystem*)EA::Audio::GetSystemAT();
        RecordEvent2(0xa47319c2, at ? at->GetPatch() : 0);
    }
    w->SetFlag(1, true);

    // ---- vehicle button 0 ----
    ResourceKey zeroKey = { 0, 0, 0 };
    w = (RolloverWin_s00e2b9d0*)mLayout.mLayout.FindWindowByID(0x62d6902, true);
    w->SetFlag(1, true);
    bool available = ((cSPSimulatorSpaceGame_s00bf_1ba0*)civ)->SpaceTelemetry_Add(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty()) > 0 &&
                     IsNonZero(MODELKEY(civ, SP::RadiusTableValue(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty(), 0)));
    affordable = ((cCivilization_s00bf_1ba0*)civ)->FUN_00bf2170(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty(), 0) <= ((SP::cCivilization_s00be_eb70*)civ)->GetMoney();
    w->SetFlag(2, available && affordable);
    if (available && !affordable) w->SetShade(kRed); else w->SetShade(kWhite);
    {
        string16_s00e2b9d0 text;
        SP::cString header(0xc0152a6d, 0x64a7064, 0);
        const wchar_t* p = header.c_str();
        const wchar_t* e = p; while (*e) ++e;
        ((WStr_s0042_92a0*)&text)->Append((const unsigned short*)p, (const unsigned short*)(p + (e - p)));
        if (((cSPSimulatorSpaceGame_s00bf_1ba0*)civ)->SpaceTelemetry_Add(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty()) == 0)
        {
            APPEND_FILL_LINE();
        }
        else
        {
            const ResourceKey* key = MODELKEY(civ, SP::RadiusTableValue(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty(), 0));
            if (key->instanceID == 0 && key->typeID == 0 && key->groupID == 0)
                APPEND_LINE(0x657690b);
            else if (!affordable)
                APPEND_LINE(0x671fb71);
        }
        uint32_t color;
        if (available && !affordable) color = kRed; else color = kWhite;
        SetTooltipText((UIWindowInterface*)w, text.mpBegin, (void*)color, 1);
    }

    // ---- vehicle button 1: also needs a target position ----
    w = (RolloverWin_s00e2b9d0*)mLayout.mLayout.FindWindowByID(0x62d6908, true);
    w->SetFlag(1, true);
    available = ((cSPSimulatorSpaceGame_s00bf_1ba0*)civ)->SpaceTelemetry_Add(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty()) > 0 &&
                IsNonZero(MODELKEY(civ, SP::RadiusTableValue(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty(), 1))) &&
                rw::math::fpu::operator!=(*(const Vector3*)((cCity_s00fa_0e00*)mpCity)->GetLocation(), gZeroVector);
    affordable = ((cCivilization_s00bf_1ba0*)civ)->FUN_00bf2170(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty(), 1) <= ((SP::cCivilization_s00be_eb70*)civ)->GetMoney();
    w->SetFlag(2, available && affordable);
    if (available && !affordable) w->SetShade(kRed); else w->SetShade(kWhite);
    {
        string16_s00e2b9d0 text;
        SP::cString header(0xc0152a6d, 0x64a705d, 0);
        const wchar_t* p = header.c_str();
        const wchar_t* e = p; while (*e) ++e;
        ((WStr_s0042_92a0*)&text)->Append((const unsigned short*)p, (const unsigned short*)(p + (e - p)));
        const Vector3* t = (const Vector3*)((cCity_s00fa_0e00*)mpCity)->GetLocation();
        if (Vector3_Equal(*t, gZeroVector))
            APPEND_LINE(0x65767b3);
        else if (((cSPSimulatorSpaceGame_s00bf_1ba0*)civ)->SpaceTelemetry_Add(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty()) == 0)
        {
            APPEND_FILL_LINE();
        }
        else
        {
            if (FUN_004eb930(MODELKEY(civ, SP::RadiusTableValue(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty(), 1)), &zeroKey))
                APPEND_LINE(0x657690c);
            else if (!affordable)
                APPEND_LINE(0x671fb71);
        }
        uint32_t color;
        if (available && !affordable) color = kRed; else color = kWhite;
        SetTooltipText((UIWindowInterface*)w, text.mpBegin, (void*)color, 1);
    }

    // ---- vehicle button 2: air vehicle, needs CanBuildAirVehicles ----
    w = (RolloverWin_s00e2b9d0*)mLayout.mLayout.FindWindowByID(0x62d690f, true);
    w->SetFlag(1, true);
    available = ((cSPSimulatorSpaceGame_s00bf_1ba0*)civ)->SpaceTelemetry_Add(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty()) > 0 &&
                     IsNonZero(MODELKEY(civ, SP::RadiusTableValue(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty(), 2)));
    affordable = ((cCivilization_s00bf_1ba0*)civ)->FUN_00bf2170(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty(), 2) <= ((SP::cCivilization_s00be_eb70*)civ)->GetMoney();
    w->SetFlag(2, available && affordable);
    if (available && !affordable) w->SetShade(kRed); else w->SetShade(kWhite);
    {
        string16_s00e2b9d0 text;
        SP::cString header(0xc0152a6d, 0x64a7057, 0);
        const wchar_t* p = header.c_str();
        const wchar_t* e = p; while (*e) ++e;
        ((WStr_s0042_92a0*)&text)->Append((const unsigned short*)p, (const unsigned short*)(p + (e - p)));
        if (!((cCivModeStrategy*)SP::CivModeStrategy())->CanBuildAirVehicles())
            APPEND_LINE(0x65767bb);
        else if (((cSPSimulatorSpaceGame_s00bf_1ba0*)civ)->SpaceTelemetry_Add(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty()) == 0)
            APPEND_FILL_LINE();
        else if (FUN_004eb930(MODELKEY(civ, SP::RadiusTableValue(((cCity_s00bd_81d0*)mpCity)->GetVehicleSpecialty(), 2)), &zeroKey))
            APPEND_LINE(0x657690d);
        else if (!affordable)
            APPEND_LINE(0x671fb71);
        uint32_t color;
        if (available && !affordable) color = kRed; else color = kWhite;
        SetTooltipText((UIWindowInterface*)w, text.mpBegin, (void*)color, 1);
    }

    UpdateMouseFocus(1);
}
