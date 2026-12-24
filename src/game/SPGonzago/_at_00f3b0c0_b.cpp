// Functions near 0x00f3b0c0 whose own source file is not known yet.
typedef unsigned int uint32_t;

#include <intrin.h>
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;


struct cInner {
    char pad0[0x68];
    int  f68[0x44];   // +0x68 (indexed)
    void* p178;       // +0x178
    void* p17c;       // +0x17c
    char pad1[0x238 - 0x180];
    void* p238;       // +0x238
    void* p23c;       // +0x23c
    void* p240;       // +0x240
};

struct cSim {
    virtual void* v00();
    virtual void  v04();
    virtual void  v08();
    virtual void* v0C(int id);      // vtable slot +0x0C
    char padVt1[4];    // +0x04
    char padVt2[4];    // +0x08
    void* mWindowMgr;  // +0x0c
    cInner* mpInner;   // +0x10
    char pad1[0x3c - 0x14];
    char f3c;          // +0x3c
    char pad2[0x7c - 0x3d];
    int  f7c;          // +0x7c
    uint32_t f80;      // +0x80
    char f84;          // +0x84
    char f85;          // +0x85
    char pad3[0x8c - 0x86];
    void* f8c;         // +0x8c
    char pad4[0xe8 - 0x90];
    Vector3 vE8;       // +0xe8
    Vector3 vF4[5];    // +0xf4

    void  FUN_00f3b0c0();
    void  m00f3a4e0(int id, int value);
    void  m00f3a540(int arg);
    void  m00f3aa30();
    void  FUN_00f3b290(char p);
    void  FUN_00f3b7c0(int p);
    int   FUN_00f3b920();
    int   FUN_00f3b420();
    bool  FUN_00f3b950();
    void  FUN_00f3b990();
    int   FUN_00f3b5e0(float x);
    int   FUN_00f3be30();
    int   FUN_00f3bec0(int idx);
    int   FUN_00f3bf00(int a, int b);
    int   FUN_00f3bf70();
    int   FUN_00f3bfa0(int idx);
    int*  FUN_00f3bfc0(int a, int* b, char c, int d);
    void  FUN_00f3bce0(int idx, int* v);
    void  FUN_00f3bcc0(int v);
    void  FUN_00f3bc20(int param);
    char  f253f0();
};

struct cChecklist { void ToggleHint(int, int); };

// Stand-in declarations matching the callers in SPUIFeedEdit.cpp (the real
// class these methods belong to is cSim; these spellings are the link names).
struct S_f3bd90 { void f(void*, unsigned char); };
struct S_f3bde0 { char f(int); };
// Stand-in matching the caller in _at_00ee0000.cpp for address 0x00f3be60.
struct cSphere { int F3be60(int); };

#define VTOF(p) (*(void***)(p))
typedef void* (__thiscall *PF_FindWindow)(void*, int, int);
typedef void* (__thiscall *PF_GetChild)(void*, unsigned);
typedef void  (__thiscall *PF_SetTwo)(void*, int, int);
typedef void  (__thiscall *PF_Void1f)(void*, float);
typedef void  (__thiscall *PF_Void2pi)(void*, void*, int);
typedef void  (__thiscall *PF_Void1p)(void*, void*);
typedef void* (__thiscall *PF_Get0)(void*);
typedef int   (__thiscall *PF_Int0)(void*);
typedef void* (__thiscall *PF_Get1u)(void*, unsigned);
typedef void* (__thiscall *PF_Get2ii)(void*, int, int);

void FUN_00f3b710(int* v);

void*         FUN_00b3d300(int a, int b);

void*         FUN_00b3d300(int a, int b);

double        FUN_00f3b590(float a, float b);

// @ 0x00f3b2c0  (symbol $E366)

// @ 0x00f3bd90
void S_f3bd90::f(void* idx_, unsigned char val) {
    cSim* self = (cSim*)this;
    cInner* inner = self->mpInner;
    int idx = (int)idx_;
    if (idx >= 0 && idx < (int)(((int)inner->p17c - (int)inner->p178) / 0x38)) {
        _ReadWriteBarrier();
        *(char*)((char*)inner->p178 + 0x20 + idx * 0x38) = (char)val;
    }
}

// @ 0x00f3bde0
char S_f3bde0::f(int idx) {
    cSim* self = (cSim*)this;
    cInner* inner = self->mpInner;
    if (idx >= 0 && idx < (int)(((int)inner->p17c - (int)inner->p178) / 0x38)) {
        _ReadWriteBarrier();
        return *(char*)((char*)inner->p178 + 0x20 + idx * 0x38);
    }
    return 0;
}

// @ 0x00f3be60
int cSphere::F3be60(int idx) {
    int result = 0;
    cInner* inner;
    cSim* self = (cSim*)this;
    if (idx >= 0 && idx < ((int)(inner = self->mpInner)->p240 - (int)inner->p23c) / 0x534) {
        _ReadWriteBarrier();
        result = idx * 0x534 + (int)inner->p23c;
    }
    return result;
}

int FUN_00b3d300_cm();

void FUN_00f3b710(int* key);

double FUN_00f3b590(float a, float b);

namespace __equiv_ann {
}

namespace __equiv_ann1 {   // address annotations for the equivalence checker; never referenced
struct cChecklist {
    void ToggleHint();   // 0x00efbbe0 (equiv t2)
};
}
