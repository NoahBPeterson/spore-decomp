// src/game/SPEngine/_at_011d0000.cpp -- migrated from slice(s) s011cf390, s011d7de0, s011db0c0,
// s011dc2c0, s011df670 by the migration pass.  Function bodies keep the slice's code; each
// function keeps its '// @ 0xVA' marker.  The OpenSSL entry points arrive here as standalone
// reconstructions (the published upstream .c files stay in work/third_party, out of scope).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned int BN_ULONG;

// ---- Win32 / C runtime -----------------------------------------------------
typedef void* HMODULE;
typedef void* FARPROC;
extern "C" void* __stdcall LoadLibraryA(const char* name);
extern "C" int __stdcall FreeLibrary(HMODULE h);
extern "C" FARPROC __stdcall GetProcAddress(HMODULE h, const char* name);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
extern "C" char* __cdecl strstr(const char* haystack, const char* needle);
extern "C" unsigned int __cdecl strlen(const char* s);
extern "C" char* __cdecl strncpy(char* dst, const char* src, unsigned int n);
extern "C" int __cdecl sprintf(char* dst, const char* fmt, ...);

// ---- OpenSSL runtime -------------------------------------------------------
extern "C" void __cdecl ERR_put_error(int lib, int func, int reason, const char* file, int line);
extern "C" void __cdecl ERR_add_error_data(int num, ...);
extern "C" void* __cdecl CRYPTO_malloc(int num, const char* file, int line);
extern "C" void __cdecl CRYPTO_free(void* p);
extern "C" void __cdecl CRYPTO_lock(int mode, int type, const char* file, int line);
extern "C" int __cdecl sk_num(const void* st);
extern "C" void* __cdecl sk_value(const void* st, int i);
extern "C" void* __cdecl sk_pop(void* st);
extern "C" int __cdecl sk_push(void* st, void* p);
extern "C" char* __cdecl DSO_convert_filename(void* dso, int type);
extern "C" const char* __cdecl openssl_strnchr(const char* s, int c, unsigned int len);
extern "C" void* __cdecl OPENSSL_malloc(int n);
extern "C" void __cdecl OPENSSL_free(void* p);

// ---- bignum / EC / ECDH types ---------------------------------------------
struct BIGNUM {
    BN_ULONG* d;    // +0x00
    int       top;  // +0x04
    int       dmax; // +0x08
    int       neg;  // +0x0c
    int       flags;// +0x10
};
struct BN_CTX;
struct EC_GROUP;
struct EC_POINT {
    const void* meth;      // +0x00
    BIGNUM      X;         // +0x04
    BIGNUM      Y;         // +0x18
    BIGNUM      Z;         // +0x2c
    int         Z_is_one;  // +0x40
};
struct EC_METHOD {
    void* m00[0x80 / 4];
    int (*field_mul)(const EC_GROUP*, BIGNUM*, const BIGNUM*, const BIGNUM*, BN_CTX*);
    int (*field_sqr)(const EC_GROUP*, BIGNUM*, const BIGNUM*, BN_CTX*);
    void* m88;
    int (*field_encode)(const EC_GROUP*, BIGNUM*, const BIGNUM*, BN_CTX*);
    void* m90;
    int (*field_set_to_one)(const EC_GROUP*, BIGNUM*, BN_CTX*);
    int (*field_decode)(const EC_GROUP*, BIGNUM*, const BIGNUM*, BN_CTX*);
};
struct EC_GROUP {
    const EC_METHOD* meth; // +0x00
    void*       generator;
    BIGNUM      order;
    BIGNUM      cofactor;
    int         curve_name;
    int         asn1_flag;
    int         asn1_form;
    u8*         seed;
    u32         seed_len;
    void*       extra_data;
    BIGNUM      field;     // +0x48
};
struct ECDH_METHOD {
    int (*compute_key)(u8* key, const BIGNUM* priv, const EC_POINT* pub, struct ECDH_DATA* ctx);
    const char* (*init)(struct ECDH_DATA* ctx);
    int (*finish)(struct ECDH_DATA* ctx);
    void* app_data;
    int flags;
};
struct ECDH_DATA {
    ECDH_METHOD* meth;
    void* engine;
    int (*init)(struct ECDH_DATA* ctx);
    int (*cleanup)(struct ECDH_DATA* ctx);
};
struct RIPEMD160_CTX {
    u32 A, B, C, D, E;
    u32 Nl, Nh;
    u32 data[16];
    u32 num;
};
struct DSO {
    void* meth;
    void* meth_data;
    char pad08[0x1c];
    char* loaded_filename;
};
struct file_st {
    const char* node;    int nodelen;
    const char* device;  int devicelen;
    const char* predir;  int predirlen;
    const char* dir;     int dirlen;
    const char* file;    int filelen;
};

