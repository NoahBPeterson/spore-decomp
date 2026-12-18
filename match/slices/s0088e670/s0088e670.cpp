// Slice s0088e670 -- eastl::fixed_hash_map<string16, string16, 4> (FontServer FamilySubstitutionMap) constructor (hash, equal): 4 nodes of 0x24 bytes and 5 buckets in the
// object, the out-of-line hash table constructor, then the default rehash policy. Built from
// match/include/fixed_hash_map.h, like 0x00894b10.
// Flags: /O2 /MT /GS- /GR- /TP /arch:SSE (the EA::Text library build)
#include "types.h"
#include "fixed_hash_map.h"

using FixedHash::KeyEqual;
using FixedHash::KeyHash;

typedef FixedHash::FixedHashMap<4, 0x24> FamilySubstitutionMap;

// @ 0x0088e670 ??0?$FixedHashMap@$03$0CE@$04U?$HashTable@$03$0CE@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FamilySubstitutionMap::FixedHashMap(const KeyHash&, const KeyEqual&);
