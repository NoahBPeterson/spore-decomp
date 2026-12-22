// src/game/UTFSpore_Win32/inflate.cpp -- migrated from slice(s) s00868c60, s00868d90 and s008680d0.
// Object file: UTFSpore_Win32/inflate.obj.  Function bodies keep the slice's code; the zlib
// declarations below are the ones those bodies used in their slice.  Each function keeps its
// '// @ 0xVA' marker.

// FUN_00868cc0 is a varargs C function (out of line in another object).
#ifdef __cplusplus
extern "C" int __cdecl FUN_00868cc0(...);
extern "C" {
#endif

// @ 0x00868c60
int __cdecl FUN_00868c60(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1000 = (int)((int)(a4));
    t1001 = (int)((int)0);
    if (t1000 != t1001) {
        t1002 = (int)(*(int*)((char*)(t1000) + 28));
        if (t1002 != t1001) {
            *(int*)((char*)(t1002) + 28) = (int)(t1001);
            *(int*)((char*)(t1000) + 20) = (int)(t1001);
            *(int*)((char*)(t1000) + 8) = (int)(t1001);
            *(int*)((char*)(t1000) + 24) = (int)(t1001);
            *(int*)((char*)(t1000) + 48) = (int)((int)1);
            *(int*)((char*)(t1002)) = (int)(t1001);
            *(int*)((char*)(t1002) + 4) = (int)(t1001);
            *(int*)((char*)(t1002) + 12) = (int)(t1001);
            *(int*)((char*)(t1002) + 32) = (int)(t1001);
            *(int*)((char*)(t1002) + 40) = (int)(t1001);
            *(int*)((char*)(t1002) + 44) = (int)(t1001);
            *(int*)((char*)(t1002) + 48) = (int)(t1001);
            *(int*)((char*)(t1002) + 56) = (int)(t1001);
            *(int*)((char*)(t1002) + 60) = (int)(t1001);
            t1003 = (int)(t1002 + (int)1328);
            *(int*)((char*)(t1002) + 20) = (int)((int)32768);
            *(int*)((char*)(t1002) + 108) = (int)(t1003);
            *(int*)((char*)(t1002) + 80) = (int)(t1003);
            *(int*)((char*)(t1002) + 76) = (int)(t1003);
            t1004 = (int)((int)0);
            return (int)(t1004);
        }
    }
    t1005 = (int)((int)(-2));
    return (int)(t1005);
}

// @ 0x00868d90
void __cdecl FUN_00868d90(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = (int)((int)(a12));
    t1001 = (int)((int)(a8));
    t1002 = (int)((int)(a4));
    FUN_00868cc0((unsigned int)(t1002), (unsigned int)((int)15), (unsigned int)(t1001), (unsigned int)(t1000));
    return;
}

#ifdef __cplusplus
}
#endif

/* ---- zlib declarations used by updatewindow / inflate_table (from slice s008680d0) ---- */
typedef unsigned char Byte;
typedef unsigned char Bytef;
typedef unsigned int  uInt;
typedef unsigned long uLong;
typedef void* voidpf;
typedef char* charf;

typedef struct z_stream_s {
    Bytef*   next_in;
    uInt     avail_in;
    uLong    total_in;
    Bytef*   next_out;
    uInt     avail_out;
    uLong    total_out;
    char*    msg;
    void*    state;
    voidpf (*zalloc)(voidpf, uInt, uInt);
    void   (*zfree)(voidpf, voidpf);
    voidpf   opaque;
    int      data_type;
    uLong    adler;
    uLong    reserved;
} z_stream;
typedef z_stream* z_streamp;

typedef unsigned short ush;
typedef unsigned char  uch;
typedef unsigned short Pos;
typedef unsigned int   IPos;
typedef unsigned long  ulg;

