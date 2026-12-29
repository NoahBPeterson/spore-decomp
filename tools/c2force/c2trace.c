/* VENDORED, do not edit here. c2trace.dll's source, as tools/c2trace.py of c2scope (https://github.com/NoahBPeterson/c2scope,
 * commit 844324e, MIT License, Copyright (c) 2026 the vs2005-cpp contributors) embeds it (DLL_SRC). tools/c2force/c2force.py
 * builds it with the toolchain's own cl and patches a copy of c2.dll to load it; spore-decomp uses only its c2force
 * part (the `fpoint` / `fslot` / `fcolour` / `fcelem` / `fscratch` / `fsp` / `fswap` / `fflow` / `fsched` decision points,
 * directives from %C2FORCE%). To update: copy
 * DLL_SRC from a newer c2scope commit and change the commit above.
 * One later fix is taken on its own: c2scope 905a06d's weight exchange in force_swap (`if (nops > 2)`). Any DLL_SRC from
 * 905a06d on has it, so the next update needs nothing extra. */
/* c2trace.dll: in-process function-entry/exit tracer for c2.dll (VS2005 SP1).
 * Loaded by a cave at the patched c2.dll's entry point. Reads a hook list from %C2TRACE_CFG%,
 * writes 5-byte JMP detours into c2's .text, logs to %C2TRACE_LOG%. Does nothing if C2TRACE_CFG is unset.
 *
 * Config (text, one directive per line, '#' comments):
 *   hook <id> <rva-hex> <steal> <exit 0|1>   steal = bytes of whole, position-independent prologue instrs (>=5)
 *   e <spec>      value logged at entry of the last hook
 *   x <spec>      value logged at exit of the last hook (only if exit=1)
 *   i <len> <kind> <cc> <target-rva>   (optional, after hook) one displaced instruction; kind 0 copy verbatim,
 *                 1 jcc (cc = condition nibble), 2 jmp, 3 call: re-encoded rel32 to target
 *   max <n>       stop logging after n events
 *   func <text>   (repeatable) log only while the decorated name of the function being compiled contains every
 *                 <text> (read at [[[_CurFunc]+0]+4]; `set curfunc <VA>` for another build); logs "# func <n>"
 *   ilmax <n>     cap on tuples per '%' IL dump (default 2000000; env C2TRACE_ILMAX on the Python side)
 *   set <name> <hex>  another c2 build (tools/c2build.py): base = preferred image base, regname / opname = the
 *                 _RegName / _TupOpcodeName tables, opcount = entries in the latter, blk / len / mem = tuple layout
 *                 (extended dump only: ext / extin / labtup / labsym / brcc / casen / casenx / fcoff / fc64 / ehop /
 *                 ulabop, see dumpilx; its tuple and leaf fields follow the plain dump's lop / lkind / lsrc ..);
 *                 fename 1 = the plain dump
 *                 prints a CODEADDR leaf (call target) by the front-end name at sym+4 (13.10; logs "# fename 1")
 *   op <hex> <name>   name of an opcode the build's own table lacks (after `set opcount`)
 *   set ilpas <off>  memory leaves also print "@<hex word at leaf+off>" (the PAS index; loadcse.py); logs "# ilpas"
 *   set fpdump 1 writes "# fpdump 1" (this DLL has the '&' dump); set bbin / bbstk: its BB offsets (13.10: 48, 60)
 * spec := base { '>' off } [ '#' n ]
 *   base: eax ecx edx ebx esp ebp esi edi | sN (stack word N at entry: s0 = return address, s1 = first stack arg)
 *         | aN (entry stack word N, saved, usable at exit) | gHEX (c2 VA, e.g. a global; rebased if c2 moved)
 *         | tHEX (offset HEX in the calling thread's static TLS block of c2.dll, [[fs:0x2c] + 4*[_tls_index]]:
 *           cl 17.00 keeps its per-function state there; needs `set tlsidx <VA of __tls_index>`)
 *   '>off' replaces v with dword [v+off] (off hex or decimal, may be negative)
 *   '~HEX' replaces v with dword [HEX + 4*v] (HEX a c2 VA of a pointer/word table, rebased)
 *   '#n'   logs n dwords starting at address v instead of v itself;  '$' logs the C string at v
 *   '%'    v is a tuple: dump the tuple stream from it as "T ..." lines after the event (IL dump)
 *   '!'    the same for the one tuple v.  T I lines: T I <tuple> <opcode> <line offset> <+0x1c byte> | dst <- src
 *   '%+' '!+'  the extended dump (dumpilx below): the same lines plus notes after " ;" and the P/C/A line kinds
 *   '&'    v is a tuple: the x87 view of the stream from it as "T X" lines (dumpfp below; cl 13.10 layout)
 *   '*N'   v is a list (next at +0): logs words +8 and +0xc of up to N nodes, "[b e b e ..]" (NColor ranges);
 *          '*N:W' word +W of each node, '*N:W1:W2' two words, '*N:W1:W2:NX' next pointer at +NX
 * Log lines:  E <seq> <depth> <id> eax ecx edx ebx ebp esi edi esp | specs...
 *             X <seq> <depth> <id> eax edx | specs...
 */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAXHOOK 128
#define MAXSPEC 96            /* specs per hook (was 12; c2ncol --export logs 73 at one probe) */
#define MAXDEPTH 4096
#define NSAVE 8

typedef struct { DWORD edi, esi, ebp, esp, ebx, edx, ecx, eax, eflags, slot; } Regs;  /* pushfd;pushad image */

#define MAXDER 12             /* '>' / '~' steps per spec (was 6: longer PREF-chain specs were cut short) */
typedef struct { int base; DWORD idx; int nder; int der[MAXDER]; char tbl[MAXDER]; int n; int w1, w2, nx; } Spec; /* base: 0..7 reg, 8 s, 9 a, 10 g, 11 t */
static DWORD delta;            /* actual c2 base - imgbase */
static DWORD TLSIDX;           /* `set tlsidx <VA>`: c2.dll's __tls_index (cl 17.00); base 't' and `set curfunctls` */
static int readd(DWORD a, DWORD *v);
static DWORD tlsarray(void) {  /* the TEB's ThreadLocalStoragePointer (fs:[0x2c]); inline asm: cl 13.10 has no
                                * __readfsdword */
    DWORD a;
    __asm mov eax, fs:[0x2c]
    __asm mov a, eax
    return a;
}
static DWORD tlsblock(void) {  /* c2.dll's TLS block of the calling thread, 0 if unknown */
    DWORD idx, b;
    if (!TLSIDX || !readd(TLSIDX + delta, &idx) || !readd(tlsarray() + 4 * idx, &b)) return 0;
    return b;
}
static DWORD imgbase = 0x10b00000, REGNAME = 0x10cec7b8, OPNAME = 0x10ceb3d8;   /* 14.00.50727.762; `set` changes them */
static DWORD OPCOUNT = 0xffffffff;   /* entries in the opcode-name table (13.10: machine opcodes only) */
/* tuple layout, `set blk|len|mem`: BLOCK tuple's BB*, an instruction's encoded-length byte, a memory operand's
 * {sym, disp, base leaf, index leaf} (13.10: 0x18, 0x16, 0x2c) */
static int LBLK = 0x20, LLEN = 0x1c, LMEM = 0x24;
static char opx[1024][20];     /* `op <hex> <name>`: names of opcodes >= OPCOUNT (`set opcount 0`: of every opcode,
                                * for a build whose c2.dll has no name table: the Xbox 360 cross c2) */
typedef struct {
    int id; DWORD rva; int steal; int exitp; int ne, nx;
    int ni; int ilen[8], kind[8], cc[8]; DWORD tgt[8];   /* displaced instrs: kind 0 copy, 1 jcc, 2 jmp, 3 call */
    Spec e[MAXSPEC], x[MAXSPEC];
} Hook;
typedef struct { int hook; DWORD esp; DWORD ret; DWORD save[NSAVE]; DWORD tid; int d; } Frame;

static Hook hooks[MAXHOOK];
static int nhooks;
/* Threads: cl 17.00's c2 generates code on worker threads (4 by default). Frames come from one pool (an exit stub's
 * slot number is global), each tagged with its thread and that thread's depth; both handlers run under one lock;
 * a "# thread N" line (N = order of first appearance) precedes an event of another thread than the previous event's
 * (none before the first event, so a single-threaded log is as before). */
static Frame frames[MAXDEPTH];      /* tid 0 = free */
#define MAXTHR 64
static DWORD tids[MAXTHR]; static int tdep[MAXTHR], ntids, lastthr = -1;
static CRITICAL_SECTION lk; static int lkinit;
/* Name limits, the same in tools/c2force.py (FUNC_MAX, VAR_MAX): FNMAX - 1 characters for a function's decorated name
 * (a directive's FUNC, a `func` filter, c2's name of the function being compiled: fcurname; EASTL hashtable / rbtree
 * instantiations run to 797, audit B4) and for a string an event logs (`$` fields: names the readers take directives'
 * FUNC from); VNMAX - 1 for a VAR (a web's, a frame element's or a temp's name) in a directive and as read from c2.
 * A longer FUNC or VAR is one `bad` line, not a name cut short that never matches. */
#define FNMAX 1024
#define VNMAX 256
/* #k (reg, ncol, scratch, fpreg, spill): VAR#k is the k-th sighting of VAR in the function (a colouring, a region, a
 * pick, an insert, a SpillObvious look), counted by every line of that VAR whatever the line order (audit B3). For a
 * sighting the line whose #k it is decides, else the first plain line (no #k) of the name: `x edi` with `x#2 esi`
 * gives the second sighting esi and every other edi, in either order. FPICKS(d, pass): pass 0 a line's own #k, pass 1
 * a plain line. */
#define FPICKS(d, pass) ((pass) ? !(d)->nth : (d)->nth == (d)->seen)
static void out(const char *fmt, ...);
static int thr(void) {             /* this thread's ordinal; logs the change of thread */
    DWORD t = GetCurrentThreadId(); int i;
    for (i = 0; i < ntids && tids[i] != t; i++) ;
    if (i == ntids && ntids < MAXTHR) tids[ntids++] = t;
    if (i >= MAXTHR) i = MAXTHR - 1;
    return i;
}
/* The first logged event gets a header too when its thread is not ordinal 0: ordinals count threads whose events the
 * `func` filter dropped, and readers take an unlabelled first block as thread 0 (constregs' 17.00 reader paired
 * one function's candidate with another's uses that way). A single-threaded log is unchanged. */
static void thrmark(int i) { if (i != lastthr && (lastthr >= 0 || i != 0)) out("# thread %d\n", i); lastthr = i; }
static unsigned long seq, maxev = 0xffffffff;
static HANDLE logf = INVALID_HANDLE_VALUE;
static char buf[1 << 17];
static int blen;
static int eachflush;
static BYTE *exits;           /* per-depth exit stubs */

static void flush(void) {
    DWORD w;
    if (blen && logf != INVALID_HANDLE_VALUE) WriteFile(logf, buf, blen, &w, NULL);
    blen = 0;
}
static void out(const char *fmt, ...) {
    va_list ap; int n;
    if (blen > (int)sizeof buf - 40000) flush();    /* room for a long line (a 256-element corder) */
    va_start(ap, fmt);
    n = _vsnprintf(buf + blen, sizeof buf - blen - 1, fmt, ap);
    va_end(ap);
    if (n > 0) blen += n;
}

/* The first 64 KB are never mapped (Windows reserves them): a NULL-based read fails here without the fault, which
 * under wine is a signal and an exception dispatch (0.18 ms each, measured): a chain through a NULL pointer (symkeys'
 * sortx hook: ~60 per event) made Mount & Blade agent_logic.cpp's trace minutes slower. Same result as the fault. */
static int readd(DWORD a, DWORD *v) {
    if (a < 0x10000) return 0;
    __try { *v = *(DWORD *)a; return 1; } __except (EXCEPTION_EXECUTE_HANDLER) { return 0; }
}

static const char *regn[8] = { "edi", "esi", "ebp", "esp", "ebx", "edx", "ecx", "eax" };

static DWORD pend_il; static int pend_max; static int ilmax = 2000000;
static int pend_x;            /* '%+' / '!+': extended dump (dumpilx) */
static DWORD pend_fp;         /* '&': x87 view (dumpfp, 13.10 FPColor) */
static DWORD pend_g;          /* '^': globreg view (dumpg: split pieces, docs/c2/regalloc.md 3.6.11) */
static void emit(Spec *s, int ns, Regs *r, DWORD *stk, Frame *f) {
    int i, j, k;
    for (i = 0; i < ns; i++) {
        DWORD v = 0; int ok = 1;
        if (s[i].base < 8) v = ((DWORD *)r)[s[i].base];
        else if (s[i].base == 8) ok = stk ? readd((DWORD)(stk + s[i].idx), &v) : 0;
        else if (s[i].base == 10) v = s[i].idx + delta;
        else if (s[i].base == 11) ok = (v = tlsblock()) != 0 ? (v += s[i].idx, 1) : 0;
        else ok = f && s[i].idx < NSAVE ? (v = f->save[s[i].idx], 1) : 0;
        for (j = 0; ok && j < s[i].nder; j++)
            ok = s[i].tbl[j] ? readd((DWORD)s[i].der[j] + delta + 4 * v, &v) : readd(v + s[i].der[j], &v);
        if (!ok) { out(" ?"); continue; }
        if (s[i].n <= -2 && s[i].n >= -5) { out(" IL"); pend_il = v; pend_x = s[i].n < -3; pend_max = s[i].n & 1 ? 1 : ilmax; continue; }
        if (s[i].n == -6) { out(" FP"); pend_fp = v; continue; }
        if (s[i].n == -7) { out(" GV"); pend_g = v; continue; }
        if (s[i].n <= -100) {      /* '*N': a list from v (next at +0): words +8 and +0xc of up to N nodes */
            DWORD a = v, b, c; int m = 0;
            out(" [");
            while (a && m < -s[i].n - 100 && readd(a + s[i].w1, &b) && (s[i].w2 < 0 || readd(a + s[i].w2, &c))) {
                if (s[i].w2 < 0) out(m ? " %x" : "%x", b); else out(m ? " %x %x" : "%x %x", b, c);
                m++;
                if (!readd(a + s[i].nx, &a)) break;
            }
            out("]"); continue;
        }
        if (s[i].n < 0) {           /* '$': C string at v */
            char c[FNMAX]; int m = 0; DWORD w = 0;
            while (m < FNMAX - 1 && readd(v + m, &w) && (c[m] = (char)w) != 0) { if (c[m] <= ' ' || c[m] > '~' || strchr("[]|\"", c[m])) c[m] = '.'; m++; }
            c[m] = 0; out(" \"%s\"", c);
        } else if (s[i].n) {
            out(" [");
            for (k = 0; k < s[i].n; k++) { DWORD w; if (readd(v + 4 * k, &w)) out(k ? " %x" : "%x", w); else out(k ? " ?" : "?"); }
            out("]");
        } else out(" %x", v);
    }
}


static int rstr(DWORD a, char *c, int max) {
    int m = 0; DWORD w = 0;
    while (m < max - 1 && readd(a + m, &w) && (c[m] = (char)w) != 0) { if (c[m] <= ' ' || c[m] > '~') c[m] = '.'; m++; }
    c[m] = 0; return m;
}
static BYTE rb(DWORD a) { DWORD w = 0; readd(a, &w); return (BYTE)w; }
static DWORD rd(DWORD a) { DWORD w = 0; readd(a, &w); return w; }
/* `func <text>` (repeatable) + `set curfunc <c2 VA of _CurFunc>`: log only while the function being compiled is
 * named so: an event is written (and counted for `max`) only when the decorated name at [[[_CurFunc]+0]+4] contains
 * every <text>. Without `func` lines everything is logged as before. Hooks keep running either way (exit frames are
 * still tracked), so the filter changes the log only. c2trace.py writes it from C2TRACE_FUNC or run_trace(func=). */
#define MAXFF 4
static char ffilt[MAXFF][FNMAX]; static int nffilt; static DWORD CURFUNC = 0x10d123ac;
static DWORD CURFUNCTLS;       /* `set curfunctls <off>`: _CurFunc is at this offset of the TLS block (cl 17.00) */
static int CFNAME = 4;         /* `set cfname <off>`: the name pointer's offset in [FUNC+0] (13.00.9044: 0x18) */
static int idch(char c) { return isalnum((BYTE)c) || c == '_' || c == '$'; }
/* A filter is a substring of the decorated name (callers rely on prefixes: `--func _` = every C function, `_c_`,
 * `cr_`). One written `=pat` matches only as whole name parts: where pat begins (ends) with an identifier character,
 * the character before (after) the match must not be one, so `=n7` matches ?n7@@.. / _n7 / @n7@8 but not ?n7w@@..
 * or ?my_n7@@..; the leading `_` of a C name counts as decoration. */
static int namehas(const char *nm, const char *pat) {
    const char *p = nm; size_t n;
    if (*pat != '=') return strstr(nm, pat) != NULL;
    pat++; n = strlen(pat);
    if (!n) return 1;
    while ((p = strstr(p, pat)) != NULL) {
        int okb = !idch(pat[0]) || p == nm || !idch(p[-1]) || (p - 1 == nm && p[-1] == '_');
        int oka = !idch(pat[n - 1]) || !idch(p[n]);
        if (okb && oka) return 1;
        p++;
    }
    return 0;
}
static int infunc(void) {
    char nm[1024]; DWORD f, s, n; int i, m = 0;
    if (!nffilt) return 1;
    if (!readd(CURFUNCTLS ? tlsblock() + CURFUNCTLS : CURFUNC + delta, &f) || !f || !readd(f, &s) || !s || !readd(s + CFNAME, &n) || !n) return 0;
    while (m < (int)sizeof nm - 1 && readd(n + m, &f) && (nm[m] = (char)f) != 0) m++;
    nm[m] = 0;
    for (i = 0; i < nffilt; i++) if (!namehas(nm, ffilt[i])) return 0;
    return 1;
}
/* IL layout (`set`; defaults = 14.00). Tuple: next / opcode / kind byte / flags byte / line word / src, dst lists /
 * type word; leaf: payload, second payload; SYM: name record, kind byte, number; kind numbers are mapped to the
 * 14.00 ones by `kind <native> <14.00>` lines (cl 17.00: a vtable at +0 moves every field). `set ilraw N` adds a
 * "T R <addr> <N words>" line after each tuple and leaf: the raw words a new layout is read from. */
static int LNEXT = 0, LOP = 4, LKIND = 8, LFLG = 9, LLINE = 0x14, LSRC = 0x28, LDST = 0x2c, LTYW = 0x0a;
static int LPAY = 0x18, LPAY2 = 0x1c, SNAME = 0, SKIND = 4, SNUM = 0x1c, ILRAW = 0;
static int LICON = -1, SNSTR = 4;   /* `set licon` ICONST value offset (-1: lpay), `set snstr` name pointer in the name
                                    * record (13.00.9044: 0x18 and 0x18) */
static int LMD = -1, LMB = -1, LMI = -1, LMS = 0x14;
static int ILNUM = 0;          /* `set ilnum <off>` (env C2TRACE_ILNUM): "T N <tuple> <word at +off>" after each T I line */  /* memory leaf disp / base / index (-1: LMEM+4/+8/+12), scale byte */
static BYTE kmap[256]; static int kmapset;
static BYTE kindof(DWORD t) { BYTE k = rb(t + LKIND); return kmapset ? kmap[k] : k; }
static void rawwords(DWORD a) {
    int i;
    if (!ILRAW) return;
    out("T R %x", a);
    for (i = 0; i < ILRAW; i++) out(" %x", rd(a + 4 * i));
    out("\n");
}
static void symname(DWORD x) {
    char c[64]; BYTE k;
    if (!x) { out("0"); return; }
    k = rb(x + SKIND);
    if (k == 1) { rstr(rd(REGNAME + delta + 4 * rd(x + SNUM)), c, sizeof c); out("%s", c); return; }
    if (k == 2) { out("^"); x = rd(x + SNAME); if (!x) { out("?"); return; } k = rb(x + SKIND); }
    if (rd(x + SNAME) && rstr(rd(rd(x + SNAME) + SNSTR), c, sizeof c)) out("%s", c);
    else out("%c%d", k == 3 ? 't' : k == 0xd ? 'k' : 's', rd(x + SNUM));
}
static int LEXT = 0x30, LLABT = 0x33, LBRCC = 0x0a, LFC = 0x18, FCDBG = 0;   /* extended dump layout, below */
static int FENAME = 0;         /* `set fename 1` (13.10): CODEADDR leaves print the front-end symbol's name at sym+4 */
static int ILPAS = 0;          /* `set ilpas <off>` (env C2TRACE_ILPAS): memory leaves also print "@<word at leaf+off>",
                                * the INDIR points-at-set index (14.00: +0x1c); 0 = off, the dump is unchanged */
static int cdname(DWORD s) {   /* a call / tail-jump target: its symbol is the front end's, name pointer at +4 ([sym+0]
                                * is not a name record there: 13.10 printed another symbol's name or s0) */
    char c[80]; DWORD p, t;
    if (!s) return 0;
    t = rd(s + LLABT);
    if (t && kindof(t) == 27) return 0;                 /* a label (branch target): keep the old text */
    p = rd(s + 4);
    if (!p || !rstr(p, c, sizeof c) || !(c[0] == '_' || c[0] == '?' || c[0] == '@' || isalpha((BYTE)c[0]))) return 0;
    out("%s", c); return 1;
}
static void leaf(DWORD l) {
    BYTE k = kindof(l);
    DWORD a, b;
    switch (k) {
    case 1: a = rd(l + LPAY); b = rd(l + LPAY2);
            if (b && b != a && rb(b + SKIND) == 1) { symname(b); out("="); }
            symname(a); break;
    case 4: if (FENAME && cdname(rd(l + LPAY))) break;  /* fall through */
    case 2: case 3: symname(rd(l + LPAY)); break;
    case 7: out("%d", rd(l + (LICON < 0 ? LPAY : LICON))); break;
    case 9: out("fconst"); break;
    case 5: case 6:
        out("[");
        if (rd(l + LMEM)) { symname(rd(l + LMEM)); out("+"); }
        if (rd(l + (LMB < 0 ? LMEM + 8 : LMB))) { leaf(rd(l + (LMB < 0 ? LMEM + 8 : LMB))); out("+"); }
        if (rd(l + (LMI < 0 ? LMEM + 12 : LMI))) { leaf(rd(l + (LMI < 0 ? LMEM + 12 : LMI))); out("*%d+", 1 << (rb(l + LMS) & 15)); }
        out("%d]", (int)rd(l + (LMD < 0 ? LMEM + 4 : LMD)));
        if (ILPAS) out("@%x", rd(l + ILPAS));
        break;
    case 11: out("regset"); break;
    case 12: out("pas%d", rd(l + LPAY)); break;
    default: out("k%d", rb(l + LKIND));
    }
    out(":%x", rd(l + LTYW) & 0xffff);
}
static void oplist(DWORD l) {
    int n = 0;
    while (l && n++ < 16) { out(" "); leaf(l); l = rd(l + LNEXT); }
}
static int ILSYMW = 0;         /* `set ilsymw N` (env C2TRACE_ILSYMW): with ilraw, "T S <sym> <N words>" after each leaf's
                               * T R line: the words of the leaf's symbol (leaf + lpay; "T S 0" without one) */
static void rawlist(DWORD l) {
    int n = 0, i; DWORD s;
    while (ILRAW && l && n++ < 16) {
        rawwords(l);
        if (ILSYMW) {
            s = rd(l + LPAY);
            out("T S %x", s);
            for (i = 0; s && i < ILSYMW; i++) out(" %x", rd(s + 4 * i));
            out("\n");
        }
        l = rd(l + LNEXT);
    }
}
static void dumpil(DWORD t, int max) {
    int n = 0; char c[48];
    while (t && n++ < max) {
        BYTE k = kindof(t), f = rb(t + LFLG);
        DWORD op = rd(t + LOP);
        if (k == 26) out("T B %x\n", rd(t + LBLK));
        else if (k == 27) out("T L %x\n", t);
        else if (f & 1) {
            if (op >= OPCOUNT && op - OPCOUNT < 1024 && opx[op - OPCOUNT][0]) strcpy(c, opx[op - OPCOUNT]);
            else if (op >= OPCOUNT || !rstr(rd(OPNAME + delta + 4 * op), c, sizeof c)) sprintf(c, "op%x", op);
            out("T I %x %s %d %d |", t, c, rd(t + LLINE) & 0xffff, rb(t + LLEN));
            oplist(rd(t + LDST)); out(" <-"); oplist(rd(t + LSRC));
            if (k == 18 && kindof(rd(t + LSRC)) == 4) { out(" ->"); }
            out("\n");
            if (ILNUM) out("T N %x %x\n", t, rd(t + ILNUM));
        } else if (ILRAW) out("T K %x kind %d op %x\n", t, rb(t + LKIND), op);
        if (ILRAW) { rawwords(t); if (f & 1) { rawlist(rd(t + LDST)); rawlist(rd(t + LSRC)); } }
        if (blen > (int)sizeof buf - 1024) flush();
        t = rd(t + LNEXT);
    }
}

/* ---- extended IL dump ('%+' / '!+' specs): what the plain dump leaves out (docs/c2/tracer.md, `il`).
 * Adds to T I lines, after " ;": cc=<x86 cc> (BRANCH, QUESTION), sN=/dN= notes on the Nth src/dst operand
 * (& address leaf, <name> code address, L<label tuple>, float constant value), intrin=, default=/cases= (SWITCH),
 * eh{..} (EH record). New lines: T L <tuple> [name], T P <tuple> <opcode> <+0x20 word> [name] (non-instruction
 * tuples), T C <switch> <low> <high> L<label> (case list), T A <line> (unwind action of the preceding OPPUSHSTATE).
 * Layout (`set`): ext = per-kind word after the operand lists (QUESTION cc, SWITCH default, EH record; cases at
 * ext+4), labtup = label SSR -> its LABEL tuple, brcc = BRANCH condition-code nibble, ehop / ulabop = the
 * opcode numbers of OPPUSHSTATE and OPUSERLABEL; the tuple / leaf fields, kind numbers (`kind` lines) and the
 * next links are the plain dump's (lop, lkind, lflg, lline, lsrc, ldst, lnext, lpay): defaults = 14.00, so the
 * x86 builds print what they printed. cl 17.00 x64 also sets extin, labsym, casen / casenx, fcoff / fc64. */
static int LEXTI = -1;         /* `set extin`: INTRINSIC's number when it is not at `ext` (cl 17.00 x64: 0x48); -1 = LEXT */
static int LLABS = 0x24, LCASE = 0x0c, LCASEN = 0, FC64 = 0;  /* `set labsym`: LABEL tuple -> its symbol; `set casen`
                               * / `set casenx`: CASE node low (high +4, label +8) / next; `set fc64 1`: FCONST holds a
                               * double at fcoff (cl 17.00 x64), not an 80-bit x87 value */
