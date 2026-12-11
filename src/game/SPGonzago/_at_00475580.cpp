// Functions near 0x00475580 whose own source file is not known yet.
// @ 0x00475580
void FUN_004778f0();                                     // the callback

struct CallbackRegistry_00475580 {
    void Register(void (*fn)(), unsigned int arg);   // 0x0068f9f0
    void RegisterX(unsigned int arg);
};

void CallbackRegistry_00475580::RegisterX(unsigned int arg) { Register(FUN_004778f0, arg); }
