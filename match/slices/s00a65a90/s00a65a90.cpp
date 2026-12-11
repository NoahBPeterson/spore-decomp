// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Tail-call thunk: jumps to 0x00a65a90.

void FUN_00620230();

// @ 0x00a65a90
void FUN_00a65a90()
{
	FUN_00620230();
}
