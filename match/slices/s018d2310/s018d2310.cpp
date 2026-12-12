// Slice s018d2310: EA's SSL library license check (SL_* interface).
//
// SLnext() is the SL_ macro's "call $+5" stub: the call pushes the return
// address (the body at 0x018d2315), and the body reads it as the call code
// for SLgetlicinfo().  The body never returns to SLnext: it writes its
// result over that pushed return address and returns straight to SLnext's
// caller, cleaning the caller's stack argument itself -- which is why the
// callee below is `noreturn` from SLnext's side.  At /O2 a plain
// `return SLnext_body();` would tail-jump (`jmp`); giving SLnext the
// caller's stdcall stack argument, which the body owns rather than SLnext,
// makes the backend refuse that tail call (4 vs 0 argument bytes) and
// leave the stub's lone 5-byte `call` with an unreachable fallthrough.
//
// The body (0x018d2315) is a save-all-registers shim around SLgetlicinfo that
// reads the stack with absolute offsets, which no C++ declaration reproduces:
// it is left out until it can be written without transcription.

__declspec(noreturn) int __stdcall SLnext_body(void);

// @ 0x018d2310
// claim: mauselol (OpenCode controller + subagent worktree wt-00916a00)
int __stdcall SLnext(int arg)
{
    SLnext_body();
}
