// Slice s0075f7d0: list::erase overload forwarding to the iterator version.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct RenderJobList {
    void* erase(void* pos);          // 0x0075f3f0
    void* erase_thunk(void* pos);    // 0x0075f7d0
};

// @ 0x0075f7d0
void* RenderJobList::erase_thunk(void* pos)
{
    return erase(pos);
}
