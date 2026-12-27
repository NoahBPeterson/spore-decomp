// eastl::adjust_heap for the packed-file index's record pointers. A file of its own: beside its callers the compiler
// uses what it knows about this body and changes them.

struct Cmp_6bf5d0 { };                          // an empty comparator (pushed as a 4-byte slot)
typedef unsigned int Ref_6bf5d0;                // a 4-byte element
typedef unsigned int uint32;
void FUN_006be7c0(uint32* a, int first, int last, uint32 value);   // 0x006be7c0

// @ 0x006be980
// eastl::adjust_heap over 4-byte record pointers ordered by the 64-bit offset at +0x10
extern "C" void FUN_006be980(Ref_6bf5d0* first, int top, int heapSize, int position,
                             Ref_6bf5d0 value, Cmp_6bf5d0 compare)
{
    int hole = position;
    int child = hole + hole + 2;
    do {
        if (child < heapSize) {
            do {
                unsigned int right = first[child];
                unsigned int left = *(unsigned int*)((char*)first + child * 4 - 4);
                if (*(unsigned __int64*)(right + 16) < *(unsigned __int64*)(left + 16))
                    child = child - 1;
                first[hole] = first[child];
                hole = child;
                child = child + child + 2;
            } while (child < heapSize);
            if (child != heapSize)
                break;
        } else {
            if (child != heapSize)
                break;
        }
        first[hole] = *(unsigned int*)((char*)first + child * 4 - 4);
        hole = child + -1;
    } while (0);
    ((void (__cdecl*)(Ref_6bf5d0*, int, int, Ref_6bf5d0, Cmp_6bf5d0))&FUN_006be7c0)(first, top, hole, value, compare);
}
