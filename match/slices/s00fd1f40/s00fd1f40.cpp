// @ 0x00fd1f40
// Caller-frame catch funclet: EBP and its stack slots belong to the enclosing function.
extern "C" unsigned int __declspec(naked) FUN_00fd1f40()
{
    __asm {
        mov edx, dword ptr [ebp-0x14]
        mov eax, dword ptr [edx]
        mov ecx, dword ptr [eax]
        mov dword ptr [ebp-0x20], ecx
        mov eax, 1
        ret
    }
}
