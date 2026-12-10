// eastl::uninitialized_fill_n_ptr for basic_string<wchar_t>: copy-construct n strings from a prototype.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast

inline void* operator new(unsigned int, void* p) { return p; }

struct allocator16 { int pad; };

struct wstring {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    allocator16 mAllocator;
    void AllocateSelf(const wchar_t* pBegin, const wchar_t* pEnd);   // 0x00423820
    wstring(const wstring& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(x.mpBegin, x.mpEnd); }
};

// @ 0x00555c40
void __cdecl FUN_00555c40(wstring* pDest, unsigned int n, const wstring& value)
{
    wstring* pCurrent = pDest;
    for (; n > 0; --n, ++pCurrent)
        ::new((void*)pCurrent) wstring(value);
}