// ---- callees ---------------------------------------------------------------
int  __cdecl BN_num_bits(const BIGNUM* a);
#define BN_num_bytes(a) ((BN_num_bits(a) + 7) / 8)
BN_CTX* __cdecl BN_CTX_new();
void  __cdecl BN_CTX_start(BN_CTX* ctx);
BIGNUM* __cdecl BN_CTX_get(BN_CTX* ctx);
void  __cdecl BN_CTX_end(BN_CTX* ctx);
void  __cdecl BN_CTX_free(BN_CTX* ctx);
int   __cdecl BN_bn2bin(const BIGNUM* a, u8* to);
BIGNUM* __cdecl BN_bin2bn(const u8* s, int len, BIGNUM* ret);
int   __cdecl BN_ucmp(const BIGNUM* a, const BIGNUM* b);
int   __cdecl BN_copy(BIGNUM* a, const BIGNUM* b);
int   __cdecl BN_usub(BIGNUM* r, const BIGNUM* a, const BIGNUM* b);
int   __cdecl BN_set_word(BIGNUM* a, BN_ULONG w);
BIGNUM* __cdecl BN_new();
void  __cdecl BN_free(BIGNUM* a);
void  __cdecl BN_clear_free(BIGNUM* a);
int   __cdecl BN_mod_inverse(BIGNUM* ret, const BIGNUM* a, const BIGNUM* n, BN_CTX* ctx);
BIGNUM* __cdecl bn_expand2(BIGNUM* a, int words);
#define bn_wexpand(a, words) (((a)->dmax >= (words)) ? (a) : bn_expand2((a), (words)))
int   __cdecl bn_add_words(BN_ULONG* r, const BN_ULONG* a, const BN_ULONG* b, int n);
int   __cdecl bn_sub_words(BN_ULONG* r, const BN_ULONG* a, const BN_ULONG* b, int n);
int   __cdecl nist_cp_bn_0(BN_ULONG* buf, const BN_ULONG* a, int top, int max);
int   __cdecl EC_POINT_is_at_infinity(const EC_GROUP* group, const EC_POINT* point);
int   __cdecl EC_POINT_get_affine_coordinates_GFp(const EC_GROUP* g, const EC_POINT* p, BIGNUM* x, BIGNUM* y, BN_CTX* ctx);
int   __cdecl EC_POINT_set_affine_coordinates_GFp(const EC_GROUP* g, EC_POINT* p, const BIGNUM* x, const BIGNUM* y, BN_CTX* ctx);
int   __cdecl EC_POINT_set_compressed_coordinates_GFp(const EC_GROUP* g, EC_POINT* p, const BIGNUM* x, int y_bit, BN_CTX* ctx);
int   __cdecl EC_POINT_is_on_curve(const EC_GROUP* g, const EC_POINT* p, BN_CTX* ctx);
int   __cdecl EC_POINT_set_to_infinity(const EC_GROUP* g, EC_POINT* p);
int   __cdecl RIPEMD160_Transform(u32* state, const u8* block);
extern "C" void __cdecl RIPEMD160_Update(struct RIPEMD160_CTX* c, const void* data, unsigned long len);
extern "C" void __cdecl RIPEMD160_Final(u8* md, struct RIPEMD160_CTX* c);
extern "C" const ECDH_METHOD* __cdecl ECDH_DATA_get_default_methods();
extern "C" int __cdecl EVP_DigestInit_ex(void*, const void*, void*);
extern "C" int __cdecl EVP_DigestUpdate(void*, const void*, unsigned int);
extern "C" int __cdecl EVP_DigestFinal_ex(void*, u8*, unsigned int*);
extern "C" void* __cdecl EVP_md5();
extern "C" void* __cdecl EVP_sha1();
extern "C" int __cdecl PKCS5_PBKDF2_HMAC_SHA1(const char* pass, int passlen, const u8* salt, int saltlen, int iter, int keylen, u8* out);
extern "C" int __cdecl PKCS12_PBE_keyivgen(void*, const char*, int, void*, const void*, const void*, int, u8*, unsigned int*);
extern "C" void* __cdecl EVP_get_cipherbynid(int nid);
extern "C" void* __cdecl EVP_get_digestbynid(int nid);
extern "C" int __cdecl EC_GROUP_get_degree(const EC_GROUP* g);
extern "C" int __cdecl BN_cmp(const BIGNUM* a, const BIGNUM* b);
extern "C" int __cdecl BN_mod_lshift1_quick(BIGNUM* r, const BIGNUM* a, const BIGNUM* m);
extern "C" int __cdecl BN_rshift(BIGNUM* r, const BIGNUM* a, int n);
extern "C" int __cdecl BN_rshift1(BIGNUM* r, const BIGNUM* a);
extern "C" int __cdecl BN_mod_exp(BIGNUM* r, const BIGNUM* a, const BIGNUM* p, const BIGNUM* m, BN_CTX* ctx);
extern "C" int __cdecl BN_mod_sqr(BIGNUM* r, const BIGNUM* a, const BIGNUM* m, BN_CTX* ctx);
extern "C" int __cdecl BN_mod_mul(BIGNUM* r, const BIGNUM* a, const BIGNUM* b, const BIGNUM* m, BN_CTX* ctx);
extern "C" int __cdecl BN_pseudo_rand(BIGNUM* rnd, int bits, int top, int bottom);
extern "C" int __cdecl BN_kronecker(const BIGNUM* a, const BIGNUM* b, BN_CTX* ctx);
extern "C" int __cdecl BN_add(BIGNUM* r, const BIGNUM* a, const BIGNUM* b);
extern "C" int __cdecl BN_sub(BIGNUM* r, const BIGNUM* a, const BIGNUM* b);
extern "C" int __cdecl BN_add_word(BIGNUM* a, BN_ULONG w);
extern "C" int __cdecl BN_sub_word(BIGNUM* a, BN_ULONG w);
extern "C" int __cdecl BN_is_bit_set(const BIGNUM* a, int n);
extern "C" int __cdecl BN_nnmod(BIGNUM* r, const BIGNUM* m, const BIGNUM* d, BN_CTX* ctx);
extern "C" int __cdecl BN_GF2m_mod_sqrt(void* r, const BIGNUM* a, const BIGNUM* f, BN_CTX* ctx);

