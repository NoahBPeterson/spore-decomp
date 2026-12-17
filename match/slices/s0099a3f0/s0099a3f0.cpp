// 0x0099a3f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0099a050/s0099a050.cpp, src/game/UTFSpore_Win32/XmlDeserializer.cpp.
static bool FUN_0099a3f0(int t1002, char* self)
{
    bool t1003;
    bool t1010;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    if ((unsigned int)((int)(self)) <= (unsigned int)1023) {
        il2c_f1 = 0;
        il2c_f2 = 0;
        il2c_f3 = 0;
        il2c_f4 = 0;
        if ((unsigned int)((int)(self)) < (unsigned int)1021) {
            switch ((unsigned int)(((int)((int)(self) + (int)(-3))))) {
              default:
                il2c_f4 = 1;
                break;
              case 0:
              case 4:
                if (t1002 != (int)3) {
                    if (t1002 != (int)7) {
                        il2c_f1 = 1;
                        break;
                    }
                }
                t1003 = true;
                return (bool)(t1003);
              case 1:
              case 5:
                if (t1002 == (int)4) {
                    t1003 = true;
                    return (bool)(t1003);
                }
                if (t1002 != (int)8) {
                    il2c_f2 = 1;
                    break;
                }
                return (bool)((true));
              case 2:
              case 6:
                if (t1002 == (int)5) {
                    t1003 = true;
                    return (bool)(t1003);
                }
                if (t1002 != (int)9) {
                    il2c_f3 = 1;
                    break;
                }
                return (bool)((true));
            }
        }
        if (il2c_f4 == 0) {
            if (il2c_f3 == 0) {
                if (il2c_f2 == 0) {
                    if (il2c_f1 == 0) {
                        if (t1002 == (int)19) {
                            return (bool)((true));
                        }
                    }
                }
            }
            return (bool)((false));
        }
    }
    return ((((int)((int)(self)) == (int)(t1002))));
}

extern "C" int __cdecl il2c_caller_0099a3f0(int t1002, char* self)
{
    return FUN_0099a3f0(t1002, self);
}
