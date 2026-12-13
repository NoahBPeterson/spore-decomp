// Functions near 0x00b181d0 whose own source file is not known yet.
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cGameData.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

typedef unsigned int u32;
typedef unsigned char u8;


extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
inline float sqrtf_(float x) { return (float)sqrt((double)x); }
extern "C" unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)

struct IRef {
  virtual int AddRef();
  virtual int Release();
};
struct IPawn {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual bool IsA();
  virtual void v21();
  virtual bool IsB();
};
struct IObj {
  virtual int AddRef();
  virtual int Release();
  virtual void v2();
  virtual IPawn* Query(unsigned id);
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual int GetKind();
};

struct IStreamW {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void* Get18();
};
struct IStreamB {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual IStreamW* GetWriter();
};

namespace SP {

class cGameData;

struct cDefTable {
  unsigned Lookup(unsigned id);  // 0x00f3e8a0 (ret 4)
};
class cApp { public:
  char pad[0x74];
  cDefTable* mpDefs;
};

void* __cdecl WriteUint32(void* stream, const void* p, int n, int z);  // 0x0093aa70

extern void* vtbl_cGameData0;  // 0x0145d060
extern void* vtbl_cGameData1;  // 0x0145d050
extern void* vtbl_Base0;       // 0x013eb938
extern void* vtbl_Base1;       // 0x013ec458
extern int gGameDataCount;     // 0x0167be2c
extern cApp* gApp;             // 0x016c7aa4
extern char gVarTable[];       // 0x01567e48

struct RefCountBase {  // EA::RefCountVTemplate<int> part at +4 (inline ctor stores)
  void* vtbl1;
  int mRefCount;
  RefCountBase() {
    vtbl1 = &vtbl_Base1;
    mRefCount = 0;
  }
};

}  // namespace SP

using SP::cGameData;

struct cBounds {
  char pad0[0x48];
  Vector3* mpBegin;  // +0x48
  Vector3* mpEnd;    // +0x4c
  char pad1[0xcc - 0x50];
  float mRadius;  // +0xcc
  int m_d0;       // +0xd0
  int m_d4;       // +0xd4
  void Fill();    // 0x00b172b0
};

template <typename T> inline const T& MaxRef(const T& a, const T& b) { return (a < b) ? b : a; }

bool WaterClearance(cBounds* o, float* out);

// @ 0x00b18e40
extern signed char gNibbleTable[];  // 0x0145d1c4
struct cNibbleHolder {
  char pad[0x50];
  unsigned mBits;  // +0x50
  bool HasBits();
};
bool cNibbleHolder::HasBits() {
  int sum = 0;
  unsigned v = mBits;
  while (v != 0) {
    signed char c = gNibbleTable[v & 0xf];
    sum += c;
    v >>= 4;
  }
  return (unsigned)sum > 0;
}

unsigned __fastcall PawnFlags(IObj* o);