static DWORD OPEH = 0x2db, OPULAB = 0x300;   /* opcode numbers: OPPUSHSTATE (.. OPSETSTATE = +9), OPUSERLABEL */
#define XI (LEXTI < 0 ? LEXT : LEXTI)
static int xdepth;
static const char *ccname[17] = { "0", "e", "ne", "l", "g", "le", "ge", "b", "a", "be", "ae", "s", "ns", "p", "np", "o", "no" };
static void xopname(DWORD op, char *c, int max) {
    if (op >= OPCOUNT && op - OPCOUNT < 1024 && opx[op - OPCOUNT][0]) strcpy(c, opx[op - OPCOUNT]);
    else if (op >= OPCOUNT || !rstr(rd(OPNAME + delta + 4 * op), c, max)) sprintf(c, "op%x", op);
}
static int ssrname(DWORD s, const char *pre) {   /* front-end symbol (CODEADDR leaves, labels): name pointer at +4 */
    char c[80]; DWORD p = s ? rd(s + 4) : 0;
    if (p && rstr(p, c, sizeof c)) { out("%s%s", pre, c); return 1; }
    return 0;
}
static DWORD labtup(DWORD s) { DWORD l = s ? rd(s + LLABT) : 0; return l && kindof(l) == 27 ? l : 0; }
static void xfconst(DWORD l) {         /* FCONST leaf: 80-bit x87 value at +LFC (`set fcoff`; 14.00: 0x18) */
    DWORD w[3]; double d; int i;
    if (FCDBG) { out("raw["); for (i = 0; i < 12; i++) out(i ? " %x" : "%x", rd(l + 4 * i)); out("]"); }
    if (!readd(l + LFC, &w[0]) || !readd(l + LFC + 4, &w[1]) || (!FC64 && !readd(l + LFC + 8, &w[2]))) {
        out("?"); return;
    }
    if (FC64) { memcpy(&d, w, 8); out("%.17g", d); return; }
    __asm fld tbyte ptr w
    __asm fstp qword ptr d
    out("%.17g", d);                  /* exact double; c2il.py prints the shortest spelling (and the f form) */
}
static int xehinfo(DWORD e) {          /* 1 if e looks like an ehinfo (kind byte 1..15, small state) */
    DWORD k = e ? rd(e + 0x10) & 0xff : 0;
    return k && k < 16 && (rd(e + 0x14) < 0x10000 || rd(e + 0x14) == 0xffffffff);
}
static void xnotes(DWORD t, BYTE k, DWORD op) {
    int side, i, any = 0; DWORD l, s, r, e;
#define NOTE (any++ ? out(" ") : out(" ; "))
    if (k == 18 && (rb(t + LBRCC) & 0xf)) { NOTE; out("cc=%s", ccname[rb(t + LBRCC) & 0xf]); }
    if (k == 17 && rb(t + LEXT) <= 16) { NOTE; out("cc=%s", ccname[rb(t + LEXT)]); }
    if (k == 19) { NOTE; out("intrin=%d", rd(t + XI) & 0xffff); }
    for (side = 0; side < 2; side++)
        for (i = 0, l = rd(t + (side ? LDST : LSRC)); l && i < 16; i++, l = rd(l + LNEXT)) {
            BYTE lk = kindof(l);
            if (lk != 3 && lk != 4 && lk != 5 && lk != 9) continue;
            NOTE; out("%c%d=", side ? 'd' : 's', i);
            if (lk == 9) xfconst(l);
            else if (lk != 4) out("&");
            else if ((s = labtup(rd(l + LPAY))) != 0) out("L%x", s);
            else if (!ssrname(rd(l + LPAY), "")) out("?");
        }
    if (k == 20) {
        for (i = 0, l = rd(t + LEXT + 4); l && i < 100000; i++) l = rd(l + LCASEN);
        NOTE; out("default=L%x cases=%d", rd(t + LEXT), i);
    }
    if (k == 21 && (op >= OPEH && op <= OPEH + 9) && (r = rd(t + LEXT)) != 0) {
        NOTE; e = rd(r + 4);
        if (op == OPEH + 1 || op == OPEH + 2) out("eh{n=%d fl=%x", rd(r), rd(r + 8));
        else if (op == OPEH) out("eh{fl=%x", rd(r + 8));
        else if (op == OPEH + 8) out("eh{flag=%x", rd(r));
        else if (op == OPEH + 5 && !xehinfo(e)) {       /* reader form: catch object, type descriptor, flags */
            out("eh{obj="); if (!ssrname(rd(r), "")) out("%x", rd(r));
            out(" type="); if (!ssrname(e, "")) out("%x", e);
            out(" fl=%x", rd(r + 8));
        } else out("eh{w=%x,%x,%x", rd(r), e, rd(r + 8));
        if (xehinfo(e)) {
            out(" state=%d to=%d kind=%d", rd(e + 0x14), rd(e + 0x18), rd(e + 0x10) & 0xff);
            if (op == OPEH + 8 && xehinfo(rd(r + 0xc))) out(" next=%d", rd(rd(r + 0xc) + 0x14));
        }
        if (op != OPEH + 8 && op > OPEH + 2 && rd(r + 0xc)) out(" try=%x", rd(r + 0xc));
        out("}");
    }
#undef NOTE
}
static void dumpilx(DWORD t, int max, const char *pf) {
    int n = 0, i; char c[48]; DWORD l, r, e;
    while (t && n++ < max) {
        BYTE k = kindof(t), f = rb(t + LFLG);
        DWORD op = rd(t + LOP);
        if (k == 26) out("%sB %x\n", pf, rd(t + LBLK));
        else if (k == 27) { out("%sL %x", pf, t); ssrname(rd(t + LLABS), " "); out("\n"); }
        else if (f & 1) {
            xopname(op, c, sizeof c);
            out("%sI %x %s %d %d |", pf, t, c, rd(t + LLINE) & 0xffff, rb(t + LLEN));
            oplist(rd(t + LDST)); out(" <-"); oplist(rd(t + LSRC));
            if (k == 18 && kindof(rd(t + LSRC)) == 4) { out(" ->"); }
            xnotes(t, k, op);
            out("\n");
            if (k == 20)
                for (i = 0, l = rd(t + LEXT + 4); l && i < 4096; i++, l = rd(l + LCASEN)) {
                    out("%sC %x %d %d L%x\n", pf, t, rd(l + LCASE), rd(l + LCASE + 4), rd(l + LCASE + 8));
                    if (blen > (int)sizeof buf - 1024) flush();
                }
            if (k == 21 && op == OPEH && !xdepth && (r = rd(t + LEXT)) != 0) {
                e = rd(r + 4);            /* unwind action: reader form record+0, later the ehinfo's funclet body */
                l = rd(r);
                if (!l && xehinfo(e) && rd(e + 0x34)) l = rd(rd(rd(rd(e + 0x34) + 8)) + 0x1c);
                if (l) { xdepth++; dumpilx(l, 64, "T A "); xdepth--; }
            }
        } else if (k >= 13) {
            xopname(op, c, sizeof c);
            out("%sP %x %s %x", pf, t, c, rd(t + LBLK));
            if (op == OPULAB) ssrname(rd(t + LBLK), " ");
            out("\n");
        }
        if (blen > (int)sizeof buf - 1024) flush();
        t = rd(t + LNEXT);
    }
}

/* ---- x87 view ('&' spec, cl 13.10 FPColor; docs/c2/x87.md section 11, tools/c2regs.py _fpil): v is the first tuple.
 * T X B <tuple> <bb> <bb+0x18> <bb+0x1c> <bb+0x20> in=<sbv> out=<sbv> u=<sbv> stk=<8 words at bb+BBSTK> p=<pred bbs> s=<succ bbs>
 *   (sbv = base:bits,... from bb+BBIN, +4, +8; 13.10 nodes {base, next, bits}; pred edge {?, next +4, bb +8},
 *   succ edge {next, .., bb +0xc})
 * T X L <tuple>                                           a label
 * T X N <tuple> <kind> <op>                               any other tuple that is not an instruction
 * T X I <tuple> <op> <kind> <type word> <b16> <b17> <line> |<dst leaves> |<src leaves>   (b16/b17: bytes LLEN, LLEN+1)
 *   leaf: k<kind>[n] (not a register leaf; n: a code address whose SYM has +0x20 & 0x10000) or r[f][x].<sym>[.R]: f = x87 type (0x4000), x = dies (+0x15 & 0x10),
 *   sym = the globreg (kind-2 SYM) and c when coloured (+0x10), s<kind> another SYM, 0 none; .R: +0x18 is a register
 * T X W <globreg> <num> <colour> <+4 dword> <first bb +0x28> <last bb +0x2c> d=<def tuples +0x38> e=<end tuples +0x3c>
 *   once per globreg seen in an x87 leaf */
static int BBIN = 0x48, BBSTK = 0x60;
static void fpsbv(const char *nm, DWORD h) {
    int n = 0; DWORD x = h ? rd(h) : 0;
    out(" %s=", nm);
    while (x && n++ < 4096) { if (rd(x + 8)) out(n > 1 ? ",%x:%x" : "%x:%x", rd(x), rd(x + 8)); x = rd(x + 4); }
}
static DWORD fpseen[4096]; static int nfpseen;
static void fpleaf(DWORD l) {
    BYTE k = rb(l + 8); DWORD s, r;
    if (k != 1) {          /* a code address whose symbol has +0x20 & 0x10000 (a callee that leaves the x87 stack alone) */
        out(" k%d%s", k, k == 4 && (s = rd(l + 0x18)) != 0 && (rd(s + 0x20) & 0x10000) ? "n" : "");
        return;
    }
    s = rd(l + 0x1c); r = rd(l + 0x18);
    out(" r%s%s.", (rd(l + 8) >> 16 & 0xf000) == 0x4000 ? "f" : "", rb(l + 0x15) & 0x10 ? "x" : "");
    if (!s) out("0");
    else if (rb(s + 4) == 2) {
        int i;
        out("%x%s", s, rd(s + 0x10) ? "c" : "");
        if ((rd(l + 8) >> 16 & 0xf000) == 0x4000) {
            for (i = 0; i < nfpseen && fpseen[i] != s; i++) ;
            if (i == nfpseen && nfpseen < 4096) fpseen[nfpseen++] = s;
        }
    } else out("s%d", rb(s + 4));
    if (r && rb(r + 4) == 1) out(".R");
}
static void fplist(const char *nm, DWORD x) {
    int n = 0;
    out(" %s=", nm);
    while (x && n++ < 4096) { out(n > 1 ? ",%x" : "%x", rd(x + 4)); x = rd(x); }
}
static void dumpfp(DWORD t) {
    int n = 0, i; DWORD bb, l;
    nfpseen = 0;
    while (t && n++ < ilmax) {
        BYTE k = rb(t + 8), f = rb(t + 9);
        if (k == 26 && (bb = rd(t + LBLK)) != 0) {
            out("T X B %x %x %x %x %x", t, bb, rd(bb + 0x18), rd(bb + 0x1c), rd(bb + 0x20));
            fpsbv("in", rd(bb + BBIN)); fpsbv("out", rd(bb + BBIN + 4)); fpsbv("u", rd(bb + BBIN + 8));
            out(" stk=");
            l = rd(bb + BBSTK);
            for (i = 0; i < 8; i++) out(i ? ",%x" : "%x", l ? rd(l + 4 * i) : 0);
            out(" p=");
            for (i = 0, l = rd(bb + 8); l && i < 4096; i++, l = rd(l + 4)) out(i ? ",%x" : "%x", rd(l + 8));
            out(" s=");
            for (i = 0, l = rd(bb + 0xc); l && i < 4096; i++, l = rd(l)) out(i ? ",%x" : "%x", rd(l + 0xc));
            out("\n");
        } else if (k == 27) out("T X L %x\n", t);
        else if (!(f & 1)) out("T X N %x %d %x\n", t, k, rd(t + 4));
        else {
            out("T X I %x %x %d %x %d %d %d |", t, rd(t + 4), k, rd(t + 8) >> 16 & 0xffff, rb(t + LLEN), rb(t + LLEN + 1),
                rd(t + 0x14) & 0xffff);
            for (i = 0, l = rd(t + 0x2c); l && i < 16; i++, l = rd(l)) fpleaf(l);
            out(" |");
            for (i = 0, l = rd(t + 0x28); l && i < 16; i++, l = rd(l)) fpleaf(l);
            out("\n");
        }
        if (blen > (int)sizeof buf - 1024) flush();
        t = rd(t);
    }
    for (i = 0; i < nfpseen; i++) {
        DWORD g = fpseen[i];
        out("T X W %x %d %x %x %x %x", g, rd(g + 0x1c), rd(g + 0x10), rd(g + 4), rd(g + 0x28), rd(g + 0x2c));
        fplist("d", rd(g + 0x38)); fplist("e", rd(g + 0x3c));
        out("\n");
        if (blen > (int)sizeof buf - 1024) flush();
    }
}

/* ---- globreg view ('^' spec; split pieces, docs/c2/regalloc.md 3.6.11, tools/c2regs.py `--pieces`): v is the first
 * tuple of the function.  Every line starts "T G":
 * T G B <tuple> <bb> <loop level> <bb+0x18> p=<pred bbs> s=<succ bbs> i=<bb+0x48> o=<bb+0x4c> n=<bb+0x50>
 *   (SBVs of GLOBREG numbers; pred edge {?, next +4, bb +8}, succ edge {next, .., bb +0xc}; loop level = word at
 *   bb+GLOOP: 14.00 / 15.00 0x17e, 13.10 0xa6)
 * T G I <tuple> <opcode hex> <kind> <+9 byte> <+0x1c dword> | <dst leaves> | <src leaves>
 *   leaf: g<num>[=<self num>]/<type word +0xa>/<+0x10>/<+0x14 byte>/<+0x15 byte>/<1 if (sym+0x10 ^ type) & 0xfff == 0>
 *         (a REG leaf of a GLOBREG), r<reg>/<type>/<+0x15> (a physical register), m(<base>,<index>)/<type> (memory),
 *         (memory: m<kind>(..)/<type>/<1 if it has a symbol or displacement>),
 *         s<+0x10>/<type> (a SYM leaf, kind 2 or 3: +0x10 = the globreg number of its home), K (register set),
 *         .<kind> (any other)
 * T G S <tuple> <+0x1c byte> <webs>        a split point (kind 0x1c): its SBV at +0x20 (or, once processed, the list
 *                                          at +0x24)
 * T G L <tuple>                            a label;   T G P <tuple> <opcode> <kind>: another non-instruction tuple
 * T G R <num> <record> <self num> <+4 dword> <colour reg> <nrefs> <first bb> <last bb> <nEnter> <prio> <benefit>
 *       <defOrd> <sym kind> <sym key> a=<avail>       every GLOBREG of _GlobregHash (GRHASH, 0x400 chains at +0x30)
 * T G N <class> <webs>                     _NewGlobregs[class] (GNEW, 7 SBV pointers) */
static int GLOOPP = 0x16c;          /* BB -> its loop (13.10 0x9c): the loop's +0x38 SBV holds the variables it references */
static int GSBV32 = 0, GLOOP = 0x17e, GSPB = 0x1c, GSPS = 0x20, GSPL = 0x24;   /* split point: done byte, SBV, list (13.10: 0x16, 0x18, 0x1c) */
static DWORD GRHASH = 0x10d15090, GNEW = 0x10d12278;     /* 14.00.50727.762 */
static void gsbv(const char *nm, DWORD h) {      /* h: SBV header, first chunk at [h] */
    int n = 0, any = 0, b; DWORD x = h ? rd(h) : 0;
    out(nm);
    while (x && n++ < 65536) {
        DWORD base = rd(x);
        if (GSBV32) {
            DWORD w = rd(x + 8);
            for (b = 0; b < 32; b++) if (w >> b & 1) out(any++ ? ",%x" : "%x", base + b);
            x = rd(x + 4);
        } else {
            DWORD lo = rd(x + 4), hi = rd(x + 8);
            for (b = 0; b < 32; b++) if (lo >> b & 1) out(any++ ? ",%x" : "%x", base + b);
            for (b = 0; b < 32; b++) if (hi >> b & 1) out(any++ ? ",%x" : "%x", base + 32 + b);
            x = rd(x + 0xc);
        }
    }
}
static void gleaf(DWORD l, int depth) {
    BYTE k; DWORD x, y, ty;
    if (!l) { out("-"); return; }
    k = rb(l + 8); ty = rd(l + 8) >> 16 & 0xffff;
    if (k == 1) {
        x = rd(l + 0x1c);
        if (x && rb(x + 4) == 2) {
            y = rd(x + 8);
            out("g%x", rd(x + 0x1c));
            if (y && y != x) out("=%x", rd(y + 0x1c));
            out("/%x/%x/%x/%x/%d", ty, rd(l + 0x10), rb(l + 0x14), rb(l + 0x15),
                ((rd(rd(l + 0x18) + 0x10) ^ ty) & 0xfff) == 0);
        } else if (x && rb(x + 4) == 1) out("r%d/%x/%x", rd(x + 0x1c), ty, rb(l + 0x15));
        else out("r?/%x", ty);
    } else if ((k == 5 || k == 6) && depth < 3) {
        out("m%d(", k); gleaf(rd(l + LMEM + 8), depth + 1); out(","); gleaf(rd(l + LMEM + 12), depth + 1);
        out(")/%x/%d", ty, rd(l + LMEM) != 0 || rd(l + LMEM + 4) != 0);
    } else if (k == 2 || k == 3) out("s%x/%x", rd(l + 0x10), ty);
    else if (k == 11) out("K");
    else out(".%d", k);
}
static DWORD loops[4096]; static int nloops;
static void dumpg(DWORD t) {
    int n = 0, i; DWORD bb, l, g;
    nloops = 0;
    while (t && n++ < ilmax) {
        BYTE k = rb(t + 8), f = rb(t + 9);
        if (k == 26 && (bb = rd(t + LBLK)) != 0) {
            out("T G B %x %x %d %x p=", t, bb, rd(bb + GLOOP) & 0xffff, rd(bb + 0x18));
            for (i = 0, l = rd(bb + 8); l && i < 4096; i++, l = rd(l + 4)) out(i ? ",%x" : "%x", rd(l + 8));
            out(" s=");
            for (i = 0, l = rd(bb + 0xc); l && i < 4096; i++, l = rd(l)) out(i ? ",%x" : "%x", rd(l + 0xc));
            gsbv(" i=", rd(bb + 0x48)); gsbv(" o=", rd(bb + 0x4c)); gsbv(" n=", rd(bb + 0x50));
            if ((l = rd(bb + GLOOPP)) != 0) {       /* the loop and its enclosing loops (+8), once each */
                out(" L=%x", l);
                for (g = l; g && nloops < 4096; g = rd(g + 8)) {
                    for (i = 0; i < nloops && loops[i] != g; i++) ;
                    if (i == nloops) loops[nloops++] = g;
                }
            }
            out("\n");
        } else if (k == 27) out("T G L %x\n", t);
        else if (f & 1) {
            out("T G I %x %x %d %x %x |", t, rd(t + 4), k, f, rd(t + 0x1c));
            for (i = 0, l = rd(t + 0x2c); l && i < 16; i++, l = rd(l)) { out(" "); gleaf(l, 0); }
            out(" |");
            for (i = 0, l = rd(t + 0x28); l && i < 16; i++, l = rd(l)) { out(" "); gleaf(l, 0); }
            out("\n");
        } else if (k == 0x1c) {
            out("T G S %x %d", t, rb(t + GSPB));
            if (rb(t + GSPB)) {
                out(" ");
                for (i = 0, l = rd(t + GSPL); l && i < 4096; i++, l = rd(l)) out(i ? ",%x" : "%x", rd(rd(l + 4) + 0x1c));
            } else gsbv(" ", rd(t + GSPS));
            out("\n");
        } else if (k >= 13) out("T G P %x %x %d\n", t, rd(t + 4), k);
        if (blen > (int)sizeof buf - 1024) flush();
        t = rd(t);
    }
    for (i = 0; i < 0x400; i++)
        for (n = 0, g = rd(GRHASH + delta + 4 * i); g && n < 65536; n++, g = rd(g + 0x30)) {
            DWORD sy = rd(g), y = rd(g + 8), c = rd(g + 0x10);
            out("T G R %x %x %x %x %d %d %x %x %d %d %d %d %d %d", rd(g + 0x1c), g, y ? rd(y + 0x1c) : 0, rd(g + 4),
                c ? rd(c + 0x1c) : 0, rd(g + 0x24), rd(g + 0x28), rd(g + 0x2c), rb(g + 0x34), rd(g + 0xc), rd(g + 0x40),
                rd(g + 0x44), sy ? rb(sy + 4) : 0, sy ? rd(sy + 0x1c) : 0);
            gsbv(" a=", rd(g + 0x20));
            if (sy && rd(sy + 0x34)) out(" x=%x", rd(rd(sy + 0x34)));
            if (sy && rb(sy + 4) == 0xd && rd(sy + 0x28)) out(" k=%d,%d", rb(rd(sy + 0x28) + 8), rd(rd(sy + 0x28) + 0x18));
            out("\n");
            if (blen > (int)sizeof buf - 1024) flush();
        }
    for (i = 0; i < 7; i++) { out("T G N %d", i); gsbv(" ", rd(GNEW + delta + 4 * i)); out("\n"); }
    for (i = 0; i < nloops; i++) {        /* T G O <loop> <enclosing> <header bb +0x14> e=<exit bbs +0x24 list> r=<+0x38> */
        out("T G O %x %x %x e=", loops[i], rd(loops[i] + 8), rd(loops[i] + 0x14));
        for (n = 0, l = rd(loops[i] + 0x24); l && n < 4096; n++, l = rd(l + 4)) out(n ? ",%x" : "%x", rd(l));
        gsbv(" r=", rd(loops[i] + 0x38));
        out("\n");
    }
}

/* c2force (docs/c2/c2force.md, ticket T32): override ChoosePhysReg's register for named webs, as an oracle.
 * Directives come from the file named by %C2FORCE% (read when the cfg has an `fpoint` line), one per line:
 *     reg  <FUNC>  <VAR>[#k]  <REG>     # FUNC: decorated name as c2 has it (`_f` for C; `f` also matches `_f`);
 *                                       # VAR: the `regs` row name; #k: only VAR's k-th colouring; REG: eax..edi, xmm0..7
 * The cfg says where the decision sits in this build (c2trace.py writes it from the build's `force` entry):
 *     fpoint <hook id> <gr loc> <best loc> [<best loc>..]   loc: a register (ebx), a stack word (s4) or [reg+-off]
 *                                                           (ebp-4); the first best loc is read, every one is written
 *     set regavail <VA>                                     _regAvail[9] (1 = usable this function)
 * At the hook (after ChoosePhysReg's pick loop, before gr.color is written) REG replaces the pick when it is legal:
 * the same register class as the pick, not reserved (esp, or _regAvail[REG] == 0: ebx / ebp taken by the
 * function's convention or frame), a byte form when the web needs one (GLOBREG.fl5 & 0x80: not esi / edi / ebp),
 * and in the web's avail set (+0x20: what is left after calls, fixed registers and the coloured neighbours).
 * Every sighting is logged as a comment line "# c2force <n> applied|same|refused ...", which the event parsers skip. */
#define MAXFD 512
typedef struct { int n; char func[FNMAX]; char var[VNMAX]; int nth; int reg; int seen; char rgs[16]; } FDir;   /* rgs: REG as written (x64) */
/* nfdir counts the file's directive lines (every kind: a line's number n in the log); nfreg the reg lines in fdir.
 * Each kind has its own table and count, and every loop runs over its own count: a loop over fdir to nfdir read past
 * the table when the file had more lines than MAXFD (M&B 0x448eb0, 231 lines: c2 crashed, C1001 in another function) */
