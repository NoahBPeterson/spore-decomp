// The file-scope Arithmetica program at 0x0167e7e0. Its constructor and destructor are cArithmeticaProgram's own, in
// SPArithmetica.cpp.
class cArithmeticaProgram
{
public:
    void Destroy();                          // 0x007f1d90, the destructor's body
};

struct StaticArithmeticaProgram
{
    StaticArithmeticaProgram();              // 0x007f1e60
    ~StaticArithmeticaProgram() { reinterpret_cast<cArithmeticaProgram*>(this)->Destroy(); }
};

// @ 0x013c23d0 (atexit cleanup; the initializer is 0x0131c930)
StaticArithmeticaProgram g_167e7e0;
