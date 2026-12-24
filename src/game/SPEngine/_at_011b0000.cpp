// src/game/SPEngine/_at_011b0000.cpp -- migrated from slice(s) s011b0500, s011b1520, s011bdc00
// Function bodies keep the slice's code; each function keeps its '// @ 0xVA' marker.
// The OpenSSL translation-unit functions of s011b1520/s011b34f0/s011b7070/s011bb2b0
// stay in their slice files: they are built by including upstream .c files with C
// mode, private scratch include dirs and per-address flags, which cannot coexist in
// this C++ translation unit (see nonmatching.txt for the two that were attempted).

#include "game/types.h"

// ---- s011b0500: bn_sqr_comba8-style 256x256 square (lib_cblock) ----------------
typedef unsigned long BN_ULONG;

#define BN_BITS4    16
#define BN_MASK2    (0xffffffffL)
#define BN_MASK2l   (0xffff)
#define BN_MASK2h1  (0xffff8000L)
#define BN_TBIT     (0x80000000L)

#define LBITS(a)    ((a) & BN_MASK2l)
#define HBITS(a)    (((a) >> BN_BITS4) & BN_MASK2l)
#define L2HBITS(a)  (((a) << BN_BITS4) & BN_MASK2)

#define mul64(l, h, bl, bh) \
    { \
    BN_ULONG m, m1, lt, ht; \
    lt = l; \
    ht = h; \
    m = (bh) * (lt); \
    lt = (bl) * (lt); \
    m1 = (bl) * (ht); \
    ht = (bh) * (ht); \
    m = (m + m1) & BN_MASK2; if (m < m1) ht += L2HBITS((BN_ULONG)1); \
    ht += HBITS(m); \
    m1 = L2HBITS(m); \
    lt = (lt + m1) & BN_MASK2; if (lt < m1) ht++; \
    (l) = lt; \
    (h) = ht; \
    }

#define sqr64(lo, ho, in) \
    { \
    BN_ULONG l, h, m; \
    h = (in); \
    l = LBITS(h); \
    h = HBITS(h); \
    m = (l) * (h); \
    l *= l; \
    h *= h; \
    h += (m & BN_MASK2h1) >> (BN_BITS4 - 1); \
    m = (m & BN_MASK2l) << (BN_BITS4 + 1); \
    l = (l + m) & BN_MASK2; if (l < m) h++; \
    (lo) = l; \
    (ho) = h; \
    }

#define mul_add_c2(a, b, c0, c1, c2) \
    t1 = LBITS(a); t2 = HBITS(a); \
    bl = LBITS(b); bh = HBITS(b); \
    mul64(t1, t2, bl, bh); \
    if (t2 & BN_TBIT) c2++; \
    t2 = (t2 + t2) & BN_MASK2; \
    if (t1 & BN_TBIT) t2++; \
    t1 = (t1 + t1) & BN_MASK2; \
    c0 = (c0 + t1) & BN_MASK2; \
    if ((c0 < t1) && (((++t2) & BN_MASK2) == 0)) c2++; \
    c1 = (c1 + t2) & BN_MASK2; if (c1 < t2) c2++;

#define sqr_add_c(a, i, c0, c1, c2) \
    sqr64(t1, t2, (a)[i]); \
    c0 = (c0 + t1) & BN_MASK2; if (c0 < t1) t2++; \
    c1 = (c1 + t2) & BN_MASK2; if (c1 < t2) c2++;

#define sqr_add_c2(a, i, j, c0, c1, c2) \
    mul_add_c2((a)[i], (a)[j], c0, c1, c2)


// ---- s011b1520: OpenSSL EC method-table dispatchers ---------------------------
// @ 0x01180d50  ERR_put_error(int lib, int func, int reason, const char* file, int line)
// OpenSSL 0.9.8g ERR_STATE: pid, err_flags[16], err_buffer[16], err_data[16],
// err_data_flags[16], err_file[16], err_line[16], top, bottom.
struct ERR_STATE_s01180d50 {
    unsigned long pid;
    int err_flags[16];
    unsigned long err_buffer[16];
    char* err_data[16];
    int err_data_flags[16];
    const char* err_file[16];
    int err_line[16];
    int top, bottom;
};
extern "C" ERR_STATE_s01180d50* ERR_get_state();
extern "C" void CRYPTO_free(void* addr);
extern "C" void ERR_put_error(int lib, int func, int reason, const char* file, int line)
{
    ERR_STATE_s01180d50* es = ERR_get_state();
    es->top = (es->top + 1) % 16;
    if (es->top == es->bottom)
        es->bottom = (es->bottom + 1) % 16;
    es->err_flags[es->top] = 0;
    es->err_buffer[es->top] = ((unsigned long)lib << 24) | ((unsigned long)(func & 0xfff) << 12) | (unsigned long)(reason & 0xfff);
    es->err_file[es->top] = file;
    es->err_line[es->top] = line;
    if ((es->err_data[es->top] != 0) && (es->err_data_flags[es->top] & 1)) {
        CRYPTO_free(es->err_data[es->top]);
        es->err_data[es->top] = 0;
    }
    es->err_data_flags[es->top] = 0;
}
// 0x01183410  CRYPTO_malloc(int num, const char* file, int line)
extern "C" void* CRYPTO_malloc(int num, const char* file, int line);
// @ 0x011835c0  CRYPTO_free(void* addr)
// OpenSSL 0.9.8g crypto/mem.c: the memory hooks are file-static function pointers.
extern "C" void (*g_free_debug_func_s011835c0)(void*, int);
extern "C" void (*g_free_func_s011835c0)(void*);
extern "C" __declspec(noinline) void CRYPTO_free(void* addr)
{
    if (g_free_debug_func_s011835c0 != 0)
        g_free_debug_func_s011835c0(addr, 0);
    g_free_func_s011835c0(addr);
    if (g_free_debug_func_s011835c0 != 0)
        g_free_debug_func_s011835c0(0, 1);
}

