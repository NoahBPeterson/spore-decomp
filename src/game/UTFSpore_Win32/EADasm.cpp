// src/game/UTFSpore_Win32/EADasm.cpp -- migrated from slice(s) s0091b5d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EADasm.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Dasm/DisassemblerX86.h"
#include "EA/Dasm/DasmData.h"
#include <string.h>
void operator delete[](void*);  // 0x00f47380

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);
extern "C" __declspec(dllimport) int   __stdcall FreeLibrary(void*);
extern "C" __declspec(dllimport) int   __cdecl sprintf(char*, const char*, ...);
extern "C" char g_vtbl_dasmx86[];      // 0x0143ce14
extern "C" char g_vtbl_dasmbase[];     // 0x014a21fc
extern "C" char g_s_kernel32[];        // 0x01409dcc
extern "C" char g_s_getproductinfo[];  // 0x01409dbc
extern "C" char g_s_dasmdll[];         // 0x0143ce04
extern "C" char g_s_dasminit[];        // 0x0143cdf4
extern "C" char g_s_cleanup[];         // 0x0143cde4
extern "C" char g_s_disasm[];          // 0x0143cdd4
extern "C" char g_s_formatinsn[];      // 0x0143cdc0
extern "C" char g_s_fmt08x[];          // 0x013fa098  "%08x"
extern "C" char g_s_invalid[];         // 0x0143ce3c  "(invalid) 0x%02x"
extern "C" char g_s_nodll[];           // 0x0143ce1c  "DLL not found, no disassembly."
extern "C" int  g_hDasmDll;            // 0x01667b74
extern "C" int  g_fnInit;              // 0x01667b64
extern "C" int  g_fnCleanup;           // 0x01667b68
extern "C" int  g_fnDisasm;            // 0x01667b6c
extern "C" int  g_fnFormatInsn;        // 0x01667b70

// ---- items of slice s0091b5d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);
extern "C" __declspec(dllimport) int   __stdcall FreeLibrary(void*);
extern "C" __declspec(dllimport) int   __cdecl sprintf(char*, const char*, ...);
extern "C" char g_vtbl_dasmx86[];      // 0x0143ce14
extern "C" char g_vtbl_dasmbase[];     // 0x014a21fc
extern "C" char g_s_kernel32[];        // 0x01409dcc
extern "C" char g_s_getproductinfo[];  // 0x01409dbc
extern "C" char g_s_dasmdll[];         // 0x0143ce04
extern "C" char g_s_dasminit[];        // 0x0143cdf4
extern "C" char g_s_cleanup[];         // 0x0143cde4
extern "C" char g_s_disasm[];          // 0x0143cdd4
extern "C" char g_s_formatinsn[];      // 0x0143cdc0
extern "C" char g_s_fmt08x[];          // 0x013fa098  "%08x"
extern "C" char g_s_invalid[];         // 0x0143ce3c  "(invalid) 0x%02x"
extern "C" char g_s_nodll[];           // 0x0143ce1c  "DLL not found, no disassembly."
extern "C" int  g_hDasmDll;            // 0x01667b74
extern "C" int  g_fnInit;              // 0x01667b64
extern "C" int  g_fnCleanup;           // 0x01667b68
extern "C" int  g_fnDisasm;            // 0x01667b6c
extern "C" int  g_fnFormatInsn;        // 0x01667b70
extern "C" u8   g_osProbed;            // 0x01667b78
extern "C" u8   g_hasGetProductInfo;   // 0x01667b79
extern "C" int  g_IAT_LoadLibraryA;   // 0x013cc0e8 (IAT entry for kernel32!LoadLibraryA)
extern "C" int  g_IAT_GetProcAddress; // 0x013cc0bc (IAT entry for kernel32!GetProcAddress)
struct DisassemblerX86 {
    void* vftable;                       // 0x000
    void* Init();                       // 0x0091b5d0
    const void* Dasm(const void* start, const void* end, EA::Dasm::DasmData& data, unsigned flags, unsigned __int64 address); // 0x0091b6d0
    void  Shutdown();                        // 0x0091b6b0
    int   Undecorate(char* out, const char* sym, u32 len, u32 flags); // 0x0091b840
    u8*   ScalarDtor(u8 flags);          // 0x0091b810
};
// ---- items of slice s0091b5d0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" u8   g_osProbed;            // 0x01667b78
extern "C" u8   g_hasGetProductInfo;   // 0x01667b79

