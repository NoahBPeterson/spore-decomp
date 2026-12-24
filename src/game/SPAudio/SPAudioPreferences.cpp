// src/game/SPAudio/SPAudioPreferences.cpp -- migrated from slice(s) s00a40cd0 by tools/migrate/rewrite.py
// Object file: SPAudio/SPAudioPreferences.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/Sound.h"
#include "EA/Variant.h"
#include "SP/Audio/cAudioPreferences.h"
#include "SP/Accessor.h"
struct Variant_s00430e70 {  // defined in SPGonzago/SPGonzagoSystem.cpp
    Variant_s00430e70* SetFloat(float const*);  // 0x00428060
};
void RecordEvent4(unsigned int, unsigned int, float, unsigned int);  // 0x00435f40

// ---- items of slice s00a40cd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VP virtual void CAT(pad_, __COUNTER__)();
struct Variant_s00a4_0cd0 {
    int mTypeId;               // +0x00
    int mFlags;                // +0x04
    void SetBool(const unsigned char* x); // Variant::operator=<bool>
};
namespace EA {
struct PropertyValue {
    char pad0[0x12];
    short mType;                          // +0x12
    bool *GetBool();            // 0x0041e920
};
}  // namespace EA
using EA::PropertyValue;
struct cPropertyList_s00a4_0cd0 {
    VP VP VP VP VP
    virtual void SetProperty(unsigned key, Variant_s00a4_0cd0* value);       // +0x14 0x006a2e20
    VP VP VP
    virtual bool GetProperty(unsigned key, PropertyValue** out);       // +0x24
};
namespace SP { class cPropertyList; }
extern SP::cPropertyList* gpAppPreferences;          // 0x015fd91c
static __forceinline cPropertyList_s00a4_0cd0* AppPreferences() { return reinterpret_cast<cPropertyList_s00a4_0cd0*>(gpAppPreferences); }
namespace SP {
namespace EditorUtils {
}
}
void  SetGlobalProperty(int key, float value);
namespace EA {
namespace Audio {
extern "C" int* GetSystemAT() throw(...);                                              // 0x00a206f0
}
}
namespace SP {
namespace Audio {
struct cAudioPreferences_s00a4_0cd0 {
    static bool Init();                                     // 0x00a41010
    static bool __stdcall GetVolume(unsigned key, float* out);        // 0x00a411b0
    static int  GetSpeakerMode();                           // 0x00a41200
    static int  GetSoundQuality();                          // 0x00a41240
    static unsigned char IsMuted();                         // 0x00a41280
    static void __stdcall SetVolume(unsigned key, float value);       // 0x00a412c0
    static void __stdcall SetSpeakerMode(unsigned mode);              // 0x00a41410
    static void __stdcall SetSoundQuality(unsigned int quality);               // 0x00a41500
    static void __stdcall Mute(unsigned char m);                      // 0x00a415f0
};
}  // namespace SP::Audio
}
// ---- items of slice s00a40cd0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