static FDir fdir[MAXFD]; static int nfdir, nfreg;
static int FHOOKID = -1, FHOOK = -1; static int nfbest;
typedef struct { int kind; int reg; int off; } FLoc;      /* kind 0 register (regn index), 1 stack word, 2 [reg+off] */
static FLoc fgr, fbest[4];
static DWORD REGAVAIL;
static const char *fregname(int r) {
    static const char *n[9] = { "noreg", "eax", "ecx", "edx", "ebx", "esp", "ebp", "esi", "edi" };
    static char x[8];
    if (r >= 0 && r <= 8) return n[r];
    if (r >= 0x54 && r <= 0x5b) { sprintf(x, "xmm%d", r - 0x54); return x; }
    sprintf(x, "r%x", r); return x;
}
static int fregnum(const char *s) {
    int i;
    for (i = 1; i <= 8; i++) if (!strcmp(s, fregname(i))) return i;
    if (!strncmp(s, "xmm", 3) && s[3] >= '0' && s[3] <= '7' && !s[4]) return 0x54 + s[3] - '0';
    return -1;
}
static int floc(const char *t, FLoc *l) {
    int i; char *e;
    memset(l, 0, sizeof *l);
    if (t[0] == 's' && isdigit((unsigned char)t[1])) { l->kind = 1; l->off = (int)strtol(t + 1, &e, 0); return 1; }
    for (i = 0; i < 8; i++) if (!strncmp(t, regn[i], 3)) break;
    if (i == 8) return 0;
    l->reg = i;
    if (t[3] == '+' || t[3] == '-') { l->kind = 2; l->off = (int)strtol(t + 3, &e, 16); }
    return 1;
}
static DWORD *flocp(FLoc *l, Regs *r, DWORD *stk) {
    if (l->kind == 0) return &((DWORD *)r)[l->reg];
    if (l->kind == 1) return stk + l->off;
    return (DWORD *)(((DWORD *)r)[l->reg] + l->off);
}
static void fsload(char *line, int n);        /* c2force slots (T32 M2), below */
static void foload(char *line, int n);        /* c2force schedule (T32 M4), below */
static void fcload(char *line, int n);        /* c2force scratch picks, below */
static void fkload(char *line, int n);        /* c2force colour order / width, below */
static void fwload(char *line, int n);        /* c2force operand swaps (T35 M3a), below */
static void ffload(char *line, int n);        /* c2force x87 stack or memory (T35 M3b), below */
static void fbload(char *line, int n);        /* c2force spill, below */
static void feload(char *line, int n);        /* c2force colour membership (csplit, cjoin), below */
static void flload(char *line, int n);        /* c2force cross-block placement, below */
static void fload(void) {
    static char line[32768];                    /* a corder line of 256 names (M&B 0x49fa10: 111) */
    char path[MAX_PATH], fn[FNMAX], var[VNMAX], rg[16], kw[16];
    FILE *fp;
    if (!GetEnvironmentVariableA("C2FORCE", path, sizeof path)) { out("# c2force none\n"); return; }
    fp = fopen(path, "r");
    if (!fp) { out("# c2force nofile\n"); return; }
    while (fgets(line, sizeof line, fp)) {
        char *c = strchr(line, '#'), *h;
        FDir *d;
        if (!strchr(line, '\n') && !feof(fp)) {        /* longer than the buffer: one bad line, not several pieces */
            int ch;
            while ((ch = fgetc(fp)) != EOF && ch != '\n') ;
            out("# c2force %d bad (a line longer than %d characters)\n", nfdir, (int)sizeof line - 1); nfdir++; continue;
        }
        if (sscanf(line, "%15s", kw) != 1 || kw[0] == '#') continue;
        {   /* FUNC (the second word) longer than FNMAX - 1: one bad line, not a FUNC cut short whose rest is read as
             * VAR (audit B4: a 300-character FUNC was cut at 255 and never applied, silently) */
            const char *w = line + strspn(line, " \t");
            w += strcspn(w, " \t\r\n");
            w += strspn(w, " \t");
            if (strcspn(w, " \t\r\n") > FNMAX - 1) {
                out("# c2force %d bad (FUNC longer than %d characters)\n", nfdir, FNMAX - 1); nfdir++; continue;
            }
            w += strcspn(w, " \t\r\n");               /* and every later word (a VAR, corder's chain) up to VNMAX - 1 */
            while (*(w += strspn(w, " \t\r\n")) && *w != '#') {
                if (strcspn(w, " \t\r\n") > VNMAX - 1) break;
                w += strcspn(w, " \t\r\n");
            }
            if (*w && *w != '#') {
                out("# c2force %d bad (a VAR longer than %d characters)\n", nfdir, VNMAX - 1); nfdir++; continue;
            }
        }
        if (!strcmp(kw, "slot")) { fsload(line, nfdir); nfdir++; continue; }   /* T32 M2 */
        if (!strcmp(kw, "corder") || !strcmp(kw, "cwidth") || !strcmp(kw, "pad")) { fkload(line, nfdir); nfdir++; continue; }   /* colours; pad: test only */
        if (!strcmp(kw, "csplit") || !strcmp(kw, "cjoin")) { feload(line, nfdir); nfdir++; continue; }   /* colour membership */
        if (!strcmp(kw, "order") || !strcmp(kw, "hold")) { foload(line, nfdir); nfdir++; continue; }  /* T32 M4 */
        if (!strcmp(kw, "scratch")) { fcload(line, nfdir); nfdir++; continue; }  /* scratch picks */
        if (!strcmp(kw, "swap")) { fwload(line, nfdir); nfdir++; continue; }  /* operand swaps (T35 M3a) */
        if (!strcmp(kw, "fpreg")) { ffload(line, nfdir); nfdir++; continue; }  /* x87 stack / memory (T35 M3b) */
        if (!strcmp(kw, "spill") || !strcmp(kw, "unspill")) { fbload(line, nfdir); nfdir++; continue; }  /* memory / register */
        if (!strcmp(kw, "tailmerge") || !strcmp(kw, "codemotion") || !strcmp(kw, "blockmove") || !strcmp(kw, "headmerge")
            || !strcmp(kw, "ftail") || !strcmp(kw, "crossjump") || !strcmp(kw, "flowlog")) {
            flload(line, nfdir); nfdir++; continue;          /* cross-block placement */
        }
        if (strcmp(kw, "reg")) { strtok(line, "\r\n"); out("# c2force %d unsupported %s\n", nfdir, line); nfdir++; continue; }
        h = c && c > line ? c : NULL;             /* '#k' after VAR is not a comment: a comment starts after a blank */
        while (h && !(h > line && (h[-1] == ' ' || h[-1] == '\t'))) h = strchr(h + 1, '#');
        if (h) *h = 0;
        if (nfreg >= MAXFD) { out("# c2force %d bad (too many reg lines: at most %d)\n", nfdir, MAXFD); nfdir++; continue; }
        if (sscanf(line, "reg %1023s %255s %15s", fn, var, rg) != 3) { out("# c2force %d bad\n", nfdir); nfdir++; continue; }
        d = &fdir[nfreg++];
        memset(d, 0, sizeof *d);
        d->n = nfdir;
        strcpy(d->func, fn);
        c = strchr(var, '#');
        if (c) { *c = 0; d->nth = atoi(c + 1); }
        strcpy(d->var, var);
        d->reg = fregnum(rg);
        strncpy(d->rgs, rg, sizeof d->rgs - 1);
        out("# c2force %d directive reg %s %s %d %s\n", nfdir, d->func, d->var, d->nth, d->reg < 0 ? d->rgs : fregname(d->reg));
        nfdir++;
    }
    fclose(fp);
}
static int fcurname(char *nm, int max) {
    DWORD f, s, n; int m = 0;
    nm[0] = 0;
    if (!readd(CURFUNCTLS ? tlsblock() + CURFUNCTLS : CURFUNC + delta, &f) || !f || !readd(f, &s) || !s || !readd(s + CFNAME, &n) || !n) return 0;
    while (m < max - 1 && readd(n + m, &f) && (nm[m] = (char)f) != 0) m++;
    nm[m] = 0;
    if (m == max - 1 && readd(n + m, &f) && (char)f) { nm[0] = 0; return 0; }   /* longer than nm: no directive's */
    return m;
}
static void fgrname(DWORD gr, char *nm, int max) {   /* the `regs` row name (c2regs.parse): symbol name without one
                                                       * leading '_', else t<key> (temp) / local / param / imm<key> */
    DWORD sym = rd(gr), rec = rd(sym), sp = rec ? rd(rec + 4) : 0, key = rd(sym + 0x1c);
    BYTE k = rb(sym + 4);
    char s[VNMAX];
    s[0] = 0;
    if (sp) rstr(sp, s, sizeof s);
    if (s[0]) { strncpy(nm, s[0] == '_' ? s + 1 : s, max - 1); nm[max - 1] = 0; return; }
    if (k == 3) _snprintf(nm, max, "t%lu", key);
    else if (k == 4) _snprintf(nm, max, "local%lu", key);
    else if (k == 5) _snprintf(nm, max, "param%lu", key);
    else if (k == 0xd) _snprintf(nm, max, "imm%lu", key);
    else _snprintf(nm, max, "k%d_%lu", k, key);
    nm[max - 1] = 0;
}
static int fgrkname(DWORD gr, char *nm, int max) {  /* an immediate candidate's value name: `k<value>` (k0, k-1,
                                                      * k1000) for an integer constant; 0 for any other web. The
                                                      * candidate SYM (kind 0xd) keeps a copy of the constant's leaf at
                                                      * +0x28: kind byte +8 (7: ICONST), value +0x18 (c2regs._imm_specs;
                                                      * the same offsets on 13.10, 14.00 and 15.00) */
    DWORD sym = rd(gr), leaf = sym && rb(sym + 4) == 0xd ? rd(sym + 0x28) : 0;
    if (!leaf || rb(leaf + 8) != 7) return 0;
    _snprintf(nm, max, "k%ld", (long)rd(leaf + 0x18));
    nm[max - 1] = 0;
    return 1;
}
static int fgrfield(DWORD gr, char *nm, int max) {   /* an aggregate field's web: a member SYM of an equivalence
                                                       * class (il_sym.md 5.3) has no SSR, so fgrname gives it
                                                       * local<key>; this gives `VAR+OFF` (the base's name, the member's
                                                       * offset in it), as c2regs.field_name does. 0 if not one */
    DWORD sym = rd(gr), base = sym ? rd(sym + 8) : 0, rec = base ? rd(base) : 0, sp = rec ? rd(rec + 4) : 0;
    char s[VNMAX];
    if (!sym || rd(sym) || !base || base == sym || !sp) return 0;
    s[0] = 0;
    rstr(sp, s, sizeof s);
    if (!s[0]) return 0;
    _snprintf(nm, max, "%s+%d", s[0] == '_' ? s + 1 : s, (int)rd(sym + 0x24) - (int)rd(base + 0x24));
    nm[max - 1] = 0;
    return 1;
}
static int favail(DWORD gr, int reg) {      /* 1 if reg is in the web's avail SBV (+0x20), 0 if not, -1 unreadable */
    DWORD h = rd(gr + 0x20), x = h ? rd(h) : 0; int n = 0;
    if (!h) return -1;
    while (x && n++ < 4096) {
        DWORD base = rd(x);
        if (GSBV32) {
            if (base == (DWORD)(reg & ~31)) return (int)(rd(x + 8) >> (reg & 31) & 1);
            x = rd(x + 4);
        } else {
            if (base == (DWORD)(reg & ~63)) return (int)((reg & 63) < 32 ? rd(x + 4) >> (reg & 31) & 1 : rd(x + 8) >> (reg & 31) & 1);
            x = rd(x + 0xc);
        }
    }
    return 0;
}
static void favailtxt(DWORD gr, char *t, int max) {
    int r, m = 0;
    t[0] = 0;
    for (r = 1; r <= 0x5b && m < max - 8; r++)
        if ((r <= 8 || r >= 0x54) && favail(gr, r) == 1) m += sprintf(t + m, m ? ",%s" : "%s", fregname(r));
    if (!m) strcpy(t, "-");
}
static int fclass(int r) { return r >= 1 && r <= 8 ? 0 : r >= 0x54 && r <= 0x5b ? 6 : -1; }
static void force_reg(Regs *r, DWORD *stk) {
    char fn[1024], var[VNMAX], kvar[40], av[160];
    DWORD gr, *bp, id; int best, i, k, isk, done = 0, pass;
    if (!nfreg) return;
    if (!fcurname(fn, sizeof fn)) return;
    if (!readd((DWORD)flocp(&fgr, r, stk), &gr) || !gr) return;
    bp = flocp(&fbest[0], r, stk);
    if (!readd((DWORD)bp, (DWORD *)&best)) return;
    fgrname(gr, var, sizeof var);
    isk = fgrkname(gr, kvar, sizeof kvar);   /* a constant's web answers to imm<key> (every constant) and k<value> */
    id = rd(gr + 0x1c);
    for (pass = 0; pass < 2 && !done; pass++)   /* FPICKS: a line's own #k first, then a plain line */
    for (i = 0; i < nfreg; i++) {
        FDir *d = &fdir[i];
        const char *why = NULL, *lv; BYTE fl5;
        if (!d->var[0] || (strcmp(d->var, var) && !(isk && !strcmp(d->var, kvar)))) continue;
        lv = isk && !strcmp(d->var, kvar) ? kvar : var;   /* logged under the name the directive gave */
        if (strcmp(d->func, fn) && !(fn[0] == '_' && !strcmp(d->func, fn + 1))) continue;
        if (!pass) d->seen++;   /* every line of the name counts each sighting (FPICKS) */
        if (done || !FPICKS(d, pass)) continue;
        done = 1;
        favailtxt(gr, av, sizeof av);
        fl5 = rb(gr + 5);
        if (d->reg < 0) why = "unknown-register";
        else if (favail(gr, best) != 1) why = "layout (the pick is not in the avail set as read: wrong build offsets?)";
        else if (d->reg == best) {
            out("# c2force %d same %s %s web %lx gr %lx #%d %s avail %s\n", d->n, fn, lv, id, gr, d->seen, fregname(best), av);
            continue;
        }
        else if (fclass(d->reg) != fclass(best)) why = "class (another register class than the web's)";
        else if (d->reg == 5) why = "reserved (esp)";
        else if (fclass(d->reg) == 0 && REGAVAIL && !rd(REGAVAIL + delta + 4 * d->reg))
            why = "reserved (not available in this function: ebx kept for the aligned frame / EH, or ebp the frame pointer)";
        else if ((fl5 & 0x80) && (d->reg == 6 || d->reg == 7 || d->reg == 8)) why = "byte (the web needs a byte register: eax ebx ecx edx only)";
        else if (favail(gr, d->reg) != 1) why = "interferes (not in the web's avail set: a coloured neighbour, a call or a fixed register holds it)";
        if (why) {
            out("# c2force %d refused %s %s web %lx gr %lx #%d %s want %s avail %s fl5 %x: %s\n", d->n, fn, lv, id, gr, d->seen,
                fregname(best), d->reg < 0 ? "?" : fregname(d->reg), av, fl5, why);
            continue;
        }
        for (k = 0; k < nfbest; k++) *flocp(&fbest[k], r, stk) = (DWORD)d->reg;
        out("# c2force %d applied %s %s web %lx gr %lx #%d %s -> %s avail %s\n", d->n, fn, lv, id, gr, d->seen, fregname(best),
            fregname(d->reg), av);
    }
}

/* c2force on x64 (cl 17.00 NColor; docs/c2/c2force.md "x64", ticket T32 M3). The decision point is in
 * NColProcessCandidateRegion just after NColDeterminePhysregAvail returned (17.00: 1006875b): ecx = the physreg SYM it
 * chose for the region (0: none), eax = fullCover, edi = L, esi = R, ebx = the region's useable BV, [esp+0x38] /
 * [esp+0x3c] = the region's first / last tuple, [esp+0x4c] = fullCover in memory. Everything after it (the recalc and
 * fold checks, the loads, R+0x1c, NColUpdateRegisterUsage's cuts from every alias, Postspill, the rewrite) sees the
 * forced register as if NColDeterminePhysregAvail had returned it with full cover.
 *     fpoint64 <id> <P> <full> <L> <R> <use> <first> <last> <fullmem> <ffo> <covered> <regattrib> <phys> <init>
 * ffo / covered: NColFindFirstOverlappingAvailRegion / NColDetermineCovered, c2's own full-cover test (the one the
 * preference pass of NColDeterminePhysregAvail makes); regattrib: RegAttrib; phys / init: the TLS offsets of the
 * physreg SYM table and of the qword int initial register set. A directive's REG (rax..r15, xmm0..15) becomes the
 * register of the same family (width / view) as c2's pick: rbx for a dword candidate is ebx. Refused, in this order:
 * class, reserved (rsp / RegAttrib bit 1, or not in the function's int set: rbp as the frame pointer), trimmed (not
 * in the region's useable set: a def / use cannot take it), interferes (not available over every range of the
 * region). Logged "# c2force <n> applied|same|refused <func> <var> web <lifetime> gr <L> #<k> <had> (-> <reg> |want
 * <reg> )avail <useable> tup <first> <last>[: why]". */
static int FX64;
static FLoc fxl[8];          /* P, full, L, R, use, first, last, fullmem */
static DWORD FXFFO, FXCOV, FXATTR, FXPHYS, FXINIT;
typedef DWORD (__fastcall *FxFfo)(DWORD p, DWORD first, DWORD last);
typedef int (__fastcall *FxCov)(DWORD ranges, DWORD avail, DWORD l, DWORD p);
static const char *fxnames[16] = { "rax", "rcx", "rdx", "rbx", "rsp", "rbp", "rsi", "rdi",
                                   "r8", "r9", "r10", "r11", "r12", "r13", "r14", "r15" };
static int fxidx(const char *s) {   /* rax..r15 -> 0..15, xmm0..xmm15 -> 0x100 + n, else -1 */
    int i; char *e;
    for (i = 0; i < 16; i++) if (!strcmp(s, fxnames[i])) return i;
    if (!strncmp(s, "xmm", 3) && isdigit((unsigned char)s[3])) {
        i = (int)strtol(s + 3, &e, 10);
        if (!*e && i < 16) return 0x100 + i;
    }
    return -1;
}
static void fxrn(int n, char *t, int max) {   /* c2's name of register number n (_RegName) */
    DWORD p = 0;
    t[0] = 0;
    if (n > 0 && REGNAME) readd(REGNAME + delta + 4 * n, &p);
    if (!p || !rstr(p, t, max)) _snprintf(t, max, "r#%d", n);
    t[max - 1] = 0;
}
static int fxsbv(DWORD bv, int n) {   /* bit n of a sparse BV {head, pool}; nodes {base, low, high, next} */
    DWORD x = bv ? rd(bv) : 0; int k = 0;
    while (x && k++ < 4096) {
        if (rd(x) == (DWORD)(n & ~63)) return (int)(((n & 63) < 32 ? rd(x + 4) : rd(x + 8)) >> (n & 31) & 1);
        x = rd(x + 0xc);
    }
    return 0;
}
static void fxavail(DWORD use, int fam, char *t, int max) {   /* the useable registers of the pick's family */
    int k, m = 0; char nm[16];
    t[0] = 0;
    for (k = 0; fam && k < 16 && m < max - 16; k++)
        if (fxsbv(use, fam + k)) { fxrn(fam + k, nm, sizeof nm); m += sprintf(t + m, m ? ",%s" : "%s", nm); }
    if (!m) strcpy(t, "-");
}
static void force_ncol(Regs *r, DWORD *stk) {
    char fn[1024], var[VNMAX], base[VNMAX], av[300], had[16], want[16], why[240];
    DWORD L, R, P, use, sym, x, np, tls, first, last, pf = 0, rr, web;
    int i, pick, fam, idx, fnum, n, done = 0, pass;
    if (!nfreg || !fcurname(fn, sizeof fn)) return;
    P = *flocp(&fxl[0], r, stk); L = *flocp(&fxl[2], r, stk); R = *flocp(&fxl[3], r, stk);
    use = *flocp(&fxl[4], r, stk); first = *flocp(&fxl[5], r, stk); last = *flocp(&fxl[6], r, stk);
    sym = rd(L + 4); x = sym ? rd(sym + 4) : 0; np = x ? rd(x + 4) : 0;
    var[0] = 0;
    if (np) rstr(np, var, sizeof var);
    if (!var[0] || !strcmp(var, "?")) _snprintf(var, sizeof var, rb(sym + 8) == 3 ? "t%lu" : "s%lu", rd(sym + 0x20));
    var[sizeof var - 1] = 0;
    strcpy(base, var);                 /* c2ncol's basename: p$1 -> p */
    n = (int)strlen(base);
    while (n > 0 && isdigit((unsigned char)base[n - 1])) n--;
    if (n > 0 && n < (int)strlen(base) && base[n - 1] == '$') base[n - 1] = 0;
    tls = tlsblock();
    web = tls && rd(tls + 0xf640) ? (L - rd(tls + 0xf640)) / 0x5c : 0;
    pick = P ? (int)rd(P + 0x20) : 0;
    fam = pick >= 1 && pick <= 64 ? ((pick - 1) & ~15) + 1 : pick >= 112 && pick <= 351 ? 112 + ((pick - 112) & ~15) : 0;
    for (pass = 0; pass < 2 && !done; pass++)   /* FPICKS: a line's own #k first, then a plain line */
    for (i = 0; i < nfreg; i++) {
        FDir *d = &fdir[i];
        const char *w = NULL;
        if (!d->var[0] || (strcmp(d->var, var) && (strchr(d->var, '$') || strcmp(d->var, base)))) continue;
        if (strcmp(d->func, fn) && !(fn[0] == '_' && !strcmp(d->func, fn + 1))) continue;
        if (!pass) d->seen++;   /* every line of the name counts each sighting (FPICKS) */
        if (done || !FPICKS(d, pass)) continue;
        done = 1;
        idx = fxidx(d->rgs);
        fxrn(pick, had, sizeof had);
        fxavail(use, fam, av, sizeof av);
        strncpy(want, d->rgs, sizeof want - 1); want[sizeof want - 1] = 0;
        fnum = -1;
        if (idx < 0) w = "unknown-register (want rax..r15 or xmm0..xmm15)";
        else if (!P) w = "noreg (NColDeterminePhysregAvail found no register for this region: nothing to replace)";
        else if (!tls || !FXPHYS || P != rd(tls + FXPHYS) + (DWORD)pick * 0x64 || !fxsbv(use, pick))
            w = "layout (c2's pick does not read as a physreg of the region's useable set: wrong build offsets?)";
        else if (!fam) w = "class (c2's pick is in no register family c2force knows)";
        else if ((idx >= 0x100) != (fam >= 112)) w = "class (another register class than the candidate's)";
        if (!w) {
            fnum = fam + (idx & 15);
            fxrn(fnum, want, sizeof want);
            if (fnum == pick) {
                out("# c2force %d same %s %s web %lx gr %lx #%d %s avail %s tup %lx %lx\n", d->n, fn, var, web, L, d->seen, had,
                    av, first, last);
                continue;
            }
            if (fam < 112 && (idx == 4 || (FXATTR && (rd(FXATTR + delta + 4 * fnum) & 2))))
                w = "reserved (rsp: not allocatable)";
            else if (fam < 112 && FXINIT && tls && !fxsbv(rd(tls + FXINIT), 1 + idx))
                w = "reserved (not in this function's int registers: rbp as the frame pointer)";
            else if (!fxsbv(use, fnum))
                w = "trimmed (not in the region's useable set: one of its instructions cannot take it, e.g. r13 in a funclet)";
            else if (!tls || !FXFFO || !FXCOV || !FXPHYS) w = "layout (no TLS block or no coverage functions)";
            else {
                pf = rd(tls + FXPHYS) + (DWORD)fnum * 0x64;
                if (rd(pf + 0x20) != (DWORD)fnum) w = "layout (the physreg table does not read as such: wrong build offsets?)";
                else {
                    rr = ((FxFfo)(FXFFO + delta))(pf, first, last);
                    if (!rr || !((FxCov)(FXCOV + delta))(rd(R + 0x10), rr, L, pf)) {
                        _snprintf(why, sizeof why, "interferes (%s is not available over the whole region %lx..%lx: a "
                                  "call, a fixed register or a candidate allocated before holds it there)", want, first, last);
                        why[sizeof why - 1] = 0;
                        w = why;
                    }
                }
            }
        }
        if (w) {
            out("# c2force %d refused %s %s web %lx gr %lx #%d %s want %s avail %s tup %lx %lx: %s\n", d->n, fn, var, web, L,
                d->seen, had, want, av, first, last, w);
            continue;
        }
        *flocp(&fxl[0], r, stk) = pf;
        *flocp(&fxl[1], r, stk) = 1;
        *flocp(&fxl[7], r, stk) = 1;
        out("# c2force %d applied %s %s web %lx gr %lx #%d %s -> %s avail %s tup %lx %lx\n", d->n, fn, var, web, L, d->seen, had,
            want, av, first, last);
    }
}

/* c2force slots (ticket T32 M2, docs/c2/c2force.md "Slots"): move a frame element to another offset after the packer
 * placed every element (ColorStackElements' exit: after the offset loop and FixOffsetsForEbpAdj, so offsets are the
 * listing's `name$ = N`). Directive `slot FUNC VAR OFF`: VAR the listing name (_i$, _ch$815, $T815, tv12) or @IDX
 * (the element number, SYM+0x3c). The cfg names the build's globals:
 *     fslot <hook id> <nelem> <num2sym> <liveondef> <colours> <ncolours> <func> <cap off> <flags off> <alloca mask>
 *           <nohome byte off> <cookie off> <gscopy mask> <overlays>
 * A move is legal when the new range [OFF, OFF+size) lies inside one colour's slot (the OVERLAY list: frame size and
 * every other slot unchanged), OFF is aligned as the packer aligns it (min(1 << (SYM+0x2c - 1), FUNC cap or 4)), and
 * no element whose bytes it overlaps conflicts with VAR (c2's own test: X in LiveOnDef[VAR] or VAR in LiveOnDef[X],
 * or either never shares, SYM.fl6 & 4). Refused: param (VAR is a parameter), gs (the function has /GS buffers),
 * param-home (a parameter's home where c2 offers none: cookie, GS copies, alloca, FUNC's no-home bit), shared (another
 * element has VAR's SSR). Applied moves keep the overlay lists right (the scheduler's and alias analysis' "which
 * symbols share a slot", StkGetOverlayedSyms): VAR leaves its old overlay's list and is appended to the new one's. */
#define MAXFS 2048          /* M&B 0x49fa10: 733 slot lines */
typedef struct { int n; char func[FNMAX]; char var[VNMAX]; int idx; long off; int seen; int home; } FSDir;
static FSDir fsdir[MAXFS]; static int nfsdir;
/* SYM fields force_slot / force_slot64 read (x86 defaults; `fslot64` sets the x64 ones): the storage record, the kind
 * byte, a temporary's number and frame offset, the size, the alignment code, fl6 */
