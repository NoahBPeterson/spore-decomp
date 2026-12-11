// Functions near 0x00c44f20 whose own source file is not known yet.
#include "types.h"
struct cSPUIEventLog_s00dd_6a70 {  // defined in SPGonzago/SPUIEventLog.cpp
    void RemoveEvent(unsigned int, char);  // 0x00dd6d10
};

namespace SP {

class cSPUIEventLog {
public:
};

cSPUIEventLog* __cdecl EventLog();

class cSPMission {
public:
    uint32_t mUnknown000[0x148 / sizeof(uint32_t)];
    unsigned int mProgressEventID;

    void ValidateProgressEvent();
};

// @ 0x00c44f20
void cSPMission::ValidateProgressEvent()
{
    if (mProgressEventID != 0xffffffff) {
        ((::cSPUIEventLog_s00dd_6a70*)EventLog())->RemoveEvent(mProgressEventID, 1);
        mProgressEventID = 0xffffffff;
    }
}

}