typedef struct inflate_state {
    int mode;                 /* 0x00 */
    int last;                 /* 0x04 */
    int wrap;                 /* 0x08 */
    int havedict;             /* 0x0c */
    int flags;                /* 0x10 */
    unsigned dmax;            /* 0x14 */
    unsigned long check;      /* 0x18 */
    unsigned long total;      /* 0x1c */
    void* head;               /* 0x20 */
    unsigned wbits;           /* 0x24 */
    unsigned wsize;           /* 0x28 */
    unsigned whave;           /* 0x2c */
    unsigned write;           /* 0x30 */
    unsigned char* window;    /* 0x34 */
    unsigned long hold;       /* 0x38 */
    unsigned bits;            /* 0x3c */
    unsigned length;          /* 0x40 */
    unsigned offset;          /* 0x44 */
    unsigned extra;           /* 0x48 */
    void* lencode;            /* 0x4c */
    void* distcode;           /* 0x50 */
    unsigned lenbits;         /* 0x54 */
    unsigned distbits;        /* 0x58 */
    unsigned ncode;           /* 0x5c */
    unsigned nlen;            /* 0x60 */
    unsigned ndist;           /* 0x64 */
    unsigned have;            /* 0x68 */
    unsigned short* next;     /* 0x6c */
    unsigned short lens[320]; /* 0x70 */
    unsigned short work[288]; /* 0x2f0 */
    unsigned short codes[2048];/* 0x530 */
} inflate_state;

typedef struct {
    unsigned char op;
    unsigned char bits;
    unsigned short val;
} code;

typedef enum { CODES, LENS, DISTS } codetype;

#define ENOUGH 2048
#define MAXD 592

#ifdef __cplusplus
extern "C" {
#endif
    __declspec(dllimport) void* __cdecl memcpy(void* dst, const void* src, unsigned int size);
#ifdef __cplusplus
}
#endif

/* ===========================================================================
 * inflate.c -- updatewindow
 */
// @ 0x00868db0
static int updatewindow(z_streamp strm, unsigned out)
{
    inflate_state* state;
    unsigned copy, dist;

    state = (inflate_state*)strm->state;

    if (state->window == 0) {
        state->window = (unsigned char*)
                        strm->zalloc(strm->opaque, 1U << state->wbits,
                                     sizeof(unsigned char));
        if (state->window == 0) return 1;
    }

    if (state->wsize == 0) {
        state->wsize = 1U << state->wbits;
        state->write = 0;
        state->whave = 0;
    }

    copy = out - strm->avail_out;
    if (copy >= state->wsize) {
        memcpy(state->window, strm->next_out - state->wsize, state->wsize);
        state->write = 0;
        state->whave = state->wsize;
    } else {
        dist = state->wsize - state->write;
        if (dist > copy) dist = copy;
        memcpy(state->window + state->write, strm->next_out - copy, dist);
        copy -= dist;
        if (copy) {
            memcpy(state->window, strm->next_out - copy, copy);
            state->write = copy;
            state->whave = state->wsize;
        } else {
            state->write += dist;
            if (state->write == state->wsize) state->write = 0;
            if (state->whave < state->wsize) state->whave += dist;
        }
    }
    return 0;
}

/* ===========================================================================
 * inftrees.c -- inflate_table
 */
