// src/game/include/EA/Messaging/HandlerHelpers.h -- hand-written (not generated): declares the EA::Messaging free function
// that removes one handler from a Server for each id of an id array (retail 0x00571db0; EA::Messaging::AutoHandler's
// RemoveHandler loop, kept as a free function in the retail image).
#ifndef GAME_EA_MESSAGING_HANDLERHELPERS_H
#define GAME_EA_MESSAGING_HANDLERHELPERS_H
#include "game/types.h"

namespace EA {
namespace Messaging {

class Server;
class IHandler;

// Removes `handler` from `server` for every id in ids[0..count); true only if every removal succeeded.
bool RemoveHandler(Server* server, IHandler* handler, unsigned int const* ids, unsigned int count, int priority);  // 0x00571db0

}  // namespace Messaging
}  // namespace EA

#endif
