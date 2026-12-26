// 0x0088a000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
// @ 0x0088a000
extern "C" void __fastcall FUN_0088a000(char* self, int edx_unused, int a4, int a8)
{
    unsigned char t1005;
    unsigned char t1006;
    int t1008;
    switch ((unsigned int)((int)(a4))) {
      case 0:
        *(int*)((char*)((int)(self)) + 84) = (int)((int)(a8));
        return;
      case 1:
        *(int*)((char*)((int)(self)) + 88) = (int)((int)(a8));
        return;
      case 2:
        t1005 = (unsigned char)((int)((int)(a8)) != (int)((int)0));
        *(unsigned char*)((char*)((int)(self)) + 352) = (unsigned char)(t1005);
        return;
      case 3:
        t1006 = (unsigned char)((int)((int)(a8)) != (int)((int)0));
        *(unsigned char*)((char*)((int)(self)) + 353) = (unsigned char)(t1006);
        return;
      case 99:
        *(int*)((char*)((int)(self)) + 92) = (int)((int)(a8));
        return;
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 25:
      case 26:
      case 27:
      case 28:
      case 29:
      case 30:
      case 31:
      case 32:
      case 33:
      case 34:
      case 35:
      case 36:
      case 37:
      case 38:
      case 39:
      case 40:
      case 41:
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
      case 48:
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
      case 55:
      case 56:
      case 57:
      case 58:
      case 59:
      case 60:
      case 61:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 70:
      case 71:
      case 72:
      case 73:
      case 74:
      case 75:
      case 76:
      case 77:
      case 78:
      case 79:
      case 80:
      case 81:
      case 82:
      case 83:
      case 84:
      case 85:
      case 86:
      case 87:
      case 88:
      case 89:
      case 90:
      case 91:
      case 92:
      case 93:
      case 94:
      case 95:
      case 96:
      case 97:
      case 98:
      default:
        t1008 = (int)((int)(a4) + (int)(-100));
        if ((unsigned int)(t1008) <= (unsigned int)99) {
            *(int*)((char*)((int)(self)) + ((int)(a4))*4 - 304) = (int)((int)(a8));
        }
        return;
    }
}