static __forceinline bool PrefGetVolume(cPropertyList_s00a4_0cd0* p, unsigned key, float* out)
{
    if (p) {
        PropertyValue* prop;
        if (p->GetProperty(key, &prop)) {
            if (prop->mType == 0xD) {
                float v = *((EA::Variant*)prop)->GetFloat();
                *out = v;
                return true;
            }
        }
    }
    return false;
}
// @ 0x00a41010
namespace SP { namespace Audio {
bool cAudioPreferences_s00a4_0cd0::Init()
{
    int* sys = EA::Audio::GetSystemAT();
    cPropertyList_s00a4_0cd0* p = AppPreferences();
    if (sys && p) {
        float v;
        if (PrefGetVolume(p, 0xADED51D5, &v))
            RecordEvent4(0x419c2c6e, 0x25df0108, v, 1);
        if (PrefGetVolume(p, 0x8BDD39EC, &v))
            RecordEvent4(0x48d40dfa, 0x25df0108, v, 1);
        if (PrefGetVolume(p, 0x09A0474A, &v))
            RecordEvent4(0x18af3b80, 0x25df0108, v, 1);
        if (PrefGetVolume(p, 0x3AF239C4, &v)) {
            RecordEvent4(0xeafa4162, 0x25df0108, v, 1);
            RecordEvent4(0x3db1ffe5, 0x25df0108, v, 1);
            RecordEvent4(0x19c4e8ab, 0x25df0108, v, 1);
        }
    }
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a411b0
namespace SP { namespace Audio {
bool __stdcall cAudioPreferences_s00a4_0cd0::GetVolume(unsigned key, float* out)
{
    cPropertyList_s00a4_0cd0* p = AppPreferences();
    if (p) {
        PropertyValue* prop;
        if (p->GetProperty(key, &prop)) {
            if (prop->mType == 0xD) {
                float v = *((EA::Variant*)prop)->GetFloat();
                _ReadWriteBarrier();
                *out = v;
                return true;
            }
        }
    }
    return false;
}
}}  // namespace SP::Audio

// @ 0x00a41200
namespace SP { namespace Audio {
int cAudioPreferences_s00a4_0cd0::GetSpeakerMode()
{
    int result = 0;
    cPropertyList_s00a4_0cd0* p = AppPreferences();
    if (p) {
        PropertyValue* prop;
        if (p->GetProperty(0x49D4C74D, &prop) && prop->mType == 0xA)
            result = *((EA::Variant*)prop)->GetUint32();
    }
    return result;
}
}}  // namespace SP::Audio

// @ 0x00a41240
namespace SP { namespace Audio {
int cAudioPreferences_s00a4_0cd0::GetSoundQuality()
{
    int result = 3;
    cPropertyList_s00a4_0cd0* p = AppPreferences();
    if (p) {
        PropertyValue* prop;
        if (p->GetProperty(0x7D8ED666, &prop) && prop->mType == 0xA)
            result = *((EA::Variant*)prop)->GetUint32();
    }
    return result;
}
}}  // namespace SP::Audio

// @ 0x00a41280
namespace SP { namespace Audio {
unsigned char cAudioPreferences_s00a4_0cd0::IsMuted()
{
    unsigned char result = 0;
    cPropertyList_s00a4_0cd0* p = AppPreferences();
    if (p) {
        PropertyValue* prop;
        if (p->GetProperty(0x899EB157, &prop) && prop->mType == 1)
            result = *prop->GetBool();
    }
    return result;
}
}}  // namespace SP::Audio

struct Variant_00a412c0 {
    uint32_t mData[4];
    uint16_t mnFlags;   // +0x10
    uint16_t mnType;   // +0x12
    __forceinline Variant_00a412c0(const float& value)
    {
        mnFlags = 0;
        mnType = 0;
        ((Variant_s00430e70*)this)->SetFloat(&value);
    }
    __forceinline ~Variant_00a412c0()
    {
        if (mnFlags & 4)
            ((EA::Variant*)this)->Destruct(0);
    }
};
// @ 0x00a412c0
namespace SP { namespace Audio {
void __stdcall cAudioPreferences_s00a4_0cd0::SetVolume(unsigned key, float value)
{
    cPropertyList_s00a4_0cd0* const preferences = AppPreferences();
    if (preferences) {
        switch (key) {
        case 0x8BDD39EC:
            RecordEvent4(0x48d40dfa, 0x25df0108, value, 1);
            break;
        case 0x09A0474A:
            RecordEvent4(0x18af3b80, 0x25df0108, value, 1);
            break;
        case 0x3AF239C4:
            RecordEvent4(0xeafa4162, 0x25df0108, value, 1);
            RecordEvent4(0x3db1ffe5, 0x25df0108, value, 1);
            RecordEvent4(0x19c4e8ab, 0x25df0108, value, 1);
            break;
        case 0xADED51D5:
            RecordEvent4(0x419c2c6e, 0x25df0108, value, 1);
            break;
        }
        Variant_00a412c0 variant(value);
        preferences->SetProperty(key, (Variant_s00a4_0cd0*)&variant);
    }
}
}}  // namespace SP::Audio

namespace SP { namespace Audio {
struct PropertyValue_00a41500 {
    char mData[0x10];          // +0x00
    unsigned short mFlags;     // +0x10
    unsigned short mType;      // +0x12
    PropertyValue_00a41500(const unsigned int& value) : mFlags(0), mType(0) { *(EA::Variant*)this = value; }
    ~PropertyValue_00a41500()
    {
        if (mFlags & 4)
            ((EA::Variant*)this)->Destruct(0);
    }
};
}}  // namespace SP::Audio

// @ 0x00a41410
namespace SP { namespace Audio {
void __stdcall cAudioPreferences_s00a4_0cd0::SetSpeakerMode(unsigned mode)
{
    unsigned current = 0;
    if (AppPreferences()) {
        PropertyValue* property;
        if (AppPreferences()->GetProperty(0x49D4C74D, &property) && property->mType == 0xA)
            current = *((EA::Variant*)property)->GetUint32();
    }
    if (current == mode)
        return;
    if (mode != 2 && (mode <= 3 || mode > 5))
        return;
    cPropertyList_s00a4_0cd0* const preferences = AppPreferences();
    if (preferences) {
        {
            PropertyValue_00a41500 value(mode);
            preferences->SetProperty(0x49D4C74D, (Variant_s00a4_0cd0*)&value);
        }
        int* sys = (int*)SP::AudioSystem();
        if (sys) ((void(__thiscall**)(int*))(*((int**)sys)))[3]((int*)sys);
    }
}
}}  // namespace SP::Audio

namespace SP { namespace Audio {
// @ 0x00a41500
void __stdcall cAudioPreferences_s00a4_0cd0::SetSoundQuality(unsigned int quality)
{
    unsigned int current = 3;
    if (AppPreferences()) {
        PropertyValue* property;
        if (AppPreferences()->GetProperty(0x7D8ED666, &property) && property->mType == 0xA)
            current = *((EA::Variant*)property)->GetUint32();
    }
    if (current != quality) {
        cPropertyList_s00a4_0cd0* const preferences = AppPreferences();
        if (preferences) {
            {
                PropertyValue_00a41500 value(quality);
                preferences->SetProperty(0x7D8ED666, (Variant_s00a4_0cd0*)&value);
            }
            SetGlobalProperty(0x6df5822d, (float)quality);
        }
    }
}
}}  // namespace SP::Audio

namespace SP { namespace Audio {
struct PropertyBool_00a415f0 {
    char mData[0x10];          // +0x00
    unsigned short mFlags;     // +0x10
    unsigned short mType;      // +0x12
    PropertyBool_00a415f0(const unsigned char& value) : mFlags(0), mType(0) { ((Variant_s00a4_0cd0*)this)->SetBool(&value); }
    ~PropertyBool_00a415f0()
    {
        if (mFlags & 4)
            ((EA::Variant*)this)->Destruct(0);
    }
};
}}  // namespace SP::Audio

// @ 0x00a415f0
namespace SP { namespace Audio {
void __stdcall cAudioPreferences_s00a4_0cd0::Mute(unsigned char m)
{
    unsigned char current = 0;
    if (AppPreferences()) {
        PropertyValue* property;
        if (AppPreferences()->GetProperty(0x899EB157, &property) && property->mType == 1)
            current = *property->GetBool();
    }
    if (current != m) {
        cPropertyList_s00a4_0cd0* const preferences = AppPreferences();
        if (preferences) {
            {
                PropertyBool_00a415f0 value(m);
                preferences->SetProperty(0x899EB157, (Variant_s00a4_0cd0*)&value);
            }
            SetGlobalProperty(0x899eb157, (float)m);
        }
    }
}
}}  // namespace SP::Audio
