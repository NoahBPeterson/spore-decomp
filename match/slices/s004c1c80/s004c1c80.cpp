// WideFixedStr::resize(n): erase the tail when shrinking, append zero characters when growing.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

struct WideFixedStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    void erase(wchar_t* first, wchar_t* last);       // 0x0042e2f0
    void AppendN(unsigned int n, wchar_t c);         // 0x004c1ff0
    void resize(unsigned int n);
};

// @ 0x004c1c80
void WideFixedStr::resize(unsigned int n)
{
    unsigned int len = mpEnd - mpBegin;
    if (n < len)
        erase(mpBegin + n, mpEnd);
    else if (n > len)
        AppendN(n - len, 0);
}
