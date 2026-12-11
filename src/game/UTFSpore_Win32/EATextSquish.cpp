// src/game/UTFSpore_Win32/EATextSquish.cpp -- split out of _at_008a0000.cpp. File name from evidence: dev build: ColourSet is in UTFSpore_Win32/EATextSquish.obj (5 of 5 methods).
// Object file: UTFSpore_Win32/_at_008a0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1432218[];

#include "game/types.h"
#include <float.h>
#include <math.h>
#include <intrin.h>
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

// @ 0x008a5a40
ColourSet::ColourSet(unsigned char const* source, int pitch, int count)
{
    m_count = 0;
    m_transparent = 0;

    unsigned char bytes[64];
    int offset = 0;
    unsigned limit = (unsigned)count * 4u;
    for (int row = 0; row < 4; ++row) {
        for (int i = 0; i < 16; ++i) {
            int n = row * 16 + i;
            bytes[n] = ((unsigned)(offset + i) < limit) ? source[offset + i] : 0;
        }
        offset += pitch;
    }

    for (int i = 0; i < 16; ++i) {
        int j;
        for (j = 0; j < i; ++j) {
            if (bytes[i * 4] == bytes[j * 4] &&
                bytes[i * 4 + 1] == bytes[j * 4 + 1] &&
                bytes[i * 4 + 2] == bytes[j * 4 + 2]) {
                int index = m_remap[j];
                m_weights[index] += 1.0f;
                m_remap[i] = index;
                break;
            }
        }
        if (j != i)
            continue;

        int index = m_count;
        m_points[index] = Vec3_s008a_5700((float)bytes[i * 4 + 2] * 0.003921569f,
                               (float)bytes[i * 4 + 1] * 0.003921569f,
                               (float)bytes[i * 4] * 0.003921569f);
        m_weights[index] = 1.0f;
        m_remap[i] = index;
        ++m_count;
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

    Vec3_s008a_5700 principle;
    {
        Sym3x3 covariance = WeightedCovariance(count, values, weights);
        Vec3_s008a_5700 p = ComputePrincipleComponent(covariance);
        principle = p;
    }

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

    // weight all the points
    ColourSet const* cs = m_colours;
    m_xxsum = Vec3_s008a_5700(0.0f);
    for (int i = 0; i < count; ++i) {
        int j = m_order[i];
        m_unweighted[i] = cs->GetPoints()[j];
        m_weights[i] = cs->GetWeights()[j];
        m_weighted[i] = cs->GetWeights()[j] * cs->GetPoints()[j];
        m_xxsum += m_weighted[i] * m_weighted[i];
    }
}
