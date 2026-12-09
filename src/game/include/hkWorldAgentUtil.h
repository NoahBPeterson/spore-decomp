// hkWorldAgentUtil -- hand-written (not generated): the static agent helpers callers name by their real names.
// removeAgent's mangled name is ?removeAgent@hkWorldAgentUtil@@SAXPAUhkAgentNnEntry@@@Z (symbols/havok_names.txt).
#ifndef GAME_HKWORLDAGENTUTIL_H
#define GAME_HKWORLDAGENTUTIL_H

struct hkAgentNnEntry; class hkLinkedCollidable; struct hkProcessCollisionInput;

class hkWorldAgentUtil
{
public:
    // 0x010a3920: creates the contact manager and the agent for a new collidable pair; returns the new entry.
    static hkAgentNnEntry* addAgent(hkLinkedCollidable* collA, hkLinkedCollidable* collB, const hkProcessCollisionInput& input);
    // 0x010a39f0: destroys the agent of an entry and its contact manager.
    static void removeAgent(hkAgentNnEntry* entry);
};

#endif  // GAME_HKWORLDAGENTUTIL_H
