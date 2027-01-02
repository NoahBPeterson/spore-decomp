// The "finish loaded object" hooks of the collision filters (see FinishLoadedObject.cpp for the hooks of the classes
// with one vtable). The packfile reader calls them on an object it has loaded in place; constructing the filter there
// gives it its one reference and its five vtables and leaves the loaded members alone.
// Class names are the ones the hkTypeInfo entries (0x015ba294, 0x015ba2f8, 0x015ba3f4, 0x015ba40c) hold.
#include "game/types.h"
#include <new>
#include "hkBool.h"
#include "hkCollisionFilter.h"

inline hkBaseObject::hkBaseObject() {}
inline hkBaseObject::~hkBaseObject() {}
inline hkReferencedObject::hkReferencedObject() : m_referenceCount(1) {}
inline hkReferencedObject::~hkReferencedObject() {}
inline hkCollidableCollidableFilter::~hkCollidableCollidableFilter() {}
inline hkShapeCollectionFilter::~hkShapeCollectionFilter() {}
inline hkRayShapeCollectionFilter::~hkRayShapeCollectionFilter() {}
inline hkRayCollidableFilter::~hkRayCollidableFilter() {}
inline hkCollisionFilter::~hkCollisionFilter() {}

// Only as much of the filters as the hooks need: their own members and overrides are with their code.

class hkNullCollisionFilter : public hkCollisionFilter {};
class hkCollisionFilterList : public hkCollisionFilter {};
class hkGroupCollisionFilter : public hkCollisionFilter {};
class hkConstrainedSystemFilter : public hkCollisionFilter {};

// @ 0x010c7040
void finishLoadedObject_hkNullCollisionFilter(void* p) { ::new (p) hkNullCollisionFilter; }

// @ 0x010cb950
void finishLoadedObject_hkCollisionFilterList(void* p) { ::new (p) hkCollisionFilterList; }

// @ 0x01129c10
void finishLoadedObject_hkGroupCollisionFilter(void* p) { ::new (p) hkGroupCollisionFilter; }

// @ 0x0112a550
void finishLoadedObject_hkConstrainedSystemFilter(void* p) { ::new (p) hkConstrainedSystemFilter; }
