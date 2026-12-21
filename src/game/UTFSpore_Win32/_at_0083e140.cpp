// Functions near 0x0083e140 whose own source file is not known yet.
void __stdcall DoFreeNodesExpr(void* bucketArray, int bucketCount);
// The retail call goes through the hashtable's member-pointer slot; keep that
// calling sequence while referencing the real DoFreeNodesExpr symbol.
struct C_0083dd00 { int member(unsigned int, unsigned int); };
typedef int (__thiscall C_0083dd00::*CallExpr)(unsigned int, unsigned int);