// NIST tables / scratch data (declared exactly as in the source slice)
extern "C" const BN_ULONG _nist_p_256[8];      // 0x014f4c1c
extern "C" const BN_ULONG _nist_p_384[12];     // 0x014f4c3c
BN_ULONG _256_data[8 * 6];                     // 0x016f23c8
int      _is_set_256_data;                     // 0x016f2608
BN_ULONG _384_data[12 * 8];                    // 0x016f2488
int      _is_set_384_data;                     // 0x016f260c
#define BN_NIST_256_TOP 8
#define BN_NIST_384_TOP 12
#define BN_TBIT  ((BN_ULONG)0x80000000)
#define BN_MASK2 (0xffffffff)
#define bn_32_set_0(to, n) (to)[n] = 0
#define nist_cp_bn(buf, a, top) \
    { \
    int _i; \
    BN_ULONG* _tmp1 = (buf), *_tmp2 = (a); \
    for (_i = (top); _i != 0; _i--) \
        *_tmp1++ = *_tmp2++; \
    }
#define nist_set_256(to, from, a1, a2, a3, a4, a5, a6, a7, a8) \
    { \
    if (a8 != 0) to[0] = (from)[(a8) - 8]; else bn_32_set_0(to, 0); \
    if (a7 != 0) to[1] = (from)[(a7) - 8]; else bn_32_set_0(to, 1); \
    if (a6 != 0) to[2] = (from)[(a6) - 8]; else bn_32_set_0(to, 2); \
    if (a5 != 0) to[3] = (from)[(a5) - 8]; else bn_32_set_0(to, 3); \
    if (a4 != 0) to[4] = (from)[(a4) - 8]; else bn_32_set_0(to, 4); \
    if (a3 != 0) to[5] = (from)[(a3) - 8]; else bn_32_set_0(to, 5); \
    if (a2 != 0) to[6] = (from)[(a2) - 8]; else bn_32_set_0(to, 6); \
    if (a1 != 0) to[7] = (from)[(a1) - 8]; else bn_32_set_0(to, 7); \
    }