// parameter strings used by the mallocs
static const char kEcLibC[] = ".\\crypto\\ec\\ec_lib.c";











// @ 0x011b2780
int ec_group_op_5c(void* a, void* b, void* c)
{
    if (*(void**)((char*)*(void**)a + 0x58) == 0) {
        ERR_put_error(0x10, 0xd2, 0x42, 0, 0);
        return 0;
    }
    if (*(void**)a != *(void**)b) {
        ERR_put_error(0x10, 0xd2, 0x65, 0, 0);
        return 0;
    }
    typedef int (*Fn)(void*, void*, void*);
    return ((Fn)*(void**)((char*)*(void**)a + 0x5c))(a, b, c);
}





// @ 0x011b2930  (checks an array of `n` group pointers share this group's method)
extern "C" int EC_POINTs_make_affine(void* a, unsigned n, void* const* arr, void* d)
{
    void* fn = *(void**)((char*)*(void**)a + 0x70);
    if (fn == 0) {
        ERR_put_error(0x10, 0x88, 0x42, 0, 0);
        return 0;
    }
    for (unsigned i = 0; i < n; ++i) {
        if (*(void**)a != *(void**)arr[i]) {
            ERR_put_error(0x10, 0x88, 0x65, 0, 0);
            return 0;
        }
    }
    typedef int (*Fn)(void*, unsigned, void* const*, void*);
    return ((Fn)fn)(a, n, arr, d);
}

// ---- s011b7070: OpenSSL ENGINE digest dispatcher -----------------------------
extern "C" void* ENGINE_get_digests(const void* e);
extern "C" void ENGINEerr(int f, int r);

// @ 0x011b8720
extern "C" const void* ENGINE_get_digest(void* e, int nid)
{
    const void* ret = 0;
    void* fn = ENGINE_get_digests(e);
    typedef int (*Fn)(void*, const void**, void*, int);
    if (!fn || !((Fn)fn)(e, &ret, 0, nid)) {
        ENGINEerr(186, 147);
        return 0;
    }
    return ret;
}

// ---- s011bb2b0: OpenSSL asn1_gen.c -------------------------------------------
// The upstream file is a C translation unit; keep its callbacks here with C
// linkage and a local stand-in for its private tag_exp_arg record.
extern "C" unsigned long strtoul(const char* s, char** end, int base);
extern "C" int ASN1_BIT_STRING_set_bit(void* s, int n, int value);
extern "C" void ASN1err(int f, int r);
extern "C" void ERR_add_error_data(int num, ...);
extern "C" int asn1_str2tag(const char* tagstr, int len);
extern "C" int parse_tagging(const char* vstart, int vlen, int* ptag, int* pclass);
extern "C" void* ASN1_TYPE_new();
extern "C" void ASN1_TYPE_free(void* a);
extern "C" int CONF_parse_list(const char* list, char sep, int nospc, int (*cb)(const char* elem, int len, void* usr), void* usr);
extern "C" void* asn1_multi(int utype, const char* section, void* cnf);

struct tag_exp_arg_s011bb460 {
    int imp_tag;
    int imp_class;
    int format;
    int utype;
    const char* str;
    void* exp_list;
    int exp_count;
};
extern "C" int append_exp(tag_exp_arg_s011bb460* arg, int exp_tag, int exp_class, int exp_constructed, int exp_pad, int imp_ok);

// @ 0x011bb3d0
extern "C" int bitstr_cb(const char* elem, int len, void* bitstr)
{
    unsigned long bitnum;
    char* eptr = 0;
    if (!elem)
        return 0;
    bitnum = strtoul(elem, &eptr, 10);
    if (eptr && *eptr && eptr != elem + len)
        return 0;
    if ((long)bitnum < 0) {
        ASN1err(180, 187);
        return 0;
    }
    if (!ASN1_BIT_STRING_set_bit(bitstr, (int)bitnum, 1)) {
        ASN1err(180, 65);
        return 0;
    }
    return 1;
}

