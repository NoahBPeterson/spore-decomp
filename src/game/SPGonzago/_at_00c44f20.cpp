// Functions near 0x00c44f20 whose own source file is not known yet.
#include "types.h"
#include "SP/cSPUIEventLog.h"

namespace SP {

cSPUIEventLog* __cdecl EventLog();

class cSPMission {
public:
    uint32_t mUnknown000[0x148 / sizeof(uint32_t)];
    unsigned int mProgressEventID;

    void ValidateProgressEvent();
};

}
