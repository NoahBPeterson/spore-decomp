// Functions near 0x00f955f0 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>

#pragma intrinsic(_InterlockedExchangeAdd)

namespace SP {

float fabs_f(float);

unsigned __fastcall Sub_6237a0(void* self);   // 0x006237a0 (this in ecx)
void  __fastcall Sub_a7f430(void* self, int edx, void* a);   // 0x00a7f430 (this in ecx, one pushed arg)
void  __fastcall Sub_936090(void* self, int edx, unsigned seed);   // 0x00936090 RandomLinearCongruential::SetSeed
void* __fastcall Sub_a70ec0(void* world, int edx, unsigned id, int zero, void* arg);   // 0x00a70ec0 cEffectsWorld::CreateInternalEffect
void  __fastcall Sub_b5f950(void* self, int edx, void* value);   // 0x00b5f950 AutoRefCount::operator=
struct cTerrainEditorObj { void SetDepth(float v); };   // 0x00f67540
cTerrainEditorObj* __cdecl Sub_f48a70();         // 0x00f48a70
extern char g_16778dc[];                      // 0x016778dc  random generator
int*  Sub_f48aa0(void* self);                 // 0x00f48aa0
int*  Sub_67dd50();                           // 0x0067dd50
int*  Sub_67dd70();                           // 0x0067dd70
int*  Sub_67dda0();                           // 0x0067dda0
int*  Sub_67ddd0();                           // 0x0067ddd0
int   Sub_6f24a0(void* a, int b);             // 0x006f24a0
int*  Sub_6bb5f0();                           // 0x006bb5f0
void  Sub_571db0(void*, void*, void*, void*, void*); // 0x00571db0
void  Sub_f47380(void* p);                    // 0x00f47380
void* Sub_f473a0(int sz, void* a, void*, void*, void*, void*); // 0x00f473a0
unsigned Sub_932e50(void* data, int len, unsigned seed); // 0x00932e50
int   Sub_97ef00(void* self);                 // 0x0097ef00
int   Sub_fb7bb0(void* self);                 // 0x00fb7bb0
int   Sub_fb7bc0(void* self);                 // 0x00fb7bc0

extern char g_16fec00[];   // 0x016fec00  (id 0x233 at +0x48, dtor +0x64)
extern char g_16fec40[];   // 0x016fec40  (id 0x235 at +0x48, dtor +0x64)
extern char g_16fed40[];   // 0x016fed40  (id 0x23d at +0x48, dtor +0x64)
extern char g_16fef20[];   // 0x016fef20  (id 0x24c at +0x48, dtor +0x64)
extern char g_16fef40[];   // 0x016fef40  (id 0x24d at +0x48, dtor +0x64)
extern char g_16fefa0[];   // 0x016fefa0  (id 0x250 at +0x48, dtor +0x64)
extern char g_16fefc0[];   // 0x016fefc0  (id 0x251 at +0x48, dtor +0x64)
extern char g_17005c0[];   // 0x017005c0  (id 0x301 at +0x48, dtor +0x64)
extern char g_1700620[];   // 0x01700620  (id 0x304 at +0x48, dtor +0x64)
extern char g_1700640[];   // 0x01700640  (id 0x305 at +0x48, dtor +0x64)
extern char g_1700660[];   // 0x01700660  (id 0x306 at +0x48, dtor +0x64)
extern "C" void OverlayDtor_233();
extern "C" void OverlayDtor_235();
extern "C" void OverlayDtor_23d();
extern "C" void OverlayDtor_24c();
extern "C" void OverlayDtor_24d();
extern "C" void OverlayDtor_250();
extern "C" void OverlayDtor_251();
extern "C" void OverlayDtor_301();
extern "C" void OverlayDtor_304();
extern "C" void OverlayDtor_305();
extern "C" void OverlayDtor_306();

extern int   g_16c9dd4;      // 0x016c9dd4  terrain toggle bytes
extern int   g_16f71ac;      // 0x016f71ac
extern int   g_16f71b8;      // 0x016f71b8
extern int   g_16f71bc;      // 0x016f71bc
extern int   g_16f71c0;      // 0x016f71c0
extern int   g_16f6e74;      // 0x016f6e74
extern int   g_16f6e7c;      // 0x016f6e7c
extern int   g_16f6e9c;      // 0x016f6e9c
extern int   g_16f6ed8;      // 0x016f6ed8
extern int   g_16f6edc;      // 0x016f6edc
extern int   g_16f6ee8;      // 0x016f6ee8
extern int   g_16f6eec;      // 0x016f6eec
extern int*  g_16f89d0;      // 0x016f89d0
extern int   g_16f85ac;      // 0x016f85ac
extern int   g_16f6e40;      // 0x016f6e40
extern char  g_15fd918;      // 0x015fd918
extern int   g_16c9f50;      // 0x016c9f50
extern int   g_16f6e40;      // 0x016f6e40
extern int*  g_15b117c;      // 0x015b117c
extern const uint32_t g_15b1070[]; // 0x015b1070
extern const uint32_t g_15b10c0[]; // 0x015b10c0

extern const float K_0f;     // 0x013eecd4   0.0f
extern const float K_n1_4;   // 0x013f4fd0  -1.0f (hi bit source)
extern const float K_1div3;  // 0x013ec4d0   (1/255 scaled)
extern const float K_1f;     // 0x01485720   1.0f
extern const float K_half;   // 0x01471064   0.5f
extern const float K_2f;     // 0x01470f1c   2.0f
extern const float K_140;    // 0x0140f334

}  // namespace SP

using namespace SP;

class cTerrainOverlayBase;
typedef void* (*OverlayFn)();

class cTerrainOverlay {
public:
    cTerrainOverlay();
    void* dtor(unsigned flags);   // 0x00f962b0
    char  Reset();
    char  Start();
    char  ClearSlot();            // 0x00f964a0
    void  ToggleFlag();           // 0x00f96370

    void  SetId(unsigned short id, void* dtor);   // used by RegisterTerrainOverlays

    void* mpVtbl;        // +0x00
    char  mFlag04;       // +0x04
    char  mFlag05;       // +0x05
    uint8_t mPad06[2];   // +0x06
    int   mVal08;        // +0x08
    uint8_t mPad0c[0x48 - 0x0c]; // +0x0c
    uint16_t mId;        // +0x48
    int   mVal4c;        // +0x4c
    uint8_t mFlag50;     // +0x50
    uint8_t mFlag51;     // +0x51
    uint8_t mPad52[0x64 - 0x52]; // +0x52
    void* mpDtor;        // +0x64
    uint8_t mPad68[0x88 - 0x68]; // +0x68
    void* mpAlloc88;     // +0x88
    int   mVal8c;        // +0x8c
    int   mVal90;        // +0x90
    int   mVal94;        // +0x94
    int   mVal98;        // +0x98
    uint8_t mPad9c[0x36c - 0x9c]; // +0x9c
    int   mVal36c;       // +0x36c
};

// @ 0x00f959f0
void __stdcall SetTerrainToggle(int v)
{
    *(char*)&g_16c9dd4 = (char)v;
}

void UnpackColor(unsigned c, float* out);

void cTerrainOverlay::SetId(unsigned short id, void* dtor)
{
    *reinterpret_cast<unsigned short*>(this) = id;
    mFlag04 = 0;
    mFlag05 = 0;
    mpVtbl = dtor;   // retail writes this at +0x1c of the record; see nonmatching.txt
}

void RegisterTerrainOverlays();

// Globals this file owns
namespace SP {
int g_16c9dd4;   // 0x016c9dd4
}
