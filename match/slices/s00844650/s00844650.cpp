// Slice s00844650: releases one reference to a shared macro definition.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

void __cdecl operator_delete__(void*); // 0x00f47380

struct cMacroDefinition {
    int mRefs;
    ~cMacroDefinition(); // 0x00841fd0
};

// @ 0x00844650
void __fastcall FUN_00844650(cMacroDefinition** pp, int)
{
    cMacroDefinition* p = *pp;
    if (p) {
        if (p->mRefs == 1) {
            p->~cMacroDefinition();
            operator_delete__(p);
        } else {
            --p->mRefs;
        }
    }
}
