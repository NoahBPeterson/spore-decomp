// What SP::cPollinator::Init (0x0060f910) builds and calls that src/game defines with a stand-in class.
#ifndef GAME_SPEDITORS_POLLINATORCALLEES_H
#define GAME_SPEDITORS_POLLINATORCALLEES_H
#include "game/types.h"
#include "EA/UTFWinControls/IWinGrid.h"

struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);  // 0x00472fe0
struct D_00475930 {  // a string8 built by sprintf
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    D_00475930(int unused, const char* p, ...);  // 0x00472f50
    ~D_00475930() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct CellHolder {
    bool AddCell(EA::UTFWinControls::IWinGrid::CellData* p);  // 0x00943d70, HTTPClient::AddFilter
};
struct IdMap {
    __declspec(noalias) void InsertOne(void* pos, void* value);  // 0x00567e70
};
namespace mig_00613240 {
struct cListenerSet {
    int mData[40];
    cListenerSet();  // 0x00613790
    void Shutdown();  // 0x00613a10
};
}
namespace mig_00614050 {
struct cPollinator_s0061_4050;
struct cAssetCache {
    void Init(cPollinator_s0061_4050* pollinator);  // 0x006145d0
};
}
class IRefCounted;
namespace UI {
class InsertDisc {
 public:
    InsertDisc();  // 0x0060b760
    int mData[8];
};
}
namespace SP {
extern "C" void* StatusDisplay() throw(...);  // 0x0067de40
namespace Pollen {
class CookieHandler_s0060_a720 {
 public:
    CookieHandler_s0060_a720(unsigned short maxCookies, unsigned int bufferSize);  // 0x0060a990
    int mData[18];
};
class cAuthManager_s0060_7800 {
 public:
    cAuthManager_s0060_7800();  // 0x00607f30
    int mData[7];
    int mInterface[21];  // the reference-counted interface at +0x1c
};
}
}
#endif
