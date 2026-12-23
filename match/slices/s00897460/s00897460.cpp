// Slice s00897460: eastl::fixed_hash_map with 15 nodes of 0x28 bytes and 16 buckets in the object
// (EA::Text TextStyleReader name map). Built from match/include/fixed_hash_map.h, like 0x00894b10.
#include "types.h"
#include "fixed_hash_map.h"

using FixedHash::KeyEqual;
using FixedHash::KeyHash;

typedef FixedHash::FixedHashMap<15, 0x28, 16> NameStringMap;

// @ 0x00897460 ??0?$FixedHashMap@$0P@$0CI@$0BA@U?$HashTable@$0P@$0CI@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template NameStringMap::FixedHashMap(const KeyHash&, const KeyEqual&);
