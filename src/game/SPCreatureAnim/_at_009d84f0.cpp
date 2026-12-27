// GaitSorter's per-item foot sort (0x009d84f0).
#include "nSPCreatureAnim/GaitDynamics.h"

typedef unsigned int u32;
typedef unsigned char u8;

struct PtrVec { u32* b; u32* e; u32* c; u32 alloc; };
void __cdecl SortRangeA(void* first, void* last, u32 pred);   // 0x009d7a40
void __cdecl SortRangeB(void* first, void* last, u32 pred);   // 0x009d79d0
void __cdecl SortRangeC(void* first, void* last, u32 pred);   // 0x009d7ab0
extern "C" unsigned int FUN_00921240() throw(...);   // 0x00921240, UTFSpore_Win32/SmallFunctions.cpp
struct GaitSorter {
    char pad[0x48];
    int dummy;
    void Sort3(PtrVec* vec, float a, float b);                                         // 0x009d8020
    void Sort4(PtrVec* vec, float a, float b, float c, float d, float e, float f);     // 0x009d81f0
};
struct HostG { void FUN_009d0b10(); };
// the frame slots: [v_l44] fb, [v_l40] fa, item offset, items left and two predicate tags, then f3..f0
struct Frame_s009d84f0 { int v_l44; int v_l40[5]; int v_l20; int v_l16; int v_l12; int v_l8[2]; };
struct FrameSpan_s009d84f0 { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };
typedef void (__cdecl* SortTagFn)(void*, void*, u32, int);

// @ 0x009d84f0
void __fastcall GaitSorter_SortAll(GaitSorter* self)
{
    int base, listBytes, count, list, item, bytes, p5, p4, p3, v, p2, p1, p0, target, kind, target2;
    float fa;
    int last, first, tag, tag2, self2, self3, end, begin, tag3, pred;
    Frame_s009d84f0 fr;
    base = (int)self;
    listBytes = (int)(((FrameSpan_s009d84f0*)((char*)(base) + 76))->d4());
    count = (int)(listBytes / (int)56);
    if (count > 0) {
        (*(int*)&fr.v_l40[1]) = 0;
        (*(int*)&fr.v_l40[2]) = (int)(count);
        do {
            list = (int)(*(int*)((char*)(base) + 76));
            item = (int)(list + (*(int*)&fr.v_l40[1]));
            bytes = (int)(((FrameSpan_s009d84f0*)((char*)(item) + 4))->d4());
            p5 = (int)((int)&fr.v_l20);
            p4 = (int)((int)&fr.v_l16);
            p3 = (int)((int)&fr.v_l12);
            v = (int)(item + (int)4);
            p2 = (int)((int)&fr.v_l8);
            p1 = (int)((int)&fr.v_l44);
            p0 = (int)((int)&fr.v_l40);
            target = (int)(item);
            kind = (int)(bytes >> (int)2);
            ((nSPCreatureAnim::HostBC*)target)->ComputeFootBounds((float*)p0, (float*)p1, (float*)p2, (float*)p3, (float*)p4, (float*)p5);
            target2 = (int)(item);
            ((HostG*)target2)->FUN_009d0b10();
            switch ((unsigned int)(kind)) {
              case 2:
                fa = (float)((*(float*)&fr.v_l40));
                last = (int)(*(int*)((char*)(v) + 4));
                first = (int)(*(int*)((char*)(v)));
                do {
                    if (fa > (*(float*)&fr.v_l44)) {
                        *(unsigned char*)&fr.v_l40[3] = 0;
                        tag = (int)((*(int*)&fr.v_l40[3]));
                        ((SortTagFn)&SortRangeB)((void*)first, (void*)last, FUN_00921240(), tag);
                    } else {
                        *(unsigned char*)&fr.v_l40[4] = 0;
                        tag2 = (int)((*(int*)&fr.v_l40[4]));
                        ((SortTagFn)&SortRangeA)((void*)first, (void*)last, FUN_00921240(), tag2);
                        continue;
                      case 3:
                        self2 = (int)(base);
                        ((GaitSorter*)self2)->Sort3((PtrVec*)v, (float)((*(float*)&fr.v_l40)), (float)((*(float*)&fr.v_l44)));
                        break;
                      case 4:
                        self3 = (int)(base);
                        ((GaitSorter*)self3)->Sort4((PtrVec*)v, (float)((*(float*)&fr.v_l40)), (float)((*(float*)&fr.v_l44)), (float)((*(float*)&fr.v_l8)), (float)((*(float*)&fr.v_l12)), (float)((*(float*)&fr.v_l16)), (float)((*(float*)&fr.v_l20)));
                        break;
                      default:
                        end = (int)(*(int*)((char*)(v) + 4));
                        begin = (int)(*(int*)((char*)(v)));
                        *(unsigned char*)&fr.v_l8[1] = 0;
                        tag3 = (int)((*(int*)&fr.v_l8[1]));
                        pred = (int)((u32 (__cdecl*)(int))&FUN_00921240)(tag3);
                        SortRangeC((void*)begin, (void*)end, (u32)pred);
                    }
                  case 0:
                  case 1:;
                } while (0);
                (*(int*)&fr.v_l40[1]) = (int)((*(int*)&fr.v_l40[1]) + (int)56);
                (*(int*)&fr.v_l40[2]) = (int)((*(int*)&fr.v_l40[2]) - (int)1);
            }
        } while ((*(int*)&fr.v_l40[2]) != 0);
    }
    return;
}
