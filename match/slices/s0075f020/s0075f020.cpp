// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Tail-call thunk: jumps to 0x0075f020.

void FUN_0075eda0();

// @ 0x0075f020
void FUN_0075f020()
{
	FUN_0075eda0();
}
