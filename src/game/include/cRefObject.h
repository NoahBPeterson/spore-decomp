// cRefObject -- the reference-counted UI object base with the two-slot vtable (AddRef at +0x00, Release at +0x04) that
// the posse bar and the minimap window derive from.  Hand-written from the AutoRefCount users in
// src/game/SPGonzago/SPCityDisplayStrategy.cpp (they call slot 0 to add and slot 1 to release).
#ifndef GAME_CREFOBJECT_H
#define GAME_CREFOBJECT_H
class cRefObject {
public:
    virtual void AddRef();                      // +0x000
    virtual void Release();                     // +0x004
};
#endif  // GAME_CREFOBJECT_H