static inline int BN_is_zero(const BIGNUM* a) { return a->top == 0; }
static __forceinline int BN_is_odd(const BIGNUM* a) { return a->top > 0 && (a->d[0] & 1); }
static inline int BN_is_one(const BIGNUM* a) { return a->top == 1 && a->d[0] == 1; }
#define BN_abs_is_word(a, w) (((a)->top == 1) && ((a)->d[0] == (BN_ULONG)(w)))
#define BNerr(f, r) ERR_put_error(3, 0x79, (r), 0, 0)
#define BN_F_BN_MOD_SQRT 0x79
#define bn_check_top(a)

// signal helpers state (popsig/pushsig moved to SPAppSystem.cpp)
typedef void (__cdecl *UiSigHandler)(int);
extern "C" UiSigHandler __cdecl signal(int sig, UiSigHandler handler);
typedef int UiJmpBuf[16];
extern "C" void __cdecl longjmp(UiJmpBuf env, int val);

extern unsigned int gValue_11db0c0;   // 0x016f2340

// ===========================================================================
// 0x011de5f0 -- _init_384_data
// ===========================================================================
void __cdecl _init_384_data();   // 0x011de5f0: open-source library code, built from its published source

// ===========================================================================
// 0x011df670 -- BN_mod_sqrt
// ===========================================================================
// @ 0x011df670
BIGNUM* __cdecl BN_mod_sqrt(BIGNUM* in, const BIGNUM* a, const BIGNUM* p, BN_CTX* ctx)
{
    BIGNUM* ret = in;
    int err = 1;
    int r;
    BIGNUM *A = 0, *b = 0, *q = 0, *t = 0, *x = 0, *y = 0;
    int e, i, j;

    if (!BN_is_odd(p) || BN_abs_is_word(p, 1)) {
        if (BN_abs_is_word(p, 2)) {
            if (ret == 0)
                ret = BN_new();
            if (ret == 0)
                return 0;
            if (!BN_set_word(ret, BN_is_bit_set(a, 0))) {
                if (ret != in)
                    BN_free(ret);
                return 0;
            }
            return ret;
        }
        BNerr(BN_F_BN_MOD_SQRT, 0x70);
        return 0;
    }
    if (BN_is_zero(a) || BN_is_one(a)) {
        if (ret == 0)
            ret = BN_new();
        if (ret == 0)
            return 0;
        if (!BN_set_word(ret, BN_is_one(a))) {
            if (ret != in)
                BN_free(ret);
            return 0;
        }
        return ret;
    }
    BN_CTX_start(ctx);
    do {
        A = BN_CTX_get(ctx);
        b = BN_CTX_get(ctx);
        q = BN_CTX_get(ctx);
        t = BN_CTX_get(ctx);
        x = BN_CTX_get(ctx);
        y = BN_CTX_get(ctx);
        if (y == 0) break;
        if (ret == 0)
            ret = BN_new();
        if (ret == 0) break;
        if (!BN_nnmod(A, a, p, ctx)) break;
        e = 1;
        while (!BN_is_bit_set(p, e)) e++;
        if (e == 1) {
            if (!BN_rshift(q, p, 2)) break;
            q->neg = 0;
            if (!BN_add_word(q, 1)) break;
            if (!BN_mod_exp(ret, A, q, p, ctx)) break;
            err = 0;
            break;
        }
        if (e == 2) {
            if (!BN_mod_lshift1_quick(t, A, p)) break;
            if (!BN_rshift(q, p, 3)) break;
            q->neg = 0;
            if (!BN_mod_exp(b, t, q, p, ctx)) break;
            if (!BN_mod_sqr(y, b, p, ctx)) break;
            if (!BN_mod_mul(t, t, y, p, ctx)) break;
            if (!BN_sub_word(t, 1)) break;
            if (!BN_mod_mul(x, A, b, p, ctx)) break;
            if (!BN_mod_mul(x, x, t, p, ctx)) break;
            if (!BN_copy(ret, x)) break;
            err = 0;
            break;
        }
        if (!BN_copy(q, p)) break;
        q->neg = 0;
        i = 2;
        do {
            if (i < 22) {
                if (!BN_set_word(y, i)) break;
            } else {
                if (!BN_pseudo_rand(y, BN_num_bits(p), 0, 0)) break;
                if (BN_ucmp(y, p) >= 0) {
                    if (!(p->neg ? BN_add : BN_sub)(y, y, p)) break;
                }
                if (BN_is_zero(y))
                    if (!BN_set_word(y, i)) break;
            }
            r = BN_kronecker(y, q, ctx);
            if (r < -1) break;
            if (r == 0) {
                BNerr(BN_F_BN_MOD_SQRT, 0x70);
                break;
            }
        } while (r == 1 && ++i < 82);
        if (err == 0 && r < -1) err = 1;
        if (r == 0 || r >= 2) { err = 1; break; }
        if (r != -1) {
            BNerr(BN_F_BN_MOD_SQRT, 0x71);
            break;
        }
        if (!BN_rshift(q, q, e)) break;
        if (!BN_mod_exp(y, y, q, p, ctx)) break;
        if (BN_is_one(y)) {
            BNerr(BN_F_BN_MOD_SQRT, 0x70);
            break;
        }
        if (!BN_rshift1(t, q)) break;
        if (BN_is_zero(t)) {
            if (!BN_nnmod(t, A, p, ctx)) break;
            if (BN_is_zero(t)) {
                BN_set_word(ret, 0);
                err = 0;
                break;
            } else if (!BN_set_word(x, 1)) {
                break;
            }
        } else {
            if (!BN_mod_exp(x, A, t, p, ctx)) break;
            if (BN_is_zero(x)) {
                BN_set_word(ret, 0);
                err = 0;
                break;
            }
        }
        if (!BN_mod_sqr(b, x, p, ctx)) break;
        if (!BN_mod_mul(b, b, A, p, ctx)) break;
        if (!BN_mod_mul(x, x, A, p, ctx)) break;
        while (1) {
            if (BN_is_one(b)) {
                if (!BN_copy(ret, x)) break;
                err = 0;
                break;
            }
            i = 1;
            if (!BN_mod_sqr(t, b, p, ctx)) break;
            while (!BN_is_one(t)) {
                i++;
                if (i == e) {
                    BNerr(BN_F_BN_MOD_SQRT, 0x6f);
                    err = 1;
                    break;
                }
                if (!BN_mod_mul(t, t, t, p, ctx)) break;
            }
            if (err) break;
            if (!BN_copy(t, y)) break;
            for (j = e - i - 1; j > 0; j--) {
                if (!BN_mod_sqr(t, t, p, ctx)) break;
            }
            if (!BN_mod_mul(y, t, t, p, ctx)) break;
            if (!BN_mod_mul(x, x, t, p, ctx)) break;
            if (!BN_mod_mul(b, b, y, p, ctx)) break;
            e = i;
        }
    } while (0);
    if (!err) {
        BIGNUM* tmp = BN_new();
        if (tmp != 0) {
            if (!BN_mod_sqr(tmp, ret, p, ctx))
                err = 1;
            else if (BN_cmp(tmp, A) != 0) {
                BNerr(BN_F_BN_MOD_SQRT, 0x6f);
                err = 1;
            }
            BN_free(tmp);
        } else {
            err = 1;
        }
    }
    if (err) {
        if (ret != 0 && ret != in)
            BN_clear_free(ret);
        ret = 0;
    }
    BN_CTX_end(ctx);
    return ret;
}

