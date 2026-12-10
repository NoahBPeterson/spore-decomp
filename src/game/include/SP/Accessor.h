// Hand-written (not generated): the SP:: accessors of the engine's managers, defined in SPEngine/SPAccessor.cpp
// (SPEngine/SPAccessor.obj).  Names and signatures from the dev build.
#ifndef GAME_SP_ACCESSOR_H
#define GAME_SP_ACCESSOR_H

namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace ResourceMan { class Manager; } }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { class cIApp; class cIAppStateManager; class cIAppSystem; class cICheatManager; class cIConfigManager; class cILightingManager; class cIMaterialManager; class cIModelManager; class cIMovieSystem; class cIPropertyManager; }
namespace SP { namespace Audio { class cISystem; } }

namespace SP {
EA::UTFWin::IWindowMgr* WindowManager();  // 0x0067caa0
Audio::cISystem* AudioSystem();  // 0x0067cb00
cIMovieSystem* MovieSystem();  // 0x0067cb10
EA::Messaging::Server* MessageServer();  // 0x0067dcc0
EA::ResourceMan::Manager* ResourceManager();  // 0x0067dcd0
cIAppSystem* AppSystem();  // 0x0067dd00
cIApp* App();  // 0x0067dd10
cIAppStateManager* StateManager();  // 0x0067dd20
cIConfigManager* ConfigManager();  // 0x0067dd30
cIMaterialManager* MaterialManager();  // 0x0067dd70
cIModelManager* ModelManager();  // 0x0067dd80
cILightingManager* LightingManager();  // 0x0067dd90
EA::Swarm::cIEffectsManager* EffectsManager();  // 0x0067ddd0
cICheatManager* CheatManager();  // 0x0067de20
cIPropertyManager* PropertyManager();  // 0x0067de30
}  // namespace SP

#endif  // GAME_SP_ACCESSOR_H
