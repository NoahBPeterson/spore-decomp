// Hand-written (not generated from the debug database).
// The library functions the effects parser's name maps use, under the names their definitions have in src/game (as
// EA/Swarm/cTransformViews.h does for the transform).
#ifndef GAME_EA_SWARM_CEFFECTSPARSERVIEWS_H
#define GAME_EA_SWARM_CEFFECTSPARSERVIEWS_H
#include "game/types.h"
#include "EA/Swarm/cEffectsParser.h"
#include "eastl/set.h"
#include "eastl/string.h"

// eastl::hash_map<string8, int>::find, defined in SPEngine/SPAppStateManager.cpp
struct HT_007e2ea0 : EA::Swarm::cEffectsParser::tNameToIndexMap {
  struct iterator {
    node_type* mpNode;
    node_type** mpBucket;
    iterator() {}
  };
  iterator find(const char* const& key);                                  // 0x007e2ea0
};

// eastl::hash_map<string8, uint64_t>::find, defined in Swarm/SmallFunctions.cpp
struct HT_00a6e9e0 : EA::Swarm::cEffectsParser::tNameMap {
  struct iterator {
    node_type* mpNode;
    node_type** mpBucket;
    iterator() {}
  };
  __declspec(noalias) iterator find(const char* const& key);              // 0x00a6e9e0
};

// eastl::hashtable::DoInsertValue for <string8, int>, defined in SPAudio/_at_00a60000.cpp
namespace port_00a6a810 {
struct HashValue { eastl::string8 mKey; int mData[1]; };
struct HashNode { HashValue mValue; HashNode* mpNext; };
struct HashIterator { HashNode* mpNode; HashNode** mpBucket; HashIterator() {} };
struct InsertResult { HashIterator first; bool second; InsertResult() {} };
struct TrueType_s00a6_a810 {};
struct HashTable {
  InsertResult DoInsertValue(const HashValue& value, TrueType_s00a6_a810);  // 0x00a6a810
};
}

// eastl::set<string8>::find, defined in SPGonzago/SPGameNounManager.cpp, and ::insert, defined in Swarm/SmallFunctions.cpp
struct MapStrFind {
  __declspec(noalias) void Find(void** out, void* key);                   // 0x00b20930
};
struct T00a6ea80 {
  void* FUN_00a6ea80(void* out, int key);                                 // 0x00a6ea80
};
struct MissingNameSet : eastl::set<eastl::string8> {
  // the name's node, or anchor() if it is not in the set
  __forceinline void* Find(eastl::string8& name) {
    void* node;
    reinterpret_cast<MapStrFind*>(this)->Find(&node, &name);
    return node;
  }
  __forceinline void Insert(eastl::string8& name) {
    struct { void* node; bool inserted; } result;
    reinterpret_cast<T00a6ea80*>(this)->FUN_00a6ea80(&result, (int)&name);
  }
};

// eastl::vector<cVisualEffectDescription::cLODScales>::resize, defined in Swarm/SmallFunctions.cpp
struct V_00a6f010 {
  void FUN_00a6f010(unsigned int count);                                  // 0x00a6f010
};

struct BasicString {                                                      // SPGonzago/InteractionAgent.cpp
  BasicString* assign(const char* first, const char* last);               // 0x00454cb0
};
namespace eastl { struct string8_s0084_0250; }
extern "C" void MakeCaseInsensitive_008409b0(eastl::string8_s0084_0250* name) throw(...);  // 0x008409b0

// The parser's names are compared in lower case.
static __forceinline void SetLowerCase(eastl::string8& name, const char* first, const char* last) {
  reinterpret_cast<BasicString&>(name).assign(first, last);
  MakeCaseInsensitive_008409b0(&reinterpret_cast<eastl::string8_s0084_0250&>(name));
}

#endif
