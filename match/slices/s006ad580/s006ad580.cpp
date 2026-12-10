// Slice s006ad580: RegTableOwner destructor thunk.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct RegTableOwner { ~RegTableOwner(); }; // 0x006ad0f0

// @ 0x006ad580
void __fastcall FUN_006ad580(RegTableOwner* p, int)
{
    p->~RegTableOwner();
}
