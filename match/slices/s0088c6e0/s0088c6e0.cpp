// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// eastl::fixed_string<wchar_t, 129, true>::fixed_string(size_type n, const value_type& value).

namespace eastl {

class FixedString16x129 {
public:
    wchar_t* mpBegin;          // +0x00
    wchar_t* mpEnd;            // +0x04
    wchar_t* mpCapacity;       // +0x08
    int      mAllocator;       // +0x0c
    wchar_t* mpFixedBuffer;    // +0x10
    wchar_t  mBuffer[129];     // +0x14

    FixedString16x129(unsigned int n, const wchar_t& value);
    void append(unsigned int n, wchar_t c);   // 0x00930e10
};

// @ 0x0088c6e0
FixedString16x129::FixedString16x129(unsigned int n, const wchar_t& value)
{
    wchar_t* const pBuffer = mBuffer;

    mpFixedBuffer = pBuffer;
    mpEnd         = pBuffer;
    mpBegin       = pBuffer;
    mpCapacity    = mpFixedBuffer + 129;
    *pBuffer      = 0;

    append(n, value);
}

} // namespace eastl
