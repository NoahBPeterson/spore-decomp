// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Tail-call thunk: jumps to 0x007478b0.

void FUN_007478b0();

// @ 0x0074a910
void FUN_0074a910()
{
	FUN_007478b0();
}
