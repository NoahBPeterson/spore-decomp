// src/game/SPTerrain/SPTerrainTerraform.cpp -- migrated from slice(s) s00fc2080, s00fc10d0 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainTerraform.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "game/types.h"
#include "sse_helpers.h"
#include <math.h>
#include "rw/graphics/EmbeddedState.h"
namespace EA {
struct Variant {  // defined in SPGonzago/SPCommParser.cpp
    float* GetFloat() const;  // 0x0041ea70
}; }

// unnamed retail callees and globals that name local stubs (address in the comment)
float kLavaThreshold = 0.85f;

// ---- items of slice s00fc2080 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_kLavaThreshold = 0.85f;           // 0x15b1658  kLavaThreshold
float g_kLavaMaxCoverage = 0.4f;         // 0x15b165c  kLavaMaxCoverage
float g_kMinWaterPerfectScore = 0.0f;    // 0x16d6f0c  kMinWaterWithPerfectScore
float g_kMinWaterRadius = 0.0f;          // 0x16d6f10  kMinWaterRadius
float g_kMinWaterIceThreshold = 0.0f;    // 0x16d6f14  kMinWaterIceThreshold
float g_kMinWaterIceVacuum = 0.0f;       // 0x16d6f18  kMinWaterIceVacuum
float g_kMinWaterIceAtmosphere = 0.0f;   // 0x16d6f1c  kMinWaterIceAtmosphere
float g_kMinWaterAtmosphere = 0.0f;      // 0x16d6f20  kMinWaterAtmosphere
float g_kMinWaterVacuumThreshold = 0.0f; // 0x16d6f24  kMinWaterVacuumThreshold
float g_kMinWaterHeatLow = 0.0f;         // 0x16d6f28  kMinWaterHeatThresholdLow
float g_kMinWaterHeatHigh = 0.0f;        // 0x16d6f2c  kMinWaterHeatThresholdHigh
float g_kMaxWater = 0.0f;                // 0x16d6f30  kMaxWater
float g_kMaxWaterT2 = 0.0f;              // 0x16d6f34  kMaxWaterThreshold2
class Property {
public:
    uint16_t pad[9];
    uint16_t mnType;              // +0x12  (0xd = float)
};
class PropertyList {
public:
    virtual int  AddRef();                                       // +0x00
    virtual int  Release();                                      // +0x04
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(uint32_t propertyID, Property*& result);   // +0x24
};
class IPropManager {
public:
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
virtual void m10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID,
                                 PropertyList** out);            // +0x2c
};
namespace SP {
 IPropManager* PropertyManager();   // 0x0067de30
}
struct PropListRef {
    PropertyList* mpObject;
};
extern "C" uint32_t TerraDistClass(float x, float y) throw(...);                       // 0xfc2080
void     TerraBlend(float* out, float a, float b);               // 0xfc20e0
float    TerraStrengthPick(float a, float b, float radius);      // 0xfc2300
float g_kTerraformRadiusT1 = 0.3f;       // 0x15b1660  kTerraformRadiusT1
float g_kTerraformRadiusT2 = 0.2f;       // 0x15b1664  kTerraformRadiusT2
float g_kTerraformRadiusT3 = 0.1f;       // 0x15b1668  kTerraformRadiusT3
// ---- items of slice s00fc2080 end

// @ 0x00fc1fd0
namespace SP {
unsigned int GetTerraformPlanetType(float f)
{
    if (f < 0.1f) return 2;
    if (f >= 0.1f && f < 0.4f) return 3;
    if (f >= 0.4f && f < 0.6f) return 1;
    if (f >= 0.6f && kLavaThreshold > f) return 5;
    return 4;
}
}  // namespace SP

// The original computes the whole falloff in x87 and takes the root with an inline fsqrt.
// cl only inlines sqrt under /fp:fast, which this module's flags do not use, so do the root
// with x87 directly (double keeps enough precision that the float result matches).
static inline double SqrtX87(double v)
{
    __asm fld v
    __asm fsqrt
    __asm fstp v
    return v;
}

// 0x00fc2040: not byte-exact; the byte-exact version is the lifted one in match/slices/s00fc2040/s00fc2040.cpp
float __cdecl FUN_00fc2040(float x, float y)
{
    double dx = (double)x - 0.5;
    double dy = (double)y - 0.5;
    float f = (float)(1.0 - SqrtX87(dy * dy + dx * dx) * (double)1.4142135f);
    float r = 0.0f;
    if (0.0f <= f) r = f;
    return r;
}

// @ 0x00fc2080
extern "C" uint32_t TerraDistClass(float x, float y) throw(...)
{
    float r = (float)sqrt((double)((y - 0.5f) * (y - 0.5f) + (x - 0.5f) * (x - 0.5f)));
    if (r < 0.1f)
        return 3;
    if (r < 0.2f)
        return 2;
    if (r < 0.3f)
        return 1;
    return 0;
}

