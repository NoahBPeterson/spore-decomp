/* trap.c: linked into SporeApp.exe by tools/link/link.py.
 * - link_trap: where a function with no source lands; writes its address to SporeApp.trap.txt and exits.
 * - run_inits: calls the static initializers in retail's order and notes one that leaves the stack unbalanced.
 * - crash: on an access violation, writes the registers and the code addresses on the stack to SporeApp.crash.txt
 *   (tools/link/where.py names them). */
#include <windows.h>
#include <stdio.h>

extern void (__cdecl* link_inits[])(void);
extern int link_init_count;
static volatile int current_init = -1;
static char text[16384];
static char folder[MAX_PATH];      /* the .exe's: the game changes the current directory */
static int saved_ebp, saved_esp, last_esp;

static void write_file(const char* name)
{
    DWORD n;
    char path[MAX_PATH + 40];
    HANDLE h;
    lstrcpyA(path, folder);
    lstrcatA(path, name);
    h = CreateFileA(path, GENERIC_WRITE, FILE_SHARE_READ, 0, CREATE_ALWAYS, 0, 0);
    if (h == INVALID_HANDLE_VALUE)
        return;
    WriteFile(h, text, (DWORD)strlen(text), &n, 0);
    CloseHandle(h);
}

static int stack_codes(char* at, DWORD* esp)
{
    extern IMAGE_DOS_HEADER __ImageBase;
    DWORD lo = (DWORD)&__ImageBase + 0x1000, hi = lo + 0x1800000;
    int i, n = 0;
    for (i = 0; i < 1024 && n < 60; i++) {
        if (IsBadReadPtr(esp + i, 4))
            break;
        if (esp[i] >= lo && esp[i] < hi)
            at += sprintf(at, "  [esp+%x] %08lx\r\n", i * 4, esp[i]), n++;
    }
    return n;
}

void __cdecl link_trap(const char* what)
{
    char* p = text + _snprintf(text, 1024, "missing function: %s\r\ninit %d\r\n", what, current_init);
    stack_codes(p, (DWORD*)&what);
    write_file("SporeApp.trap.txt");
    ExitProcess(200);
}

/* a function with no source: note its name (once) in SporeApp.missing.txt and let its stub return 0 */
void __cdecl link_skip(const char* what)
{
    static const char* seen[4096];
    static int count;
    static HANDLE h;
    char line[MAX_PATH + 40];
    DWORD n;
    int i;
    for (i = 0; i < count; i++)
        if (seen[i] == what)
            return;
    if (count < 4096)
        seen[count++] = what;
    if (!h) {
        lstrcpyA(line, folder);
        lstrcatA(line, "SporeApp.missing.txt");
        h = CreateFileA(line, GENERIC_WRITE, FILE_SHARE_READ, 0, CREATE_ALWAYS, 0, 0);
    }
    i = _snprintf(line, sizeof line, "%s init %d\r\n", what, current_init);
    WriteFile(h, line, i, &n, 0);
}

static LONG CALLBACK crash(EXCEPTION_POINTERS* e)
{
    static int count;
    CONTEXT* c = e->ContextRecord;
    char name[40];
    char* p = text;
    DWORD code = e->ExceptionRecord->ExceptionCode;
    if (code != EXCEPTION_ACCESS_VIOLATION && code != EXCEPTION_ILLEGAL_INSTRUCTION && code != EXCEPTION_PRIV_INSTRUCTION
        && code != EXCEPTION_STACK_OVERFLOW && code != EXCEPTION_INT_DIVIDE_BY_ZERO && code != EXCEPTION_BREAKPOINT)
        return EXCEPTION_CONTINUE_SEARCH;
    if (count++ >= 3)
        return EXCEPTION_CONTINUE_SEARCH;
    p += sprintf(p, "code %08lx eip %08lx address %08lx init %d\r\n", code, c->Eip,
                 (DWORD)e->ExceptionRecord->ExceptionInformation[1], current_init);
    p += sprintf(p, "eax %08lx ebx %08lx ecx %08lx edx %08lx esi %08lx edi %08lx ebp %08lx esp %08lx\r\n", c->Eax, c->Ebx,
                 c->Ecx, c->Edx, c->Esi, c->Edi, c->Ebp, c->Esp);
    stack_codes(p, (DWORD*)c->Esp);
    sprintf(name, "SporeApp.crash%d.txt", count);
    write_file(name);
    return EXCEPTION_CONTINUE_SEARCH;
}

static void __cdecl run_inits(void)
{
    int i, bad = 0;
    char* p = text;
    for (i = 0; i < link_init_count; i++) {
        void (__cdecl* f)(void) = link_inits[i];
        current_init = i;
        /* a callee that clobbers ebp or pops too much is caught instead of corrupting this loop */
        __asm {
            push ebx
            push esi
            push edi
            mov eax, f
            mov saved_ebp, ebp
            mov saved_esp, esp
            call eax
            mov last_esp, esp
            mov esp, saved_esp
            mov ebp, saved_ebp
            pop edi
            pop esi
            pop ebx
        }
        if ((int)last_esp != saved_esp && bad++ < 200)
            p += sprintf(p, "init %d (%08lx) moved the stack by %d\r\n", i, (DWORD)f, last_esp - saved_esp);
    }
    current_init = -1;
    if (bad)
        write_file("SporeApp.inits.txt");
}

unsigned __cdecl link_fpu_read(void)
{
    unsigned short w;
    __asm fnstcw w
    return w;
}

void __cdecl link_fpu_write(unsigned v)
{
    unsigned short w = (unsigned short)v;
    __asm fldcw w
}

static int __cdecl first(void)
{
    char* p = folder + GetModuleFileNameA(0, folder, sizeof folder);
    while (p > folder && p[-1] != '\\')
        p--;
    *p = 0;
    AddVectoredExceptionHandler(1, crash);
    return 0;
}

#pragma section(".CRT$XIU", read)
__declspec(allocate(".CRT$XIU")) int (__cdecl* link_first)(void) = first;
#pragma section(".CRT$XCT", read)
__declspec(allocate(".CRT$XCT")) void (__cdecl* link_run_inits)(void) = run_inits;
