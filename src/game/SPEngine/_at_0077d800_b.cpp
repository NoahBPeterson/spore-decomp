// Functions near 0x0077d800 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};

struct U32Vec {
    unsigned* begin;   // +0
    unsigned* end;     // +4
    unsigned* cap;     // +8
};

struct Vec8Thing {
    char pad[8];
    int  FUN_0077d970(unsigned val);
    void FUN_0077d800(void* first, void* last);
    void FUN_0077d9c0(unsigned n, void* val);
};

// The retail function at 0x0077d970 is the out-of-line eastl vector PushBack
// helper.  Callers in the editor link against it under the class/method spelling
// of the vector-owning object they use.  These three stand-in declarations carry
// those real spellings; their definitions below all forward to the one body.
struct PartAbilitySlot { void Push(int value); };            // 0x0077d970
struct cPtrList { void PushBack(void* p); };                  // 0x0077d970
struct cThreadedJobObj { void PushBack(void* data); };        // 0x0077d970

#pragma warning(disable:4035)

// @ 0x0077d970
int Vec8Thing::FUN_0077d970(unsigned val) {
    U32Vec* v = (U32Vec*)((char*)this + 8);
    unsigned* end = v->end;
    if (end < v->cap) {
        v->end = end + 1;
        if (end != 0) {
            *end = val;
            return (int)(v->end - v->begin) - 1;
        }
    } else {
        ((::SpUIntVector*)v)->DoInsertValue(end, (*(unsigned int const*)(&val)));
    }
    return (int)(v->end - v->begin) - 1;
}

// @ 0x0077d970  alternate spellings used by the editor callers.
void PartAbilitySlot::Push(int value) { ((Vec8Thing*)this)->FUN_0077d970((unsigned)value); }
void cPtrList::PushBack(void* p) { ((Vec8Thing*)this)->FUN_0077d970((unsigned)p); }
void cThreadedJobObj::PushBack(void* data) { ((Vec8Thing*)this)->FUN_0077d970((unsigned)data); }

// @ 0x0077eef0  linear interpolation into a float array (x87 return)
float __cdecl FUN_0077eef0(int n, float* arr, float t);

// 0x0077d800: SPEngine/_at_00770000.cpp

struct Matrix44Affine_cn { float m[16]; };
struct Matrix33_cn { char m[0x34]; };

static Matrix44Affine_cn& g_normalizationMat  = *(Matrix44Affine_cn*)0x01632c90;
static Matrix33_cn&       g_normalizationMat33 = *(Matrix33_cn*)0x01632c90;
static void*&             g_inverseTransform  = *(void**)0x016f9120;
static Matrix44Affine_cn& g_normalizationRows = *(Matrix44Affine_cn*)0x01633b90;

typedef void (__cdecl *ShFn)();

