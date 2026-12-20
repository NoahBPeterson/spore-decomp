// src/game/SPAudio/_at_00a20000.cpp -- migrated from slice(s) s00a20060 by tools/migrate/rewrite.py
// Object file: SPAudio/_at_00a20000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Thread/Mutex.h"
#include "EA/Audio/Playlist.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/Sound.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) unsigned int _controlfp(unsigned int, unsigned int);

// ---- items of slice s00a20060 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) unsigned int _controlfp(unsigned int, unsigned int);
// ---- items of slice s00a20060 end

// @ 0x00a206c0
void __fastcall SetFp(const unsigned int* p)
{
    unsigned int v = *p;
    if ((v & 0x30000) != 0x10000)
        _controlfp(v, 0x30000);
}

void* gAudioSystemAT;  // 0x0166d9f4
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); }}

// @ 0x00a206f0
void* EA::Audio::GetSystemAT()
{
    return gAudioSystemAT;
}

// @ 0x00a20770
extern void RW_0x921e40();
void FUN_00a20770() { RW_0x921e40(); }

// @ 0x00a21230
extern "C" int __stdcall FUN_00a21230(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = (int)((int)(a4));
    if ((int)*(int*)((char*)(t1000) + 8) == (int)34867182) {
        if ((int)*(int*)((char*)(t1000) + 4) == (int)45741666) {
            t1001 = (int)((int)1);
            return (int)(t1001);
        }
    }
    t1002 = (int)((int)0);
    return (int)(t1002);
}

// @ 0x00a272d0
extern void RW_0xa222c0();
void FUN_00a272d0() { RW_0xa222c0(); }

// @ 0x00a272e0
// tail-call thunk: jmp 0xa26da0 (?VecDtor_26da0@AudioSystem_s00a2_5c40@@QAEXXZ), ecx passes through
struct AudioSystem_s00a2 {
  static void __stdcall VecDtor_00a26da0();   // 0xa26da0 __thiscall in retail; spelled static so a member
};                                            // call passes ecx untouched and the name claims the address
void AudioSystemThunk_00a272e0() { AudioSystem_s00a2::VecDtor_00a26da0(); }
