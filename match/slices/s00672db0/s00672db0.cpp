// Copy-constructs a range of 0x58-byte records (fixed-buffer wide string + int) into raw storage.
struct FixedStringBase32 {
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    int      mAllocator;   // +0x0c
    wchar_t* mpPoolBegin;  // +0x10
    FixedStringBase32(wchar_t* p) : mpPoolBegin(p) {}
};
struct FixedString32 : FixedStringBase32 {
    wchar_t  mBuffer[32];  // +0x14
    void __thiscall Assign(const wchar_t* b, const wchar_t* e);   // 0x00672750
    FixedString32(const FixedString32& x) : FixedStringBase32(mBuffer) {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 32;
        *mpBegin = 0;
        Assign(x.mpBegin, x.mpEnd);
    }
};
struct Rec58 {
    FixedString32 mName;
    int           mValue;  // +0x54
};

inline void* operator new(unsigned, void* p) { return p; }

// @ 0x00672db0
Rec58* FUN_00672db0(Rec58* first, Rec58* last, Rec58* dest)
{
    for (; first != last; ++first, ++dest) {
        if (dest) {
            new (dest) Rec58(*first);
        }
    }
    return dest;
}
