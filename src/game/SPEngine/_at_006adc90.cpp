// Out of SPResource.cpp: retail's code needs the registry constructor (0x006adb40) to be opaque here.
#include "game/types.h"
#include "EA/Allocator/ZoneObject.h"
class Registry;
extern Registry* sRegistry;   // 0x01603118
extern char g_caches[];       // 0x016032a8
struct RegList {              // SPEngine/SPResource.cpp
    void Resize(int size);    // 0x006ada20
};
extern "C" char g_013ebc58[];
struct RegistryObject_s006adc90 {      // the 0x58-byte registry, constructed at 0x006adb40
    int pad[22];
    RegistryObject_s006adc90();
    static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line);
    }
    static void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);
};
struct IRegistryUser_s006adc90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void SetRegistry(int kind, void* registry, int flag);
};
// @ 0x006adc90
void __cdecl FUN_006adc90(IRegistryUser_s006adc90* user)
{
    RegistryObject_s006adc90* registry = new (g_013ebc58, 0, 0, 0, 0) RegistryObject_s006adc90();
    sRegistry = (Registry*)registry;
    user->SetRegistry(1, registry, 0);
    ((RegList*)g_caches)->Resize(16);
    ((RegList*)(g_caches + 0x150))->Resize(64);
    ((RegList*)(g_caches + 0x2a0))->Resize(32);
}
