// Hand-written: the package file as SPLocaleManager.cpp uses it, under the name its constructor's definition has.
#ifndef GAME_SPENGINE_LOCALEPACKAGECALLEES_H
#define GAME_SPENGINE_LOCALEPACKAGECALLEES_H
#include <stddef.h>
#include "EA/Allocator/ZoneObject.h"

namespace EA { namespace ResourceMan { class KeyFilter; } }
struct LocaleKeys;                      // defined in SPEngine/SPLocaleManager.cpp
struct IAlloc;

namespace SP {
struct LocalePackageBase {
    virtual void Slot0();
    virtual bool Init();                                                            // +0x04
    virtual void Shutdown();
    virtual void Slot3(); virtual void Slot4(); virtual void Slot5();
    virtual bool Open(int access, int creation, int flags);                         // +0x18
    virtual void Slot7(); virtual void Slot8(); virtual void Slot9(); virtual void Slot10();
    virtual void SetPath(const wchar_t* path);                                      // +0x2c
    virtual unsigned int GetKeyList(LocaleKeys* keys, EA::ResourceMan::KeyFilter* filter);   // +0x30
};
struct LocalePackageCount {
    virtual int AddRef();
    virtual int Release();
};
}  // namespace SP

struct DatabasePackedFile : SP::LocalePackageBase, SP::LocalePackageCount {   // UTFSpore_Win32/DatabasePackedFile.cpp
    int mData[0xe0];
    DatabasePackedFile(const wchar_t* path, IAlloc* allocator);                     // 0x008d9f80
    static void* operator new(size_t size, const char* name, int flags, int debugFlags, const char* file, int line)
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line);
    }
    static void operator delete(void* p, const char*, int, int, const char*, int) { EA::Allocator::ZoneObject::operator delete(p); }
};

#endif  // GAME_SPENGINE_LOCALEPACKAGECALLEES_H
