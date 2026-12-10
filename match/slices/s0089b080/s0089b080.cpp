// Slice s0089b080 -- release the dynamic arrays of a render object.
//
//  0x0089b080  Obj0089b080::Clear(): for each of the four {begin, end} vectors the
//              object owns, run the trivial-type destroy (a zero-byte memcpy) and
//              rewind the end pointer to begin; the two middle vectors have real
//              destructors (0xd018d0 / 0x899420).  Then zero the seven handles at
//              +0x90..+0xa4.
#include "types.h"

// compile with /O2 /MD /Gy /TP /arch:SSE /fp:fast

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned size);   // 0x011e0744
extern "C" void __fastcall FUN_00d018d0(void* self, int, int* beg, int* end);        // 0x00d018d0
extern "C" void __fastcall FUN_00899420(void* self, int, int* beg, int* end);        // 0x00899420

struct Obj0089b080 {
    char  pad0[0x2c];
    short* m2c;     // +0x2c
    short* m30;     // +0x30
    char  pad34[0x40 - 0x34];
    int*  m40;      // +0x40
    int*  m44;      // +0x44
    char  pad48[0x54 - 0x48];
    int*  m54;      // +0x54
    int*  m58;      // +0x58
    char  pad5c[0x68 - 0x5c];
    int*  m68;      // +0x68
    int*  m6c;      // +0x6c
    char  pad70[0x7c - 0x70];
    int*  m7c;      // +0x7c
    int*  m80;      // +0x80
    char  pad84[0x90 - 0x84];
    int   m90;      // +0x90
    int   m94;      // +0x94
    int   m98;      // +0x98
    int   m9c;      // +0x9c
    int   ma0;      // +0xa0
    int   ma4;      // +0xa4

    void Clear();
};

// @ 0x0089b080
void Obj0089b080::Clear()
{
    short* e2 = m30;
    short* b2 = m2c;
    memcpy(b2, e2, (unsigned)(e2 - e2));
    e2 = e2 - (e2 - b2);
    m30 = e2;

    FUN_00d018d0(&m40, 0, m40, m44);
    FUN_00899420(&m54, 0, m54, m58);

    int* e4 = m6c;
    int* b4 = m68;
    memcpy(b4, e4, (unsigned)(e4 - e4));
    e4 = (int*)((short*)e4 - ((short*)e4 - (short*)b4));
    m6c = e4;

    e4 = m80;
    b4 = m7c;
    memcpy(b4, e4, (unsigned)(e4 - e4));
    e4 = (int*)((short*)e4 - ((short*)e4 - (short*)b4));
    m80 = e4;

    int zero = 0;
    m90 = zero;
    m94 = zero;
    m98 = zero;
    m9c = zero;
    ma0 = zero;
    ma4 = zero;
}
