// Release every EA::RefCountTemplate<int> pointer in [first, last).
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

template<int N> inline void ScratchSlots() { unsigned int s[N]; }

struct RefCounted { void Release(); };    // 0x00453540
extern "C" void __cdecl FUN_00f47380(void*);  // operator delete

struct RefPtr {
    RefCounted* mp;
    ~RefPtr() { if (mp) mp->Release(); }
};

struct RefPtrVector {
    void DestroyRange(RefPtr* first, RefPtr* last);
};

// @ 0x004e3210
void RefPtrVector::DestroyRange(RefPtr* first, RefPtr* last)
{
    ScratchSlots<3>();
    for (; first < last; ++first)
        first->~RefPtr();
}
