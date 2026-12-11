// Functions near 0x00fc7430 whose own source file is not known yet.
#include "types.h"

typedef int  (__thiscall* FnInt)(void*);
typedef void (__thiscall* FnVoid2)(void*, void*, int);

struct StreamD {
  int mField00;        // +0x00
  int mField04;        // +0x04
  int mField08;        // +0x08
  int mField0c;        // +0x0c
  int mField10;        // +0x10
  int mField14;        // +0x14
  int mField18;        // +0x18
  int mField1c;        // +0x1c

  StreamD();                     // 0x00fc8350
};

namespace rw { namespace movie {
struct BufferedWriter {
  uint8_t mPad00[8];   // +0x00
  void*   mpBuffer08;  // +0x08
  int     mSize0c;     // +0x0c
  int     mOffset10;   // +0x10

  void SetBuffer(void* buf, int size);  // 0x00fc8390
};
}}

struct DatabasePackedFile {
  int GetAccessFlags();          // 0x00ff0420
  int FUN_006c0200();            // 0x006c0200
};

struct Blob38 { uint32_t m[14]; };
struct Blob28 { uint32_t m[10]; };
struct Blob10 { uint32_t m[4]; };

typedef void (__cdecl* FnCB5)(int, int, int, int, int);

// @ 0x00fc7f80
namespace Simulator {
struct cBuilding {
  float GetCost();
};
}

float Simulator::cBuilding::GetCost()
{
  return 0.0f;
}

struct StreamFrame {
  int mField0;
  int mField4;
  int mField8;
  int mFieldC;
  int mField10;
  int mField14;
  int mField18;
};

// @ 0x00fc80f0
extern "C" bool FUN_00fc80f0(uint32_t** src, uint32_t* remaining, uint32_t* dst) throw(...)
{
  if (*remaining >= 8) {
    uint32_t* p = *src;
    dst[0] = p[0];
    dst[1] = p[1];
    *src += 2;
    *remaining -= 8;
    return true;
  }
  return false;
}

// @ 0x00fc8120
extern "C" bool FUN_00fc8120(uint32_t** src, uint32_t* remaining, uint32_t* dst) throw(...)
{
  if (*remaining >= 4) {
    *dst = **src;
    *src += 1;
    *remaining -= 4;
    return true;
  }
  return false;
}

// @ 0x00fc8150
extern "C" bool FUN_00fc8150(uint8_t** src, uint32_t* remaining, Blob38* dst) throw(...)
{
  if (*remaining >= 0x38) {
    *dst = *(Blob38*)*src;
    *src += 0x38;
    *remaining -= 0x38;
    return true;
  }
  return false;
}

// @ 0x00fc8180
extern "C" bool FUN_00fc8180(uint8_t** src, uint32_t* remaining, Blob28* dst) throw(...)
{
  if (*remaining >= 0x28) {
    *dst = *(Blob28*)*src;
    *src += 0x28;
    *remaining -= 0x28;
    return true;
  }
  return false;
}

// @ 0x00fc81b0
extern "C" bool FUN_00fc81b0(uint32_t** src, uint32_t* remaining, Blob10* dst) throw(...)
{
  if (*remaining >= 0x10) {
    uint32_t* p = *src;
    dst->m[0] = p[0];
    dst->m[1] = p[1];
    dst->m[2] = p[2];
    dst->m[3] = p[3];
    *src += 4;
    *remaining -= 0x10;
    return true;
  }
  return false;
}

uint8_t FUN_00fc8330(uint32_t* p);

// @ 0x00fc8350
StreamD::StreamD()
{
  mField00 = 0;
  mField04 = 0;
  mField08 = 0;
  mField0c = 0;
  mField10 = 0;
  mField14 = 0;
  mField18 = 0;
  mField1c = 0;
}

struct WeatherGrid {
  char   mPad00[8];      // +0x00
  int    mWidth;         // +0x08
  char   mPad0c[4];      // +0x0c
  float* mpData;         // +0x10
};

namespace SP {
  struct Vec3 { float x, y, z; };
}

struct XformMsg {
  unsigned short mFlags;      // +0x00
  unsigned short mCount;      // +0x02
  SP::Vec3       mPos;        // +0x04
  float          mW;          // +0x10
  unsigned       mMatrix[9];  // +0x14
  XformMsg();                 // 0x00434040
};

typedef void (__thiscall* WFn0)(void*);
typedef void (__thiscall* WFn1)(void*, int);
typedef void (__thiscall* WFn3)(void*, int, int, int);
typedef void (__thiscall* WFn1P)(void*, void*);
typedef void (__thiscall* WFn1C)(void*, const char*);
typedef void (__thiscall* WFn3A)(void*, int, void*, int);
typedef void (__thiscall* WFnPA)(void*, void*, int, int);
typedef int  (__thiscall* WFnI0)(void*);
typedef bool (__thiscall* WFnRead)(void*, void*, int, void**);

#define WVT(p) (*(void***)(p))

namespace SP {
  Vec3* normalized_safe(Vec3* out, const Vec3* in);     // 0x00449c20
}

typedef bool (__cdecl* AviChunkCb)(unsigned* p, unsigned ctx);