// @ 0x0086a3f0
int inflate_table(codetype type, unsigned short* lens, unsigned codes,
                  code** table, unsigned* bits, unsigned short* work)
{
    unsigned len;
    unsigned sym;
    unsigned min, max;
    unsigned root;
    unsigned curr;
    unsigned drop;
    int left;
    unsigned used;
    unsigned huff;
    unsigned incr;
    unsigned fill;
    unsigned low;
    unsigned mask;
    code thisent;
    code* next;
    const unsigned short* base;
    const unsigned short* extra;
    int end;
    unsigned short count[16];
    unsigned short offs[16];
    static const unsigned short lbase[31] = {
        3, 4, 5, 6, 7, 8, 9, 10, 11, 13, 15, 17, 19, 23, 27, 31,
        35, 43, 51, 59, 67, 83, 99, 115, 131, 163, 195, 227, 258, 0, 0};
    static const unsigned short lext[31] = {
        16, 16, 16, 16, 16, 16, 16, 16, 17, 17, 17, 17, 18, 18, 18, 18,
        19, 19, 19, 19, 20, 20, 20, 20, 21, 21, 21, 21, 16, 201, 196};
    static const unsigned short dbase[32] = {
        1, 2, 3, 4, 5, 7, 9, 13, 17, 25, 33, 49, 65, 97, 129, 193,
        257, 385, 513, 769, 1025, 1537, 2049, 3073, 4097, 6145,
        8193, 12289, 16385, 24577, 0, 0};
    static const unsigned short dext[32] = {
        16, 16, 16, 16, 17, 17, 18, 18, 19, 19, 20, 20, 21, 21, 22, 22,
        23, 23, 24, 24, 25, 25, 26, 26, 27, 27, 28, 28, 29, 29, 64, 64};

    for (len = 0; len <= 15; len++)
        count[len] = 0;
    for (sym = 0; sym < codes; sym++)
        count[lens[sym]]++;

    root = *bits;
    for (max = 15; max >= 1; max--)
        if (count[max] != 0) break;
    if (root > max) root = max;
    if (max == 0) {
        thisent.op = (unsigned char)64;
        thisent.bits = (unsigned char)1;
        thisent.val = (unsigned short)0;
        *(*table)++ = thisent;
        *(*table)++ = thisent;
        *bits = 1;
        return 0;
    }
    for (min = 1; min <= 15; min++)
        if (count[min] != 0) break;
    if (root < min) root = min;

    left = 1;
    for (len = 1; len <= 15; len++) {
        left <<= 1;
        left -= count[len];
        if (left < 0) return -1;
    }
    if (left > 0 && (type == CODES || max != 1))
        return -1;

    offs[1] = 0;
    for (len = 1; len < 15; len++)
        offs[len + 1] = offs[len] + count[len];

    for (sym = 0; sym < codes; sym++)
        if (lens[sym] != 0) work[offs[lens[sym]]++] = (unsigned short)sym;

    switch (type) {
    case CODES:
        base = extra = work;
        end = 19;
        break;
    case LENS:
        base = lbase - 257;
        extra = lext - 257;
        end = 256;
        break;
    default:
        base = dbase;
        extra = dext;
        end = -1;
    }

    huff = 0;
    sym = 0;
    len = min;
    next = *table;
    curr = root;
    drop = 0;
    low = (unsigned)(-1);
    used = 1U << root;
    mask = used - 1;

    if (type == LENS && used >= ENOUGH - MAXD)
        return 1;

    for (;;) {
        thisent.bits = (unsigned char)(len - drop);
        if ((int)(work[sym]) < end) {
            thisent.op = (unsigned char)0;
            thisent.val = work[sym];
        } else if ((int)(work[sym]) > end) {
            thisent.op = (unsigned char)(extra[work[sym]]);
            thisent.val = base[work[sym]];
        } else {
            thisent.op = (unsigned char)(32 + 64);
            thisent.val = 0;
        }

        incr = 1U << (len - drop);
        fill = 1U << curr;
        min = fill;
        do {
            fill -= incr;
            next[(huff >> drop) + fill] = thisent;
        } while (fill != 0);

        incr = 1U << (len - 1);
        while (huff & incr)
            incr >>= 1;
        if (incr != 0) {
            huff &= incr - 1;
            huff += incr;
        } else
            huff = 0;

        sym++;
        if (--(count[len]) == 0) {
            if (len == max) break;
            len = lens[work[sym]];
        }

        if (len > root && (huff & mask) != low) {
            if (drop == 0)
                drop = root;

            next += min;

            curr = len - drop;
            left = (int)(1 << curr);
            while (curr + drop < max) {
                left -= count[curr + drop];
                if (left <= 0) break;
                curr++;
                left <<= 1;
            }

            used += 1U << curr;
            if (type == LENS && used >= ENOUGH - MAXD)
                return 1;

            low = huff & mask;
            (*table)[low].op = (unsigned char)curr;
            (*table)[low].bits = (unsigned char)root;
            (*table)[low].val = (unsigned short)(next - *table);
        }
    }

    thisent.op = (unsigned char)64;
    thisent.bits = (unsigned char)(len - drop);
    thisent.val = (unsigned short)0;
    while (huff != 0) {
        if (drop != 0 && (huff & mask) != low) {
            drop = 0;
            len = root;
            next = *table;
            thisent.bits = (unsigned char)len;
        }

        next[huff >> drop] = thisent;

        incr = 1U << (len - 1);
        while (huff & incr)
            incr >>= 1;
        if (incr != 0) {
            huff &= incr - 1;
            huff += incr;
        } else
            huff = 0;
    }

    *table += used;
    *bits = root;
    return 0;
}

/* Keep the TU-local updatewindow referenced so cl emits it (as in the slice). */
void keep_updatewindow_s00868db0(z_streamp strm, unsigned out) { updatewindow(strm, out); }
