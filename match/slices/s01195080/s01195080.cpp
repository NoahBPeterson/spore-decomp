// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Tail-call thunk: jumps to 0x01195080.

void FUN_0117ddb0();

// @ 0x01195080
void FUN_01195080()
{
	FUN_0117ddb0();
}
