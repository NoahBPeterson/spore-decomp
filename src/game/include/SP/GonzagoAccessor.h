// Hand-written (not generated): the SP:: subsystem accessors defined in SPGonzago/SPGonzagoAccessor.cpp
// (SPGonzago/SPGonzagoAccessor.obj).  Names and signatures from the dev build.
#ifndef GAME_SP_GONZAGOACCESSOR_H
#define GAME_SP_GONZAGOACCESSOR_H

namespace SP { class cAStar; class cBlobShadowManager; class cBundleManager; class cCheatObjectManager; class cGameBehaviorManager; class cGameCameraController; class cGameInputManager; class cGameModeManager; class cGameNounManager; class cGamePersistenceManager; class cGamePlantManager; class cGameTimeManager; class cGameViewManager; class cGonzagoPhysics; class cGonzagoSystem; class cObstacleManager; class cPlanetImpostorManager; class cPlanetModel; class cSPLivingUniverse; class cSPSimTicker; class cSPSpaceGfx; class cSPSpaceTrading; class cSPToolManager; class cSPUIEventLog; class cStarManager; }

namespace SP {
class cRelationshipManager;
class cIModelWorld;

// 0x00b3d2c0: the relationship manager of the current game mode (tribe, civ, space), or 0.
cRelationshipManager* RelationshipManager();

// 0x00b3d520: the model world of the Gonzago game (not add-ref'd for the caller).
cIModelWorld* GonzagoModelWorld();


// The Gonzago subsystems, each held by gGonzagoSystems.
cGonzagoSystem* GonzagoSystem();  // 0x00b3d230
cGameViewManager* GameViewManager();  // 0x00b3d240
cGameInputManager* GameInputManager();  // 0x00b3d250
cGameBehaviorManager* BehaviorManager();  // 0x00b3d260
cGameCameraController* DefaultTerrainGameCamera();  // 0x00b3d270
cGameCameraController* ActiveGameCamera();  // 0x00b3d280
cAStar* GamePathManager();  // 0x00b3d290
cStarManager* StarManager();  // 0x00b3d2a0
cBundleManager* BundleManager();  // 0x00b3d2b0
cGameNounManager* NounManager();  // 0x00b3d300
cGonzagoPhysics* GonzagoPhysics();  // 0x00b3d310
cGameModeManager* GameModeManager();  // 0x00b3d320
cSPSimTicker* SimTicker();  // 0x00b3d330
cGamePersistenceManager* GamePersistenceManager();  // 0x00b3d340
cPlanetModel* PlanetModel();  // 0x00b3d350
cPlanetImpostorManager* PlanetImpostorManager();  // 0x00b3d360
cBlobShadowManager* BlobShadowManager();  // 0x00b3d370
cGameTimeManager* GameTimeManager();  // 0x00b3d380
cSPToolManager* ToolManager();  // 0x00b3d390
cCheatObjectManager* CheatObjectManager();  // 0x00b3d3a0
cGamePlantManager* GamePlantManager();  // 0x00b3d3b0
cObstacleManager* ObstacleManager();  // 0x00b3d3c0
cSPSpaceTrading* SpaceTrading();  // 0x00b3d3d0
cSPUIEventLog* EventLog();  // 0x00b3d3e0
cSPLivingUniverse* LivingUniverse();  // 0x00b3d460
cSPSpaceGfx* SpaceGfx();  // 0x00b3d470

}  // namespace SP

#endif  // GAME_SP_GONZAGOACCESSOR_H
