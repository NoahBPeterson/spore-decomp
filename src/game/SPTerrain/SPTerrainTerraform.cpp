// src/game/SPTerrain/SPTerrainTerraform.cpp -- migrated from slice(s) s00fc2080, s00fc10d0 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainTerraform.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "game/types.h"
#include "sse_helpers.h"
#include <math.h>
#include "rw/graphics/EmbeddedState.h"
#include "EA/AutoRefCount.h"
#include "EA/Variant.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"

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
struct PropListRef {
    SP::cPropertyList* mpObject;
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

// 0x00fc2040 reads the two float constants at 0x1471064 (0.5f) and 0x14913bc (sqrt(2)).
extern const float DAT_01471064;   // 0x1471064  0.5f
extern const float kSqrtTwo;       // 0x14913bc

// @ 0x00fc2040
extern "C" float __cdecl FUN_00fc2040(float a4, float a8)
{
    float t1;
    float t2;
    double t6;
    float v_l16;
    float t1002;
    t1 = (float)((float)(a4) - (float)(DAT_01471064));
    t2 = (float)((float)(a8) - (float)(DAT_01471064));
    t6 = (double)sqrt((double)(((t1 * t1) + (t2 * t2))));
    v_l16 = (float)(((double)1 - (t6 * (double)((float)(kSqrtTwo)))));
    t1002 = (float)SseMaxZero((float)(v_l16));
    v_l16 = (float)(t1002);
    return (float)(v_l16);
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

static inline const float& MaxTerraformStrength(const float& a, const float& b)
{
    return (a < b) ? b : a;
}

static inline const float& MinTerraformStrength(const float& a, const float& b)
{
    return (b < a) ? b : a;
}

// Smooth step of x between lo and hi.
static __forceinline float TerraformSmoothStep(float x, float lo, float hi)
{
    x = SseClamp(x, lo, hi);
    float t = (x - lo) / (hi - lo);
    return (3.0f - 2.0f * t) * t * t;
}

// SP::CalculateWaterScoreRange: the lowest (out[0]) and highest (out[1]) water score a planet with atmosphere score
// `a` and heat score `b` can hold.
// @ 0x00fc20e0
void TerraBlend(float* out, float a, float b)
{
    float centreDistance = MinTerraformStrength(0.5f, sqrtf((a - 0.5f) * (a - 0.5f) + (b - 0.5f) * (b - 0.5f)));
    float centre = MaxTerraformStrength(0.0f, (g_kMinWaterRadius - centreDistance) / g_kMinWaterRadius * g_kMinWaterPerfectScore);

    float ice = MaxTerraformStrength(0.0f, ((1.0f - a) * g_kMinWaterIceVacuum + a * g_kMinWaterIceAtmosphere) *
                                               ((g_kMinWaterIceThreshold - b) / g_kMinWaterIceThreshold));

    float atmosphere = (a - g_kMinWaterVacuumThreshold) * g_kMinWaterAtmosphere / (1.0f - g_kMinWaterVacuumThreshold);
    atmosphere = (1.0f - TerraformSmoothStep(b, g_kMinWaterHeatLow, g_kMinWaterHeatHigh)) * atmosphere;

    float lowest = MaxTerraformStrength(centre, MaxTerraformStrength(atmosphere, ice));

    // Falls off with the distance from the corner with a full atmosphere and no heat.
    float highest = MinTerraformStrength(1.0f, (g_kMaxWaterT2 - ((b - 0.0f) * (b - 0.0f) + (a - 1.0f) * (a - 1.0f))) /
                                                   (g_kMaxWaterT2 - 0.5f)) * g_kMaxWater;
    const float& highestInRange = MaxTerraformStrength(lowest, highest);
    out[0] = lowest;
    out[1] = highestInRange;
}

// @ 0x00fc2300
float TerraStrengthPick(float a, float b, float radius)
{
    float local[2];
    TerraBlend(local, a, b);
    float r = SseClamp(radius, local[0], local[1]);

    float f = ((b - g_kLavaThreshold) * g_kLavaMaxCoverage) / (1.0f - g_kLavaThreshold);
    float v = SseMaxZero(f);
    return MaxTerraformStrength(r, v);
}

namespace SP {
// Reads a float property into value; leaves value alone when the list lacks the property or it has another type.
static __forceinline void ReadTuningFloat(const cPropertyList* pList, uint32_t id, float& value)
{
    const EA::Variant* p;
    if (pList->GetProperty(id, &p) && p->mTypeId == EA::Variant::kTypeFloat)
        value = *p->GetFloat();
}
}

// @ 0x00fc23b0
namespace SP {
void UpdateTerrainTerraformTuning()
{
    EA::AutoRefCount<cPropertyList> list;
    PropertyManager()->GetPropertyList(0xa6d1bc70u, 0x2ae0c7eu, list.AsPPTypeParam());

    if (!list)
        return;
    ReadTuningFloat(list, 0x32a52a3u, g_kLavaThreshold);
    if (!list)
        return;
    ReadTuningFloat(list, 0x32a52a9u, g_kLavaMaxCoverage);
    if (!list)
        return;
    {
        const EA::Variant* p;
        list->GetProperty(0x32a54beu, &p);
    }
    if (!list)
        return;
    ReadTuningFloat(list, 0x32a54beu, g_kTerraformRadiusT1);
    if (!list)
        return;
    ReadTuningFloat(list, 0x32a5609u, g_kTerraformRadiusT2);
    if (!list)
        return;
    ReadTuningFloat(list, 0x32a560au, g_kTerraformRadiusT3);
    if (!list)
        return;
    ReadTuningFloat(list, 0x32a4b09u, g_kMinWaterPerfectScore);
    if (!list)
        return;
    ReadTuningFloat(list, 0x32a4b27u, g_kMinWaterRadius);
    if (!list)
        return;
    ReadTuningFloat(list, 0x333abe8u, g_kMinWaterIceThreshold);
    if (!list)
        return;
    ReadTuningFloat(list, 0x333af28u, g_kMinWaterIceVacuum);
    if (!list)
        return;
    ReadTuningFloat(list, 0x333ade9u, g_kMinWaterIceAtmosphere);
    if (!list)
        return;
    ReadTuningFloat(list, 0x333b2c0u, g_kMinWaterAtmosphere);
    if (!list)
        return;
    ReadTuningFloat(list, 0x333b6e5u, g_kMinWaterVacuumThreshold);
    if (!list)
        return;
    ReadTuningFloat(list, 0x3349823u, g_kMinWaterHeatLow);
    if (!list)
        return;
    ReadTuningFloat(list, 0x334982bu, g_kMinWaterHeatHigh);
    if (!list)
        return;
    ReadTuningFloat(list, 0x32a4b46u, g_kMaxWater);
    if (!list)
        return;
    ReadTuningFloat(list, 0x32a4b62u, g_kMaxWaterT2);
}
}  // namespace SP
