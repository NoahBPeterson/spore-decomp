// Flags: /O2 /MD /Gy /EHsc /TP
struct Elem32 { unsigned int d[8]; };

struct Vec32 {
    Elem32* mpBegin;
    Elem32* mpEnd;

    Elem32* Erase(Elem32* dst, Elem32* first);
};

// @ 0x00899420
Elem32* Vec32::Erase(Elem32* dst, Elem32* first)
{
    Elem32* out = dst;
    Elem32* it = first;
    Elem32* end = mpEnd;
    while (it != end) {
        *out = *it;
        ++out;
        ++it;
    }
    mpEnd -= (first - dst);
    return dst;
}
