#include "game/types.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPTimer.h"
#include "SP/cVarListSerializer.h"
using SP::cVarListSerializer;

// unnamed retail callees and globals (address in the comment)
extern unsigned __int64 __cdecl FUN_00b63880();  // the game clock's millisecond time
extern SP::cDataSerializerGeneric gGonzagoTimerSerializer; // 0x0156ad88

namespace SP {

// @ 0x00b63890
cGonzagoTimer::cGonzagoTimer()
    : cSPTimer(&FUN_00b63880)
{
}

// @ 0x00b638b0
cGonzagoTimer::~cGonzagoTimer()
{
}

// @ 0x00b638c0
void cGonzagoTimer::AddTime(int time)
{
    mElapsedTime += time;
}

}  // namespace SP

// @ 0x00b638d0
bool SP::cGonzagoTimer::Write(SP::cIObjectDatabaseOStream& stream) const
{
    if (IsRunning()) {
        SP::cGonzagoTimer* timer = const_cast<SP::cGonzagoTimer*>(this);
        timer->mElapsedTime = GetElapsedTime();
        timer->mBaseTime = mGetMillisecondTime();
    }
    SP::cVarListSerializer serializer(this, &gGonzagoTimerSerializer,
        SP::cVarListSerializer::kSignature);
    return serializer.Serialize(stream);
}
