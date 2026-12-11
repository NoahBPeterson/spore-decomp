// Functions near 0x00fc7430 whose own source file is not known yet.
#include "types.h"

typedef int  (__thiscall* FnInt)(void*);
typedef void (__thiscall* FnVoid2)(void*, void*, int);

struct StreamF {
  void* mpField00;     // +0x00

  void* Get();                   // 0x00fc8380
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

bool FUN_00fc80f0(uint32_t** src, uint32_t* remaining, uint32_t* dst);

// @ 0x00fc8380
void* StreamF::Get()
{
  return mpField00;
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

