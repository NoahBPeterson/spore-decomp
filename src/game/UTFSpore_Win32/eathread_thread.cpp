// src/game/UTFSpore_Win32/eathread_thread.cpp -- migrated from slice(s) s00922500 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/eathread_thread.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EAThreadDynamicData.h"
#include "EA/Thread/Thread.h"
#include <windows.h>
#include <string.h>

typedef unsigned int uint32;

// @ 0x00922b30
void EA::Thread::Thread::SetName(const char* name)
{
    if (mThreadData.mpData != 0 && name != 0) {
        strncpy(mThreadData.mpData->mName, name, 0x40);
        mThreadData.mpData->mName[0x3f] = 0;
        if (mThreadData.mpData->mhThread != 0) {
            struct { DWORD a; const char* b; uint32 c; DWORD d; } info;
            info.a = 0x1000;
            info.b = mThreadData.mpData->mName;
            info.c = mThreadData.mpData->mnThreadId;
            info.d = 0;
            __try {
                RaiseException(0x406d1388, 0, 4, (ULONG_PTR*)&info);
            } __except (EXCEPTION_CONTINUE_EXECUTION) {
            }
        }
    }
}
