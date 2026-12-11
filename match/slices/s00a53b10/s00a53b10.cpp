// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Tail-call thunk: jumps to 0x00a53b10.

void FUN_00a538e0();

// @ 0x00a53b10
void FUN_00a53b10()
{
	FUN_00a538e0();
}
