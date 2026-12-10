// Slice s00763470: frees the buffer at +0x18 and clears the pointer.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

void __cdecl operator_delete__(void*); // 0x00f47380

struct Owner763470 {
    char pad[0x18];
    void* mpData;

    void Release();
};

// @ 0x00763470
void Owner763470::Release()
{
    if (mpData)
        operator_delete__(mpData);
    mpData = 0;
}
