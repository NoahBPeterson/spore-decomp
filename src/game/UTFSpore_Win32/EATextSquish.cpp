// src/game/UTFSpore_Win32/EATextSquish.cpp -- split out of _at_008a0000.cpp. File name from evidence: dev build: ColourSet is in UTFSpore_Win32/EATextSquish.obj (5 of 5 methods).
// Object file: UTFSpore_Win32/_at_008a0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1432218[];

#include "game/types.h"
#include <float.h>
#include <math.h>
#include <string.h>

// unnamed retail callees and globals (address in the comment)
extern const float kScale31;      // 0x014321FC (31.0f)
extern const float kScale63;      // 0x014321F8 (63.0f)
extern const float kRoundHalf;    // 0x01471064 (0.5f)

// ---- items of slice s008a5700 begin (TODO(rewrite): local stubs, replace by canonical classes)
class Vec3_s008a_5700 {
public:
    typedef Vec3_s008a_5700 const& Arg;
    Vec3_s008a_5700() {}
    explicit Vec3_s008a_5700(float s) { m_x = s; m_y = s; m_z = s; }
    Vec3_s008a_5700(float x, float y, float z) { m_x = x; m_y = y; m_z = z; }
    float X() const { return m_x; }
    float Y() const { return m_y; }
    float Z() const { return m_z; }
    Vec3_s008a_5700& operator+=(Arg v) { m_x += v.m_x; m_y += v.m_y; m_z += v.m_z; return *this; }
    Vec3_s008a_5700& operator*=(Arg v) { m_x *= v.m_x; m_y *= v.m_y; m_z *= v.m_z; return *this; }
    Vec3_s008a_5700& operator*=(float s) { m_x *= s; m_y *= s; m_z *= s; return *this; }
    friend Vec3_s008a_5700 operator+(Arg left, Arg right) { Vec3_s008a_5700 copy(left); return copy += right; }
    friend Vec3_s008a_5700 operator*(Arg left, Arg right) { Vec3_s008a_5700 copy(left); return copy *= right; }
    friend Vec3_s008a_5700 operator*(Arg left, float right) { Vec3_s008a_5700 copy(left); return copy *= right; }
    friend Vec3_s008a_5700 operator*(float left, Arg right) { Vec3_s008a_5700 copy(right); return copy *= left; }
    friend float Dot(Arg left, Arg right)
    {
        return left.m_x * right.m_x + left.m_y * right.m_y + left.m_z * right.m_z;
    }
private:
    float m_x, m_y, m_z;
};
class Sym3x3 {
public:
    Sym3x3() {}
    explicit Sym3x3(float s) { for (int i = 0; i < 6; ++i) m_x[i] = s; }
private:
    float m_x[6];
};
class ColourSet {
public:
    ColourSet(unsigned char const* source, int pitch, int count);   // 0x008A5A40
    int GetCount() const { return m_count; }
    Vec3_s008a_5700 const* GetPoints() const { return m_points; }
    float const* GetWeights() const { return m_weights; }
private:
    int   m_count;
    Vec3_s008a_5700  m_points[16];
    float m_weights[16];
    int   m_remap[16];
    unsigned char m_transparent;
};
extern "C" Sym3x3 WeightedCovariance(int n, Vec3_s008a_5700 const* points, float const* weights) throw(...);   // 0x008A4A20
Vec3_s008a_5700 ComputePrincipleComponent(Sym3x3 const& matrix);                                // 0x008A53E0
class ColourFit {
public:
    ColourFit(ColourSet const* colours) : m_colours(colours) {}
    virtual ~ColourFit() {}
protected:
    ColourSet const* m_colours;   // +4
    int m_pad8[4];                // +8
};
class ClusterFit : public ColourFit {
public:
    ClusterFit(ColourSet const* colours);                  // 0x008A5BA0
    virtual ~ClusterFit();
private:
    Vec3_s008a_5700  m_weighted[16];        // +0x18   weights[i] * point
    Vec3_s008a_5700  m_unweighted[16];      // +0xd8   points in sorted order
    float m_weights[16];         // +0x198
    Vec3_s008a_5700  m_metric;              // +0x1d8
    float m_alpha[16];           // +0x1e4
    float m_beta[16];            // +0x224
    Vec3_s008a_5700  m_xxsum;               // +0x264
    float m_besterror;           // +0x270
    int   m_order[16];           // +0x274
};
// ---- items of slice s008a5700 end
struct Pixel_s008a_5700 { unsigned char b, g, r, a; };

