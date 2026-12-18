// Slice s00894b10 -- eastl::fixed_hash_map<uint32_t, EA::Text::StyleManager::TextStyleEx*, 8, 9, true>
// constructor (hash, equal): 8 nodes of 0xc bytes and 9 buckets in the object, the out-of-line hash table
// constructor (0x008945c0), then the default rehash policy. Built from match/include/fixed_hash_map.h.
// Flags: /O2 /MT /GS- /GR- /TP /arch:SSE (the EA::Text library build)
#include "types.h"
#include "fixed_hash_map.h"

using FixedHash::KeyEqual;
using FixedHash::KeyHash;

typedef FixedHash::FixedHashMap<8, 12> TextStyleMap;  // hash table constructor 0x008945c0

// @ 0x00894b10 ??0?$FixedHashMap@$07$0M@$08U?$HashTable@$07$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template TextStyleMap::FixedHashMap(const KeyHash&, const KeyEqual&);
