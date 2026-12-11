// 0x007fa180: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007f9550/s007f9550_od.cpp, src/game/Spui/SPUIBehavior.cpp.
struct C_007f9890 { int FUN_007f9890(unsigned int); };


struct D_007fa180 { int FUN_007fa180(int a4); };
int D_007fa180::FUN_007fa180(int a4)
{
    switch ((a4)) {
    case 788569552:
        L5c0002:;
        return ((int)this != 0 ? (int)this + 24 : 0);
    }
    return (((C_007f9890*)(int)this)->FUN_007f9890((unsigned int)a4));
}
