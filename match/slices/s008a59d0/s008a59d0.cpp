// squish::SingleColourFit::Compress4 (EATextSquish.cpp): build the 4-colour block when the single-colour fit wins.
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /fp:fast
#include "types.h"

namespace squish {

struct Vec3 { float m_x, m_y, m_z; };
struct SingleColourLookup;
struct ColourSet {
    void RemapIndices(const uint8_t* source, uint8_t* target) const;   // 0x008a5840
};

extern const SingleColourLookup lookup_5_4[];   // 0x014309f8
extern const SingleColourLookup lookup_6_4[];   // 0x014315f8

void WriteColourBlock4(const Vec3& start, const Vec3& end, const uint8_t* indices, void* block);   // 0x008a5880

class ColourFit {
public:
    virtual ~ColourFit();
protected:
    const ColourSet* m_colours;     // +4
    int mPad8[2];                   // +8
};

class SingleColourFit : public ColourFit {
public:
    virtual void Compress3(void* block);
    virtual void Compress4(void* block);                // 0x008a59d0
private:
    void ComputeEndPoints(int count, const SingleColourLookup* const* lookups);   // 0x008a5700
    Vec3 m_start;                   // +0x10
    Vec3 m_end;                     // +0x1c
    uint8_t m_index;                // +0x28
    int m_error;                    // +0x2c
    int m_besterror;                // +0x30
};

// @ 0x008a59d0
void SingleColourFit::Compress4(void* block)
{
    {
        const SingleColourLookup* const lookups[] = { lookup_5_4, lookup_6_4, lookup_5_4 };

        ComputeEndPoints(4, lookups);
    }

    if (m_error < m_besterror)
    {
        uint8_t indices[16];
        m_colours->RemapIndices(&m_index, indices);

        WriteColourBlock4(m_start, m_end, indices, block);

        m_besterror = m_error;
    }
}

}
