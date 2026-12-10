// eastl::basic_string<char>::swap(x): swap the three storage pointers when the allocators compare equal,
// otherwise swap through a temporary copy.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

template<int N> inline void ScratchSlots() { unsigned int s[N]; }

struct allocator {
    bool operator==(const allocator&) const { return true; }
};

template <class T> inline void swap(T& a, T& b)
{
    T temp(a);
    a = b;
    b = temp;
}

struct string {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    allocator mAllocator;

    ~string();                                                   // 0x00530670
    void RangeInitialize(const char* pBegin, const char* pEnd);  // 0x0047d390
    string& assign(const char* pBegin, const char* pEnd);        // 0x00454cb0
    void swap(string& x);
    string() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};

// @ 0x0047d570
void string::swap(string& x)
{
    ScratchSlots<3>();
    if (mAllocator == x.mAllocator) {
        ::swap(mpBegin, x.mpBegin);
        ::swap(mpEnd, x.mpEnd);
        ::swap(mpCapacity, x.mpCapacity);
    } else {
        string temp;
        temp.RangeInitialize(mpBegin, mpEnd);
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        if (&temp != &x)
            x.assign(temp.mpBegin, temp.mpEnd);
    }
}
