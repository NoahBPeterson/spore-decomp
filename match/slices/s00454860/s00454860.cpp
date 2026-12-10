// SP::SimpleVector<unsigned int>::push_back: construct in place when there is room, else DoInsertValue.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

inline void* operator new(unsigned int, void* p) { return p; }

struct SimpleVectorU32 {
    unsigned int* mpBegin;
    unsigned int* mpEnd;        // +4
    unsigned int* mpCapacity;   // +8
    void DoInsertValue(unsigned int* pos, const unsigned int& v);   // 0x004558a0
    void push_back(const unsigned int& v);
};

// @ 0x00454860
void SimpleVectorU32::push_back(const unsigned int& v)
{
    if (mpEnd < mpCapacity)
        ::new((void*)mpEnd++) unsigned int(v);
    else
        DoInsertValue(mpEnd, v);
}
