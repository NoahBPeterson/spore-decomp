// Slice s008323d0: EA::Text::LineLayout destructor (frees its seven allocator-backed arrays).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct IAllocator {
    virtual void* Alloc(unsigned n, int flags);                  // slot 0
    virtual void* AllocAligned(unsigned n, unsigned align, int flags); // slot 1
    virtual void  Reserved();                                    // slot 2
    virtual void  Free(void* p, unsigned n);                     // slot 3, +0x0c
};

template <class T>
struct AllocVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    IAllocator* mpAllocator;
    int mExtra;

    ~AllocVector()
    {
        if (mpBegin)
            mpAllocator->Free(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(T));
    }
};

struct AllocString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    IAllocator* mpAllocator;

    ~AllocString()
    {
        int n = (int)(mpCapacity - mpBegin);
        if (n > 1 && mpBegin)
            mpAllocator->Free(mpBegin, (unsigned)n * 2);
    }
};

struct Elem12 { char b[12]; };
struct Elem8  { char b[8]; };
struct Elem32 { char b[32]; };

struct LineLayout {
    int pad0;
    AllocString mText;             // +0x04
    int pad14;
    AllocVector<Elem12> mLines;    // +0x18
    AllocVector<unsigned short> mGlyphs; // +0x2c
    AllocVector<Elem8> mRuns;      // +0x40
    AllocVector<Elem32> mStyles;   // +0x54
    AllocVector<unsigned> mCharToGlyph; // +0x68
    AllocVector<unsigned> mGlyphToChar; // +0x7c
    ~LineLayout();
};

// @ 0x008323d0
LineLayout::~LineLayout()
{
}
