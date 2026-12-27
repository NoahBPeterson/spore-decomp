// src/game/UTFSpore_Win32/INetMIME.cpp -- migrated from slice(s) s00949cc0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/INetMIME.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Internet/MIMEType.h"
#include <string.h>
#include <wchar.h>
#include <stdlib.h>
#include <ctype.h>
#include <wctype.h>

// @ 0x00949dc0
unsigned int FNVHash8Lower(const char* p, const char* end)
{
    unsigned int hash = 0x811c9dc5;
    unsigned char c = (unsigned char)*p;
    while (c != 0 && p != end) {
        hash = hash * 0x1000193 ^ (unsigned int)tolower(c);
        ++p;
        c = (unsigned char)*p;
    }
    return hash;
}
unsigned int FNVHash8Lower(char const *, char const *);

// @ 0x00949e10
namespace EA {
namespace Internet {
MIMEType MIMETypeStringToMIMEType(char const * begin, bool b, unsigned int len)
{
    int t1011;
    int t1002 = (int)len + (int)begin;
    int& t1002_r = t1002;
    int t1003 = (int)FNVHash8Lower((char const *)begin, (char const *)t1002_r);
    if (b != 0) {
        switch ((unsigned int)(t1003)) {
          case 1069811801:
            return (MIMEType)(6);
          case 693430068:
            return (MIMEType)(8);
          case 1384118989:
            return (MIMEType)(4);
          case -1643436948:
            return (MIMEType)(5);
          case -1636010561:
            return (MIMEType)(2);
          case -1322517960:
            return (MIMEType)(1);
          case -1312023818:
            return (MIMEType)(7);
          case -603981270:
            return (MIMEType)(3);
        }
        t1011 = 0;
        return (MIMEType)(t1011);
    }
    switch ((unsigned int)(t1003)) {
      default:
        t1011 = 0;
        return (MIMEType)(t1011);
      case 261592062:
        return (MIMEType)(14);
      case 238190825:
        return (MIMEType)(15);
      case 232116115:
        return (MIMEType)(9);
      case 351852842:
        return (MIMEType)(67);
      case 470391680:
        return (MIMEType)(26);
      case 445441141:
        return (MIMEType)(53);
      case 509844532:
        return (MIMEType)(16);
      case 728939327:
        return (MIMEType)(17);
      case 626060252:
        return (MIMEType)(31);
      case 748129718:
        return (MIMEType)(18);
      case 898907948:
        return (MIMEType)(34);
      case 753210672:
        return (MIMEType)(13);
      case 939489689:
        return (MIMEType)(30);
      case 955667337:
        return (MIMEType)(28);
      case 947048370:
        return (MIMEType)(57);
      case 946651075:
        return (MIMEType)(54);
      case 957186281:
        return (MIMEType)(36);
      case 1098341198:
        return (MIMEType)(56);
      case 1017792858:
        return (MIMEType)(49);
      case 1180552018:
        return (MIMEType)(51);
      case 1242268302:
        return (MIMEType)(27);
      case 1199006973:
        return (MIMEType)(43);
      case 1388960414:
        return (MIMEType)(21);
      case 1479606285:
        return (MIMEType)(48);
      case 1465718205:
        return (MIMEType)(25);
      case 1535532759:
        return (MIMEType)(29);
      case 1615695816:
        return (MIMEType)(23);
      case 2096278542:
        return (MIMEType)(10);
      case -2130728457:
        return (MIMEType)(11);
      case 2109126299:
        return (MIMEType)(39);
      case -2009593950:
        return (MIMEType)(64);
      case -1646894237:
        return (MIMEType)(42);
      case -1999023288:
        return (MIMEType)(24);
      case -1631111457:
        return (MIMEType)(66);
      case -1401557780:
        return (MIMEType)(32);
      case -1489602676:
        return (MIMEType)(55);
      case -1368636666:
        return (MIMEType)(74);
      case -1266508821:
        return (MIMEType)(40);
      case -1354735396:
        return (MIMEType)(41);
      case -1161413798:
        return (MIMEType)(20);
      case -966651915:
        return (MIMEType)(35);
      case -1115357174:
        return (MIMEType)(44);
      case -954670835:
        return (MIMEType)(62);
      case -616774399:
        return (MIMEType)(33);
      case -888271547:
        return (MIMEType)(22);
      case -593216793:
        return (MIMEType)(50);
      case -461331147:
        return (MIMEType)(68);
      case -580766762:
        return (MIMEType)(12);
      case -393366689:
        return (MIMEType)(52);
      case -65408024:
        return (MIMEType)(19);
      case -384215154:
        return (MIMEType)(73);
    }
}
}
}  // namespace EA::Internet

