// Functions near 0x00475650 whose own source file is not known yet.
void __cdecl CallHandler_004782c0(int arg, void* obj);   // 0x004782c0

struct HandlerFunctor_00475650 {
    void (__cdecl* mFn)(int, void*);
    int  mOwner;
    void Init(int owner);
};