static int FS_SSR = 0, FS_KIND = 4, FS_TNUM = 0x1c, FS_TOFF = 0x28, FS_SIZE = 0x20, FS_ACODE = 0x2c, FS_FL6 = 6;
static int FSHOOKID = -1, FSHOOK = -1, FS64 = 0;
static DWORD FS_NEL, FS_N2S, FS_LOD, FS_COL, FS_NCOL, FS_FUNC, FS_OVL;
static int FS_CAP, FS_FLAGS, FS_ALLOCA, FS_NOHOME, FS_COOKIE, FS_GSCOPY;
static int fsbit(DWORD sbv, int n) {            /* bit n of an SBV (14.00/15.00 64-bit nodes, 13.10 32-bit) */
    DWORD x = sbv ? rd(sbv) : 0; int k = 0;
    while (x && k++ < 100000) {
        DWORD base = rd(x);
        if (GSBV32) {
            if (base == (DWORD)(n & ~31)) return (int)(rd(x + 8) >> (n & 31) & 1);
            x = rd(x + 4);
        } else {
            if (base == (DWORD)(n & ~63)) return (int)(((n & 63) < 32 ? rd(x + 4) : rd(x + 8)) >> (n & 31) & 1);
            x = rd(x + 0xc);
        }
    }
    return 0;
}
static void fsname(DWORD sym, char *nm, int max) {   /* the listing's name of a frame element */
    BYTE k = rb(sym + FS_KIND); DWORD rec = rd(sym + FS_SSR), sp, scope; char s[VNMAX];
    s[0] = 0;
    if (k == 3) { _snprintf(nm, max, "tv%lu", rd(sym + FS_TNUM)); nm[max - 1] = 0; return; }
    sp = rec ? rd(rec + 4) : 0; scope = rec ? rd(rec + 0x28) : 0;
    if (sp) rstr(sp, s, sizeof s);
    if (!s[0]) _snprintf(nm, max, "$T%lu", scope);
    else if (scope && k != 5 && !FS64) _snprintf(nm, max, "%s$%lu", s, scope);   /* a parameter: name$ */
    /* x64: the listing numbers a block local's scope itself (ch$1); the name is the stem `ch$` (fsmatch's stem rule) */
    else _snprintf(nm, max, "%s$", s);
    nm[max - 1] = 0;
}
static int fsmatch(const char *want, const char *nm) {   /* exact listing name, or (no '$' in want) its stem: x = _x$815 */
    const char *a = want, *b = nm; size_t n;
    if (!strcmp(want, nm)) return 1;
    n = strlen(want);                        /* x, _x and _x$ (a listing name without the scope number) are stems */
    if (strchr(want, '$') && !(want[n - 1] == '$' && strchr(want, '$') == want + n - 1 && want[0] != '$')) return 0;
    if (*a == '_') a++;
    if (*b == '_') b++;
    n = strcspn(a, "$");
    return n == strcspn(b, "$") && !strncmp(a, b, n) && b[n] == '$';
}
static long fsoff(DWORD sym) { return (long)(rb(sym + FS_KIND) == 3 ? rd(sym + FS_TOFF) : rd(rd(sym + FS_SSR) + 0x18)); }
static void fsload(char *line, int n) {           /* slot FUNC VAR OFF */
    char fn[FNMAX], var[VNMAX], o[32], *e, *h; FSDir *d;
    for (h = strchr(line, '#'); h; h = strchr(h + 1, '#'))       /* a comment starts with '#' after a blank */
        if (h > line && (h[-1] == ' ' || h[-1] == '\t')) { *h = 0; break; }
    if (nfsdir >= MAXFS || sscanf(line, "slot %1023s %255s %31s", fn, var, o) != 3) { out("# c2force %d bad\n", n); return; }
    d = &fsdir[nfsdir++];
    memset(d, 0, sizeof *d);
    d->n = n; strcpy(d->func, fn); strcpy(d->var, var);
    d->idx = var[0] == '@' ? atoi(var + 1) : -1;          /* @IDX: the element number */
    d->home = -1;
    if (o[0] == 'p' && isdigit((unsigned char)o[1])) {    /* x64: pI, parameter home slot I (packer offset 8 + 8I) */
        d->home = (int)strtol(o + 1, &e, 10);
        d->off = 8 + 8L * d->home;
    } else d->off = strtol(o, &e, 0);
    if (*e || (d->home >= 0 && !FS64)) { out("# c2force %d bad\n", n); nfsdir--; return; }
    if (d->home >= 0) out("# c2force %d directive slot %s %s p%d\n", n, d->func, d->var, d->home);
    else out("# c2force %d directive slot %s %s %ld\n", n, d->func, d->var, d->off);
}
static DWORD fsovl(long off, long sz, DWORD *prev) {   /* the overlay whose range holds [off, off+sz) */
    DWORD o = rd(FS_OVL + delta); int k = 0;
    for (; o && k++ < 100000; o = rd(o + 0x10)) {
        long b = (long)rd(o), s = (long)rd(o + 4);
        if (b <= off && off + sz <= b + s) return o;
    }
    (void)prev;
    return 0;
}
static int fsinlist(DWORD o, DWORD sym) { DWORD n = rd(o + 8); int k = 0;
    for (; n && k++ < 100000; n = rd(n)) if (rd(n + 4) == sym) return 1;
    return 0;
}
static int fsunlink(DWORD sym) {                    /* take sym out of every overlay list; 1 if it was in one */
    DWORD o = rd(FS_OVL + delta), *pp, n; int was = 0, k = 0;
    for (; o && k++ < 100000; o = rd(o + 0x10)) {
        if (!fsinlist(o, sym)) continue;
        was = 1;
        if (rd(rd(o + 8)) == 0) continue;            /* its only member stays listed: fsempty drops the range */
        for (pp = (DWORD *)(o + 8); (n = *pp) != 0; pp = (DWORD *)n)
            if (rd(n + 4) == sym) { *pp = rd(n); break; }
    }
    return was;
}
static void fsappend(DWORD o, DWORD sym) {          /* at the tail: StkUpdateOverlayOffsets reads the head's offset */
    DWORD *pp = (DWORD *)(o + 8), *node = (DWORD *)HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, 8);
    if (!node) return;
    while (*pp) pp = (DWORD *)*pp;
    node[1] = sym;
    *pp = (DWORD)node;
}
static void fsempty(void) {    /* an overlay none of whose listed members sits in it any more keeps no range */
    DWORD o = rd(FS_OVL + delta), n; int k = 0, any, q;
    for (; o && k++ < 100000; o = rd(o + 0x10)) {
        long b = (long)rd(o), sz = (long)rd(o + 4);
        if (!rd(o + 8) || !sz) continue;
        for (any = 0, q = 0, n = rd(o + 8); n && q++ < 100000; n = rd(n)) {
            long x = fsoff(rd(n + 4)), xz = (long)rd(rd(n + 4) + 0x20);
            if (x < b + sz && b < x + xz) any = 1;
        }
        if (!any) *(DWORD *)(o + 4) = 0;
    }
}
/* The directives for one function are a target layout, checked as a whole: every move that passes the element's own
 * tests (param, gs, align, noslot) is a candidate; then each candidate is checked against every other element at its
 * final offset (the other candidates moved: a swap of two slots is legal when the two never conflict with what they
 * land on), the failures dropped and the rest checked again until none fails. Then every survivor is applied. */
#define MAXFE 2048
static void force_slot(Regs *r, DWORD *stk) {
    char fn[1024], nm[VNMAX], xn[VNMAX];
    static char why[MAXFE][300];
    int i, j, e, nel, ncol, gs = 0, hits, nc = 0, c, q, drop;
    static int ce[MAXFE], cd[MAXFE], cok[MAXFE]; static long coff[MAXFE]; static DWORD cov[MAXFE];   /* static: 10 KB */
    DWORD n2s, lod, col, func, sym, xs;
    (void)r; (void)stk;
    if (!nfsdir || !fcurname(fn, sizeof fn)) return;
    nel = (int)rd(FS_NEL + delta); n2s = rd(FS_N2S + delta); lod = rd(FS_LOD + delta);
    col = rd(FS_COL + delta); ncol = (int)rd(FS_NCOL + delta); func = rd(FS_FUNC + delta);
    if (nel <= 0 || nel > 100000 || !n2s || !lod) return;
    for (j = 0; j < ncol && j < 100000; j++) if (rb(col + 0x1c * j + 0x18)) gs = 1;
    for (i = 0; i < nfsdir; i++) {                              /* 1: each directive on its own */
        FSDir *d = &fsdir[i];
        long eoff, esz, a, cap; BYTE code, ek;
        const char *w = NULL; char wb[300];
        if (strcmp(d->func, fn) && !(fn[0] == '_' && !strcmp(d->func, fn + 1))) continue;
        d->seen++;
        e = -1; hits = 0;
        for (j = 0; j < nel; j++) {
            fsname(rd(n2s + 4 * j), nm, sizeof nm);
            if (d->idx >= 0 ? j == d->idx : fsmatch(d->var, nm)) { if (e < 0) e = j; hits++; }
        }
        if (e < 0) {
            char ls[400]; int m = 0;
            ls[0] = 0;
            for (j = 0; j < nel && m < (int)sizeof ls - 100; j++) {
                xs = rd(n2s + 4 * j); fsname(xs, xn, sizeof xn);
                m += _snprintf(ls + m, sizeof ls - m, m ? " %s@%ld" : "%s@%ld", xn, fsoff(xs));
            }
            out("# c2force %d refused %s %s elem -1: missing (no frame element of that name; the %d elements: %s)\n",
                d->n, fn, d->var, nel, ls);
            continue;
        }
        sym = rd(n2s + 4 * e);
        fsname(sym, nm, sizeof nm);
        eoff = fsoff(sym); esz = (long)rd(sym + 0x20); ek = rb(sym + 4);
        for (c = 0; c < nc; c++) if (ce[c] == e) break;
        if (hits > 1) w = "ambiguous (several elements have that name: give @IDX)";
        else if (c < nc) w = "duplicate (an earlier directive moves this element)";
        else if (d->off == eoff) {
            out("# c2force %d same %s %s elem %d size %ld %ld\n", d->n, fn, nm, e, esz, eoff);
            continue;
        }
        else if (ek == 5) w = "param (a parameter's home is fixed by the calling convention)";
        else if (gs) w = "gs (the function has /GS buffers: their order against the cookie is not checked)";
        else if (!fsovl(eoff, esz, NULL)) w = "layout (the element's own slot is in no overlay as read: wrong build offsets?)";
        else if (nc >= MAXFE) w = "too many (more than 2048 slot moves in one function)";
        if (!w) {
            code = rb(sym + 0x2c);
            a = code ? 1L << (code - 1) : 1;
            cap = func ? (long)rd(func + FS_CAP) : 0;
            if (!cap) cap = 4;
            if (a > cap) a = cap;
            if (d->off % a) {
                _snprintf(wb, sizeof wb, "align (offset %ld is not a multiple of %ld, the packer's alignment for it)", d->off, a);
                wb[sizeof wb - 1] = 0; w = wb;
            } else if (!fsovl(d->off, esz, NULL))
                w = "noslot (no colour slot holds the whole range: the frame would grow, or it straddles two slots)";
        }
        if (w) {
            out("# c2force %d refused %s %s elem %d size %ld %ld want %ld: %s\n", d->n, fn, nm, e, esz, eoff, d->off, w);
            continue;
        }
        ce[nc] = e; cd[nc] = i; coff[nc] = d->off; cov[nc] = fsovl(d->off, esz, NULL); cok[nc] = 1; nc++;
    }
    do {                                                         /* 2: the layout as a whole */
        drop = 0;
        for (c = 0; c < nc; c++) {
            long eo, ez, xo, xz; int xm, nov;
            if (!cok[c]) continue;
            sym = rd(n2s + 4 * ce[c]); eo = coff[c]; ez = (long)rd(sym + 0x20);
            why[c][0] = 0;
            for (j = 0, nov = 0; j < nel; j++) {
                int wl = (int)strlen(why[c]);
                if (j == ce[c]) continue;
                if (why[c][0] && strncmp(why[c], "overlap", 7)) break;   /* one param-home / shared reason is enough */
                xs = rd(n2s + 4 * j);
                for (xm = 0, q = 0; q < nc; q++) if (cok[q] && ce[q] == j) { xm = 1; break; }
                xo = xm ? coff[q] : fsoff(xs); xz = (long)rd(xs + 0x20);
                if (xo >= eo + ez || eo >= xo + xz) continue;
                fsname(xs, xn, sizeof xn);
                if (why[c][0]) {                                     /* every other element it overlaps, named */
                    if (fsbit(rd(lod + 4 * ce[c]), j) || fsbit(rd(lod + 4 * j), ce[c]) || (rb(sym + 6) & 4) || (rb(xs + 6) & 4)) {
                        if (wl < 240) _snprintf(why[c] + wl - 1, 300 - wl, "; %s%s at %ld size %ld)", xn, xm ? " (moved)" : "", xo, xz);
                        else if (!nov++) _snprintf(why[c] + wl - 1, 300 - wl, "; ..)");
                    }
                }
                else if (rb(xs + 4) == 5 && func && (rd(func + FS_COOKIE) || (rd(func + FS_FLAGS) & (DWORD)FS_GSCOPY) ||
                                                (rd(func + FS_FLAGS) & (DWORD)FS_ALLOCA) || (rb(func + FS_NOHOME) & 1)))
                    _snprintf(why[c], 300, "param-home (%s's home: c2 offers no parameter homes in this function: a /GS "
                              "cookie or GS copies, alloca, or FUNC's no-home bit)", xn);
                else if (rb(sym + 4) == 4 && rb(xs + 4) == 4 && rd(xs) == rd(sym))
                    _snprintf(why[c], 300, "shared (%s has the same storage record)", xn);
                else if (fsbit(rd(lod + 4 * ce[c]), j) || fsbit(rd(lod + 4 * j), ce[c]) || (rb(sym + 6) & 4) || (rb(xs + 6) & 4))
                    _snprintf(why[c], 300, "overlap (%s%s at %ld size %ld is live at the same time%s)", xn,
                              xm ? " (moved)" : "", xo, xz, (rb(sym + 6) & 4) || (rb(xs + 6) & 4) ?
                              ": one of the two never shares (fl6 & 4)" : "");
                why[c][299] = 0;
            }
            if (why[c][0]) { cok[c] = 0; drop = 1; }
        }
    } while (drop);
    for (c = 0; c < nc; c++) {
        FSDir *d = &fsdir[cd[c]];
        sym = rd(n2s + 4 * ce[c]);
        fsname(sym, nm, sizeof nm);
        if (!cok[c])
            out("# c2force %d refused %s %s elem %d size %ld %ld want %ld: %s\n", d->n, fn, nm, ce[c], (long)rd(sym + 0x20),
                fsoff(sym), coff[c], why[c]);
    }
    for (c = 0; c < nc; c++) {                                   /* 3: apply */
        FSDir *d = &fsdir[cd[c]]; long was;
        if (!cok[c]) continue;
        sym = rd(n2s + 4 * ce[c]);
        fsname(sym, nm, sizeof nm);
        was = fsoff(sym);
        if (!fsinlist(cov[c], sym) && fsunlink(sym)) fsappend(cov[c], sym);   /* (13.10 lists address-taken ones only) */
        if (rb(sym + 4) == 3) *(DWORD *)(sym + 0x28) = (DWORD)coff[c];
        else *(DWORD *)(rd(sym) + 0x18) = (DWORD)coff[c];
        out("# c2force %d applied %s %s elem %d size %ld %ld -> %ld slot %ld %ld\n", d->n, fn, nm, ce[c],
            (long)rd(sym + 0x20), was, coff[c], (long)rd(cov[c]), (long)rd(cov[c] + 4));
    }
    fsempty();
}

/* c2force colour order and width (docs/c2/c2force.md "Colours": `corder FUNC A < B [< C ..]`, `cwidth FUNC VAR N`).
 * The point is ColorStackElements just after the colours are in their final order (QSortColors ran when T > 128 or
 * /GS) and before the offset loop reads them (13.10: the join after the sort; 3052 1079d48d `mov [overlays], 0`, 3077
 * 10790df9): ebx = the colour count, eax the first colour the loop visits, ecx its step (-1: an ESP frame, the last
 * colour allocated first, colour 0 nearest esp; +1: an EBP frame, colour 0 nearest ebp; 14.00 and 15.00: the join
 * after the step is stored, 14.00 10beb38d with the step at [esp+0x2c], 15.00 51139d81 at [ebp-0x20], each after
 * TryEbpAdjust and before FixOffsetsForEbpAdj). The loop allocates each
 * colour with allotemp(colour.size +8, colour.align +0x14) and gives its members (+0, an SBV of element numbers) the
 * base, then builds the overlay list from the colours in that order: nothing has read a colour's place yet.
 *   corder: the colours holding A, B, .. (elements named as for `slot`) get the positions those colours already
 *           occupy, in the chain's ADDRESS order (A's slot below B's): every other colour keeps its place. Refused:
 *           missing / ambiguous (a name), nocolour (no local colour lists it), param (a parameter's colour: its home is
 *           fixed), same (two names in one colour), gs (/GS buffers: their order against the cookie is not checked).
 *   cwidth: VAR's colour gets allotemp alignment N: its slot is aligned to N and its size rounded up to a multiple of
 *           N, as allotemp does for a colour whose member has alignment N (13.10 aligns nothing for a 1-byte colour:
 *           M&B 0x4b9110's char at frame+3 where the original's compiler temporary has +0). Refused: N not a power of
 *           two, narrower (N below the colour's own alignment: its members need it), align (N above the function's
 *           cap, FUNC+cap or 4, which allotemp would cut it to), param, gs.
 * Both only choose among layouts c2 itself makes (the colour order is the sort's or the creation order; allotemp
 * places any order of colours without overlap; a wider alignment is always valid): the frame size can change by the
 * padding allotemp adds, which the report shows.
 *   pad (TEST ONLY, never an equivalent): VAR's colour is N bytes larger (+8), so allotemp gives it N more bytes: a
 *           hole of N bytes no element uses, at the colour's top in an ESP frame (its members sit at the base) and
 *           at its bottom in an EBP frame (members at the top), and every colour allocated after it N bytes further
 *           from the frame base. A hole is not one of c2's choices; it tests a reading of the original's frame
 *           ("two bytes nothing names") in one compile. Refused: param, gs, bad (N outside 1..256), x64. */
#define MAXFK 32
#define MAXFKV 256
typedef struct { int n, kind, nv, seen; char func[FNMAX]; char var[MAXFKV][VNMAX]; long w; } FKDir;     /* kind 0 corder, 1 cwidth, 2 pad */
static FKDir fkdir[MAXFK]; static int nfkdir;
static int FKHOOKID = -1, FKHOOK = -1; static DWORD FK_NPAR; static FLoc fkstep;   /* the offset loop's step */
/* x64 (cl 17.00 StackPack, `fcolour64 <id> <this loc>`): ColorStackElements 100e1da4, the offset loop's first
 * colour (`mov eax, esi; mov [ebp-0x18], esi` with esi = 0, after the sort / PartitionSortedColors and the overlay
 * list's reset; edi = this). The loop runs c = 0 .. ncolours-1 ascending: a parameter colour gets its home (8 + 8i),
 * a local colour allotemp(size, align) upward from 0, so colour nparams is the lowest local slot and address order is
 * index order. The StackPack offsets are fslot64's (the slot point is set up with it). */
static int FK64 = 0; static FLoc fk64this;
static DWORD FS_TFUNC, FS_TOVL, FS_TNOHOME, FS_TMOD;      /* fslot64's: TLS offsets, MOD / FUNC / StackPack fields */
static int FS_MODGS, FS_SHADOW, FS_ONEL, FS_OLOD, FS_OCOL, FS_ONCOL, FS_ONPAR, FS_ON2S, FS_NNEXT;
static void fkload(char *line, int n) {
    static char rest[32768];
    char kw[16], fn[FNMAX], *p, *h; FKDir *d;
    for (h = strchr(line, '#'); h; h = strchr(h + 1, '#'))
        if (h > line && (h[-1] == ' ' || h[-1] == '\t')) { *h = 0; break; }
    strtok(line, "\r\n");
    if (nfkdir >= MAXFK || sscanf(line, "%15s %1023s %32767[^\n]", kw, fn, rest) != 3) { out("# c2force %d bad\n", n); return; }
    d = &fkdir[nfkdir];
    memset(d, 0, sizeof *d);
    d->n = n; strcpy(d->func, fn); d->kind = !strcmp(kw, "cwidth") ? 1 : !strcmp(kw, "pad") ? 2 : 0;
    for (p = strtok(rest, " \t<"); p; p = strtok(NULL, " \t<")) {
        if (d->nv >= MAXFKV) { out("# c2force %d bad (a corder chain of more than %d elements)\n", n, MAXFKV); return; }
        if (d->kind && d->nv == 1) { char *e; d->w = strtol(p, &e, 0); if (*e) { out("# c2force %d bad\n", n); return; } d->nv++; continue; }
        strncpy(d->var[d->nv++], p, VNMAX - 1);
    }
    if (d->kind ? d->nv != 2 : d->nv < 2) { out("# c2force %d bad\n", n); return; }
    nfkdir++;
    if (d->kind) out("# c2force %d directive %s %s %s %ld\n", n, d->kind == 2 ? "pad" : "cwidth", d->func, d->var[0], d->w);
    else out("# c2force %d directive corder %s %s ..%s\n", n, d->func, d->var[0], d->var[d->nv - 1]);
}
static int fkcolour(const char *var, int nel, DWORD n2s, DWORD col, int ncol, char *why, int max) {
    int j, e = -1, hits = 0, c; char nm[VNMAX];
    for (j = 0; j < nel; j++) {
        fsname(rd(n2s + 4 * j), nm, sizeof nm);
        if (var[0] == '@' ? j == atoi(var + 1) : fsmatch(var, nm)) { if (e < 0) e = j; hits++; }
    }
    if (e < 0) { _snprintf(why, max, "missing (no frame element %s)", var); return -1; }
    if (hits > 1) { _snprintf(why, max, "ambiguous (%d elements are %s: give @IDX)", hits, var); return -1; }
    for (c = 0; c < ncol; c++) if (fsbit(rd(col + 0x1c * c), e)) return c;
    _snprintf(why, max, "nocolour (no colour lists %s, element %d)", var, e);
    return -1;
}
static void force_colours(Regs *r, DWORD *stk) {
    static char buf[32768]; static int cs[MAXFKV], ps[MAXFKV]; static BYTE tmp[MAXFKV][0x1c];
    char fn[1024], why[300];
    int i, k, j, nel, ncol, npar, gs = 0, ebpf, m;
    DWORD n2s, col, func;
    long defcap = 4;
    if (!nfkdir || !fcurname(fn, sizeof fn)) return;
    if (FK64) {                                  /* x64: StackPack's own fields, FUNC from the TLS block; rsp-upward */
        DWORD th = *flocp(&fk64this, r, stk), tls = tlsblock();
        if (!th || !tls) return;
        nel = (int)rd(th + FS_ONEL); n2s = rd(th + FS_ON2S); col = rd(th + FS_OCOL); ncol = (int)rd(th + FS_ONCOL);
        npar = (int)rd(th + FS_ONPAR); func = rd(tls + FS_TFUNC);
        ebpf = 0; defcap = 16;                   /* colour nparams lowest; the cap FUNC+0x4c, else 16 */
    } else {
    nel = (int)rd(FS_NEL + delta); n2s = rd(FS_N2S + delta); col = rd(FS_COL + delta); ncol = (int)rd(FS_NCOL + delta);
    npar = (int)rd(FK_NPAR + delta); func = rd(FS_FUNC + delta);
    ebpf = (long)*flocp(&fkstep, r, stk) == 1;   /* the offset loop's step: +1 EBP frame (colour 0 nearest ebp), -1 ESP */
    }
    if (nel <= 0 || nel > 100000 || !n2s || !col || ncol <= 0 || ncol > 100000 || npar < 0 || npar > ncol) return;
    for (j = 0; j < ncol; j++) if (rb(col + 0x1c * j + 0x18)) gs = 1;
    for (i = 0; i < nfkdir; i++) {
        FKDir *d = &fkdir[i];
        if (strcmp(d->func, fn) && !(fn[0] == '_' && !strcmp(d->func, fn + 1))) continue;
        d->seen++;
        why[0] = 0;
        if (d->kind == 2) {                                     /* pad VAR N (test only) */
            long sz;
            int c = fkcolour(d->var[0], nel, n2s, col, ncol, why, sizeof why);
            if (c < 0) { out("# c2force %d refused %s pad %s: %s\n", d->n, fn, d->var[0], why); continue; }
            sz = (long)rd(col + 0x1c * c + 8);
            if (FK64) _snprintf(why, sizeof why, "x64 (pad is built for the x86 packer only)");
            else if (c < npar) _snprintf(why, sizeof why, "param (colour %d is a parameter's home)", c);
            else if (gs) _snprintf(why, sizeof why, "gs (the function has /GS buffers)");
            else if (d->w <= 0 || d->w > 256) _snprintf(why, sizeof why, "bad (%ld bytes: want 1..256)", d->w);
            if (why[0]) { out("# c2force %d refused %s pad %s colour %d size %ld: %s\n", d->n, fn, d->var[0], c, sz, why); continue; }
            *(DWORD *)(col + 0x1c * c + 8) = (DWORD)(sz + d->w);
            out("# c2force %d applied %s pad %s colour %d size %ld -> %ld (%s frame; test only)\n", d->n, fn, d->var[0], c,
                sz, sz + d->w, ebpf ? "ebp" : "esp");
            continue;
        }
        if (d->kind == 1) {                                     /* cwidth VAR N */
            long a, cap, sz;
            int c = fkcolour(d->var[0], nel, n2s, col, ncol, why, sizeof why);
            if (c < 0) { out("# c2force %d refused %s cwidth %s: %s\n", d->n, fn, d->var[0], why); continue; }
            a = (long)rd(col + 0x1c * c + 0x14); sz = (long)rd(col + 0x1c * c + 8);
            cap = func ? (long)rd(func + FS_CAP) : 0;
            if (!cap) cap = defcap;
            if (c < npar && FK64) _snprintf(why, sizeof why, "param (colour %d is parameter home p%d: homes are never reordered or widened)", c, c);
            else if (c < npar) _snprintf(why, sizeof why, "param (colour %d is a parameter's home)", c);
            else if (gs) _snprintf(why, sizeof why, "gs (the function has /GS buffers)");
            else if (d->w <= 0 || (d->w & (d->w - 1))) _snprintf(why, sizeof why, "bad (%ld is not a power of two)", d->w);
            else if (d->w < a) _snprintf(why, sizeof why, "narrower (%ld is below the colour's own alignment %ld)", d->w, a);
            else if (d->w > cap) _snprintf(why, sizeof why, "align (%ld is above the function's alignment cap %ld)", d->w, cap);
            if (why[0]) { out("# c2force %d refused %s cwidth %s colour %d size %ld align %ld: %s\n", d->n, fn, d->var[0], c, sz, a, why); continue; }
            if (d->w == a) { out("# c2force %d same %s cwidth %s colour %d size %ld align %ld\n", d->n, fn, d->var[0], c, sz, a); continue; }
            *(DWORD *)(col + 0x1c * c + 0x14) = (DWORD)d->w;
            out("# c2force %d applied %s cwidth %s colour %d size %ld align %ld -> %ld\n", d->n, fn, d->var[0], c, sz, a, d->w);
            continue;
        }
        for (k = 0; k < d->nv && !why[0]; k++) {                 /* corder A < B < .. */
            cs[k] = fkcolour(d->var[k], nel, n2s, col, ncol, why, sizeof why);
            if (cs[k] < 0) break;
            if (cs[k] < npar && FK64)
                _snprintf(why, sizeof why, "param (%s is in colour %d, parameter home p%d: homes are a space of their own, never reordered)", d->var[k], cs[k], cs[k]);
            else if (cs[k] < npar) _snprintf(why, sizeof why, "param (%s is in colour %d, a parameter's home)", d->var[k], cs[k]);
            for (j = 0; j < k && !why[0]; j++)
                if (cs[j] == cs[k]) _snprintf(why, sizeof why, "same (%s and %s are one colour, %d)", d->var[j], d->var[k], cs[k]);
        }
        if (!why[0] && gs) _snprintf(why, sizeof why, "gs (the function has /GS buffers: their order against the cookie is not checked)");
        if (why[0]) { out("# c2force %d refused %s corder: %s\n", d->n, fn, why); continue; }
        for (k = 0; k < d->nv; k++) ps[k] = cs[k];              /* the positions, ascending */
        for (k = 1; k < d->nv; k++) for (j = k; j > 0 && ps[j - 1] > ps[j]; j--) { int x = ps[j]; ps[j] = ps[j - 1]; ps[j - 1] = x; }
        /* address order: an ESP frame puts colour 0 lowest, an EBP frame highest */
        for (k = 0, j = 0; k < d->nv; k++) if (cs[k] != (ebpf ? ps[d->nv - 1 - k] : ps[k])) j = 1;
        m = 0; buf[0] = 0;
        for (k = 0; k < d->nv; k++)
            m += _snprintf(buf + m, sizeof buf - m, " %s c%d->c%d", d->var[k], cs[k], ebpf ? ps[d->nv - 1 - k] : ps[k]);
        if (!j) { out("# c2force %d same %s corder%s (%s frame)\n", d->n, fn, buf, FK64 ? "rsp" : ebpf ? "ebp" : "esp"); continue; }
        for (k = 0; k < d->nv; k++) memcpy(tmp[k], (void *)(col + 0x1c * cs[k]), 0x1c);
        for (k = 0; k < d->nv; k++) memcpy((void *)(col + 0x1c * (ebpf ? ps[d->nv - 1 - k] : ps[k])), tmp[k], 0x1c);
        out("# c2force %d applied %s corder%s (%s frame)\n", d->n, fn, buf, FK64 ? "rsp" : ebpf ? "ebp" : "esp");
    }
}

