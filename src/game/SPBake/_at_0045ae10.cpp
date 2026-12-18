// Functions near 0x0045ae10 whose own source file is not known yet.
#include <new>
#include <intrin.h>

struct IObject;
struct IRefCounted;
struct XformMsg { XformMsg(); };  // defined in SPGonzago/SPUISpace.cpp @ 0x00434040
struct C_00434040 { int FUN_00434040(unsigned int); };
struct C_0045ac20 { int FUN_0045ac20(unsigned int, unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_0045ae10 {
    int dead0[12];
    int v_l60[14];
};
#pragma pack(pop)

namespace SP {
struct cAssetMgr { IObject* Find(unsigned int, int); };           // 0x0045ae10
struct cWindowManager { void OpenWindow(unsigned int, int); };   // 0x0045ae10
}
struct cEffectFactory { IRefCounted* Create(); };                 // 0x0045ae10

struct D_0045ae10 { void FUN_0045ae10(int a4, int a8); };
// @ 0x0045ae10
void D_0045ae10::FUN_0045ae10(int a4, int a8)
{
    Fr0_0045ae10 fb;
    ((C_0045ac20*)(int)this)->FUN_0045ac20((unsigned int)a4, (unsigned int)a8, (unsigned int)((C_00434040*)(int)&fb.v_l60)->FUN_00434040((unsigned int)0));
    return;
}

int C_00434040::FUN_00434040(unsigned int)
{
    return (int)new ((void*)this) XformMsg;
}

IObject* SP::cAssetMgr::Find(unsigned int a4, int a8)
{
    Fr0_0045ae10 fb;
    return (IObject*)((C_0045ac20*)(int)this)->FUN_0045ac20(a4, (unsigned int)a8, (unsigned int)((C_00434040*)(int)&fb.v_l60)->FUN_00434040((unsigned int)0));
}

void SP::cWindowManager::OpenWindow(unsigned int a4, int a8)
{
    Fr0_0045ae10 fb;
    ((C_0045ac20*)(int)this)->FUN_0045ac20(a4, (unsigned int)a8, (unsigned int)((C_00434040*)(int)&fb.v_l60)->FUN_00434040((unsigned int)0));
}

IRefCounted* cEffectFactory::Create()
{
    // The retail callee reads two stack arguments even though this caller passes none.
    int* args = (int*)_AddressOfReturnAddress();
    unsigned int a4 = (unsigned int)args[1];
    unsigned int a8 = (unsigned int)args[2];
    Fr0_0045ae10 fb;
    return (IRefCounted*)((C_0045ac20*)(int)this)->FUN_0045ac20(a4, a8, (unsigned int)((C_00434040*)(int)&fb.v_l60)->FUN_00434040((unsigned int)0));
}
