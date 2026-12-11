// Functions near 0x00a61230 whose own source file is not known yet.
struct TX {
    char pad[0x28];
    char mActive;   // +0x28
};
extern "C" void __cdecl slider_float(TX* p) throw(...);   // 0x00a61180

// @ 0x00a61230
extern "C" void __cdecl FUN_00a61230(TX* p)
{
    if (p->mActive) {
        slider_float(p);
    }
}