/* c2force colour membership (docs/c2/c2force.md "Frame elements: csplit, cjoin"): which colour an element joins is
 * colorElemental's choice (frame.md 4.6: the newest colour whose size test and conflict test pass, else a new one).
 *     csplit FUNC VAR      VAR opens a colour of its own (as if every colour had refused it)
 *     cjoin  FUNC A B      the later of A and B to be coloured joins the other's colour (when that colour's own test
 *                          passes: no conflict, size <= 2 x the colour's; refused otherwise)
 * The point is colorElemental's entry, after its first instructions (`fcelem <id> <sym> <ret> <npar>`: where the
 * element's SYM, the return address and the parameter-colour count are; the fslot globals): the DLL makes every local
 * colour but the target look too small for the element (size 0 at +8), so c2's own loop refuses them by its size test
 * and the target (cjoin) takes it, or none does and colorElemental makes a new colour (csplit), with c2's own
 * bookkeeping (members, interference, uses, T, alignment, GS level). The sizes are put back when colorElemental
 * returns (its return address is redirected through the exit stubs). T and everything after (the T > 128 sort, the
 * parameter-home undo, TryEbpAdjust, the offsets) is then c2's own on the new colouring. Refused: missing, ambiguous,
 * param (the partner is a parameter's home: those are offered before colorElemental), gs (/GS cookie), conflict / size
 * (c2's own test of the target colour). */
#define MAXFEL 512          /* csplit / cjoin lines (MAXFE is the slot moves of one function) */
typedef struct { int n; int kind; char func[FNMAX]; char a[VNMAX]; char b[VNMAX]; int seen; } FEDir;   /* kind 0 csplit, 1 cjoin */
static FEDir fedir[MAXFEL]; static int nfedir;
static int FEHOOKID = -1, FEHOOK = -1; static FLoc fesym, feret, fenpar; static DWORD fenparg;
static int fepend = -1, fe_e, fe_c, fe_c0, fe_ncol, fe_npar; static DWORD fe_col, fe_sz[512];
static void feload(char *line, int n) {           /* csplit FUNC VAR / cjoin FUNC A B */
    char kw[16], fn[FNMAX], a[VNMAX], b[VNMAX], *h; int k; FEDir *d;
    for (h = strchr(line, '#'); h; h = strchr(h + 1, '#'))
        if (h > line && (h[-1] == ' ' || h[-1] == '\t')) { *h = 0; break; }
    b[0] = 0;
    k = sscanf(line, "%15s %1023s %255s %255s", kw, fn, a, b);
    if (nfedir >= MAXFEL || k < 3 || k != (strcmp(kw, "cjoin") ? 3 : 4)) { out("# c2force %d bad\n", n); return; }
    d = &fedir[nfedir++];
    memset(d, 0, sizeof *d);
    d->n = n; d->kind = !strcmp(kw, "cjoin"); strcpy(d->func, fn); strcpy(d->a, a); strcpy(d->b, b);
    out("# c2force %d directive %s %s %s%s%s\n", n, kw, fn, a, d->kind ? " " : "", b);
}
static int feelem(const char *var, int nel, DWORD n2s) {   /* the element of that name; -1 missing, -2 ambiguous */
    int j, e = -1, hits = 0; char nm[VNMAX];
    for (j = 0; j < nel; j++) {
        fsname(rd(n2s + 4 * j), nm, sizeof nm);
        if (var[0] == '@' ? j == atoi(var + 1) : fsmatch(var, nm)) { if (e < 0) e = j; hits++; }
    }
    return hits > 1 ? -2 : e;
}
static int fejoins(int e, DWORD sym, int c, int nel) {     /* colorElemental's own test of colour c: 0 ok, 1 size, 2 conflict */
    DWORD lod = rd(FS_LOD + delta), le = rd(lod + 4 * e), mem = rd(fe_col + 0x1c * c);
    int j;
    if ((long)rd(sym + FS_SIZE) > 2 * (long)rd(fe_col + 0x1c * c + 8)) return 1;
    if (fsbit(rd(fe_col + 0x1c * c + 4), e)) return 2;
    for (j = 0; j < nel; j++) if (fsbit(mem, j) && fsbit(le, j)) return 2;
    return 0;
}
static int force_elem(Regs *r, DWORD *stk) {      /* 1: a forced call (the exit must put the sizes back) */
    char fn[1024], nm[VNMAX], pn[VNMAX], why[200];
    DWORD sym, n2s, func; int i, e, nel, ncol, npar, c, x, xc, k, cpick;
    fepend = -1;
    if (!nfedir || !fcurname(fn, sizeof fn)) return 0;
    sym = *flocp(&fesym, r, stk);
    nel = (int)rd(FS_NEL + delta); n2s = rd(FS_N2S + delta); fe_col = rd(FS_COL + delta); ncol = (int)rd(FS_NCOL + delta);
    npar = fenparg ? (int)rd(fenparg + delta) : (int)*flocp(&fenpar, r, stk);
    func = rd(FS_FUNC + delta);
    if (!sym || nel <= 0 || nel > 100000 || !n2s || !fe_col || ncol < 0 || ncol > 500 || npar < 0 || npar > ncol) return 0;
    e = (int)rd(sym + 0x3c);
    if (e < 0 || e >= nel) return 0;
    fsname(sym, nm, sizeof nm);
    for (cpick = -1, c = ncol - 1; c >= npar; c--) if (!fejoins(e, sym, c, nel)) { cpick = c; break; }   /* c2's pick */
    for (i = 0; i < nfedir; i++) {
        FEDir *d = &fedir[i];
        int ia = d->a[0] == '@' ? atoi(d->a + 1) == e : fsmatch(d->a, nm);
        int ib = d->kind && (d->b[0] == '@' ? atoi(d->b + 1) == e : fsmatch(d->b, nm));
        if (!ia && !ib) continue;
        if (strcmp(d->func, fn) && !(fn[0] == '_' && !strcmp(d->func, fn + 1))) continue;
        x = feelem(ia ? d->a : d->b, nel, n2s);
        if (x == -2) { out("# c2force %d refused %s %s %s: ambiguous (several elements are %s: give @IDX)\n", d->n, fn,
                           d->kind ? "cjoin" : "csplit", nm, ia ? d->a : d->b); continue; }
        if (x != e) continue;                     /* the name is another element's */
        d->seen++;
        why[0] = 0;
        if (func && FS_COOKIE && rd(func + FS_COOKIE)) _snprintf(why, sizeof why, "gs (the function has a /GS cookie)");
        if (!d->kind) {                           /* csplit */
            if (why[0]) { out("# c2force %d refused %s csplit %s elem %d: %s\n", d->n, fn, nm, e, why); continue; }
            if (cpick < 0) { out("# c2force %d same %s csplit %s elem %d: a colour of its own (no colour takes it)\n", d->n, fn, nm, e); continue; }
            fe_c = -1;
        } else {                                  /* cjoin: the partner must be coloured already */
            int p = feelem(ia ? d->b : d->a, nel, n2s);
            if (p == -1) { out("# c2force %d refused %s cjoin %s: missing (no frame element %s)\n", d->n, fn, nm, ia ? d->b : d->a); continue; }
            if (p == -2) { out("# c2force %d refused %s cjoin %s: ambiguous (several elements are %s: give @IDX)\n", d->n, fn, nm, ia ? d->b : d->a); continue; }
            for (xc = -1, k = 0; k < ncol; k++) if (fsbit(rd(fe_col + 0x1c * k), p)) { xc = k; break; }
            if (xc < 0) continue;                 /* not coloured yet: it is the later one and joins this element's colour */
            fsname(rd(n2s + 4 * p), pn, sizeof pn);
            if (!why[0] && xc < npar) _snprintf(why, sizeof why, "param (%s is in colour %d, a parameter's home: homes are offered before colorElemental)", pn, xc);
            if (!why[0] && (k = fejoins(e, sym, xc, nel)) == 1)
                _snprintf(why, sizeof why, "size (%s is %ld bytes, more than twice colour %d's %ld: c2's size test)", nm,
                          (long)rd(sym + FS_SIZE), xc, (long)rd(fe_col + 0x1c * xc + 8));
            else if (!why[0] && k == 2)
                _snprintf(why, sizeof why, "conflict (%s is live where a member of colour %d is defined, or the other way "
                          "round: LiveOnDef)", nm, xc);
            if (why[0]) { out("# c2force %d refused %s cjoin %s elem %d colour %d (%s): %s\n", d->n, fn, nm, e, xc, pn, why); continue; }
            if (cpick == xc) { out("# c2force %d same %s cjoin %s elem %d colour %d (%s)\n", d->n, fn, nm, e, xc, pn); continue; }
            fe_c = xc;
        }
        if (ncol - npar > 512) return 0;
        for (c = npar; c < ncol; c++) {           /* every local colour but the target refuses by c2's size test */
            fe_sz[c - npar] = rd(fe_col + 0x1c * c + 8);
            if (c != fe_c) *(DWORD *)(fe_col + 0x1c * c + 8) = 0;
        }
        fepend = i; fe_e = e; fe_c0 = cpick; fe_ncol = ncol; fe_npar = npar;
        return 1;
    }
    return 0;
}
static void force_elem_exit(void) {               /* colorElemental returned: the sizes back, and what it did */
    char fn[1024], nm[VNMAX]; FEDir *d; int c, now = -1, ncol;
    DWORD col = rd(FS_COL + delta);
    if (fepend < 0) return;
    d = &fedir[fepend];
    fepend = -1;
    if (col != fe_col) { out("# c2force %d refused ? %s: layout (the colour table moved)\n", d->n, d->a); return; }
    for (c = fe_npar; c < fe_ncol; c++)
        if (c != fe_c || rd(col + 0x1c * c + 8) == 0) *(DWORD *)(col + 0x1c * c + 8) = fe_sz[c - fe_npar];
        else if ((long)rd(col + 0x1c * c + 8) < (long)fe_sz[c - fe_npar]) *(DWORD *)(col + 0x1c * c + 8) = fe_sz[c - fe_npar];
    ncol = (int)rd(FS_NCOL + delta);
    for (c = 0; c < ncol; c++) if (fsbit(rd(col + 0x1c * c), fe_e)) { now = c; break; }
    fcurname(fn, sizeof fn);
    fsname(rd(rd(FS_N2S + delta) + 4 * fe_e), nm, sizeof nm);
    if (d->kind ? now == fe_c : now >= fe_ncol)
        out("# c2force %d applied %s %s %s elem %d colour %d -> %d%s\n", d->n, fn, d->kind ? "cjoin" : "csplit", nm, fe_e,
            fe_c0, now, d->kind ? "" : " (new)");
    else out("# c2force %d refused %s %s %s elem %d: layout (colorElemental put it in colour %d)\n", d->n, fn,
             d->kind ? "cjoin" : "csplit", nm, fe_e, now);
}

/* c2force slots on x64 (cl 17.00 StackPack; docs/c2/c2force.md "x64 slots"). The point is StackPacking right after
 * `call ColorStackElements` returned (17.00: 10091af9; esi = this): every element has its packed offset, the overlay
 * list (TLS+0x11500) is built, the colours and LiveOnDef sets are not freed yet, and nothing has read an offset
 * (the cookie, EH objects and over-aligned locals are allotemp'd above Alloc_local afterwards; MdmCalculateFrameInfo
 * then sizes the frame and decides which parameter homes are free for register saves, MdmInsertEntryExit adds the
 * deltas). Two coordinate spaces, as the packer has them: a parameter colour's members sit at its home, 8 + 8i
 * (directive OFF `pI`), a local colour's at a packed offset from 0 (OFF an integer, the `offset` column of
 * `c2trace.py slots`; the listing's `name$ = N` is that + A). Which space an element is in is which overlay node
 * lists it: MdmInsertEntryExit gives every SYM listed with a parameter (StkGetOverlayedSyms) the parameter's delta
 * (F + pushes) and every other local + A, and MdmUsesOneParamHomeLocation calls a home used when it lists another
 * SYM. So an applied move takes VAR out of its node's list and appends it to the target's.
 *     fslot64 <id> <this loc> <func tls> <overlay tls> <nohome tls> <mod tls> <mod gs> <cap> <cookie> <flags> <gscopy>
 *             <shadow> <nelem> <lod> <colours> <ncolours> <nparams> <num2sym> <sym: ssr kind tnum toff size acode fl6>
 *             <node next>
 * Refused (the rules of colorElemental / ColorStackElements (c) [C 0x100e1e89..0x100e1f13, 0x10052ec0]): param,
 * gs, layout, align (a local colour: OFF % min(1 << (code-1), FUNC+0x4c or 16); a home: (8i) % (1 << (code-1))),
 * noslot (no colour of that space holds the range: no new bytes), param-home (c2 offers no homes: FUNC+0x9c clear or
 * TLS no-home set, a /GS cookie, GS copies), shared, overlap (LiveOnDef either way, or fl6 & 4). */
static FLoc fs64this;     /* (the StackPack / TLS offsets are declared with force_colours, which reads them too) */
#define MAXFC64 512
static void fs64pos(char *t, int max, int home, long off) {
    if (home) _snprintf(t, max, "p%ld", (off - 8) / 8); else _snprintf(t, max, "%ld", off);
    t[max - 1] = 0;
}
static void force_slot64(Regs *r, DWORD *stk) {
    char fn[1024], nm[VNMAX], xn[VNMAX], ob[24], nb[24], bb[24];
    static char why[MAXFE][300];
    static DWORD node[MAXFC64];
    int i, j, e, nel, ncol, npar, nP, gs = 0, hits, nc = 0, c, q, drop, k, tc, nn;
    static int ce[MAXFE], cd[MAXFE], cok[MAXFE], ccol[MAXFE]; static long coff[MAXFE];   /* static: 10 KB */
    DWORD th, tls, n2s, lod, col, func, mod, sym, xs, o;
    long cap;
    if (!nfsdir || !fcurname(fn, sizeof fn)) return;
    th = *flocp(&fs64this, r, stk); tls = tlsblock();
    if (!th || !tls) return;
    nel = (int)rd(th + FS_ONEL); n2s = rd(th + FS_ON2S); lod = rd(th + FS_OLOD);
    col = rd(th + FS_OCOL); ncol = (int)rd(th + FS_ONCOL); npar = (int)rd(th + FS_ONPAR);
    func = rd(tls + FS_TFUNC); mod = rd(tls + FS_TMOD);
    if (nel <= 0 || nel > 100000 || !n2s || !lod || !col || ncol <= 0 || ncol > MAXFC64) return;
    /* the overlay list: one node per colour, newest first (ColorStackElements' offset loop pushes colour c's node) */
    for (nn = 0, o = rd(tls + FS_TOVL); o && nn <= MAXFC64; o = rd(o + FS_NNEXT)) {
        if (nn < MAXFC64) node[nn] = o;
        nn++;
    }
    if (nn == ncol) for (c = 0; c < ncol / 2; c++) { o = node[c]; node[c] = node[ncol - 1 - c]; node[ncol - 1 - c] = o; }
    cap = func ? (long)rd(func + FS_CAP) : 0;
    if (!cap) cap = 16;
    nP = func && rb(func + FS_SHADOW) && !rd(tls + FS_TNOHOME);
    for (j = 0; j < ncol; j++) if (rb(col + 0x1c * j + 0x18)) gs = 1;
    for (i = 0; i < nfsdir; i++) {                              /* 1: each directive on its own */
        FSDir *d = &fsdir[i];
        long eoff, esz, a; BYTE ek; int ec;
        const char *w = NULL; char wb[300];
        if (strcmp(d->func, fn) && !(fn[0] == '_' && !strcmp(d->func, fn + 1))) continue;
        d->seen++;
        e = -1; hits = 0;
        for (j = 0; j < nel; j++) {
            fsname(rd(n2s + 4 * j), nm, sizeof nm);
            if (d->idx >= 0 ? j == d->idx : fsmatch(d->var, nm)) { if (e < 0) e = j; hits++; }
        }
        fs64pos(nb, sizeof nb, d->home >= 0, d->off);
        if (e < 0) {
            char ls[400]; int m = 0;
            ls[0] = 0;
            for (j = 0; j < nel && m < (int)sizeof ls - 100; j++) {
                xs = rd(n2s + 4 * j); fsname(xs, xn, sizeof xn);
                for (ec = 0; ec < ncol && !fsbit(rd(col + 0x1c * ec), j); ec++) ;
                fs64pos(ob, sizeof ob, ec < npar, fsoff(xs));
                m += _snprintf(ls + m, sizeof ls - m, m ? " %s@%s" : "%s@%s", xn, ob);
            }
            out("# c2force %d refused %s %s elem -1: missing (no frame element of that name; the %d elements: %s)\n",
                d->n, fn, d->var, nel, ls);
            continue;
        }
        sym = rd(n2s + 4 * e);
        fsname(sym, nm, sizeof nm);
        eoff = fsoff(sym); esz = (long)rd(sym + FS_SIZE); ek = rb(sym + FS_KIND);
        for (ec = 0; ec < ncol && !fsbit(rd(col + 0x1c * ec), e); ec++) ;
        fs64pos(ob, sizeof ob, ec < npar, eoff);
        tc = -1;                                     /* the target colour: a home by its offset, a local by range */
        if (d->home >= 0) { for (k = 0; k < npar; k++) if ((long)rd(col + 0x1c * k + 0x10) == d->off) { tc = k; break; } }
        else if (nn == ncol)
            for (k = npar; k < ncol; k++) {
                long b = (long)rd(node[k]), z = (long)rd(node[k] + 4);
                if (b <= d->off && d->off + esz <= b + z) { tc = k; break; }
            }
        for (c = 0; c < nc; c++) if (ce[c] == e) break;
        if (hits > 1) w = "ambiguous (several elements have that name: give @IDX)";
        else if (c < nc) w = "duplicate (an earlier directive moves this element)";
        else if (ec < ncol && tc == ec && d->off == eoff) {
            out("# c2force %d same %s %s elem %d size %ld %s\n", d->n, fn, nm, e, esz, ob);
            continue;
        }
        else if (ek == 5) w = "param (a parameter's home is fixed by the calling convention)";
        else if (gs) w = "gs (the function has /GS buffers: their order against the cookie is not checked)";
        else if (nn != ncol || ec >= ncol || !fsinlist(node[ec], sym) || eoff < (long)rd(node[ec]) ||
                 eoff + esz > (long)rd(node[ec]) + (long)rd(node[ec] + 4))
            w = "layout (the element's own colour, overlay node or offset does not read as such: wrong build offsets?)";
        else if (nc >= MAXFE) w = "too many (more than 2048 slot moves in one function)";
        if (!w) {
            BYTE code = rb(sym + FS_ACODE);
            a = code ? 1L << (code - 1) : 1;
            if (d->home >= 0) {
                if (!nP || (mod && (rb(mod + FS_MODGS) & 1) && rd(func + FS_COOKIE)) || (rd(func + FS_FLAGS) & (DWORD)FS_GSCOPY))
                    w = "param-home (c2 offers no parameter homes to locals in this function: FUNC+0x9c clear (dynamic "
                        "alignment, ...), a /GS cookie or GS parameter copies)";
                else if (tc < 0) {
                    _snprintf(wb, sizeof wb, "noslot (no parameter home p%d: the function has %d parameter colours)", d->home, npar);
                    wb[sizeof wb - 1] = 0; w = wb;
                } else if ((d->off - 8) % a) {
                    _snprintf(wb, sizeof wb, "align (home p%d: (%ld - 8) is not a multiple of %ld, the packer's home test)",
                              d->home, d->off, a);
                    wb[sizeof wb - 1] = 0; w = wb;
                } else if (esz > (long)rd(col + 0x1c * tc + 8)) {
                    _snprintf(wb, sizeof wb, "noslot (%ld bytes do not fit home p%d's %ld)", esz, d->home, (long)rd(col + 0x1c * tc + 8));
                    wb[sizeof wb - 1] = 0; w = wb;
                }
            } else {
                if (a > cap) a = cap;
                if (d->off % a) {
                    _snprintf(wb, sizeof wb, "align (offset %ld is not a multiple of %ld, the packer's alignment for it)", d->off, a);
                    wb[sizeof wb - 1] = 0; w = wb;
                } else if (tc < 0)
                    w = "noslot (no local colour holds the whole range: the frame would grow, or it straddles two slots)";
            }
        }
        if (w) {
            out("# c2force %d refused %s %s elem %d size %ld %s want %s: %s\n", d->n, fn, nm, e, esz, ob, nb, w);
            continue;
        }
        ce[nc] = e; cd[nc] = i; coff[nc] = d->off; ccol[nc] = tc; cok[nc] = 1; nc++;
    }
    do {                                                         /* 2: the layout as a whole */
        drop = 0;
        for (c = 0; c < nc; c++) {
            long eo, ez, xo, xz; int xm, xc, ehome;
            if (!cok[c]) continue;
            sym = rd(n2s + 4 * ce[c]); eo = coff[c]; ez = (long)rd(sym + FS_SIZE); ehome = ccol[c] < npar;
            why[c][0] = 0;
            for (j = 0; j < nel && !why[c][0]; j++) {
                if (j == ce[c]) continue;
                xs = rd(n2s + 4 * j);
                for (xm = 0, q = 0; q < nc; q++) if (cok[q] && ce[q] == j) { xm = 1; break; }
                if (xm) { xo = coff[q]; xc = ccol[q]; }
                else { xo = fsoff(xs); for (xc = 0; xc < ncol && !fsbit(rd(col + 0x1c * xc), j); xc++) ; }
                if (xc >= ncol || (xc < npar) != ehome) continue;          /* another space: never the same bytes */
                xz = (long)rd(xs + FS_SIZE);
                if (xo >= eo + ez || eo >= xo + xz) continue;
                fsname(xs, xn, sizeof xn);
                fs64pos(ob, sizeof ob, ehome, xo);
                if (rb(sym + FS_KIND) == 4 && rb(xs + FS_KIND) == 4 && rd(xs + FS_SSR) == rd(sym + FS_SSR))
                    _snprintf(why[c], 300, "shared (%s has the same storage record)", xn);
                else if (fsbit(rd(lod + 4 * ce[c]), j) || fsbit(rd(lod + 4 * j), ce[c]) || (rb(sym + FS_FL6) & 4) ||
                         (rb(xs + FS_FL6) & 4))
                    _snprintf(why[c], 300, "overlap (%s%s at %s size %ld is live at the same time%s)", xn,
                              xm ? " (moved)" : "", ob, xz, (rb(sym + FS_FL6) & 4) || (rb(xs + FS_FL6) & 4) ?
                              ": one of the two never shares (fl6 & 4)" : "");
                why[c][299] = 0;
            }
            if (why[c][0]) { cok[c] = 0; drop = 1; }
        }
    } while (drop);
    for (c = 0; c < nc; c++) {
        FSDir *d = &fsdir[cd[c]]; int ec;
        if (cok[c]) continue;
        sym = rd(n2s + 4 * ce[c]);
        fsname(sym, nm, sizeof nm);
        for (ec = 0; ec < ncol && !fsbit(rd(col + 0x1c * ec), ce[c]); ec++) ;
        fs64pos(ob, sizeof ob, ec < npar, fsoff(sym));
        fs64pos(nb, sizeof nb, ccol[c] < npar, coff[c]);
        out("# c2force %d refused %s %s elem %d size %ld %s want %s: %s\n", d->n, fn, nm, ce[c], (long)rd(sym + FS_SIZE),
            ob, nb, why[c]);
    }
    for (c = 0; c < nc; c++) {                                   /* 3: apply */
        FSDir *d = &fsdir[cd[c]]; int ec; DWORD *pp, x;
        if (!cok[c]) continue;
        sym = rd(n2s + 4 * ce[c]);
        fsname(sym, nm, sizeof nm);
        for (ec = 0; ec < ncol && !fsbit(rd(col + 0x1c * ec), ce[c]); ec++) ;
        fs64pos(ob, sizeof ob, ec < npar, fsoff(sym));
        fs64pos(nb, sizeof nb, ccol[c] < npar, coff[c]);
        fs64pos(bb, sizeof bb, ccol[c] < npar, (long)rd(node[ccol[c]]));
        if (ccol[c] != ec) {                     /* out of its node's list (its only member stays: the size goes) */
            if (rd(rd(node[ec] + 8)) != 0)
                for (pp = (DWORD *)(node[ec] + 8); (x = *pp) != 0; pp = (DWORD *)x)
                    if (rd(x + 4) == sym) { *pp = rd(x); break; }
            if (!fsinlist(node[ccol[c]], sym)) fsappend(node[ccol[c]], sym);
        }
        if (rb(sym + FS_KIND) == 3) *(DWORD *)(sym + FS_TOFF) = (DWORD)coff[c];
        else *(DWORD *)(rd(sym + FS_SSR) + 0x18) = (DWORD)coff[c];
        out("# c2force %d applied %s %s elem %d size %ld %s -> %s slot %s %ld\n", d->n, fn, nm, ce[c],
            (long)rd(sym + FS_SIZE), ob, nb, bb, (long)rd(node[ccol[c]] + 4));
    }
    for (k = npar; nc && k < ncol; k++) {   /* a local colour none of whose listed members stays in it keeps no range */
        DWORD x; int stays = 0, qq = 0;
        if (!rd(node[k] + 4)) continue;
        for (x = rd(node[k] + 8); x && qq++ < 100000 && !stays; x = rd(x)) {
            for (stays = 1, q = 0; q < nc; q++) if (cok[q] && rd(n2s + 4 * ce[q]) == rd(x + 4) && ccol[q] != k) stays = 0;
        }
        if (!stays) *(DWORD *)(node[k] + 4) = 0;
    }
}