// squish FloatTo565
// @ 0x008a4900
unsigned __fastcall FUN_008a4900(const float* rgb)
{
    int r = (int)(rgb[0] * kScale31 + kRoundHalf);
    if (r < 0)
        r = 0;
    else if (r > 0x1f)
        r = 0x1f;

    int g = (int)(rgb[1] * kScale63 + kRoundHalf);
    if (g < 0)
        g = 0;
    else if (g > 0x3f)
        g = 0x3f;

    int b = (int)(rgb[2] * kScale31 + kRoundHalf);
    if (b < 0)
        b = 0;
    else if (b > 0x1f)
        b = 0x1f;

    return ((unsigned)(r << 6 | g) << 5) | (unsigned)b;
}

// squish's colourblock.cpp: the two end points and four rows of indices, packed.
// @ 0x008a4990
static void WriteColourBlock(int a, int b, unsigned char* indices, void* block)
{
    unsigned char* bytes = (unsigned char*)block;
    bytes[0] = (unsigned char)(a & 0xff);
    bytes[1] = (unsigned char)(a >> 8);
    bytes[2] = (unsigned char)(b & 0xff);
    bytes[3] = (unsigned char)(b >> 8);
    for (int i = 0; i < 4; ++i) {
        unsigned char const* ind = indices + 4 * i;
        bytes[4 + i] = (unsigned char)(ind[0] | (ind[1] << 2) | (ind[2] << 4) | (ind[3] << 6));
    }
}

// squish::WriteColourBlock4: the end points are swapped, with their indices, so that the block reads as four colours.
// @ 0x008a5880
void FUN_008a5880(Vec3_s008a_5700 const* start, Vec3_s008a_5700 const* end, unsigned char const* indices, void* block)
{
    int a = FUN_008a4900(reinterpret_cast<const float*>(start));
    int b = FUN_008a4900(reinterpret_cast<const float*>(end));
    unsigned char remapped[16];
    if (a < b) {
        int swapped = a;
        a = b;
        b = swapped;
        for (int i = 0; i < 16; ++i)
            remapped[i] = (indices[i] ^ 0x1) & 0x3;
    } else if (a == b) {
        for (int i = 0; i < 16; ++i)
            remapped[i] = 0;
    } else {
        for (int i = 0; i < 16; ++i)
            remapped[i] = indices[i];
    }
    WriteColourBlock(a, b, remapped, block);
}

// @ 0x008a5a40
ColourSet::ColourSet(unsigned char const* source, int pitch, int count)
{
    m_count = 0;
    m_transparent = 0;

    Pixel_s008a_5700 pixels[16];
    for (int row = 0; row < 4; ++row) {
        for (int i = 0; i < 16; ++i)
            ((unsigned char*)&pixels[row * 4])[i] = (unsigned)(row * pitch + i) >= (unsigned)count * 4u ? 0 : source[row * pitch + i];
    }

    for (int i = 0; i < 16; ++i) {
        for (int j = 0;; ++j) {
            if (j == i) {
                m_points[m_count] = Vec3_s008a_5700((float)pixels[i].r * 0.003921569f,
                                                    (float)pixels[i].g * 0.003921569f,
                                                    (float)pixels[i].b * 0.003921569f);
                m_weights[m_count] = 1.0f;
                m_remap[i] = m_count;
                ++m_count;
                break;
            }
            if (pixels[i].b == pixels[j].b && pixels[i].g == pixels[j].g && pixels[i].r == pixels[j].r) {
                int index = m_remap[j];
                m_weights[index] += 1.0f;
                m_remap[i] = index;
                break;
            }
        }
    }
}

// @ 0x008a5ba0
ClusterFit::ClusterFit(ColourSet const* colours)
: ColourFit(colours)
{
    m_besterror = FLT_MAX;
    m_metric = Vec3_s008a_5700(0.2126f, 0.7152f, 0.0722f);

    int const count = m_colours->GetCount();
    Vec3_s008a_5700 const* values = m_colours->GetPoints();
    float const* weights = m_colours->GetWeights();

    {
        Sym3x3 covariance = WeightedCovariance(count, values, weights);
        Vec3_s008a_5700 principle = ComputePrincipleComponent(covariance);
        // projection of every colour onto the principal axis, and the smallest one
        float dps[16];
        float next = FLT_MAX;
        for (int i = 0; i < count; ++i) {
            dps[i] = Dot(values[i], principle);
            if (dps[i] < next)
                next = dps[i];
        }

        // order by ascending projection: each pass appends every colour equal to the current value and finds the
        // next larger one
        int n = 0;
        while (n < count) {
            float lowest = next;
            next = FLT_MAX;
            for (int i = 0; i < count; ++i) {
                if (dps[i] == lowest)
                    m_order[n++] = i;
                else if (dps[i] > lowest && dps[i] < next)
                    next = dps[i];
            }
        }

    }
    // weight all the points
    Vec3_s008a_5700 const* points = m_colours->GetPoints();
    weights = m_colours->GetWeights();
    m_xxsum = Vec3_s008a_5700(0.0f);
    for (int i = 0; i < count; ++i) {
        int j = m_order[i];
        m_unweighted[i] = points[j];
        m_weights[i] = weights[j];
        m_weighted[i] = weights[j] * points[j];
        m_xxsum += m_weighted[i] * m_weighted[i];
    }
}

