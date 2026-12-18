// Slice s00886200 -- eastl::basic_string<char>::append(n, c) (EA::Text string instantiation).
extern "C" void* __cdecl memset(void* p, int c, unsigned n);

// eastl::basic_string<char> as retail lays it out (the retail revision has a fixed buffer pointer at +0x10).
struct RetailString8 {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    static const unsigned& Max(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
    void set_capacity(unsigned n);                          // 0x00887090
    void reserve(unsigned n)
    {
        n = Max(n, (unsigned)(mpEnd - mpBegin));
        if (n + 1 > (unsigned)(mpCapacity - mpBegin))
            set_capacity(n + 1);
    }
    RetailString8& append(unsigned n, char c);              // 0x00886200
};
// @ 0x00886200
RetailString8& RetailString8::append(unsigned n, char c)
{
    const unsigned size = (unsigned)(mpEnd - mpBegin);
    const unsigned capacity = (unsigned)((mpCapacity - mpBegin) - 1);
    if (size + n > capacity)
        reserve(RetailString8::Max(capacity > 8 ? 2 * capacity : 8, size + n));
    if (n > 0) {
        memset(mpEnd + 1, (unsigned char)c, n - 1);
        *mpEnd = c;
        mpEnd += n;
        *mpEnd = 0;
    }
    return *this;
}
