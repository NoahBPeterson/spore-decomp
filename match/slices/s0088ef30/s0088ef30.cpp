// Slice s0088ef30 -- eastl::fixed_hash_map<string16, FontServer::Face, 8> (FontServer mFaceMap) constructor (hash, equal): 8 nodes of 0x4d0 bytes and 9 buckets in the
// object, the out-of-line hash table constructor, then the default rehash policy. Built from
// match/include/fixed_hash_map.h, like 0x00894b10.
// Flags: /O2 /MT /GS- /GR- /TP /arch:SSE (the EA::Text library build)
#include "types.h"
#include "fixed_hash_map.h"

using FixedHash::KeyEqual;
using FixedHash::KeyHash;

typedef FixedHash::FixedHashMap<8, 0x4d0> FaceMap;

// @ 0x0088ef30 ??0?$FixedHashMap@$07$0ENA@$08U?$HashTable@$07$0ENA@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FaceMap::FixedHashMap(const KeyHash&, const KeyEqual&);
