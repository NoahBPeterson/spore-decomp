// Link-time stubs for the read-callback thunk 0x011e70f0 (tools/matching/ltcg.py): the RW4 core was built with /GL +
// link /LTCG. The thunk is reached from outside the /GL set (standard convention, argument on the stack), so it is
// exported; its callee 0x011e6fc0 is not, so link /LTCG passes that callee its object in eax, as the original does.
// The stub only gives the callee's contract (one object pointer, reads it, kill set eax/ecx/edx): not a decompilation.
struct S;
#pragma comment(linker, "/EXPORT:?fn_011e70f0@@YAHPAUS@@@Z")

// ---- ltcgstub for 011e6fc0: object in eax; saves ebx/esi/edi (kill set eax, ecx, edx); ret 0 ----
extern "C" __declspec(noinline) int FUN_011e6fc0(void* op)
{
    return *(int*)((char*)op + 0x90);       // the original reads op->+0x90 first
}
