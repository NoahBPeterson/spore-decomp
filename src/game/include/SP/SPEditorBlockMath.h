// Hand-written: free vector helpers that SPBake/SPEditorBlock.obj defines, declared for their callers.
#ifndef GAME_SP_SPEDITORBLOCKMATH_H
#define GAME_SP_SPEDITORBLOCKMATH_H
#include "cSPVector3.h"

// *out = a x b; returns out.
cSPVector3* Cross(cSPVector3* out, const cSPVector3* a, const cSPVector3* b);   // 0x0044e460

#endif  // GAME_SP_SPEDITORBLOCKMATH_H
