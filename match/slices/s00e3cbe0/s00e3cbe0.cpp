// 0x00e3cbe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_00932f30(...);

struct S1_00e3cbe0 {
    void FUN_00423650(unsigned int, unsigned int);
    void FUN_0057cb60(unsigned int);
    int f_0;
    int f_4;
};
extern "C" bool __fastcall FUN_00e3cbe0(char* self, int edx_unused, int arg3, S1_00e3cbe0* arg4)
{
    S1_00e3cbe0* obj1;
    S1_00e3cbe0* obj2;
    switch ((unsigned int)FUN_00932f30(arg3, -2128831035, 1)) {
      case 707558127:
        arg4->FUN_0057cb60((int)self + 1504);
        return true;
      case 595195050:
        arg4->FUN_0057cb60((int)self + 1552);
        return true;
      case 429829213:
        arg4->FUN_0057cb60((int)self + 1488);
        return true;
      case 956317811:
        arg4->FUN_0057cb60((int)self + 1600);
        return true;
      case 1277980122:
        arg4->FUN_0057cb60((int)self + 1568);
        return true;
      case 1168776925:
        arg4->FUN_0057cb60((int)self + 1456);
        return true;
      case 1137346320:
        arg4->FUN_0057cb60((int)self + 1536);
        return true;
      case 1686641041:
        obj1 = (S1_00e3cbe0*)((int)self + 1696);
        if (obj1 == arg4) {
            return true;
        }
        arg4->FUN_00423650(obj1->f_0, obj1->f_4);
        return true;
      case -1907783837:
        arg4->FUN_0057cb60((int)self + 1728);
        return true;
      case 1776030041:
        arg4->FUN_0057cb60((int)self + 1664);
        return true;
      case -1834676941:
        arg4->FUN_0057cb60((int)self + 1712);
        return true;
      case -1336475630:
        arg4->FUN_0057cb60((int)self + 1680);
        return true;
      case -1530071202:
        arg4->FUN_0057cb60((int)self + 1584);
        return true;
      case -1115309193:
        obj2 = (S1_00e3cbe0*)((int)self + 1472);
        if (obj2 == arg4) {
            return true;
        }
        arg4->FUN_00423650(obj2->f_0, obj2->f_4);
        return true;
      case -519741811:
        arg4->FUN_0057cb60((int)self + 1648);
        return true;
      case -645818643:
        arg4->FUN_0057cb60((int)self + 1520);
        return true;
      case -475313284:
        arg4->FUN_0057cb60((int)self + 1744);
        return true;
      case -441082759:
        arg4->FUN_0057cb60((int)self + 1616);
        return true;
      case -179497625:
        arg4->FUN_0057cb60((int)self + 1632);
        return true;
    }
    return false;
}