// @ 0x0091b5d0
void* DisassemblerX86::Init()
{
    if (g_hDasmDll != 0) {
        vftable = (void*)g_vtbl_dasmx86;
        return this;
    }
    vftable = (void*)g_vtbl_dasmx86;
    void* (__stdcall* const pLoadLibraryA)(const char*) = (void*(__stdcall*)(const char*))g_IAT_LoadLibraryA;
    void* (__stdcall* const pGetProcAddress)(void*, const char*) = (void*(__stdcall*)(void*, const char*))g_IAT_GetProcAddress;
    if (g_osProbed == 0) {
        void* h = pLoadLibraryA(g_s_kernel32);
        if (h != 0) {
            if (pGetProcAddress(h, g_s_getproductinfo) != 0)
                g_hasGetProductInfo = 1;
            FreeLibrary(h);
        }
        g_osProbed = 1;
    }
    if (g_hasGetProductInfo != 0)
        return this;
    void* h = pLoadLibraryA(g_s_dasmdll);
    g_hDasmDll = (int)h;
    if (h == 0)
        return this;
    g_fnInit = (int)pGetProcAddress(h, g_s_dasminit);
    g_fnCleanup = (int)pGetProcAddress((void*)g_hDasmDll, g_s_cleanup);
    g_fnDisasm = (int)pGetProcAddress((void*)g_hDasmDll, g_s_disasm);
    g_fnFormatInsn = (int)pGetProcAddress((void*)g_hDasmDll, g_s_formatinsn);
    if (g_fnInit != 0)
        ((void(__cdecl*)(int, int, int))g_fnInit)(0, 0, 0);
    return this;
}

// @ 0x0091b6b0
void DisassemblerX86::Shutdown()
{
    int fn = g_fnCleanup;
    vftable = (void*)g_vtbl_dasmx86;
    if (fn != 0)
        ((void (__cdecl*)())fn)();
    vftable = (void*)g_vtbl_dasmbase;
}

// The two entry points of the disassembler DLL, and the decoded instruction one hands to the other (size from retail's frame).
struct DecodedInstruction { u32 mData[0x24]; };
typedef u32 (__cdecl* DisassembleFunction)(const u8* code, int size, u32 address, int flags, DecodedInstruction* out);
typedef void (__cdecl* FormatInstructionFunction)(DecodedInstruction* instruction, char* text, u32 capacity, u32 flags);

// @ 0x0091b6d0
const void* DisassemblerX86::Dasm(const void* start, const void* end, EA::Dasm::DasmData& data, unsigned, unsigned __int64 address)
{
    memset(&data, 0, sizeof(EA::Dasm::DasmData));
    const u8* s = (const u8*)start;
    const u8* const e = (const u8*)end;
    if (s >= e) {
        data.mInstructionFlags = 1;
        return end;
    }
    if (address != 0)
        data.mInstructionAddress = address;
    else
        data.mInstructionAddress = (u32)s;
    sprintf(data.mAddress, g_s_fmt08x, (u32)data.mInstructionAddress);
    if (g_fnInit != 0) {
        DecodedInstruction instruction;
        u32 n = ((DisassembleFunction)g_fnDisasm)(s, (int)(e - s), (u32)data.mInstructionAddress, 0, &instruction);
        if (n != 0) {
            ((FormatInstructionFunction)g_fnFormatInsn)(&instruction, data.mOperation, 0x20, 2);
        } else {
            sprintf(data.mOperation, g_s_invalid, *s);
            n = 1;
            data.mInstructionFlags |= 1;
            data.mOperands[0] = 0;
        }
        return s + n;
    }
    sprintf(data.mOperation, g_s_nodll);
    data.mInstructionFlags |= 1;
    data.mOperands[0] = 0;
    return end;
}

// @ 0x0091b810
u8* DisassemblerX86::ScalarDtor(u8 flags)
{
    int fn = g_fnCleanup;
    vftable = (void*)g_vtbl_dasmx86;
    if (fn != 0)
        ((void (__cdecl*)())fn)();
    vftable = (void*)g_vtbl_dasmbase;
    if ((flags & 1) != 0)
        operator delete[](this);
    return (u8*)this;
}

// globals this file uses, with the values the game starts with
extern "C" int g_IAT_GetProcAddress = 17864976;  // 0x013cc0bc
extern "C" int g_IAT_LoadLibraryA = 17865154;  // 0x013cc0e8
extern "C" char g_s_fmt08x[] = "%08x";  // 0x013fa098
extern "C" char g_s_getproductinfo[] = "GetProductInfo";  // 0x01409dbc
extern "C" char g_s_kernel32[] = "kernel32.dll";  // 0x01409dcc
extern "C" char g_s_formatinsn[] = "DasmX86_format_insn";  // 0x0143cdc0
extern "C" char g_s_disasm[] = "DasmX86_disasm";  // 0x0143cdd4
extern "C" char g_s_cleanup[] = "DasmX86_cleanup";  // 0x0143cde4
extern "C" char g_s_dasminit[] = "DasmX86_init";  // 0x0143cdf4
extern "C" char g_s_dasmdll[] = "DasmX86Dll.dll";  // 0x0143ce04
extern "C" char g_s_nodll[] = "DLL not found, no disassembly.";  // 0x0143ce1c
extern "C" char g_s_invalid[] = "(invalid) 0x%02x";  // 0x0143ce3c
extern "C" int g_fnInit = 0;  // 0x01667b64
extern "C" int g_fnCleanup = 0;  // 0x01667b68
extern "C" int g_fnDisasm = 0;  // 0x01667b6c
extern "C" int g_fnFormatInsn = 0;  // 0x01667b70
extern "C" int g_hDasmDll = 0;  // 0x01667b74
extern "C" u8 g_osProbed = 0;  // 0x01667b78
extern "C" u8 g_hasGetProductInfo = 0;  // 0x01667b79