// ===========================================================================
// 0x011dfd60 -- win32_load
// ===========================================================================
// @ 0x011dfd60
int __cdecl win32_load(DSO* dso)
{
    HMODULE h = 0;
    HMODULE* p = 0;
    char* filename = DSO_convert_filename(dso, 0);
    int ok = 0;

    do {
        if (filename == 0) {
            ERR_put_error(0x25, 0x78, 0x6f, 0, 0);
            break;
        }
        h = LoadLibraryA(filename);
        if (h == 0) {
            ERR_put_error(0x25, 0x78, 0x67, 0, 0);
            ERR_add_error_data(3, "filename(", filename, ")");
            break;
        }
        p = (HMODULE*)CRYPTO_malloc(4, ".\\crypto\\dso\\dso_win32.c", 0xb0);
        if (p == 0) {
            ERR_put_error(0x25, 0x78, 0x41, 0, 0);
            break;
        }
        *p = h;
        if (!sk_push(dso->meth_data, (char*)p)) {
            ERR_put_error(0x25, 0x78, 0x69, 0, 0);
            break;
        }
        dso->loaded_filename = filename;
        ok = 1;
    } while (0);
    if (!ok) {
        if (filename != 0)
            CRYPTO_free(filename);
        if (p != 0)
            CRYPTO_free(p);
        if (h != 0)
            FreeLibrary(h);
    }
    return ok;
}

