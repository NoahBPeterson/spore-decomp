struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
// Functions near 0x004548d0 whose own source file is not known yet.
struct C_0050f740 { };
struct KeyVector { void FUN_00541030(int *, unsigned int, int *); };
#pragma pack(push, 1)
struct Fr0_004548d0 {
    int dead0[6];
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_004548d0 { void FUN_004548d0(int a4); };
// @ 0x004548d0
void D_004548d0::FUN_004548d0(int a4)
{
    Fr0_004548d0 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 12)) {
        fb.v_l16 = 0;
        fb.v_l12 = 0;
        fb.v_l8 = 0;
        fb.v_l24 = (int)(int)(a4 - (int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 12));
        fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 4);
        ((KeyVector*)(int)this)->FUN_00541030((int *)((unsigned int)fb.v_l20), (unsigned int)fb.v_l24, (int *)((unsigned int)(int)&fb.v_l16));
    } else {
        ((::Vec12*)(int)this)->erase((T12*)((unsigned int)(int)(a4 * 12 + (int)*(int*)(char*)(int)this)), (T12*)((unsigned int)(int)*(int*)((char*)(int)this + 4)));
    }
    return;
}

// Other translation units call this same 0x004548d0 resize helper under their
// own (stand-in) class names. Provide forwarding definitions with those exact
// decorated names so the calls link, while the byte-exact body above stays the
// single implementation.
struct Vector3Vector { void resize(unsigned int); };
void Vector3Vector::resize(unsigned int n)
{
    ((D_004548d0*)this)->FUN_004548d0((int)n);
}

struct KeyVec { void resize(unsigned int); };
void KeyVec::resize(unsigned int n)
{
    ((D_004548d0*)this)->FUN_004548d0((int)n);
}

struct Key3;
template <typename T> struct ParamVec { void truncate(unsigned int); };
template <> void ParamVec<Key3>::truncate(unsigned int n)
{
    ((D_004548d0*)this)->FUN_004548d0((int)n);
}