// ---- items of slice s008a7400 (stand-ins) begin
class Vec3_s008a_6430;
struct ColorFit {                    // UTFSpore_Win32/_at_008a0000.cpp
    float __thiscall Fit(Vec3_s008a_6430* start, Vec3_s008a_6430* end);   // 0x008a6430
};
struct colorFitGlyph_t {
    int  numPix;        // +0x000 pixel count
    char pad004[0x100];
    int  pixClass[16];  // +0x104 per-output-pixel entry into the class table, -1 = none
};
struct ColorFit_s008a7400 {          // size 0x2b4 used
    char pad000[4];
    colorFitGlyph_t* glyph;          // +0x004
    char pad008[0x190];
    float fitWidth[16];              // +0x198 reference width of every search class
    char pad1d8[0xc];
    float weightA[16];               // +0x1e4 first  colour weight of the class
    float weightB[16];               // +0x224 second colour weight of the class
    char pad264[0xc];
    float bestWidth;                 // +0x270 smallest distance found so far
    int   order[16];                 // +0x274 class-table scratch (sorted order)
    void  FitGlyph(void* target);
};
struct PixelClasses { unsigned char mClass[16]; };   // the class of each of a block's pixels
// ---- items of slice s008a7400 (stand-ins) end

// @ 0x008a7400
void ColorFit_s008a7400::FitGlyph(void* target)
{
    const int n = glyph->numPix;
    Vec3_s008a_5700 bestA(0.0f, 0.0f, 0.0f);
    Vec3_s008a_5700 bestB(0.0f, 0.0f, 0.0f);
    float best = bestWidth;
    Vec3_s008a_5700 curA;
    Vec3_s008a_5700 curB;
    PixelClasses classes;
    PixelClasses bestClasses;

    for (int k = 0; k < n; k++) {
        classes.mClass[k] = 0;
        weightA[k] = fitWidth[k];
        weightB[k] = 0.0f;
    }
    // every split i <= j <= k: class 2 from i, class 3 from j, class 1 from k
    for (int i = n; i >= 0; i--) {
        if (i < n) {
            for (int k = i; k < n; k++) {
                classes.mClass[k] = 2;
                weightA[k] = fitWidth[k] * (2.0f / 3.0f);
                weightB[k] = fitWidth[k] * (1.0f / 3.0f);
            }
        }
        for (int j = n; j >= i; j--) {
            if (j < n) {
                for (int k = j; k < n; k++) {
                    classes.mClass[k] = 3;
                    weightA[k] = fitWidth[k] * (1.0f / 3.0f);
                    weightB[k] = fitWidth[k] * (2.0f / 3.0f);
                }
            }
            for (int k = n; k >= j; k--) {
                if (k < n) {
                    classes.mClass[k] = 1;
                    weightA[k] = 0.0f;
                    weightB[k] = fitWidth[k];
                }
                const float dist = ((ColorFit*)this)->Fit((Vec3_s008a_6430*)&curA, (Vec3_s008a_6430*)&curB);
                if (dist < best) {
                    bestA = curA;
                    bestB = curB;
                    bestClasses = classes;
                    best = dist;
                }
            }
        }
    }
    if (best < bestWidth) {
        for (int i = 0; i < n; i++)
            classes.mClass[order[i]] = bestClasses.mClass[i];
        for (int i = 0; i < 16; i++) {
            const int index = glyph->pixClass[i];
            if (index == -1)
                bestClasses.mClass[i] = 3;
            else
                bestClasses.mClass[i] = classes.mClass[index];
        }
        FUN_008a5880(&bestA,
                     &bestB, bestClasses.mClass, target);
        bestWidth = best;
    }
}
