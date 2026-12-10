// Slice s00694c80: assigns the converted 16-bit form of a string to a destination string.
// Flags: /O2 /MD /Gy /EHsc /GS- /TP /arch:SSE /fp:fast /Isrc/game/include

void __cdecl operator_delete__(void*); // 0x00f47380

struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAllocator;

    WString& assign(const wchar_t* first, const wchar_t* last); // 0x00423650
    WString& operator=(const WString& o)
    {
        if (&o != this)
            assign(o.mpBegin, o.mpEnd);
        return *this;
    }
    ~WString()
    {
        if ((((int)((char*)mpCapacity - (char*)mpBegin) & -2) > 2) && mpBegin)
            operator_delete__(mpBegin);
    }
};

WString __cdecl ConvertToString16(const WString* src); // 0x0093c6d0

// @ 0x00694c80
void __cdecl FUN_00694c80(const WString* src, WString* dst)
{
    *dst = ConvertToString16(src);
}
