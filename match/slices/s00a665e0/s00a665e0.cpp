// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Tail-call thunk: jumps to 0x00a66550.

void FUN_00a66550();

// @ 0x00a665e0
void FUN_00a665e0()
{
	FUN_00a66550();
}
