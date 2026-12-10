// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// eastl::vector<EA::Text::Vertex3D, CoreAllocatorAdapter<ICoreAllocator>>::resize (PolygonFont glyph outlines).

namespace EA {
namespace Text {

struct Vertex3D {                       // 0x18 bytes
    float mX, mY, mZ, mNX, mNY, mNZ;
    Vertex3D() : mX(0), mY(0), mZ(0), mNX(0), mNY(0), mNZ(0) {}
};

} // namespace Text
} // namespace EA

namespace eastl {

class Vertex3DVector {
public:
    EA::Text::Vertex3D* mpBegin;       // +0x00
    EA::Text::Vertex3D* mpEnd;         // +0x04
    EA::Text::Vertex3D* mpCapacity;    // +0x08

    void resize(unsigned int n);                                                                    // 0x008933e0
    void DoInsertValues(EA::Text::Vertex3D* position, unsigned int n, const EA::Text::Vertex3D& v);  // 0x00892d60
};

// CopyVertex3D: copy [first, last) to dest, returns the end of the destination (0x00720250)
EA::Text::Vertex3D* CopyVertex3D(EA::Text::Vertex3D* first, EA::Text::Vertex3D* last, EA::Text::Vertex3D* dest);

// @ 0x008933e0
void Vertex3DVector::resize(unsigned int n)
{
    const unsigned int nSize = (unsigned int)(mpEnd - mpBegin);

    if (n > nSize) {
        DoInsertValues(mpEnd, n - nSize, EA::Text::Vertex3D());
    }
    else {
        EA::Text::Vertex3D* const first = mpBegin + n;

        CopyVertex3D(mpEnd, mpEnd, first);
        mpEnd -= (mpEnd - first);
    }
}

} // namespace eastl