/* c2force schedule (ticket T32 M4, docs/c2/c2force.md "Schedule"): the list scheduler's pick overridden. Directive
 * `order FUNC R L1 < L2 [< L3 ..]`: in FUNC's scheduling region R (the R-th SchSchedGraph call of the function, 0-based,
 * as c2sched.py numbers them), the DAG nodes of lexical index L1, L2, .. (DAGNODE lex, c2sched's `lex` column) issue
 * in that order. When SchSelectInstrs has chosen node B (after its unit / busy / earliest-cycle tests; edi), and an
 * earlier node X of a chain through B is not issued yet: if X is in the ready list (every DAG predecessor issued, or
 * only breakable ones left: c2's own notion of ready) X issues instead (the earliest such X of the chain); if not, B
 * issues and the pair is reported refused (X not ready: the DAG orders something X needs after B, or B before X).
 * x87 nodes (unit class 2; ticket T35 M3c) are forced with c2's own two x87 rules re-checked: the FP stack order (c2
 * issues x87 instructions in IL order, x87.md rule 15; an x87 X with an unissued x87 node of lower lex is refused
 * x87-order) and SchmdBadForFPSch (under _Speed, right after an fxch an integer node waits while an x87 node is ready:
 * SchSelectInstrs' own call, made for X; refused fpsch). An applied pick whose unit differs from B's gets X's unit
 * (2 x87, 0 integer) and that unit's busy figure in the registers SchSelectInstrs computed them in for B. The cfg:
 *     fsched <pick hook> <region hook> <ready head> <entry node> <exit node> <lex off> <unit off> <flags off>
 *     fsched2 <SchmdBadForFPSch> <call kind: 1 13.10 (ecx esi, edx [last], eax ready head, push node), 0 edi = node>
 *             <_Speed> <last> <unit loc> <busy table> <busy loc> <busy loc 2 or ->
 * Every issue in a region with directives is logged ("# c2force pick FUNC R lex"), so the front end checks each
 * pair against the order that came out.
 * `hold FUNC R L1 < L2 [< ..]` is an order chain that also holds back: when c2 picks B and an earlier node X of the
 * chain is neither issued nor ready (X waits on a predecessor c2 has not issued), B is held and another ready node C
 * issues instead: the first one after B in the ready list (c2's priority order; then from the head) that is not the
 * exit, not itself held by a hold chain, and passes the two x87 rules above ("# c2force N held FUNC r R lex B for X:
 * issued lex C"). Every edge still holds (C is ready). With no such C (X waits, through the DAG, on B or on a held
 * node: a real edge; X waiting on B through unissued predecessors is checked first, so such a hold issues
 * nothing else) B issues and the pair is refused not-ready as for `order`. */
