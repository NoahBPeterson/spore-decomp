// src/game/SPGonzago/_at_01015250.cpp -- cUniversePairVector::DoInsertValue (0x01015250).  It has a file of its own:
// the callers in SPSimulatorUniverse.cpp only match retail when this body is not visible to them.
#include <new>
#include "EA/Allocator/GlobalOperators.h"
namespace SP {
struct tUniverseActionVector { void* mpBegin; void* mpEnd; void* mpCapacity; int mAllocator[1]; };
struct tUniversePair {
    void*                 mpEvent;                       // +0x00
    tUniverseActionVector mActions;                      // +0x08
    __declspec(noalias) tUniversePair(const tUniversePair& value);           // 0x1012f30
};
class cUniversePairVector {
public:
    __declspec(noalias) void DoInsertValue(tUniversePair* pPosition, const tUniversePair& value); // 0x1015250
};
}
struct S_00b93d80;
S_00b93d80* FUN_00b93d80(S_00b93d80* first, S_00b93d80* last, S_00b93d80* dest);   // 0x00b93d80
extern "C" int __cdecl FUN_01013160(int a4, int a8, int a12);
extern "C" void __cdecl FUN_010141e0(...);
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct PtrVec { PtrVec* assignSlow(const PtrVec& o); };   // 0x00b8ef40
struct FreeBuffer_s01015250 {
    __forceinline void f() {
        int t1067;
        t1067 = (int)(*(int*)((char*)this));
        if (t1067 != (int)0) {
            operator delete[]((void*)t1067);
        }
    }
};

// @ 0x01015250
__declspec(noinline)
void __thiscall SP::cUniversePairVector::DoInsertValue(SP::tUniversePair* pPosition, const SP::tUniversePair& value)
{
    char* self = (char*)this;
    int a4 = (int)pPosition;
    int a8 = (int)&value;
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1018;
    int t1026;
    int t1033;
    int t1074;
    int t14;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1073;
    int t1045;
    int t1046;
    int t1050;
    int t1055;
    int t1059;
    int t1060;
    int t1072;
    int t38;
    int t39;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)24);
            }
        }
        if (t1004 != (int)0) {
            ((SP::tUniversePair*)t1004)->SP::tUniversePair::tUniversePair(*(const SP::tUniversePair*)(t1004 + (int)(-24)));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-24));
        FUN_010141e0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        t1018 = (int)(pa8 + (int)4);
        ((PtrVec*)((int)a4 + 4))->assignSlow(*(const PtrVec*)t1018);
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1026 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1026 / (int)24);
    if (t1033 != (int)0) {
        t1074 = (int)(t1033 + t1033);
    } else {
        t1074 = (int)((int)1);
    }
    if (t1074 != (int)0) {
        t14 = (int)(t1074 * (int)2);
        t1035 = (int)(t1074 + t14);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)(t1036 + t1036);
        t1038 = (int)(t1037 + t1037);
        t1073 = (int)operator new[](t1038, (const char*)g_013f09b4, 0, 0, (const char*)g_013ebb38, 209);
    } else {
        t1073 = (int)((int)0);
    }
    t1045 = (int)(*(int*)((char*)(t1003)));
    t1046 = (int)FUN_01013160(t1045, a4, t1073);
    t1050 = (int)(t1046);
    FUN_00b93d80((S_00b93d80*)t1045, (S_00b93d80*)a4, (S_00b93d80*)t1073);
    if (t1050 != (int)0) {
        t1055 = (int)(t1050);
        ((SP::tUniversePair*)t1055)->SP::tUniversePair::tUniversePair(*(const SP::tUniversePair*)a8);
    }
    t1060 = (int)(t1050 + (int)24);
    t1059 = (int)(*(int*)((char*)(t1003) + 4));
    t1072 = (int)FUN_01013160(a4, t1059, t1060);
    FUN_00b93d80((S_00b93d80*)a4, (S_00b93d80*)t1059, (S_00b93d80*)t1060);
    ((FreeBuffer_s01015250*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1073);
    *(int*)((char*)(t1003) + 4) = (int)(t1072);
    t38 = (int)(t1074 * (int)2);
    t39 = (int)(((int)(t1074 + t38)) * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1073 + t39)));
    return;
}
