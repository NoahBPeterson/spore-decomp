// Interface query: returns this for three known interface ids, otherwise null.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int uint32_t;

struct QueryObject {
  void* QueryInterface(uint32_t id);
};

// @ 0x00e45e60
void* QueryObject::QueryInterface(uint32_t id) {
  if (id == 0xee3f516e)
    return this;
  if (id == 0x14e255be)
    return this;
  return id == 0x2f009dd0 ? this : 0;
}
