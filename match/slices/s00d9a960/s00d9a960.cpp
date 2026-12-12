struct Target;
struct Provider { virtual void v0(); virtual void v1(); virtual void v2(); virtual Target* Query(unsigned id); };
struct Aux { int a, b; int mType; };
struct Obj {
    char pad[0x64];
    Provider* mpProvider;
    char pad2[0x90 - 0x68];
    Aux* mpAux;
};
extern "C" char g_1186577[];
extern "C" bool FUN_00d99ff0(Target* t, int arg);

#include <intrin.h>
static bool Accepts(Obj* o, int arg)
{
    _ReadWriteBarrier();
    Provider* p = o->mpProvider;
    if (p) {
        Target* t = p->Query((unsigned)g_1186577);
        if (t && !FUN_00d99ff0(t, arg)) return false;
    }
    return true;
}

// @ 0x00d9a960
bool Func_00d9a960(Obj* o, int arg)
{
    if (o->mpProvider && !(o->mpAux && o->mpAux->mType == 0x2e81370))
        return !Accepts(o, arg);
    return false;
}
