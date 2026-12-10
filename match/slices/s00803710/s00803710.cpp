// Slice s00803710: forwards an event to DragDropCaptureWin::OnEvent.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct DragDropCaptureWin { int OnEvent(int a, int b); }; // 0x008042f0

// @ 0x00803710
int __cdecl FUN_00803710(int a, int b, DragDropCaptureWin* self)
{
    return self->OnEvent(a, b);
}