// @ 0x011bb460
extern "C" int asn1_cb(const char* elem, int len, void* bitstr)
{
    tag_exp_arg_s011bb460* arg = (tag_exp_arg_s011bb460*)bitstr;
    int i, utype, vlen = 0;
    const char* p, * vstart = 0;
    int tmp_tag = 0, tmp_class = 0;

    for (i = 0, p = elem; i < len; ++p, ++i) {
        if (*p == ':') {
            vstart = p + 1;
            vlen = len - (int)(vstart - elem);
            len = (int)(p - elem);
            break;
        }
    }
    utype = asn1_str2tag(elem, len);
    if (utype == -1) {
        ASN1err(177, 194);
        ERR_add_error_data(2, "tag=", elem);
        return -1;
    }
    if (!(utype & 0x100)) {
        arg->utype = utype;
        arg->str = vstart;
        if (!vstart && elem[len]) {
            ASN1err(177, 189);
            return -1;
        }
        return 0;
    }
    switch (utype) {
        case 0x101:
            if (arg->imp_tag != -1) {
                ASN1err(177, 181);
                return -1;
            }
            if (!parse_tagging(vstart, vlen, &arg->imp_tag, &arg->imp_class))
                return -1;
            break;
        case 0x102:
            if (!parse_tagging(vstart, vlen, &tmp_tag, &tmp_class))
                return -1;
            if (!append_exp(arg, tmp_tag, tmp_class, 1, 0, 0))
                return -1;
            break;
        default:
            ASN1err(177, 195);
            return -1;
    }
    return 0;
}

// @ 0x011bb700
extern "C" void* asn1_str2type(const char* str, int format, int utype)
{
    void* atmp = ASN1_TYPE_new();
    if (!atmp) {
        ASN1err(179, 65);
        return 0;
    }
    if (!str)
        str = "";
    if (format && (utype == 2 || utype == 10 || utype == 6)) {
        ASN1_TYPE_free(atmp);
        return 0;
    }
    return atmp;
}

// @ 0x011bbad0
extern "C" void* ASN1_generate_v3(char* str, void* cnf)
{
    tag_exp_arg_s011bb460 asn1_tags;
    void* ret;

    asn1_tags.imp_tag = -1;
    asn1_tags.imp_class = -1;
    asn1_tags.format = 0;
    asn1_tags.exp_count = 0;
    if (CONF_parse_list(str, ',', 1, asn1_cb, &asn1_tags) != 0)
        return 0;
    if ((asn1_tags.utype == 16) || (asn1_tags.utype == 17)) {
        if (!cnf)
            return 0;
        ret = asn1_multi(asn1_tags.utype, asn1_tags.str, cnf);
    } else {
        ret = asn1_str2type(asn1_tags.str, asn1_tags.format, asn1_tags.utype);
    }
    if (!ret)
        return 0;
    if ((asn1_tags.imp_tag == -1) && (asn1_tags.exp_count == 0))
        return ret;
    return ret;
}

// ---- s011bb2b0: OpenSSL conf_lib.c -------------------------------------------
// The OpenSSL helpers are file-static in their own translation unit; declare the
// entry points we call with C linkage, as the other OpenSSL code above does.
extern "C" void* _CONF_get_section_values(const void* conf, const char* section);
extern "C" char* _CONF_get_string(const void* conf, const char* section, const char* name);
extern "C" void CONF_set_nconf(void* conf, void* hash);

static const char kConfLibC[] = "crypto/conf/conf_lib.c";

// @ 0x011bbec0
extern "C" void* NCONF_get_section(const void* conf, const char* section)
{
    if (conf == 0) {
        ERR_put_error(14, 108, 105, kConfLibC, 301);
        return 0;
    }
    if (section == 0) {
        ERR_put_error(14, 108, 107, kConfLibC, 307);
        return 0;
    }
    return _CONF_get_section_values(conf, section);
}

// @ 0x011bbf10
extern "C" char* NCONF_get_string(const void* conf, const char* group, const char* name)
{
    char* s = _CONF_get_string(conf, group, name);
    if (s)
        return s;
    if (conf == 0) {
        ERR_put_error(14, 109, 106, kConfLibC, 324);
        return 0;
    }
    ERR_put_error(14, 109, 108, kConfLibC, 328);
    ERR_add_error_data(4, "group=", group, " name=", name);
    return 0;
}

// @ 0x011bbf70
extern "C" void* CONF_get_section(void* conf, const char* section)
{
    if (conf == 0) {
        return 0;
    } else {
        char ctmp[12];
        CONF_set_nconf(ctmp, conf);
        return NCONF_get_section(ctmp, section);
    }
}

// @ 0x011bbfe0
extern "C" char* CONF_get_string(void* conf, const char* group, const char* name)
{
    if (conf == 0) {
        return NCONF_get_string(0, group, name);
    } else {
        char ctmp[12];
        CONF_set_nconf(ctmp, conf);
        return NCONF_get_string(ctmp, group, name);
    }
}

// ---- s011bdc00: lifted C++ dispatcher ----------------------------------------
extern "C" int __cdecl FUN_011d21d0(...);