// ===========================================================================
// 0x011dfe40 -- win32_unload
// ===========================================================================
// @ 0x011dfe40
int __cdecl win32_unload(DSO* dso)
{
    HMODULE* p;

    if (dso == 0) {
        ERR_put_error(0x25, 0x79, 0x43, 0, 0);
        return 0;
    }
    if (sk_num(dso->meth_data) < 1)
        return 1;
    p = (HMODULE*)sk_pop(dso->meth_data);
    if (p == 0) {
        ERR_put_error(0x25, 0x79, 0x68, 0, 0);
        return 0;
    }
    if (!FreeLibrary(*p)) {
        ERR_put_error(0x25, 0x79, 0x6b, 0, 0);
        sk_push(dso->meth_data, (char*)p);
        return 0;
    }
    CRYPTO_free(p);
    return 1;
}

// ===========================================================================
// 0x011dfee0 -- win32_bind_func
// ===========================================================================
// @ 0x011dfee0
void* __cdecl win32_bind_func(DSO* dso, const char* symname)
{
    HMODULE* ptr;
    void* sym;

    if (dso == 0 || symname == 0) {
        ERR_put_error(0x25, 0x77, 0x43, 0, 0);
        return 0;
    }
    if (sk_num(dso->meth_data) < 1) {
        ERR_put_error(0x25, 0x77, 0x69, 0, 0);
        return 0;
    }
    ptr = (HMODULE*)sk_value(dso->meth_data, sk_num(dso->meth_data) - 1);
    if (ptr == 0) {
        ERR_put_error(0x25, 0x77, 0x68, 0, 0);
        return 0;
    }
    sym = GetProcAddress(*ptr, symname);
    if (sym == 0) {
        ERR_put_error(0x25, 0x77, 0x6a, 0, 0);
        ERR_add_error_data(3, "symname(", symname, ")");
        return 0;
    }
    return sym;
}

// ===========================================================================
// 0x011dffa0 -- win32_bind_var
// ===========================================================================
// @ 0x011dffa0
void* __cdecl win32_bind_var(DSO* dso, const char* symname)
{
    HMODULE* ptr;
    void* sym;

    if (dso == 0 || symname == 0) {
        ERR_put_error(0x25, 0x76, 0x43, 0, 0);
        return 0;
    }
    if (sk_num(dso->meth_data) < 1) {
        ERR_put_error(0x25, 0x76, 0x69, 0, 0);
        return 0;
    }
    ptr = (HMODULE*)sk_value(dso->meth_data, sk_num(dso->meth_data) - 1);
    if (ptr == 0) {
        ERR_put_error(0x25, 0x76, 0x68, 0, 0);
        return 0;
    }
    sym = GetProcAddress(*ptr, symname);
    if (sym == 0) {
        ERR_put_error(0x25, 0x76, 0x6a, 0, 0);
        ERR_add_error_data(3, "symname(", symname, ")");
        return 0;
    }
    return sym;
}