// @ 0x0094a1b0
namespace EA {
namespace Internet {
extern "C" int MIMETypesToFileExtension(MIMEType type, MIMEType sub, wchar_t * out, unsigned int outLen) throw(...)
{
    const wchar_t* ext = 0;
    switch (type) {
    case 1:
        switch (sub) {
        case 9: ext = L".txt"; break;
        case 0xc: case 0xd: case 0x10: ext = L".html"; break;
        case 0x11: ext = L".rtf"; break;
        case 0x12: ext = L".css"; break;
        case 0x13: ext = L".js"; break;
        default: return 0;
        }
        break;
    case 4:
        switch (sub) {
        case 0x26: ext = L".bin"; break;
        case 0x28: ext = L".xls"; break;
        case 0x29: ext = L".doc"; break;
        case 0x2b: ext = L".pdf"; break;
        case 0x30: ext = L".tar"; break;
        case 0x32: ext = L".exe"; break;
        case 0x33: ext = L".zip"; break;
        default: return 0;
        }
        break;
    case 5:
        switch (sub) {
        case 0x34: ext = L".jpeg"; break;
        case 0x35: ext = L".gif"; break;
        case 0x36: ext = L".tga"; break;
        case 0x37: ext = L".tiff"; break;
        case 0x38: ext = L".png"; break;
        case 0x3d: ext = L".bmp"; break;
        default: return 0;
        }
        break;
    case 6:
        if (sub != 0x40) return 0;
        ext = L".wav";
        break;
    case 7:
        switch (sub) {
        case 0x42: ext = L".mpg"; break;
        case 0x43: ext = L".qts"; break;
        case 0x44: ext = L".avi"; break;
        case 0x48: ext = L".tgq"; break;
        default: return 0;
        }
        break;
    default:
        return 0;
    }
    if (outLen > 0) {
        wcsncpy(out, ext, outLen);
        out[outLen - 1] = 0;
    }
    return (int)wcslen(ext);
}
}
}  // namespace EA::Internet

// @ 0x0094a3f0
namespace EA { namespace Internet {
int MIMEStringToMIMETypes(const char* str, int* pType, int* pSubType, int len)
{
    const char* p = str;
    const char* end = (len == -1) ? str - 1 : str + len;
    *pSubType = 0;
    *pType = 0;
    bool slash = false;
    while (p < end) {
        if (*p == 0)
            break;
        if (*p == '/') {
            slash = true;
            break;
        }
        ++p;
    }
    if (slash) {
        *pType = MIMETypeStringToMIMEType(str, true, (int)(p - str));
        ++p;
        const char* q = p;
        while (q < end) {
            if (*q == 0)
                break;
            ++q;
        }
        int sub = MIMETypeStringToMIMEType(p, false, (int)(q - p));
        *pSubType = sub;
        if (*pType == 0 || sub == 0)
            return 0;
        return 1;
    } else {
        int t = MIMETypeStringToMIMEType(str, true, (int)(p - str));
        *pType = t;
        if (t != 0 && *pSubType != 0)
            return 1;
        return 0;
    }
}
}}  // namespace EA::Internet
