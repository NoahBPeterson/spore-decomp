// push_back(const T&) of a 4-byte element vector: construct in place when there is capacity, else reallocate.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

inline void* operator new(unsigned int, void* p) { return p; }

struct IntVector {
    int* mpBegin;
    int* mpEnd;        // +4
    int* mpCapacity;   // +8
    void DoInsertValue(int* pos, const int& v);   // 0x004fc720
    void push_back(const int& v);
};

// @ 0x004fc610
void IntVector::push_back(const int& v)
{
    if (mpEnd < mpCapacity)
        ::new((void*)mpEnd++) int(v);
    else
        DoInsertValue(mpEnd, v);
}
