// Functions near 0x00455cf0 whose own source file is not known yet.
struct PairVector { PairVector& operator=(const PairVector& x); };  // defined in UTFSpore_Win32/instantiate.cpp
#pragma pack(push, 1)
struct Fr0_00455cf0 {
    int dead0[1];
};
#pragma pack(pop)

struct NodeValueVector { int ConstructFrom(int a4); };
// @ 0x00455cf0
int NodeValueVector::ConstructFrom(int a4)
{
    Fr0_00455cf0 fb;
    *(int*)(char*)(int)this = 0;
    *(int*)((char*)(int)this + 4) = 0;
    *(int*)((char*)(int)this + 8) = 0;
    *(int*)((char*)(int)this + 20) = 0;
    *(int*)(char*)(int)this = (int)this + 24;
    *(int*)((char*)(int)this + 4) = (int)(int)*(int*)(char*)(int)this;
    *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + 64);
    ((PairVector*)(int)this)->operator=(*(const PairVector*)(unsigned int)a4);
    return (int)this;
}
