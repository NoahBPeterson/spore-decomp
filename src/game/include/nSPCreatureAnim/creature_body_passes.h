// Hand-written (not generated): the per-body passes over a creature_instance_data that SPCreatureAnim/creature.cpp
// defines as free functions in nSPCreatureAnim, for the callers in other files.
#ifndef GAME_NSPCREATUREANIM_CREATURE_BODY_PASSES_H
#define GAME_NSPCREATUREANIM_CREATURE_BODY_PASSES_H

namespace nSPCreatureAnim {
struct creature_instance_data;

void ResetBodies(creature_instance_data* c);                                       // 0x009bd340
void BlendBodyPoses(float dt, float blend, creature_instance_data* c, bool keep_pose); // 0x009bd550
void UpdateDeforms(creature_instance_data* c);                                     // 0x009be150
}  // namespace nSPCreatureAnim

#endif  // GAME_NSPCREATUREANIM_CREATURE_BODY_PASSES_H
