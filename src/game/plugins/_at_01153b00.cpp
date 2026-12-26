// src/game/plugins/_at_01153b00.cpp -- clears a 0x30-byte block and returns it (from match/slices/s01152b70).

#include <string.h>
#pragma function(memset)

// @ 0x01153b00
void* __fastcall FUN_01153b00(void* self)
{
    memset(self, 0, 0x30);
    return self;
}
