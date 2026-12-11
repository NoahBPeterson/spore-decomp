// Functions near 0x00475650 whose own source file is not known yet.
// @ 0x00475650
void __cdecl CallHandler_004782c0(int arg, void* obj);   // 0x004782c0

struct HandlerFunctor_00475650 {
    void (__cdecl* mFn)(int, void*);
    int  mOwner;
    void Init(int owner);
};

void HandlerFunctor_00475650::Init(int owner)
{
    mFn = CallHandler_004782c0;
    mOwner = owner;
}