#define MAXFO 512
typedef struct { int n; char func[FNMAX]; int region; int nlex; int lex[96]; int hold; } FODir;
static FODir fodir[MAXFO]; static int nfodir;
static int FQPICKID = -1, FQREGID = -1, FQPICK = -1, FQREG = -1, FQREGION = -1;
static DWORD FQ_READY, FQ_ENTRY, FQ_EXIT; static int FQ_LEX, FQ_UNIT, FQ_FL;
static DWORD FQ_BAD, FQ_SPEED, FQ_LAST, FQ_BUSY; static int FQ_BADKIND = -1, fqnbusy, fqhasunit;
static FLoc fqunit, fqbusy[2];
static char fqfunc[1024];
static void foload(char *line, int n) {           /* order|hold FUNC R L1 < L2 [< ..] */
    char fn[FNMAX], kw[16], *p, *h, *e; FODir *d; int r;
    for (h = strchr(line, '#'); h; h = strchr(h + 1, '#'))
        if (h > line && (h[-1] == ' ' || h[-1] == '\t')) { *h = 0; break; }
    for (p = line; *p; p++) if (*p == '<') *p = ' ';
    if (nfodir >= MAXFO) { out("# c2force %d bad (too many order / hold lines: at most %d)\n", n, MAXFO); return; }
    if (sscanf(line, "%15s %1023s %d", kw, fn, &r) != 3) { out("# c2force %d bad\n", n); return; }
    d = &fodir[nfodir];
    memset(d, 0, sizeof *d);
    d->n = n; strcpy(d->func, fn); d->region = r; d->hold = !strcmp(kw, "hold");
    p = strstr(line, fn) + strlen(fn);
    strtol(p, &p, 10);                            /* R */
    while (d->nlex < 96) {
        long v = strtol(p, &e, 10);
        if (e == p) break;
        d->lex[d->nlex++] = (int)v; p = e;
    }
    while (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n') p++;
    if (d->nlex == 96 && isdigit((unsigned char)*p)) {
        out("# c2force %d bad (a chain of more than 96 nodes)\n", n); return;
    }
    if (d->nlex < 2 || *p) { out("# c2force %d bad\n", n); return; }
    nfodir++;
    {
        char ch[600]; int m = 0, q;
        for (q = 0; q < d->nlex && m < (int)sizeof ch - 16; q++) m += _snprintf(ch + m, sizeof ch - m, q ? "<%d" : "%d", d->lex[q]);
        ch[sizeof ch - 1] = 0;
        out("# c2force %d directive %s %s %d %s\n", n, d->hold ? "hold" : "order", d->func, d->region, ch);
    }
}
static void force_region(void) {                  /* SchSchedGraph: a new region of the function being compiled */
    char fn[1024];
    if (!nfodir || !fcurname(fn, sizeof fn)) return;
    if (strcmp(fn, fqfunc)) { strcpy(fqfunc, fn); FQREGION = -1; }
    FQREGION++;
}
static DWORD fqnode(int lex) {                    /* the region's node of that lexical index, or 0 */
    DWORD x = rd(FQ_ENTRY + delta), ex = rd(FQ_EXIT + delta); int k = 0;
    for (; x && k++ < 100000; x = rd(x)) {
        if ((int)(rd(x + FQ_LEX) & 0xffff) == lex) return x;
        if (x == ex) break;
    }
    return 0;
}
static int fqready(DWORD node) {
    DWORD x = rd(FQ_READY + delta); int k = 0;
    for (; x && k++ < 100000; x = rd(x + 0x10)) if (x == node) return 1;
    return 0;
}
static int fqbad(DWORD node, Regs *r) {           /* c2's SchmdBadForFPSch for node, called as SchSelectInstrs calls it */
    DWORD fn = FQ_BAD + delta, a1, a2, a3, res = 0;
    if (FQ_BADKIND < 0 || !FQ_BAD) return 0;
    if (FQ_SPEED && !rd(FQ_SPEED + delta)) return 0;   /* SchSelectInstrs calls it only under _Speed */
    if (FQ_BADKIND == 1) {
        a1 = r->esi; a2 = rd(FQ_LAST + delta); a3 = rd(FQ_READY + delta);
        __asm push node
        __asm mov ecx, a1
        __asm mov edx, a2
        __asm mov eax, a3
        __asm call fn
        __asm mov res, eax
    } else {
        __asm push edi
        __asm mov edi, node
        __asm call fn
        __asm pop edi
        __asm mov res, eax
    }
    return res != 0;
}
static int fqx87before(DWORD node) {              /* lex of an unissued x87 node of lower lex in the region, or -1 */
    DWORD x = rd(FQ_ENTRY + delta), ex = rd(FQ_EXIT + delta); int k = 0, l = (int)(rd(node + FQ_LEX) & 0xffff), lx, best = -1;
    for (; x && k++ < 100000; x = rd(x)) {
        if (x == ex) break;
        if (x == node || (rb(x + FQ_FL) & 0x10) || (rd(x + FQ_UNIT) & 0xff) != 2) continue;
        lx = (int)(rd(x + FQ_LEX) & 0xffff);
        if (lx < l && (best < 0 || lx < best)) best = lx;
    }
    return best;
}
static int fqmatch(FODir *d) {
    return d->region == FQREGION && (!strcmp(d->func, fqfunc) || (fqfunc[0] == '_' && !strcmp(d->func, fqfunc + 1)));
}
static int fqheld(DWORD node, DWORD *by) {      /* 1 + the hold directive that holds node: an earlier node unissued */
    int i, q, pb, l = (int)(rd(node + FQ_LEX) & 0xffff);
    for (i = 0; i < nfodir; i++) {
        FODir *d = &fodir[i];
        if (!d->hold || !fqmatch(d)) continue;
        for (pb = 0; pb < d->nlex && d->lex[pb] != l; pb++) ;
        for (q = 0; q < pb && pb < d->nlex; q++) {
            DWORD x = fqnode(d->lex[q]);
            if (x && !(rb(x + FQ_FL) & 0x10)) { if (by) *by = x; return i + 1; }
        }
    }
    return 0;
}
static void fqsetunit(DWORD a, Regs *r, DWORD *stk) {   /* the issued node's unit (and busy figure) where B's are */
    int ua = (int)(rd(a + FQ_UNIT) & 0xffff), nu, cu, j;
    DWORD *pu;
    if (!fqhasunit) return;
    pu = flocp(&fqunit, r, stk); nu = (ua & 0xff) == 2 ? 2 : 0; cu = (int)(short)*pu;
    if (cu != nu && (nu == 2 || cu == 2)) {
        *pu = (DWORD)nu;
        if (FQ_BUSY) {
            int bz = (int)rd(FQ_BUSY + delta + 12 * nu);
            if (bz < 0) bz = 0;
            for (j = 0; j < fqnbusy; j++) *flocp(&fqbusy[j], r, stk) = (DWORD)bz;
        }
    }
}
static int fqwaits(DWORD x, DWORD b, int depth) {  /* x waits on b through unissued DAG predecessors */
    DWORD e; int k = 0;
    if (depth > 64) return 1;                      /* (a guard: treated as waiting, so B is not held) */
    for (e = rd(x + 8); e && k++ < 1000; e = rd(e + 4)) {
        DWORD f = rd(e + 8);
        if (!f || (rb(f + FQ_FL) & 0x10)) continue;
        if (f == b || fqwaits(f, b, depth + 1)) return 1;
    }
    return 0;
}
static DWORD fqhold(DWORD b, DWORD ex, Regs *r) {   /* the node to issue instead of a held B, or 0 */
    DWORD x; int pass, k;
    for (pass = 0; pass < 2; pass++) {             /* after B in the ready list (c2's walk order), then from the head */
        x = pass ? rd(FQ_READY + delta) : rd(b + 0x10);
        for (k = 0; x && k++ < 100000; x = rd(x + 0x10)) {
            if (pass && x == b) break;
            if (x == b || x == ex || fqheld(x, NULL)) continue;
            if ((rd(x + FQ_UNIT) & 0xff) == 2 ? fqx87before(x) >= 0 : fqbad(x, r)) continue;
            return x;
        }
    }
    return 0;
}
static void force_pick(Regs *r, DWORD *stk) {
    DWORD b, a = 0, x, ex;
    int i, q, pb, lb, any = 0, da = -1, ua, ub, xb;
    if (!nfodir || FQREGION < 0) return;
    for (i = 0; i < nfodir; i++) if (fqmatch(&fodir[i])) any = 1;
    if (!any) return;
    b = r->edi; ex = rd(FQ_EXIT + delta);
    lb = (int)(rd(b + FQ_LEX) & 0xffff);
    for (i = 0; i < nfodir && !a; i++) {          /* the first chain through B with an earlier node ready */
        FODir *d = &fodir[i];
        if (!fqmatch(d)) continue;
        for (pb = 0; pb < d->nlex && d->lex[pb] != lb; pb++) ;
        for (q = 0; q < pb && pb < d->nlex; q++) {
            x = fqnode(d->lex[q]);
            if (!x || (rb(x + FQ_FL) & 0x10)) continue;
            if (x != ex && fqready(x)) { a = x; da = i; break; }
        }
    }
    if (a) {
        ua = (int)(rd(a + FQ_UNIT) & 0xffff); ub = (int)(rd(b + FQ_UNIT) & 0xffff);
        (void)ub;
        if ((ua & 0xff) == 2 && (xb = fqx87before(a)) >= 0) {
            out("# c2force %d refused %s r %d lex %d < %d: x87-order (lex %d, an x87 instruction before it, is not issued: "
                "c2 issues x87 instructions in IL order, the FP stack order)\n",
                fodir[da].n, fqfunc, FQREGION, (int)(rd(a + FQ_LEX) & 0xffff), lb, xb);
            a = 0;
        } else if ((ua & 0xff) != 2 && fqbad(a, r)) {
            out("# c2force %d refused %s r %d lex %d < %d: fpsch (SchmdBadForFPSch: right after an fxch an integer "
                "instruction waits while an x87 one is ready)\n",
                fodir[da].n, fqfunc, FQREGION, (int)(rd(a + FQ_LEX) & 0xffff), lb);
            a = 0;
        } else {
            out("# c2force %d applied %s r %d lex %d < %d\n", fodir[da].n, fqfunc, FQREGION, (int)(rd(a + FQ_LEX) & 0xffff), lb);
            r->edi = a;
            fqsetunit(a, r, stk);                  /* X's unit (and its busy figure) where B's are, when they differ */
        }
    }
    if (!a) {                                      /* hold: B waits for an earlier chain node that is not ready */
        DWORD w = 0, c; int hd = fqheld(b, &w);
        if (hd && w != ex && !fqready(w)) {
            int wb = fqwaits(w, b, 0);
            c = wb ? 0 : fqhold(b, ex, r);
            if (c) {
                out("# c2force %d held %s r %d lex %d for %d: issued lex %d\n", fodir[hd - 1].n, fqfunc, FQREGION, lb,
                    (int)(rd(w + FQ_LEX) & 0xffff), (int)(rd(c + FQ_LEX) & 0xffff));
                r->edi = c;
                fqsetunit(c, r, stk);
                a = c;
            } else
                out("# c2force %d hold %s r %d lex %d for %d: %s\n", fodir[hd - 1].n, fqfunc, FQREGION, lb,
                    (int)(rd(w + FQ_LEX) & 0xffff), wb ? "it waits on this node through the DAG" : "no other ready node");
        }
    }
    if (a) lb = (int)(rd(a + FQ_LEX) & 0xffff);
    {                                              /* the issued node: every earlier unissued node of its chains waits */
        for (i = 0; i < nfodir; i++) {
            FODir *d = &fodir[i];
            if (!fqmatch(d)) continue;
            for (pb = 0; pb < d->nlex && d->lex[pb] != lb; pb++) ;
            for (q = 0; q < pb && pb < d->nlex; q++) {
                DWORD e; char wt[200]; int m = 0, k = 0;
                x = fqnode(d->lex[q]);
                if (!x) {
                    out("# c2force %d refused %s r %d lex %d < %d: missing (no node of lex %d in the region)\n", d->n, fqfunc,
                        FQREGION, d->lex[q], lb, d->lex[q]);
                    continue;
                }
                if (rb(x + FQ_FL) & 0x10) continue;
                if (x != ex && fqready(x)) {
                    out("# c2force %d refused %s r %d lex %d < %d: passed (lex %d was ready: another chain's forced pick, or "
                        "an x87 refusal, issued lex %d first)\n", d->n, fqfunc, FQREGION, d->lex[q], lb, d->lex[q], lb);
                    continue;
                }
                wt[0] = 0;
                for (e = rd(x + 8); e && k++ < 1000 && m < (int)sizeof wt - 12; e = rd(e + 4)) {
                    DWORD f = rd(e + 8);
                    if (f && !(rb(f + FQ_FL) & 0x10))
                        m += _snprintf(wt + m, sizeof wt - m, m ? ",%d" : "%d", (int)(rd(f + FQ_LEX) & 0xffff));
                }
                out("# c2force %d refused %s r %d lex %d < %d: not-ready (lex %d waits on unissued lex %s)\n", d->n, fqfunc,
                    FQREGION, d->lex[q], lb, d->lex[q], m ? wt : "-");
            }
        }
    }
    out("# c2force pick %s %d %d\n", fqfunc, FQREGION, (int)(rd(r->edi + FQ_LEX) & 0xffff));
}

/* c2force operand swaps (ticket T35 M3a, docs/c2/c2force.md "Operand swaps"): OptLeftWeightTree's sort of a commutative
 * node's operand list (OPADD, OPMUL, OPAND, OPOR, OPXOR, OPEQ, OPNE: the only opcodes it sorts) by weight, descending
 * (x87.md rule 2: for x87 the first operand is the one loaded, the second the memory operand). Directive
 * `swap FUNC K`: the K-th sort of FUNC (0-based, every OptFuncExpr pass, in the order symkeys.py numbers its `sort`
 * events) puts its first two operands the other way round. The point is right after the sorted list is stored back
 * (node+0x28, linked by +0) and before the node's own hash is computed from it, so everything after (that hash and
 * weight, the later passes, lowering) sees the swapped list as if the sort had made it. Where the point is shared
 * with nodes that were not sorted (14.00, 15.00: the path that skips the sort joins there), a second hook on the sort
 * path (`pre`) marks the sort. Refused: assoc (an x87 node with more than two operands: another order of a
 * floating-point chain is another rounding), single (one operand). The cfg:
 *     fswap <hook id> <tuple loc> <pre hook id or -1> <x87 type class> */
#define MAXFW 512
typedef struct { int n; char func[FNMAX]; int k; int seen; } FWDir;
static FWDir fwdir[MAXFW]; static int nfwdir;
static int FWHOOKID = -1, FWHOOK = -1, fwcount = -1, FWPREID = -1, FWPRE = -1, fwmark; static DWORD FWFPCLS = 0x4000;
static FLoc fwtup;
static char fwfunc[1024];
static void fwload(char *line, int n) {           /* swap FUNC K */
    char fn[FNMAX], *h; int k; FWDir *d;
    for (h = strchr(line, '#'); h; h = strchr(h + 1, '#'))
        if (h > line && (h[-1] == ' ' || h[-1] == '\t')) { *h = 0; break; }
    if (nfwdir >= MAXFW || sscanf(line, "swap %1023s %d", fn, &k) != 2 || k < 0) { out("# c2force %d bad\n", n); return; }
    d = &fwdir[nfwdir++];
    memset(d, 0, sizeof *d);
    d->n = n; strcpy(d->func, fn); d->k = k;
    out("# c2force %d directive swap %s %d\n", n, d->func, d->k);
}
static void force_swap(Regs *r, DWORD *stk) {
    char fn[1024]; int i, nops = 0, fp; DWORD tup, a, b, c, x, op;
    if (FWPRE >= 0) {                              /* the point is shared: only a node the sort path marked */
        if (!fwmark) return;
        fwmark = 0;
    }
    if (!nfwdir || !fcurname(fn, sizeof fn)) return;
    if (strcmp(fn, fwfunc)) { strcpy(fwfunc, fn); fwcount = -1; }
    fwcount++;
    out("# c2force sort %s %d op %x\n", fn, fwcount, rd(*flocp(&fwtup, r, stk) + 4) & 0xffff);
    for (i = 0; i < nfwdir; i++) {
        FWDir *d = &fwdir[i];
        if (d->k != fwcount || !(!strcmp(d->func, fn) || (fn[0] == '_' && !strcmp(d->func, fn + 1)))) continue;
        tup = *flocp(&fwtup, r, stk);
        op = rd(tup + 4) & 0xffff;
        r->eax = rd(tup + 0x28);                  /* the sorted list, as stored */
        fp = (rd(tup + 8) >> 16 & 0xf000) == FWFPCLS;     /* the node's type (+0xa): x87 class (13.10 0x4000, else 0x5000) */
        for (x = r->eax; x && nops < 1000; x = rd(x)) nops++;
        a = r->eax; b = a ? rd(a) : 0; c = b ? rd(b) : 0;
        if (nops < 2) {
            out("# c2force %d refused %s swap %d op %x n %d: single (one operand)\n", d->n, fn, d->k, op, nops);
        } else if (fp && nops > 2) {
            out("# c2force %d refused %s swap %d op %x n %d: assoc (a floating-point chain of %d operands: another order is "
                "another rounding)\n", d->n, fn, d->k, op, nops, nops);
        } else {
            out("# c2force %d applied %s swap %d op %x n %d w %x %x%s\n", d->n, fn, d->k, op, nops, rd(a + 0x10),
                rd(b + 0x10), fp ? " x87" : "");
            *(DWORD *)b = a; *(DWORD *)a = c; *(DWORD *)(tup + 0x28) = b;   /* (a b c..) -> (b a c..) */
            if (nops > 2) {   /* a chain (an address `base + index + d`): the list stays sorted by weight, as c2's
                               * later passes take it (without this M&B 0x5094a0's `[esi+eax+0xa4]` lost its +0xa4) */
                DWORD w = rd(a + 0x10); *(DWORD *)(a + 0x10) = rd(b + 0x10); *(DWORD *)(b + 0x10) = w;
            }
        }
    }
}

/* c2force x87 stack or memory on 13.10 (ticket T35 M3b, docs/c2/c2force.md "x87"): FPColor (x87.md section 11) keeps
 * an x87 web on the stack only when it pops from its priority list (prio +0xc descending, then defOrd +0x44) and
 * FPCheckColorability says its lifetime nests with the webs already there; FPSpillWorthless first drops every web with
 * benefit +0x40 <= 0 to memory. There is no slot choice: a coloured web gets the marker &RegSym[0x1f] and its stack
 * position follows from the instruction order. So the choices are the list order and the worthless drop, both
 * heuristics, and the directive `fpreg FUNC VAR st|mem` sets them for every web named VAR (its split pieces too) as
 * FPAddToPriorityList inserts it: `st` puts it at the head of the list (prio 0x7fffff00 less its place among the
 * fpreg lines, so several pop in file order) with benefit >= 1, so it is
 * the next one c2's own FPCheckColorability and FPUpdateRegisterPressure test (a web that fails stays split or in
 * memory as c2 decides); `mem` sets benefit 0, so FPSpillWorthless itself drops it to memory (always correct: memory
 * is where every x87 value has a home). The point is FPAddToPriorityList's insertion of one web (edi), before its
 * prio is compared. The cfg:
 *     ffp <hook id> <web loc> */
#define MAXFF2 512
typedef struct { int n; char func[FNMAX]; char var[VNMAX]; int st; int nth; int seen; } FFDir;   /* nth: VAR#k (k-th insert) */
static FFDir ffdir[MAXFF2]; static int nffdir;
static int FFHOOKID = -1, FFHOOK = -1;
static FLoc ffweb;
static void ffload(char *line, int n) {           /* fpreg FUNC VAR st|mem */
    char fn[FNMAX], var[VNMAX], w[16], *h; FFDir *d;
    for (h = strchr(line, '#'); h; h = strchr(h + 1, '#'))
        if (h > line && (h[-1] == ' ' || h[-1] == '\t')) { *h = 0; break; }
    if (nffdir >= MAXFF2 || sscanf(line, "fpreg %1023s %255s %15s", fn, var, w) != 3 || (strcmp(w, "st") && strcmp(w, "mem"))) {
        out("# c2force %d bad\n", n); return;
    }
    d = &ffdir[nffdir++];
    memset(d, 0, sizeof *d);
    d->n = n; strcpy(d->func, fn); d->st = !strcmp(w, "st");
    h = strchr(var, '#');                       /* VAR#k: only the k-th web named VAR that FPColor's list inserts */
    if (h) { *h = 0; d->nth = atoi(h + 1); }
    strcpy(d->var, var);
    out("# c2force %d directive fpreg %s %s %d %s\n", n, d->func, d->var, d->nth, w);
}
static void force_fpreg(Regs *r, DWORD *stk) {
    char fn[1024], nm[VNMAX], fd[VNMAX]; int i, hf, done = 0, pass; DWORD gr; int pr, be;
    if (!nffdir || !fcurname(fn, sizeof fn)) return;
    gr = *flocp(&ffweb, r, stk);
    if (!gr) return;
    fgrname(gr, nm, sizeof nm);
    hf = fgrfield(gr, fd, sizeof fd);          /* `fpreg FUNC t+4 st`: t's field at 4 (its web is local<key>) */
    for (pass = 0; pass < 2 && !done; pass++)   /* FPICKS: a line's own #k first, then a plain line */
    for (i = 0; i < nffdir; i++) {
        FFDir *d = &ffdir[i];
        if ((strcmp(d->var, nm) && !(hf && !strcmp(d->var, fd))) ||
            !(!strcmp(d->func, fn) || (fn[0] == '_' && !strcmp(d->func, fn + 1)))) continue;
        if (!pass) d->seen++;   /* every line of the name counts each sighting (FPICKS) */
        if (done || !FPICKS(d, pass)) continue;
        done = 1;
        pr = (int)rd(gr + 0xc); be = (int)rd(gr + 0x40);
        if (d->st) {
            *(DWORD *)(gr + 0xc) = 0x7fffff00 - (DWORD)i;   /* the st directives pop in file order */
            if (be < 1) *(DWORD *)(gr + 0x40) = 1;
        } else {
            *(DWORD *)(gr + 0x40) = 0;
        }
        out("# c2force %d applied %s fpreg %s gr %x web %x prio %d benefit %d -> %s #%d\n", d->n, fn, d->var, gr, rd(gr + 0x1c),
            pr, be, d->st ? "st" : "mem", d->seen);
    }
}

/* c2force spill (docs/c2/c2force.md "Spill"): keep a named value in memory. Color (regalloc.md 3.5, 3.6) gives a web
 * no register when its benefit (+0x40, Spillcosts' weighted savings) is not positive: SpillObvious spills a web of
 * fewer than 2 references at once, and the pop sends any other one to SpillOrDefer, which defers it, then spills it
 * (Spill: every reference reads the home) or, for a web over several blocks with enterloads, cuts it into one-block
 * pieces, which Spillcosts / SpillObvious see as new webs and the same rule spills. The directive `spill FUNC VAR`
 * sets the benefit of every web named VAR (its pieces too) as SpillObvious looks at it, right after Spillcosts
 * computed it, to FBBEN: below any load cost, so RestrictToReg's pin test (load cost + benefit > 0) fails too, and
 * every later step is c2's own for a web not worth a register. Memory is always a correct place for a value (every
 * spilled web has its home), so nothing is refused here; c2force reports from the forced compile's regs rows whether
 * every piece ended in memory. The point is SpillObvious' `mov edx, [gr+0x24]` (nrefs), gr in a register. The cfg:
 *     fsp <hook id> <web loc>
 * `unspill FUNC VAR` (docs/c2/c2force.md "Constants": unspill) is the other way round: a web whose benefit is not
 * positive gets FBKEEP (1), the least positive benefit, so neither SpillObvious nor the pop's SpillOrDefer takes it
 * and Color colours it like any web worth a register (ChoosePhysReg, or splits when no register is free). A
 * constant's web (an immediate candidate) kept so is loaded once per range (`xor ebx, ebx`) and read by its uses
 * instead of their immediates. A web whose benefit is already positive is left alone (logged `kept`). VAR also
 * matches a constant's k<value> name (fgrkname), as `reg` does. */
#define MAXFB 512
#define FBBEN (-0x1000000)
#define FBKEEP 1
typedef struct { int n; char func[FNMAX]; char var[VNMAX]; int nth; int seen; int keep; } FBDir;   /* nth: VAR#k, the k-th
                                                                                  * sighting; keep: an unspill line */
static FBDir fbdir[MAXFB]; static int nfbdir;
static int FBHOOKID = -1, FBHOOK = -1;
static FLoc fbweb;
static void fbload(char *line, int n) {           /* spill FUNC VAR, unspill FUNC VAR */
    char kw[16], fn[FNMAX], var[VNMAX], *h; FBDir *d;
    for (h = strchr(line, '#'); h; h = strchr(h + 1, '#'))
        if (h > line && (h[-1] == ' ' || h[-1] == '\t')) { *h = 0; break; }
    if (nfbdir >= MAXFB || sscanf(line, "%15s %1023s %255s", kw, fn, var) != 3) { out("# c2force %d bad\n", n); return; }
    d = &fbdir[nfbdir++];
    memset(d, 0, sizeof *d);
    d->n = n; strcpy(d->func, fn);
    d->keep = !strcmp(kw, "unspill");
    h = strchr(var, '#');                       /* VAR#k: only the k-th web named VAR that SpillObvious looks at */
    if (h) { *h = 0; d->nth = atoi(h + 1); }
    strcpy(d->var, var);
    out("# c2force %d directive %s %s %s %d\n", n, d->keep ? "unspill" : "spill", d->func, d->var, d->nth);
}
static void force_spill(Regs *r, DWORD *stk) {
    char fn[1024], nm[VNMAX], knm[40]; int i, done = 0, isk, pass; DWORD gr; int be;
    if (!nfbdir || !fcurname(fn, sizeof fn)) return;
    gr = *flocp(&fbweb, r, stk);
    if (!gr) return;
    fgrname(gr, nm, sizeof nm);
    isk = fgrkname(gr, knm, sizeof knm);        /* a constant's web answers to imm<key> and k<value>, as for reg */
    for (pass = 0; pass < 2 && !done; pass++)   /* FPICKS: a line's own #k first, then a plain line */
    for (i = 0; i < nfbdir; i++) {
        FBDir *d = &fbdir[i];
        const char *lv;
        if ((strcmp(d->var, nm) && !(isk && !strcmp(d->var, knm))) ||
            !(!strcmp(d->func, fn) || (fn[0] == '_' && !strcmp(d->func, fn + 1)))) continue;
        lv = isk && !strcmp(d->var, knm) ? knm : nm;   /* logged under the name the directive gave */
        if (!pass) d->seen++;   /* every line of the name counts each sighting (FPICKS) */
        if (done || !FPICKS(d, pass)) continue;
        done = 1;
        be = (int)rd(gr + 0x40);
        if (d->keep && be > 0) {
            out("# c2force %d unspill %s %s gr %x web %x nrefs %d benefit %d kept\n", d->n, fn, lv, gr,
                rd(gr + 0x1c), (int)rd(gr + 0x24), be);
            continue;
        }
        *(DWORD *)(gr + 0x40) = (DWORD)(d->keep ? FBKEEP : FBBEN);
        out("# c2force %d %s %s %s gr %x web %x nrefs %d benefit %d -> %d\n", d->n, d->keep ? "unspill" : "spill", fn,
            lv, gr, rd(gr + 0x1c), (int)rd(gr + 0x24), be, d->keep ? FBKEEP : FBBEN);
    }
}

/* c2force cross-block placement (docs/c2/c2force.md "Flow"): the late flow optimiser's choices after register allocation
 * (FgDoLateFlowOpts mode 2 and FgCodeMotion, il_fg.md sections 7-8), per site. A SITE is L<a>[,L<b>][#k]: the source
 * line(s) of the jump(s) (tuple +0x14, relative to the function, as `c2trace.py merges` prints l<n>), #k the k-th site of
 * that name in the order c2 meets them (default: every one). Each choice is one c2 makes either way:
 *   tailmerge FUNC L<a>,L<b>[#k] on|off   FgDoCommonTailMerge's pair of jumps (a <= b): off = the backward walk's match
 *                                         count becomes 0 (no merge); on = the size rule passes (size + credit set above
 *                                         the limit: a matched tail of 20 bytes or less merged at /O2)
 *   codemotion FUNC L<a>[#k] on|off       FgCodeMotion pass 2, the `jmp` on line a: off = the join's code is not copied
 *                                         over the jump (its size set above the limit), on = copied at any size
 *   blockmove FUNC L<a>[#k] off           FgCodeMotion pass 1 at the branch on line a: FgCanMoveCode returns 0 (the block
 *                                         at the target stays where it is)
 *   headmerge FUNC L<a>[,L<b>][#k] off    FgTryHeadMerge at the jcc on line a, or FgDoCommonHeadMerge of the jumps a, b
 *   ftail FUNC L<a>[#k] off               FgTryTailMerge (a jump against fall-through, no size rule) at the jmp on line a
 *   crossjump FUNC L<a>[#k] off           FgCrossJumpRemove at the jmp on line a
 *   flowlog FUNC                          nothing forced: every site of FUNC is logged
 * The cfg: fflow <hook id> <point> <ret N or -1> <loc1> <loc2> <loc3> (point 1 FgDoCommonTailMerge's entry: J1 J2; 2 the
 * walk's end: the match count; 3 the size rule: size + credit, _Speed; 4 the copy test: size, limit, the jmp; 5
 * FgCanMoveCode's entry: two tuples, the branch is the one of kind 0x12; 6 FgTryHeadMerge's entry: the jcc; 7
 * FgDoCommonHeadMerge's entry: two jumps; 8 FgTryTailMerge's entry: the jmp; 9 FgCrossJumpRemove's entry: the jmp). A
 * point with ret N >= 0 is a function entry that is skipped for a site turned off: its trampoline ends in `jmp [jt]`,
 * pointed at a `ret N` stub with eax 0 (the function's "nothing done") instead of the displaced instructions. */
#define MAXFL 512
#define MAXSITE 4096
typedef struct { int n; char func[FNMAX]; int kind; int a, b, nth, on, hits; } FLDir;   /* kind -1 flowlog */
static FLDir fldir[MAXFL]; static int nfldir;
static const char *flkn[] = { "tailmerge", "codemotion", "blockmove", "headmerge", "ftail", "crossjump" };
static int flpoint[MAXHOOK], flret[MAXHOOK];
static FLoc flloc[MAXHOOK][3];
static DWORD fljt[MAXHOOK], flcopy[MAXHOOK], flstub[MAXHOOK];
static DWORD fltm1, fltm2;
static struct { int kind; DWORD t1, t2; int a, b, k; } flsite[MAXSITE];
static int nflsite, flfull;
static char flfunc[1024];
static void flload(char *line, int n) {           /* KIND FUNC SITE on|off | flowlog FUNC */
    char kw[16], fn[FNMAX], site[64], oo[8], *h, *p; FLDir *d; int k, na;
    for (h = strchr(line, '#'); h; h = strchr(h + 1, '#'))
        if (h > line && (h[-1] == ' ' || h[-1] == '\t')) { *h = 0; break; }
    oo[0] = 0;
    na = sscanf(line, "%15s %1023s %63s %7s", kw, fn, site, oo);
    if (nfldir >= MAXFL) { out("# c2force %d bad (too many flow lines: at most %d)\n", n, MAXFL); return; }
    if (na < 2) { out("# c2force %d bad\n", n); return; }
    d = &fldir[nfldir];
    memset(d, 0, sizeof *d);
    d->n = n; strcpy(d->func, fn); d->kind = -1; d->b = -1;
    if (strcmp(kw, "flowlog")) {
        for (k = 0; k < 6 && strcmp(kw, flkn[k]); k++) ;
        if (k == 6 || na != 4 || (strcmp(oo, "on") && strcmp(oo, "off"))) { out("# c2force %d bad\n", n); return; }
        d->kind = k; d->on = !strcmp(oo, "on");
        p = site; if (*p == 'L' || *p == 'l') p++;
        d->a = (int)strtol(p, &p, 10);
        if (*p == ',') { p++; if (*p == 'L' || *p == 'l') p++; d->b = (int)strtol(p, &p, 10); }
        if (*p == '#') d->nth = (int)strtol(p + 1, &p, 10);
        if (*p || (d->on && k >= 2) || (k == 0 && d->b < 0)) { out("# c2force %d bad\n", n); return; }
        if (d->b >= 0 && d->b < d->a) { int t = d->a; d->a = d->b; d->b = t; }
        out("# c2force %d directive %s %s %s %s\n", n, kw, fn, site, oo);
    } else
        out("# c2force %d directive flowlog %s\n", n, fn);
    nfldir++;
}
static int flmine(FLDir *d, const char *fn) { return !strcmp(d->func, fn) || (fn[0] == '_' && !strcmp(d->func, fn + 1)); }
static int flsiteof(int kind, DWORD t1, DWORD t2) {   /* the site (index) of these tuples, numbered on first sight */
    int a = t1 ? (int)(rd(t1 + LLINE) & 0xffff) : -1, b = t2 ? (int)(rd(t2 + LLINE) & 0xffff) : -1, i, k = 1;
    if (t2 && b < a) { int t = a; DWORD u = t1; a = b; b = t; t1 = t2; t2 = u; }
    for (i = 0; i < nflsite; i++) {
        if (flsite[i].kind != kind) continue;
        if (flsite[i].t1 == t1 && flsite[i].t2 == t2) return i;
        if (flsite[i].a == a && flsite[i].b == b) k++;
    }
    if (nflsite >= MAXSITE) {                     /* said once per function; a directive past it is not reached */
        if (!flfull) out("# c2force flow %s: more than %d sites, the rest not named\n", flfunc, MAXSITE);
        flfull = 1;
        return -1;
    }
    flsite[nflsite].kind = kind; flsite[nflsite].t1 = t1; flsite[nflsite].t2 = t2;
    flsite[nflsite].a = a; flsite[nflsite].b = b; flsite[nflsite].k = k;
    return nflsite++;
}
static char *flname(int i, char *buf) {
    if (flsite[i].b >= 0) sprintf(buf, "L%d,L%d#%d", flsite[i].a, flsite[i].b, flsite[i].k);
    else sprintf(buf, "L%d#%d", flsite[i].a, flsite[i].k);
    return buf;
}
static FLDir *flfind(int kind, int i) {
    int q;
    for (q = 0; q < nfldir; q++) {
        FLDir *d = &fldir[q];
        if (d->kind != kind || !flmine(d, flfunc) || d->a != flsite[i].a || d->b != flsite[i].b) continue;
        if (d->nth && d->nth != flsite[i].k) continue;
        return d;
    }
    return NULL;
}
static int flfsite[MAXDEPTH];                     /* the site of a frame set up by flframe */
static void flframe(int h, int site, DWORD *stk) {  /* the return address of this call goes through an exit stub */
    DWORD esp0 = (DWORD)stk, tid = GetCurrentThreadId(); int k, me = thr(); static int hint;
    for (k = 0; k < MAXDEPTH; k++)                /* this thread's frames abandoned by longjmp */
        if (frames[k].tid == tid && frames[k].esp <= esp0) { frames[k].tid = 0; tdep[me]--; }
    for (k = 0; k < MAXDEPTH && frames[(hint + k) % MAXDEPTH].tid; k++) ;
    if (k < MAXDEPTH) {
        int slot = (hint + k) % MAXDEPTH;
        Frame *f = &frames[slot];
        hint = slot + 1;
        f->hook = h; f->esp = esp0; f->ret = stk[0]; f->tid = tid; f->d = tdep[me];
        for (k = 0; k < NSAVE; k++) f->save[k] = 0;
        flfsite[slot] = site;
        stk[0] = (DWORD)(exits + 10 * slot);
        tdep[me]++;
    }
}
static void flexit(Frame *f, int slot, Regs *r) {   /* a skippable call returned: what it did at its site */
    char nm[48]; int i = flfsite[slot];
    if (i < 0 || i >= nflsite) return;
    out("# c2force flow %s %s %s call %x\n", flfunc, flkn[flsite[i].kind], flname(i, nm), r->eax);
}
static void force_flow(int h, Regs *r, DWORD *stk) {
    char fn[1024], nm[48]; int q, any = 0, pt = flpoint[h], i = -1, kind = -1; FLDir *d = NULL;
    DWORD *l1 = flocp(&flloc[h][0], r, stk), *l2 = flocp(&flloc[h][1], r, stk), *l3 = flocp(&flloc[h][2], r, stk);
    if (flret[h] >= 0) fljt[h] = flcopy[h];       /* by default the call runs */
    if (!nfldir || !fcurname(fn, sizeof fn)) return;
    if (strcmp(fn, flfunc)) { strcpy(flfunc, fn); nflsite = 0; flfull = 0; fltm1 = fltm2 = 0; }
    for (q = 0; q < nfldir; q++) if (flmine(&fldir[q], fn)) any = 1;
    if (!any) return;
    switch (pt) {
    case 1: fltm1 = *l1; fltm2 = *l2; return;
    case 2: case 3: kind = 0; i = flsiteof(0, fltm1, fltm2); break;
    case 4: kind = 1; i = flsiteof(1, *l3, 0); break;
    case 5: kind = 2; i = flsiteof(2, rb(*l1 + LKIND) == 0x12 || !*l2 ? *l1 : *l2, 0); break;
    case 6: kind = 3; i = flsiteof(3, *l1, 0); break;
    case 7: kind = 3; i = flsiteof(3, *l1, *l2); break;
    case 8: kind = 4; i = flsiteof(4, *l1, 0); break;
    case 9: kind = 5; i = flsiteof(5, *l1, 0); break;
    default: return;
    }
    if (i < 0) return;
    d = flfind(kind, i);
    flname(i, nm);
    if (pt == 2) {
        int m = (int)*l1;
        out("# c2force flow %s %s %s walk %d\n", fn, flkn[kind], nm, m);
        if (d && !d->on && m > 0) {
            *l1 = 0;
            out("# c2force %d applied %s %s %s off: %d matched instruction(s) not merged\n", d->n, fn, flkn[kind], nm, m);
        } else if (d && !d->on) out("# c2force %d same %s %s %s off: nothing matched\n", d->n, fn, flkn[kind], nm);
    } else if (pt == 3 || pt == 4) {
        int sz = (int)*l1, lim = pt == 3 ? (*l2 ? 20 : 2) : (int)*l2;
        out("# c2force flow %s %s %s size %d limit %d\n", fn, flkn[kind], nm, sz, lim);
        /* the tail merge goes ahead when size + credit > limit; the copy when size <= limit */
        if (d && d->on && pt == 3 && sz <= lim) {
            *l1 = (DWORD)(lim + 1);
            out("# c2force %d applied %s %s %s on: size %d <= %d, merged\n", d->n, fn, flkn[kind], nm, sz, lim);
        } else if (d && d->on && pt == 4 && sz > lim) {
            *l1 = 0;
            out("# c2force %d applied %s %s %s on: size %d > %d, copied\n", d->n, fn, flkn[kind], nm, sz, lim);
        } else if (d && !d->on && pt == 4 && sz <= lim) {
            *l1 = (DWORD)(lim + 1);
            out("# c2force %d applied %s %s %s off: size %d <= %d, not copied\n", d->n, fn, flkn[kind], nm, sz, lim);
        } else if (d) out("# c2force %d same %s %s %s %s: size %d %s %d\n", d->n, fn, flkn[kind], nm, d->on ? "on" : "off",
                          sz, sz <= lim ? "<=" : ">", lim);
    } else {
        if (d && !d->on && flret[h] >= 0) {
            fljt[h] = flstub[h]; r->eax = 0;
            out("# c2force %d applied %s %s %s off: the call returns 0\n", d->n, fn, flkn[kind], nm);
        }
        flframe(h, i, stk);                       /* its return value is logged at the exit (flexit) */
    }
}

/* c2force scratch picks (ticket T32, docs/c2/c2force.md "Scratch"): RegAssign's register for a named tmpreg (regalloc.md
 * section 6), as an oracle. Directive `scratch FUNC tN[#k] REG [keep]`: temp tN (SYM+0x1c; #k: its k-th pick) gets REG.
 * The point is RegAssign's preference test (after the preference is derived, before the cursor is read): REG becomes
 * the temp's preferred register when RegAssign's own preference test would take it: REG is eax..edi but not esp,
 * free in _RegMap, in regAvail, not esi / edi / ebp for a byte temp (SYM+5 & 0x80), and the temp is not in
 * _BvConflicts[REG]; then RegAssign itself takes it. Unless `keep`, a pick of eax / ecx / edx also moves the cursor
 * (_NextIntPos) to the entry after REG, as a rotation pick that took REG does, so the later rotation picks run in
 * the phase that pick gives. Refused: class (not an integer temp), reserved, busy (another symbol holds REG here),
 * byte, conflict. The cfg:
 *     fscratch <hook id> <tmp loc> <leaf loc> <_RegMap> <regAvail> <_BvConflicts> <_RegSym> <_NextIntPos> <_IntPhysRegs> */
#define MAXFC 512
typedef struct { int n; char func[FNMAX]; unsigned long tmp; int nth; int reg; int keep; int seen; } FCDir;
static FCDir fcdir[MAXFC]; static int nfcdir;
static int FCHOOKID = -1, FCHOOK = -1;
static FLoc fctmp, fcleaf;
static DWORD FC_REGMAP, FC_AVAIL, FC_CONF, FC_REGSYM, FC_NEXT, FC_LIST, fcstride;
static char fcfunc[1024];
static void fcload(char *line, int n) {           /* scratch FUNC tN[#k] REG [keep] */
    char fn[FNMAX], t[64], rg[16], kw[16], *h; FCDir *d; int na;
    for (h = strchr(line, '#'); h; h = strchr(h + 1, '#'))
        if (h > line && (h[-1] == ' ' || h[-1] == '\t')) { *h = 0; break; }
    kw[0] = 0;
    na = sscanf(line, "scratch %1023s %63s %15s %15s", fn, t, rg, kw);
    if (nfcdir >= MAXFC || na < 3 || t[0] != 't' || !isdigit((unsigned char)t[1]) || (na == 4 && strcmp(kw, "keep"))) {
        out("# c2force %d bad\n", n); return;
    }
    d = &fcdir[nfcdir];
    memset(d, 0, sizeof *d);
    d->n = n; strcpy(d->func, fn);
    d->tmp = strtoul(t + 1, &h, 10);
    d->nth = *h == '#' ? atoi(h + 1) : 0;
    d->reg = fregnum(rg);
    d->keep = na == 4;
    if (d->reg < 1 || d->reg > 8) { out("# c2force %d bad\n", n); return; }
    nfcdir++;
    out("# c2force %d directive scratch %s t%lu %d %s%s\n", n, d->func, d->tmp, d->nth, fregname(d->reg), d->keep ? " keep" : "");
}
static DWORD fcsym(int reg) {                     /* &_RegSym[reg]: the entry whose +0x1c is reg (stride found once) */
    DWORD s, b = FC_REGSYM + delta;
    if (!fcstride)
        for (s = 0x20; s <= 0x100; s += 4)
            if (rd(b + s + 0x1c) == 1 && rd(b + 2 * s + 0x1c) == 2 && rd(b + 3 * s + 0x1c) == 3) { fcstride = s; break; }
    return fcstride ? b + fcstride * (DWORD)reg : 0;
}
static void force_scratch(Regs *r, DWORD *stk) {
    char fn[1024], who[96]; DWORD tmp, leaf, id, rs, cur, hold; int i, ty, k, cr = 0, done = 0, pass;
    if (!nfcdir || !fcurname(fn, sizeof fn)) return;
    if (strcmp(fn, fcfunc)) { strcpy(fcfunc, fn); for (i = 0; i < nfcdir; i++) fcdir[i].seen = 0; }
    tmp = *flocp(&fctmp, r, stk); leaf = *flocp(&fcleaf, r, stk);
    if (!tmp) return;
    id = rd(tmp + 0x1c);
    for (pass = 0; pass < 2 && !done; pass++)   /* FPICKS: a line's own #k first, then a plain line */
    for (i = 0; i < nfcdir; i++) {
        FCDir *d = &fcdir[i];
        const char *w = NULL; char wb[200];
        if (d->tmp != id || (strcmp(d->func, fn) && !(fn[0] == '_' && !strcmp(d->func, fn + 1)))) continue;
        if (!pass) d->seen++;   /* every line of the name counts each sighting (FPICKS) */
        if (done || !FPICKS(d, pass)) continue;
        done = 1;
        ty = leaf ? (int)(rd(leaf + 0xa) & 0xffff) : 0;
        cur = rd(FC_NEXT + delta);
        cr = cur ? (int)rd(cur) : 0;
        hold = rd(FC_REGMAP + delta + 4 * d->reg);
        rs = fcsym(d->reg);
        if (!rs) w = "layout (_RegSym not found as read: wrong build offsets?)";
        else if (!((ty >> 12) == 1 || (ty >> 12) == 2 || (ty >> 12) == 6)) w = "class (not an integer temp)";
        else if (d->reg == 5 || !rd(FC_AVAIL + delta + 4 * d->reg)) w = "reserved (esp, or not in regAvail: ebx / ebp taken by the function)";
        else if ((rb(tmp + 5) & 0x80) && d->reg >= 6) w = "byte (a byte temp: eax ecx edx ebx only)";
        else if (hold) {
            who[0] = 0;
            if (hold == rs) strcpy(who, "a value Color put there, live into the block,");
            else if (rb(hold + 4) == 3 || !rd(hold)) _snprintf(who, sizeof who, "t%lu", rd(hold + 0x1c));
            else fgrname((DWORD)&hold, who, sizeof who);
            who[sizeof who - 1] = 0;
            _snprintf(wb, sizeof wb, "busy (%s holds %s here)", who, fregname(d->reg)); wb[sizeof wb - 1] = 0; w = wb;
        }
        else if (fsbit(rd(FC_CONF + delta + 4 * d->reg), (int)id))
            w = "conflict (REG is defined bare, clobbered by a call, or holds a value whose last use comes while the temp lives)";
        if (w) {
            out("# c2force %d refused %s t%lu #%d cur %s pref %s want %s: %s\n", d->n, fn, id, d->seen, fregname(cr),
                rd(tmp + 0x30) ? fregname((int)rd(rd(tmp + 0x30) + 0x1c)) : "-", fregname(d->reg), w);
            continue;
        }
        out("# c2force %d applied %s t%lu #%d cur %s pref %s -> %s%s\n", d->n, fn, id, d->seen, fregname(cr),
            rd(tmp + 0x30) ? fregname((int)rd(rd(tmp + 0x30) + 0x1c)) : "-", fregname(d->reg), d->keep ? " keep" : "");
        *(DWORD *)(tmp + 0x30) = rs;
        if (!d->keep && d->reg <= 3 && FC_LIST) {      /* as a rotation pick of REG: the cursor after it */
            DWORD l = FC_LIST + delta;
            for (k = 0; k < 3 && (int)rd(l + 4 * k) != d->reg; k++) ;
            if (k < 3) *(DWORD *)(FC_NEXT + delta) = l + 4 * ((k + 1) % 3);
        }
    }
}

/* called from the entry trampoline: pushfd; pushad; push esp; push i; call */
static void __cdecl on_entry_(int i, Regs *r);
static void __cdecl on_entry(int i, Regs *r) {
    if (lkinit) EnterCriticalSection(&lk);
    on_entry_(i, r);
    if (lkinit) LeaveCriticalSection(&lk);
}
static void __cdecl on_entry_(int i, Regs *r) {
    Hook *h = &hooks[i];
    DWORD *stk = &r->slot;             /* esp at function entry: [0] = return address */
    DWORD esp0 = (DWORD)stk, tid = GetCurrentThreadId();
    Frame *f = NULL;
    int k, me = thr(), depth;
    if (i == FHOOK) { if (FX64) force_ncol(r, stk); else force_reg(r, stk); return; }   /* c2force: no event line */
    if (i == FSHOOK) { if (FS64) force_slot64(r, stk); else force_slot(r, stk); return; }  /* c2force slots: no event line */
    if (i == FKHOOK) { force_colours(r, stk); return; }  /* c2force colour order / width */
    if (i == FEHOOK) {                                 /* c2force colour membership: colorElemental, then its return */
        DWORD *rp = flocp(&feret, r, stk);
        if (force_elem(r, stk)) {
            for (k = 0; k < MAXDEPTH && frames[k].tid; k++) ;
            if (k == MAXDEPTH) { force_elem_exit(); return; }    /* no exit slot: put the sizes back at once */
            f = &frames[k];
            f->hook = i; f->esp = (DWORD)rp; f->ret = *rp; f->tid = tid; f->d = tdep[me];
            *rp = (DWORD)(exits + 10 * k);
            tdep[me]++;
        }
        return;
    }
    if (i == FQREG) { force_region(); return; }        /* c2force schedule (T32 M4) */
    if (i == FCHOOK) { force_scratch(r, stk); return; }  /* c2force scratch picks */
    if (i == FQPICK) { force_pick(r, stk); return; }
    if (i == FWHOOK) { force_swap(r, stk); return; }   /* c2force operand swaps (T35 M3a) */
    if (i == FWPRE) { fwmark = 1; return; }
    if (flpoint[i]) { force_flow(i, r, stk); return; }   /* c2force cross-block placement */
    if (i == FFHOOK) { force_fpreg(r, stk); return; }  /* c2force x87 stack or memory (T35 M3b) */
    if (i == FBHOOK) { force_spill(r, stk); if (!h->ne && !h->exitp) return; }  /* c2force spill (a traced probe there logs too) */
    for (k = 0; k < MAXDEPTH; k++)    /* this thread's frames abandoned by longjmp */
        if (frames[k].tid == tid && frames[k].esp <= esp0) { frames[k].tid = 0; tdep[me]--; }
    depth = tdep[me];
    if (h->exitp) {
        static int hint;
        for (k = 0; k < MAXDEPTH && frames[(hint + k) % MAXDEPTH].tid; k++) ;
        if (k < MAXDEPTH) {
            int slot = (hint + k) % MAXDEPTH;
            hint = slot + 1;
            f = &frames[slot];
            f->hook = i; f->esp = esp0; f->ret = stk[0]; f->tid = tid; f->d = depth;
            for (k = 0; k < NSAVE; k++) if (!readd((DWORD)(stk + k), &f->save[k])) f->save[k] = 0;
            stk[0] = (DWORD)(exits + 10 * slot);
            tdep[me]++;
        }
    }
    if (!infunc()) return;            /* `func` filter: another function is being compiled */
    if (seq < maxev) {
        thrmark(me);
        out("E %lu %d %d %x %x %x %x %x %x %x %x |", seq, depth, h->id,
            r->eax, r->ecx, r->edx, r->ebx, r->ebp, r->esi, r->edi, esp0);
        emit(h->e, h->ne, r, stk, f);
        out("\n");
        if (pend_il) { if (pend_x) dumpilx(pend_il, pend_max, "T "); else dumpil(pend_il, pend_max); pend_il = 0; }
        if (pend_fp) { dumpfp(pend_fp); pend_fp = 0; }
        if (pend_g) { dumpg(pend_g); pend_g = 0; }
        if (eachflush) flush();
    }
    seq++;
}

/* called from the common exit stub: (push k) ; pushfd; pushad; push esp; call.  r->slot = k, becomes ret */
static void __cdecl on_exit2(Regs *r) {
    int k = (int)r->slot, me = thr(), d;
    Frame *f = &frames[k];
    Hook *h = &hooks[f->hook];
    r->slot = f->ret;
    d = f->d;
    if (f->tid) { f->tid = 0; tdep[me] = d; }
    if (f->hook == FEHOOK) { force_elem_exit(); return; }   /* c2force colour membership: no event line */
    if (flpoint[f->hook]) { flexit(f, k, r); return; }   /* c2force cross-block placement: a skippable call's result */
    if (!infunc()) return;
    if (seq < maxev) {
        thrmark(me);
        out("X %lu %d %d %x %x |", seq, d, h->id, r->eax, r->edx);
        emit(h->x, h->nx, r, NULL, f);
        out("\n");
        if (eachflush) flush();
    }
    seq++;
}
static void __cdecl on_exit_(Regs *r) {
    if (lkinit) EnterCriticalSection(&lk);
    on_exit2(r);
    if (lkinit) LeaveCriticalSection(&lk);
}

static BYTE *put32(BYTE *p, DWORD v) { *(DWORD *)p = v; return p + 4; }
static BYTE *rel(BYTE *p, BYTE op, void *to) { *p++ = op; return put32(p, (DWORD)to - (DWORD)(p + 4)); }

static int parsespec(const char *t, Spec *s) {
    char *e; int i;
    memset(s, 0, sizeof *s);
    for (i = 0; i < 8; i++) if (!strncmp(t, regn[i], 3)) { s->base = i; t += 3; break; }
    if (i == 8) {
        if (*t == 's') s->base = 8; else if (*t == 'a') s->base = 9; else if (*t == 'g') s->base = 10;
        else if (*t == 't') s->base = 11; else return 0;
        s->idx = strtoul(t + 1, &e, s->base >= 10 ? 16 : 0); t = e;
    }
    while ((*t == '>' || *t == '~') && s->nder < MAXDER) {
        s->tbl[s->nder] = *t == '~';
        s->der[s->nder] = *t == '~' ? (int)strtoul(t + 1, &e, 16) : strtol(t + 1, &e, 0);
        s->nder++; t = e;
    }
    if (*t == '#') s->n = strtol(t + 1, &e, 0);
    else if (*t == '$') s->n = -1;
    else if (*t == '%') s->n = t[1] == '+' ? -4 : -2;
    else if (*t == '!') s->n = t[1] == '+' ? -5 : -3;
    else if (*t == '&') s->n = -6;
    else if (*t == '^') s->n = -7;
    else if (*t == '*') {          /* *N[:W1[:W2]]: default words +8 and +0xc; one offset: that word only */
        s->n = -100 - (int)strtol(t + 1, &e, 0); s->w1 = 8; s->w2 = 12; s->nx = 0;
        if (*e == ':') { s->w1 = (int)strtol(e + 1, &e, 0); s->w2 = -1; if (*e == ':') s->w2 = (int)strtol(e + 1, &e, 0); }
        if (*e == ':') s->nx = (int)strtol(e + 1, &e, 0);   /* *N:W1:W2:NEXT: the next pointer at +NEXT */
    }
    return 1;
}

static void setvar(const char *nm, DWORD v) {
    if (!strcmp(nm, "base")) imgbase = v;
    else if (!strcmp(nm, "regname")) REGNAME = v;
    else if (!strcmp(nm, "opname")) OPNAME = v;
    else if (!strcmp(nm, "opcount")) OPCOUNT = v;
    else if (!strcmp(nm, "blk")) LBLK = (int)v;
    else if (!strcmp(nm, "len")) LLEN = (int)v;
    else if (!strcmp(nm, "mem")) LMEM = (int)v;
    else if (!strcmp(nm, "ext")) LEXT = (int)v;
    else if (!strcmp(nm, "labtup")) LLABT = (int)v;
    else if (!strcmp(nm, "fcoff")) LFC = (int)v;
    else if (!strcmp(nm, "fcdbg")) FCDBG = (int)v;
    else if (!strcmp(nm, "brcc")) LBRCC = (int)v;
    else if (!strcmp(nm, "extin")) LEXTI = (int)v;
    else if (!strcmp(nm, "labsym")) LLABS = (int)v;
    else if (!strcmp(nm, "casen")) LCASE = (int)v;
    else if (!strcmp(nm, "casenx")) LCASEN = (int)v;
    else if (!strcmp(nm, "fc64")) FC64 = (int)v;
    else if (!strcmp(nm, "ehop")) OPEH = v;
    else if (!strcmp(nm, "ulabop")) OPULAB = v;
    else if (!strcmp(nm, "fename")) { FENAME = (int)v; out("# fename %d\n", FENAME); }  /* marker: this DLL knows it */
    else if (!strcmp(nm, "fpdump")) out("# fpdump %d\n", (int)v);             /* marker: this DLL has the '&' dump */
    else if (!strcmp(nm, "bbin")) BBIN = (int)v;
    else if (!strcmp(nm, "bbstk")) BBSTK = (int)v;
    else if (!strcmp(nm, "gdump")) out("# gdump %d\n", (int)v);               /* marker: this DLL has the '^' dump */
    else if (!strcmp(nm, "gsbv32")) GSBV32 = (int)v;
    else if (!strcmp(nm, "gloop")) GLOOP = (int)v;
    else if (!strcmp(nm, "grhash")) GRHASH = v;
    else if (!strcmp(nm, "gnew")) GNEW = v;
    else if (!strcmp(nm, "gspb")) GSPB = (int)v;
    else if (!strcmp(nm, "gloopp")) GLOOPP = (int)v;
    else if (!strcmp(nm, "gsps")) GSPS = (int)v;
    else if (!strcmp(nm, "gspl")) GSPL = (int)v;
    else if (!strcmp(nm, "curfunc")) CURFUNC = v;
    else if (!strcmp(nm, "curfunctls")) CURFUNCTLS = v;
    else if (!strcmp(nm, "cfname")) CFNAME = (int)v;
    else if (!strcmp(nm, "licon")) LICON = (int)v;
    else if (!strcmp(nm, "snstr")) SNSTR = (int)v;
    else if (!strcmp(nm, "lnext")) LNEXT = (int)v;
    else if (!strcmp(nm, "lop")) LOP = (int)v;
    else if (!strcmp(nm, "lkind")) LKIND = (int)v;
    else if (!strcmp(nm, "lflg")) LFLG = (int)v;
    else if (!strcmp(nm, "lline")) LLINE = (int)v;
    else if (!strcmp(nm, "lsrc")) LSRC = (int)v;
    else if (!strcmp(nm, "ldst")) LDST = (int)v;
    else if (!strcmp(nm, "ltyw")) LTYW = (int)v;
    else if (!strcmp(nm, "lpay")) LPAY = (int)v;
    else if (!strcmp(nm, "lpay2")) LPAY2 = (int)v;
    else if (!strcmp(nm, "sname")) SNAME = (int)v;
    else if (!strcmp(nm, "skind")) SKIND = (int)v;
    else if (!strcmp(nm, "snum")) SNUM = (int)v;
    else if (!strcmp(nm, "ilraw")) ILRAW = (int)v;
    else if (!strcmp(nm, "ilsymw")) { ILSYMW = (int)v; out("# ilsymw %x\n", ILSYMW); }
    else if (!strcmp(nm, "lmd")) LMD = (int)v;
    else if (!strcmp(nm, "ilnum")) ILNUM = (int)v;
    else if (!strcmp(nm, "lmb")) LMB = (int)v;
    else if (!strcmp(nm, "lmi")) LMI = (int)v;
    else if (!strcmp(nm, "lms")) LMS = (int)v;
    else if (!strcmp(nm, "tlsidx")) TLSIDX = v;
    else if (!strcmp(nm, "regavail")) REGAVAIL = v;      /* c2force: _regAvail[9] */
    else if (!strcmp(nm, "ilpas")) { ILPAS = (int)v; out("# ilpas %x\n", ILPAS); }   /* marker: this DLL knows it */
}

static void install(BYTE *base) {
    char path[MAX_PATH], line[4096];
    FILE *fp;
    BYTE *code, *p, *common;
    int i, k;
    DWORD old;
    if (!GetEnvironmentVariableA("C2TRACE_CFG", path, sizeof path)) return;
    fp = fopen(path, "r");
    if (!fp) return;
    while (fgets(line, sizeof line, fp)) {
        char a[64]; Hook *h = nhooks ? &hooks[nhooks - 1] : NULL;
        if (sscanf(line, "%63s", a) != 1 || a[0] == '#') continue;
        if (!strcmp(a, "hook") && nhooks < MAXHOOK) {
            h = &hooks[nhooks];
            memset(h, 0, sizeof *h);
            if (sscanf(line, "hook %d %lx %d %d", &h->id, &h->rva, &h->steal, &h->exitp) == 4) nhooks++;
        } else if (!strcmp(a, "e") && h && h->ne < MAXSPEC) {
            sscanf(line, "e %63s", a); if (parsespec(a, &h->e[h->ne])) h->ne++;
        } else if (!strcmp(a, "x") && h && h->nx < MAXSPEC) {
            sscanf(line, "x %63s", a); if (parsespec(a, &h->x[h->nx])) h->nx++;
        } else if (!strcmp(a, "i") && h && h->ni < 8) {
            int k = h->ni;
            if (sscanf(line, "i %d %d %d %lx", &h->ilen[k], &h->kind[k], &h->cc[k], &h->tgt[k]) == 4) h->ni++;
        } else if (!strcmp(a, "max")) {
            sscanf(line, "max %lu", &maxev);
        } else if (!strcmp(a, "ilmax")) {
            sscanf(line, "ilmax %d", &ilmax);
        } else if (!strcmp(a, "set")) {
            char nm[32]; unsigned long v;
            if (sscanf(line, "set %31s %lx", nm, &v) == 2) setvar(nm, v);
        } else if (!strcmp(a, "kind")) {             /* kind <native> <14.00>: map a build's kind numbers */
            unsigned long a1, a2; int q;
            if (!kmapset) { for (q = 0; q < 256; q++) kmap[q] = (BYTE)(200 + (q & 0x3f)); kmapset = 1; }
            if (sscanf(line, "kind %lx %lx", &a1, &a2) == 2 && a1 < 256) kmap[a1] = (BYTE)a2;
        } else if (!strcmp(a, "op")) {
            char nm[20]; unsigned long v;
            if (sscanf(line, "op %lx %19s", &v, nm) == 2 && v >= OPCOUNT && v - OPCOUNT < 1024) strcpy(opx[v - OPCOUNT], nm);
        } else if (!strcmp(a, "fpoint")) {         /* fpoint <hook id> <gr loc> <best loc>..: c2force */
            char g[32], b[4][32]; int q, nb = sscanf(line, "fpoint %d %31s %31s %31s %31s %31s", &FHOOKID, g, b[0], b[1], b[2], b[3]) - 2;
            if (nb >= 1 && floc(g, &fgr)) for (q = 0; q < nb; q++) if (floc(b[q], &fbest[nfbest])) nfbest++;
            if (!nfbest) FHOOKID = -1;
        } else if (!strcmp(a, "fpoint64")) {       /* c2force on x64 (NColor): force_ncol's locations and functions */
            char l8[8][32]; unsigned long f1, f2, f3, f4, f5; int q;
            if (sscanf(line, "fpoint64 %d %31s %31s %31s %31s %31s %31s %31s %31s %lx %lx %lx %lx %lx", &FHOOKID, l8[0],
                       l8[1], l8[2], l8[3], l8[4], l8[5], l8[6], l8[7], &f1, &f2, &f3, &f4, &f5) == 14) {
                for (q = 0; q < 8; q++) if (!floc(l8[q], &fxl[q])) FHOOKID = -1;
                FXFFO = f1; FXCOV = f2; FXATTR = f3; FXPHYS = f4; FXINIT = f5; FX64 = 1;
            } else FHOOKID = -1;
        } else if (!strcmp(a, "fscratch")) {       /* c2force scratch picks: force_scratch's locations and globals */
            char l1[32], l2[32]; unsigned long v[6];
            if (sscanf(line, "fscratch %d %31s %31s %lx %lx %lx %lx %lx %lx", &FCHOOKID, l1, l2, &v[0], &v[1], &v[2], &v[3],
                       &v[4], &v[5]) == 9 && floc(l1, &fctmp) && floc(l2, &fcleaf)) {
                FC_REGMAP = v[0]; FC_AVAIL = v[1]; FC_CONF = v[2]; FC_REGSYM = v[3]; FC_NEXT = v[4]; FC_LIST = v[5];
            } else FCHOOKID = -1;
        } else if (!strcmp(a, "fsched")) {         /* c2force schedule (T32 M4): force_pick's hooks and layout */
            unsigned long v[6];
            if (sscanf(line, "fsched %d %d %lx %lx %lx %lx %lx %lx", &FQPICKID, &FQREGID, &v[0], &v[1], &v[2], &v[3], &v[4],
                       &v[5]) == 8) {
                FQ_READY = v[0]; FQ_ENTRY = v[1]; FQ_EXIT = v[2]; FQ_LEX = (int)v[3]; FQ_UNIT = (int)v[4]; FQ_FL = (int)v[5];
            } else FQPICKID = FQREGID = -1;
        } else if (!strcmp(a, "fswap")) {          /* c2force operand swaps (T35 M3a): the sort's return point */
            char l1[32];
            if (!(sscanf(line, "fswap %d %31s %d %lx", &FWHOOKID, l1, &FWPREID, &FWFPCLS) == 4 && floc(l1, &fwtup))) FWHOOKID = -1;
        } else if (!strcmp(a, "ffp")) {            /* c2force x87 stack or memory (T35 M3b) */
            char l1[32];
            if (!(sscanf(line, "ffp %d %31s", &FFHOOKID, l1) == 2 && floc(l1, &ffweb))) FFHOOKID = -1;
        } else if (!strcmp(a, "fflow")) {          /* c2force cross-block placement: one point */
            char l1[32], l2[32], l3[32]; int id, pt, rn, q;
            if (sscanf(line, "fflow %d %d %d %31s %31s %31s", &id, &pt, &rn, l1, l2, l3) == 6)
                for (q = 0; q < nhooks; q++)
                    if (hooks[q].id == id) {
                        flpoint[q] = pt; flret[q] = rn;
                        if (!floc(l1, &flloc[q][0])) floc("eax", &flloc[q][0]);
                        if (!floc(l2, &flloc[q][1])) floc("eax", &flloc[q][1]);
                        if (!floc(l3, &flloc[q][2])) floc("eax", &flloc[q][2]);
                    }
        } else if (!strcmp(a, "fsp")) {            /* c2force spill: SpillObvious' look at one web */
            char l1[32];
            if (!(sscanf(line, "fsp %d %31s", &FBHOOKID, l1) == 2 && floc(l1, &fbweb))) FBHOOKID = -1;
        } else if (!strcmp(a, "fsched2")) {        /* c2force schedule, x87 picks (T35 M3c): SchmdBadForFPSch, units */
            unsigned long v[4], bz; char lu[32], l1[32], l2[32]; int kind;
            if (sscanf(line, "fsched2 %lx %d %lx %lx %31s %lx %31s %31s", &v[0], &kind, &v[1], &v[2], lu, &bz, l1, l2) == 8) {
                FQ_BAD = v[0]; FQ_BADKIND = kind; FQ_SPEED = v[1]; FQ_LAST = v[2]; FQ_BUSY = bz;
                fqhasunit = floc(lu, &fqunit);
                fqnbusy = 0;
                if (floc(l1, &fqbusy[0])) fqnbusy = 1;
                if (fqnbusy && strcmp(l2, "-") && floc(l2, &fqbusy[1])) fqnbusy = 2;
            }
        } else if (!strcmp(a, "fslot")) {          /* c2force slots (T32 M2): force_slot's globals */
            unsigned long v[14];
            if (sscanf(line, "fslot %d %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx", &FSHOOKID, &v[0], &v[1], &v[2],
                       &v[3], &v[4], &v[5], &v[6], &v[7], &v[8], &v[9], &v[10], &v[11], &v[12]) == 14) {
                FS_NEL = v[0]; FS_N2S = v[1]; FS_LOD = v[2]; FS_COL = v[3]; FS_NCOL = v[4]; FS_FUNC = v[5];
                FS_CAP = (int)v[6]; FS_FLAGS = (int)v[7]; FS_ALLOCA = (int)v[8]; FS_NOHOME = (int)v[9];
                FS_COOKIE = (int)v[10]; FS_GSCOPY = (int)v[11]; FS_OVL = v[12];
            } else FSHOOKID = -1;
        } else if (!strcmp(a, "fcolour")) {        /* c2force colour order / width: the hook, the parameter count */
            unsigned long v[1]; char l1[32];
            if (sscanf(line, "fcolour %d %lx %31s", &FKHOOKID, &v[0], l1) == 3 && floc(l1, &fkstep)) FK_NPAR = v[0];
            else FKHOOKID = -1;
        } else if (!strcmp(a, "fcelem")) {         /* c2force colour membership: colorElemental's element, return, npar */
            char l1[32], l2[32], l3[32];
            if (sscanf(line, "fcelem %d %31s %31s %31s", &FEHOOKID, l1, l2, l3) == 4 && floc(l1, &fesym) && floc(l2, &feret) &&
                (l3[0] == 'g' ? (fenparg = strtoul(l3 + 1, NULL, 16)) != 0 : floc(l3, &fenpar))) ;
            else FEHOOKID = -1;
        } else if (!strcmp(a, "fcolour64")) {      /* c2force colour order / width on x64: the hook, StackPack's loc */
            char l1[32];
            if (sscanf(line, "fcolour64 %d %31s", &FKHOOKID, l1) == 2 && floc(l1, &fk64this)) FK64 = 1;
            else FKHOOKID = -1;
        } else if (!strcmp(a, "fslot64")) {        /* c2force slots on x64 (17.00 StackPack): force_slot64's layout */
            char l1[32]; unsigned long v[25];
            if (sscanf(line, "fslot64 %d %31s %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx %lx "
                       "%lx %lx %lx %lx %lx", &FSHOOKID, l1, &v[0], &v[1], &v[2], &v[3], &v[4], &v[5], &v[6], &v[7], &v[8],
                       &v[9], &v[10], &v[11], &v[12], &v[13], &v[14], &v[15], &v[16], &v[17], &v[18], &v[19], &v[20],
                       &v[21], &v[22], &v[23]) == 26 && floc(l1, &fs64this)) {
                FS_TFUNC = v[0]; FS_TOVL = v[1]; FS_TNOHOME = v[2]; FS_TMOD = v[3]; FS_MODGS = (int)v[4];
                FS_CAP = (int)v[5]; FS_COOKIE = (int)v[6]; FS_FLAGS = (int)v[7]; FS_GSCOPY = (int)v[8];
                FS_SHADOW = (int)v[9]; FS_ONEL = (int)v[10]; FS_OLOD = (int)v[11]; FS_OCOL = (int)v[12];
                FS_ONCOL = (int)v[13]; FS_ONPAR = (int)v[14]; FS_ON2S = (int)v[15]; FS_SSR = (int)v[16];
                FS_KIND = (int)v[17]; FS_TNUM = (int)v[18]; FS_TOFF = (int)v[19]; FS_SIZE = (int)v[20];
                FS_ACODE = (int)v[21]; FS_FL6 = (int)v[22]; FS_NNEXT = (int)v[23]; FS64 = 1;
            } else FSHOOKID = -1;
        } else if (!strcmp(a, "func") && nffilt < MAXFF) {
            if (sscanf(line, "func %1023s", ffilt[nffilt]) == 1) nffilt++;
        } else if (!strcmp(a, "flush")) eachflush = 1;
    }
    fclose(fp);
    if (GetEnvironmentVariableA("C2TRACE_LOG", path, sizeof path))
        logf = CreateFileA(path, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, 0, NULL);
    InitializeCriticalSection(&lk); lkinit = 1;
    delta = (DWORD)base - imgbase;
    out("# c2trace base %x hooks %d\n", (DWORD)base, nhooks);
    if (nffilt) out("# func %d\n", nffilt);             /* marker: this DLL filters by function (`func`) */
    if (FHOOKID >= 0) {                                 /* c2force: the decision hook, then the directives */
        for (i = 0; i < nhooks; i++) if (hooks[i].id == FHOOKID) FHOOK = i;
        out("# c2force point %d\n", FHOOK);
        if (FHOOK >= 0) fload();
    }
    if (FCHOOKID >= 0) {                                /* c2force scratch picks */
        for (i = 0; i < nhooks; i++) if (hooks[i].id == FCHOOKID) FCHOOK = i;
        out("# c2force scratchpoint %d\n", FCHOOK);
    }
    if (FQPICKID >= 0) {                                /* c2force schedule (T32 M4) */
        for (i = 0; i < nhooks; i++) { if (hooks[i].id == FQPICKID) FQPICK = i; if (hooks[i].id == FQREGID) FQREG = i; }
        out("# c2force schedpoint %d %d\n", FQPICK, FQREG);
        if (FQPICK >= 0 && FQREG >= 0 && FHOOK < 0 && FSHOOK < 0) fload();
    }
    if (FSHOOKID >= 0) {                                /* c2force slots (T32 M2) */
        for (i = 0; i < nhooks; i++) if (hooks[i].id == FSHOOKID) FSHOOK = i;
        out("# c2force slotpoint %d\n", FSHOOK);
        if (FSHOOK >= 0 && FHOOK < 0 && !(FQPICK >= 0 && FQREG >= 0)) fload();
    }
    if (FFHOOKID >= 0) {                                /* c2force x87 stack or memory (T35 M3b) */
        for (i = 0; i < nhooks; i++) if (hooks[i].id == FFHOOKID) FFHOOK = i;
        out("# c2force fppoint %d\n", FFHOOK);
    }
    if (FBHOOKID >= 0) {                                /* c2force spill */
        for (i = 0; i < nhooks; i++) if (hooks[i].id == FBHOOKID) FBHOOK = i;
        out("# c2force spillpoint %d\n", FBHOOK);
    }
    if (FWHOOKID >= 0) {                                /* c2force operand swaps (T35 M3a) */
        for (i = 0; i < nhooks; i++) { if (hooks[i].id == FWHOOKID) FWHOOK = i; if (hooks[i].id == FWPREID) FWPRE = i; }
        if (FWPREID >= 0 && FWPRE < 0) FWHOOK = -1;
        out("# c2force swappoint %d\n", FWHOOK);
    }
    if (FKHOOKID >= 0) {                                /* c2force colour order / width (needs the fslot globals) */
        for (i = 0; i < nhooks; i++) if (hooks[i].id == FKHOOKID) FKHOOK = i;
        if (FSHOOK < 0) FKHOOK = -1;
        out("# c2force colourpoint %d\n", FKHOOK);
    }
    if (FEHOOKID >= 0) {                                /* c2force colour membership (needs the fslot globals) */
        for (i = 0; i < nhooks; i++) if (hooks[i].id == FEHOOKID) FEHOOK = i;
        if (FSHOOK < 0) FEHOOK = -1;
        out("# c2force elempoint %d\n", FEHOOK);
    }

    code = (BYTE *)VirtualAlloc(NULL, 64 * MAXHOOK + 10 * MAXDEPTH + 64, MEM_COMMIT, PAGE_EXECUTE_READWRITE);
    if (!code) return;
    /* common exit stub */
    common = p = code;
    *p++ = 0x9c; *p++ = 0x60; *p++ = 0x54;          /* pushfd; pushad; push esp */
    p = rel(p, 0xe8, (void *)on_exit_);
    *p++ = 0x83; *p++ = 0xc4; *p++ = 0x04;          /* add esp,4 */
    *p++ = 0x61; *p++ = 0x9d; *p++ = 0xc3;          /* popad; popfd; ret */
    exits = code + 32;
    for (k = 0; k < MAXDEPTH; k++) {                /* push k ; jmp common  (10 bytes each) */
        p = exits + 10 * k;
        *p = 0x68; put32(p + 1, k);
        rel(p + 5, 0xe9, common);
    }
    p = exits + 10 * MAXDEPTH;
    for (i = 0; i < nhooks; i++) {
        Hook *h = &hooks[i];
        BYTE *tgt = base + h->rva, *tr = p;
        if (h->steal < 5 || h->steal > 24) continue;
        *p++ = 0x9c; *p++ = 0x60; *p++ = 0x54;      /* pushfd; pushad; push esp */
        *p++ = 0x68; p = put32(p, i);               /* push i */
        p = rel(p, 0xe8, (void *)on_entry);
        *p++ = 0x83; *p++ = 0xc4; *p++ = 0x08;      /* add esp,8 */
        *p++ = 0x61; *p++ = 0x9d;                   /* popad; popfd */
        if (flpoint[i] && flret[i] >= 0) {          /* c2force flow: a skippable entry: jmp [jt] (the copy, or ret N) */
            BYTE *st = p + 6;
            *p++ = 0xff; *p++ = 0x25; p = put32(p, (DWORD)&fljt[i]);
            if (flret[i]) { st[0] = 0xc2; st[1] = (BYTE)flret[i]; st[2] = (BYTE)(flret[i] >> 8); p += 3; }
            else { st[0] = 0xc3; p += 1; }
            flstub[i] = (DWORD)st;
            flcopy[i] = fljt[i] = (DWORD)p;
        }
        if (!h->ni) { memcpy(p, tgt, h->steal); p += h->steal; }     /* displaced prologue */
        else {
            BYTE *src = tgt; int j;
            for (j = 0; j < h->ni; j++) {       /* rel branches re-encoded as rel32 to the same target */
                BYTE *to = base + h->tgt[j];
                if (h->kind[j] == 0) { memcpy(p, src, h->ilen[j]); p += h->ilen[j]; }
                else if (h->kind[j] == 1) { *p++ = 0x0f; p = rel(p, (BYTE)(0x80 + h->cc[j]), to); }
                else p = rel(p, h->kind[j] == 2 ? 0xe9 : 0xe8, to);
                src += h->ilen[j];
            }
        }
        p = rel(p, 0xe9, tgt + h->steal);
        VirtualProtect(tgt, h->steal, PAGE_EXECUTE_READWRITE, &old);
        rel(tgt, 0xe9, tr);
        for (k = 5; k < h->steal; k++) tgt[k] = 0xcc;
        VirtualProtect(tgt, h->steal, old, &old);
    }
    FlushInstructionCache(GetCurrentProcess(), NULL, 0);
    flush();
}

BOOL WINAPI DllMain(HINSTANCE hi, DWORD reason, LPVOID res) {
    if (reason == DLL_PROCESS_ATTACH) {
        HMODULE c2 = GetModuleHandleA("c2.dll");
        DisableThreadLibraryCalls(hi);
        if (c2) install((BYTE *)c2);
    } else if (reason == DLL_PROCESS_DETACH) {
        if (logf != INVALID_HANDLE_VALUE) {
            out("# end seq %lu\n", seq);
            flush(); CloseHandle(logf); logf = INVALID_HANDLE_VALUE;
        }
    }
    return TRUE;
}
