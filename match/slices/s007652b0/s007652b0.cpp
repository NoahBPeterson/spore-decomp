// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Tail-call thunk: jumps to 0x007652b0.

void FUN_004b5440();

// @ 0x007652b0
void FUN_007652b0()
{
	FUN_004b5440();
}
