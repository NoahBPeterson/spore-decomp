// What loading a creature (0x004bafc0, SPBake/_at_004b0000.cpp) calls.  Functions are declared by the names their definitions have.
#pragma once

struct Unknown;
void* QueryA(Unknown** resource);                                                // 0x00421eb0, the resource as an editor resource
struct OwnPtrV1 { OwnPtrV1* Reset(); };                                          // 0x0041d870
struct cRetailRuntimeCreature {
    virtual void AddRef();
    virtual void Release();
    char mPad04[0x128 - 4];
    cRetailRuntimeCreature(const cRetailRuntimeCreature& other);                 // 0x0046a630
};
namespace SP {
class cRuntimeCreatureResource;
class cDirectPropertyList { public: bool BoolProp(unsigned int property) const; };  // 0x006a25a0
namespace EditorUtils { void MakeBabyRuntimeCreature(cRuntimeCreatureResource* creature); }   // 0x0046a8a0
extern cDirectPropertyList* sAppProperties;                                      // 0x015fd918
}
bool SetCachingType(int type, void* resource);                                   // 0x006ac040
extern "C" bool FUN_006ad010(char* resource) throw(...);                         // 0x006ad010

namespace LoadCreature {
struct GroupBits { uint32_t mId : 24; uint32_t mKind : 5; uint32_t mTop : 3; };  // a group id: kind 1 is a creature's baby form
struct GroupID {
    GroupBits mBits;
    GroupID(uint32_t group) { *(uint32_t*)&mBits = group; }
};
inline uint32_t WithKind(uint32_t group, uint32_t kind) { ((GroupBits*)&group)->mKind = kind; return group; }

struct ResourceKey {
    uint32_t mInstance, mType, mGroup;
    ResourceKey(uint32_t type, unsigned __int64 instance, uint32_t group) : mInstance((uint32_t)instance), mType(type), mGroup(group) {}
};
struct Resource {
    virtual void AddRef();
    virtual void Release();
    int mPad04;
    ResourceKey mKey;                                                            // +0x08
    void SetKey(const ResourceKey& key) { mKey = key; }
};
struct EditorResource : Resource {
    int mPad14;
    uint32_t mType;                                                              // +0x18
};
struct Creature : Resource {};
template <class T> struct ResourceRef {
    T* mpObject;
    ResourceRef() : mpObject(0) {}
    ResourceRef(T* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    ~ResourceRef() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* Detach() { T* const object = mpObject; mpObject = 0; return object; }
    T** AsParam() { return (T**)((OwnPtrV1*)this)->Reset(); }
};
struct ResourceManager {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const ResourceKey& key, Resource** out, int, int, int, int);   // slot 3
};
inline ::SP::cDirectPropertyList* AppProperties() { return SP::sAppProperties; }
Creature* LoadCreatureData(const ResourceRef<Resource>& resource);               // 0x004bbf60
}
