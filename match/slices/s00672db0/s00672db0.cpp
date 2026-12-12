// Copy-constructs a range of 0x58-byte records (fixed-buffer wide string + int) into raw storage.
struct Rec58 {
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    int      mUnk0c;       // +0x0c
    wchar_t* mpData;       // +0x10
    wchar_t  mBuf[32];     // +0x14
    int      mValue;       // +0x54
    void __thiscall Assign(const wchar_t* b, const wchar_t* e);   // 0x00672750
    Rec58(const Rec58& o) {
        mpData = mBuf;
        mpEnd = mBuf;
        mpBegin = mBuf;
        mpCapacity = mBuf + 32;
        mBuf[0] = 0;
        Assign(o.mpBegin, o.mpEnd);
        mValue = o.mValue;
    }
};

inline void* operator new(unsigned, void* p) { return p; }

// @ 0x00672db0
Rec58* FUN_00672db0(Rec58* first, Rec58* last, Rec58* dest)
{
    for (; first != last; ++first, ++dest) {
        if (dest) {
            new (dest) Rec58(*first);
        }
    }
    return dest;
}
