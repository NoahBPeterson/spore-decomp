// Slice s00d9b2b0: candidate comparator (dist2 at +0x1c).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct Cand {
    int kind;
    float dir[3];
    float pos[3];
    float dist2; // +0x1c
};

// @ 0x00d9b2b0
bool __cdecl FUN_00d9b2b0(const void* a, const void* b)
{
    float va = *(const float*)((const char*)a + 0x1c);
    float vb = *(const float*)((const char*)b + 0x1c);
    return va < vb;
}
