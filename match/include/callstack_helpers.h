// callstack_helpers.h -- the no-context frame capture in GetCallstack (0x0091b3d0).
//
// Retail's GetCallstack stores the current ebp, esp and its own eip into the CONTEXT with inline
// assembly: mov [context.mEbp], ebp; mov [context.mEsp], esp; call next; pop [context.mEip].
// C++ can name the return address but not ebp/esp, and _AddressOfReturnAddress/_ReturnAddress emit
// extra instructions (432 bytes instead of 422).
//
// Any __asm needs a maintainer's approval (AGENTS.md, Rules). Do not add to this file without one.
#ifndef MATCH_CALLSTACK_HELPERS_H
#define MATCH_CALLSTACK_HELPERS_H

#define CAPTURE_CURRENT_CONTEXT(context, label) \
    __asm { mov dword ptr [context.mEbp], ebp } \
    __asm { mov dword ptr [context.mEsp], esp } \
    __asm { call label } \
    label: \
    __asm { pop dword ptr [context.mEip] }

#endif  // MATCH_CALLSTACK_HELPERS_H
