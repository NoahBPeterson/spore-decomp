// src/game/RenderWare/rwstdstring.cpp -- rw::core::stdc string helpers (RenderWare 4 core, cl 13.10), moved from
// match/slices/s011e8640. Each function keeps its '// @ 0xVA' marker.

// @ 0x011e8b20
char* StringCopy(char* dst, const char* src)
{
    char* d = dst;
    char c = *src;
    while (c != 0)
    {
        *d = c;
        ++d;
        c = *++src;
    }
    *d = 0;
    return dst;
}

// @ 0x011e8b50
char* StringAppend(char* dst, const char* src)
{
    char* d = dst;
    char c = *d;
    while (c != 0)
    {
        ++d;
        c = *d;
    }
    c = *src;
    if (c != 0)
    {
        int off = (int)(src - d);
        do
        {
            *d = c;
            c = d[off + 1];
            ++d;
        }
        while (c != 0);
    }
    *d = 0;
    return dst;
}

// @ 0x011e8b90
int StringCompare(const char* a, const char* b)
{
    while (*a != 0 && *a == *b)
    {
        ++a;
        ++b;
    }
    if (*a > *b)
        return 1;
    return (*a >= *b) - 1;
}

// @ 0x011e8bd0
int StringCompareNoCase(const char* a, const char* b)
{
    char ca, cb;
    do
    {
        ca = *a++;
        cb = *b++;
        if (ca >= 'A' && ca <= 'Z' && cb >= 'a' && cb <= 'z')
            ca += ' ';
        else if (ca >= 'a' && ca <= 'z' && cb >= 'A' && cb <= 'Z')
            ca -= ' ';
    } while (ca != 0 && cb != 0 && ca == cb);
    if (ca > cb)
        return 1;
    return ca < cb ? -1 : 0;
}

// @ 0x011e8c40
int StringLength(const char* s)
{
    int n = 0;
    char c = *s;
    while (c != 0)
    {
        ++s;
        ++n;
        c = *s;
    }
    return n;
}

// @ 0x011e8c60
char* StringFindChar(const char* s, char c)
{
    char ch = *s;
    for (;;)
    {
        if (ch == 0)
        {
            if (*s != c)
                s = 0;
            return (char*)s;
        }
        if (c == ch)
            return (char*)s;
        ++s;
        ch = *s;
    }
}