// @ 0x00fc20e0
extern const float DAT_01471064;  // 0x1471064  0.5f
extern "C" const float DAT_01485720;  // 0x1485720  1.0f
extern const float g_13eb95c;  // 0x13eb95c  3.0f
extern const float g_01470f1c;  // 0x1470f1c  2.0f
void TerraBlend(float* out, float a, float b)
{
    float fhi;
    float flo;
    float half = DAT_01471064;
    float d = (float)sqrt((double)((b - DAT_01471064) * (b - DAT_01471064) + (a - DAT_01471064) * (a - DAT_01471064)));
    float* pd = (half > d) ? &d : &half;
    fhi = ((g_kMinWaterRadius - *pd) / g_kMinWaterRadius) * g_kMinWaterPerfectScore;
    flo = 0.0f;
    float* ph = (fhi > flo) ? &fhi : &flo;
    flo = *ph;

    float ice = ((DAT_01485720 - a) * g_kMinWaterIceVacuum + g_kMinWaterIceAtmosphere * a) *
                ((g_kMinWaterIceThreshold - b) / g_kMinWaterIceThreshold);
    float zero = 0.0f;
    float* pi = (ice > zero) ? &ice : &zero;
    ice = *pi;

    float vacf = ((a - g_kMinWaterVacuumThreshold) * g_kMinWaterAtmosphere) /
                 (DAT_01485720 - g_kMinWaterVacuumThreshold);
    float hc = SseClamp(b, g_kMinWaterHeatLow, g_kMinWaterHeatHigh);
    float h = (hc - g_kMinWaterHeatLow) / (g_kMinWaterHeatHigh - g_kMinWaterHeatLow);
    float vac = (DAT_01485720 - (g_13eb95c - h * g_01470f1c) * h * h) * vacf;

    float* pm = (ice > vac) ? &ice : &vac;
    float* pw = (*pm > flo) ? pm : &flo;
    fhi = *pw;

    float t = a - DAT_01485720;
    float rad = (g_kMaxWaterT2 - (b * b + t * t)) / (g_kMaxWaterT2 - DAT_01471064);
    float one = DAT_01485720;
    float* pr = (one > rad) ? &rad : &one;
    float r2 = *pr * g_kMaxWater;
    float* po = (r2 > fhi) ? &r2 : &fhi;
    out[1] = *po;
    out[0] = fhi;
}

static inline const float& MaxTerraformStrength(const float& a, const float& b)
{
    return (a > b) ? a : b;
}

// @ 0x00fc2300
float TerraStrengthPick(float a, float b, float radius)
{
    float local[2];
    TerraBlend(local, a, b);
    float r = SseClamp(radius, local[0], local[1]);

    float f = ((b - g_kLavaThreshold) * g_kLavaMaxCoverage) / (1.0f - g_kLavaThreshold);
    float v = SseMaxZero(f);
    return MaxTerraformStrength(v, r);
}

// @ 0x00fc23b0
namespace SP {
void UpdateTerrainTerraformTuning()
{
    Property* p;
    PropListRef list;
    IPropManager* pm;

    list.mpObject = 0;
    _ReadWriteBarrier();
    pm = SP::PropertyManager();
    if (list.mpObject) {
        PropertyList* old = list.mpObject;
        list.mpObject = 0;
        old->Release();
    }
    pm->GetPropertyList(0xa6d1bc70u, 0x2ae0c7eu, &list.mpObject);

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x32a52a3u, p) && p->mnType == 0xd)
        g_kLavaThreshold = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x32a52a9u, p) && p->mnType == 0xd)
        g_kLavaMaxCoverage = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    list.mpObject->GetProperty(0x32a54beu, p);

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x32a54beu, p) && p->mnType == 0xd)
        g_kTerraformRadiusT1 = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x32a5609u, p) && p->mnType == 0xd)
        g_kTerraformRadiusT2 = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x32a560au, p) && p->mnType == 0xd)
        g_kTerraformRadiusT3 = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x32a4b09u, p) && p->mnType == 0xd)
        g_kMinWaterPerfectScore = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x32a4b27u, p) && p->mnType == 0xd)
        g_kMinWaterRadius = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x333abe8u, p) && p->mnType == 0xd)
        g_kMinWaterIceThreshold = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x333af28u, p) && p->mnType == 0xd)
        g_kMinWaterIceVacuum = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x333ade9u, p) && p->mnType == 0xd)
        g_kMinWaterIceAtmosphere = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x333b2c0u, p) && p->mnType == 0xd)
        g_kMinWaterAtmosphere = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x333b6e5u, p) && p->mnType == 0xd)
        g_kMinWaterVacuumThreshold = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x3349823u, p) && p->mnType == 0xd)
        g_kMinWaterHeatLow = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x334982bu, p) && p->mnType == 0xd)
        g_kMinWaterHeatHigh = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x32a4b46u, p) && p->mnType == 0xd)
        g_kMaxWater = *((EA::Variant*)p)->GetFloat();

    if (!list.mpObject) return;
    if (list.mpObject->GetProperty(0x32a4b62u, p) && p->mnType == 0xd)
        g_kMaxWaterT2 = *((EA::Variant*)p)->GetFloat();

    if (list.mpObject)
        list.mpObject->Release();
}
}  // namespace SP
