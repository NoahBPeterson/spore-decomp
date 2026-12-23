// Cell-stage "globals" reflection payload; cCellGlobals is a reconstruction name.
// Names and offsets: retail field initializer 0x0137bcc0; size: registration 0x0137bc80.
#ifndef GAME_SP_CCELLGLOBALS_H
#define GAME_SP_CCELLGLOBALS_H

namespace SP {

struct cResourceHandle;

#pragma pack(push, 4)
struct cCellGlobals {
    int gameMode;                                                 // 0x000
    SP::cResourceHandle* world_1;                                 // 0x004
    SP::cResourceHandle* world_2;                                 // 0x008
    SP::cResourceHandle* world_3;                                 // 0x00c
    SP::cResourceHandle* world_4;                                 // 0x010
    SP::cResourceHandle* world_5;                                 // 0x014
    SP::cResourceHandle* worldBackground_1;                       // 0x018
    SP::cResourceHandle* worldBackground_2;                       // 0x01c
    SP::cResourceHandle* worldBackground_3;                       // 0x020
    SP::cResourceHandle* worldBackground_4;                       // 0x024
    SP::cResourceHandle* worldBackground_5;                       // 0x028
    SP::cResourceHandle* worldRandom;                             // 0x02c
    SP::cResourceHandle* worldRandomBg;                           // 0x030
    SP::cResourceHandle* startCell;                               // 0x034
    unsigned int startingCellKey;                                 // 0x038
    SP::cResourceHandle* effectMapEntry;                          // 0x03c
    SP::cResourceHandle* backgroundMapEntry;                      // 0x040
    float flowMultiplier;                                         // 0x044
    float npcSpeedMultiplier;                                     // 0x048
    float npcTurnSpeedMultiplier_Jet;                             // 0x04c
    float npcTurnSpeedMultiplier_Flagella;                        // 0x050
    float npcTurnSpeedMultiplier_Cilia;                           // 0x054
    float densityRock;                                            // 0x058
    float densitySolid;                                           // 0x05c
    float densityLiquid;                                          // 0x060
    float densityAir;                                             // 0x064
    float backgroundDistance;                                     // 0x068
    float minDragCollisionSpeed;                                  // 0x06c
    float minImpactCollisionSpeed;                                // 0x070
    float ciliaSpeedAsJet;                                        // 0x074
    float flagellaSpeedAsJet;                                     // 0x078
    float flagellaSpeedAsCilia;                                   // 0x07c
    float ciliaSpeedAsFlagella;                                   // 0x080
    SP::cResourceHandle* keyLookAlgorithm;                        // 0x084
    float beachDistance;                                          // 0x088
    float finishLineDistance;                                     // 0x08c
    float noPartSpeed;                                            // 0x090
    float flagellaRampMinFactor;                                  // 0x094
    float flagellaRampTime;                                       // 0x098
    float flagellaRampResetAngle;                                 // 0x09c
    float flagellaTurnSpeedRampStart;                             // 0x0a0
    float flagellaTurnSpeedRampEnd;                               // 0x0a4
    float flagellaTurnSpeedMin;                                   // 0x0a8
    float flagellaTurnSpeedMax;                                   // 0x0ac
    float ciliaTurnSpeed;                                         // 0x0b0
    float jetTurnSpeed;                                           // 0x0b4
    float startLevelNoCreatureRadius;                             // 0x0b8
    float startLevelNoAnythingRadius;                             // 0x0bc
    int numHighLOD_FG;                                            // 0x0c0
    int numHighLOD_BG;                                            // 0x0c4
    float percentAnimalFood;                                      // 0x0c8
    float percentPlantFood;                                       // 0x0cc
    unsigned int unreflectedD0;                                   // 0x0d0; not exposed in the field table
    int controlMethod;                                            // 0x0d4
    int editorMethod;                                             // 0x0d8
    int tutorialMethod;                                           // 0x0dc
    int endingMethod;                                             // 0x0e0
    int eyeMethod;                                                // 0x0e4
    float timeToGoldyCinematic;                                   // 0x0e8
    float missionTime;                                            // 0x0ec
    float missionResetTime;                                       // 0x0f0
    float escapeMinDistance;                                      // 0x0f4
    float escapeMaxDistance;                                      // 0x0f8
    float escapeDelayMedium;                                      // 0x0fc
    float escapeTimerHard;                                        // 0x100
    float nonAnimatingCiliaMovementFactor;                        // 0x104
    float nonAnimatingJetMovementFactor;                          // 0x108
    float mateTriggerDistance;                                    // 0x10c
    float mateSpawnDistance;                                      // 0x110
};
#pragma pack(pop)

typedef char sizeof_check_SP_cCellGlobals[(sizeof(cCellGlobals) == 0x114) ? 1 : -1];

} // namespace SP

#endif // GAME_SP_CCELLGLOBALS_H
