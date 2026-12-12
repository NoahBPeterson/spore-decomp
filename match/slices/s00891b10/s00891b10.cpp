// @ 0x00891b10
// Slice s00891b10: bind face `size` of the panel's font band (members at +0x150..+0x15c),
// copy its family/style names and read the style flags from the face name.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include "types.h"
#include <wchar.h>

extern "C" short __cdecl FUN_008b6870(int band, char* key);                              // 0x008b6870
extern "C" int  __cdecl FUN_008d0c10(int res, unsigned short idx, int size, int band, void* a, void* b, char* key); // 0x008d0c10
extern "C" int  __cdecl FUN_008bfac0(int res, int face, char* key);                               // 0x008bfac0
extern "C" void __cdecl FUN_008c1e20(int obj, int a, int b, char* key);                           // 0x008c1e20
extern "C" void __cdecl FUN_0093c950(int src, int a, int b, wchar_t* dst, int* len, int c);       // 0x0093c950
extern "C" int  __cdecl FUN_0092cc90(wchar_t* a, wchar_t* b);                                     // 0x0092cc90
extern "C" unsigned short __cdecl FUN_008c2070(int obj, int a, char* key);                        // 0x008c2070
extern "C" void* __fastcall FUN_00885d30(void* self, int edx_unused, void* a);                    // 0x00885d30
extern "C" void __fastcall FUN_00886a10(void* self, int edx_unused, void* a, void* b);            // 0x00886a10

extern "C" wchar_t g_142eb00[];
extern "C" wchar_t g_142eaf0[];
extern "C" wchar_t g_142eae4[];
extern "C" wchar_t g_142eacc[];
extern "C" char    g_142ea54[];
extern "C" float   g_142eae0;
extern "C" float   g_13f0e84;
extern "C" float   g_1485720;

struct FontInfo {
    char pad00[0x48];
    int  mFlag48;       // +0x48
    char pad4c[0x50 - 0x4c];
    int  mStr50;        // +0x50
    wchar_t* mStr54;    // +0x54
    char pad58[4];
    int  mFlag5c;       // +0x5c
    char pad60[0x184 - 0x60];
    char* mpMetrics;    // +0x184
};

struct FaceInfo {
    char pad[0xf4];
    int  mCount;        // +0xf4
};

struct Panel {
    char pad00[0x14];
    unsigned short mId14;       // +0x14
    char pad16[0x48 - 0x16];
    wchar_t mName48[0x20];      // +0x48
    float mF88;                 // +0x88
    int   mType8c;              // +0x8c
    float mF90;                 // +0x90
    float mF94;                 // +0x94
    int   mFlag98;              // +0x98
    int   mFlag9c;              // +0x9c
    int   mFlagA0;              // +0xa0
    int   mFlagA4;              // +0xa4
    char padA8[0x100 - 0xa8];
    char mList100[0x50];        // +0x100
    int   mRes150;              // +0x150
    int   mBand154;             // +0x154
    FaceInfo* mFace158;         // +0x158
    FontInfo* mFont15c;         // +0x15c
    char  mName160[4];          // +0x160

    bool OpenInternal(int size);
};

extern "C" void __fastcall FUN_0088b640(Panel* self);   // 0x0088b640

bool Panel::OpenInternal(int size)
{
    short idx = FUN_008b6870(mBand154, mName160);
    if (idx != -1) {
    mFace158 = (FaceInfo*)FUN_008d0c10(mRes150, idx, size, mBand154, 0, 0, mName160);
    if (!mFace158 || size >= mFace158->mCount) return false;

    mFont15c = (FontInfo*)FUN_008bfac0(mRes150, (int)mFace158, mName160);
    if (!mFont15c) return false;

    *(short*)(mFont15c->mpMetrics + 0x88) = 3;
    *(short*)(mFont15c->mpMetrics + 0x8a) = 1;
    FUN_008c1e20((int)mFont15c, 0x409, 4, mName160);
    if (!mFont15c->mStr54 && !mFont15c->mStr50) return false;

    wchar_t bufW[256]; wchar_t* buf = bufW;
    int len = 0xff;
    if (mFont15c->mStr54)
        wcsncpy(buf, mFont15c->mStr54, 0xff);
    else if (mFont15c->mStr50)
        FUN_0093c950(mFont15c->mStr50, -1, 4, buf, &len, 0x10);
    buf[len] = 0;

    FUN_008c1e20((int)mFont15c, 0x409, 1, mName160);
    len = 0x1f;
    if (mFont15c->mStr54 || !mFont15c->mStr50) {
        wchar_t* src = mFont15c->mStr54 ? mFont15c->mStr54 : buf;
        wcsncpy(mName48, src, 0x1f);
    } else {
        FUN_0093c950(mFont15c->mStr50, -1, 4, mName48, &len, 0x10);
    }
    mName48[len] = 0;

    mF88 = 0.0f;
    if (FUN_0092cc90(buf, g_142eb00))
        mType8c = 2;
    else
        mType8c = FUN_0092cc90(buf, g_142eaf0) != 0;
    if (FUN_0092cc90(buf, g_142eae4))
        mF90 = g_142eae0;
    else
        mF90 = g_13f0e84;
    mF94 = g_1485720;
    mFlag98 = mFont15c->mFlag5c != 0;
    mFlag9c = FUN_0092cc90(buf, g_142eacc) != 0;
    mFlagA0 = 0;
    mFont15c->mFlag48 = (mFlagA4 == 0);
    FUN_0088b640(this);

    mId14 = FUN_008c2070((int)mFont15c, 0x20, mName160);
    int rect[5]; rect[0]=0; rect[1]=0; rect[2]=0; rect[3]=0; rect[4]=0;
    char tmp[0x18];
    FUN_00886a10(mList100, 0, rect, FUN_00885d30(tmp, 0, g_142ea54));
    return true;
    }
    return false;
}
