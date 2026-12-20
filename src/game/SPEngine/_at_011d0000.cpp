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

// signal helpers state
typedef void (__cdecl *UiSigHandler)(int);
extern "C" UiSigHandler __cdecl signal(int sig, UiSigHandler handler);
typedef int UiJmpBuf[16];
extern "C" void __cdecl longjmp(UiJmpBuf env, int val);
static UiSigHandler old_ui_handler = 0;
static UiJmpBuf     ui_popjmp;

extern unsigned int gValue_11db0c0;   // 0x016f2340

// ===========================================================================
// 0x011d01c0 -- ECDH_DATA_new_method
// ===========================================================================
// @ 0x011d01c0
extern "C" ECDH_DATA* __cdecl ECDH_DATA_new_method(void* engine)
{
    ECDH_DATA* ret = (ECDH_DATA*)OPENSSL_malloc((int)sizeof(ECDH_DATA));
    if (ret == 0)
        return 0;
    ret->init = 0;
    ret->cleanup = 0;
    ret->engine = engine;
    ret->meth = (ECDH_METHOD*)ECDH_DATA_get_default_methods();
    if (ret->meth == 0) {
        OPENSSL_free(ret);
        return 0;
    }
    return ret;
}

// ===========================================================================
// 0x011d1f30 -- RIPEMD160_Update (md32_common.h generated)
// ===========================================================================
// @ 0x011d1f30
extern "C" void __cdecl RIPEMD160_Update(struct RIPEMD160_CTX* c, const void* data_, unsigned long len)
{
    const u8* data = (const u8*)data_;
    u32 l = c->num;
    u32 nl = (u32)len;

    if (l != 0) {
        c->num = 0;
        if (l + nl >= 64) {
            unsigned int copy = 64 - l;
            memcpy((u8*)c->data + l, data, copy);
            RIPEMD160_Transform(&c->A, (const u8*)c->data);
            data += copy;
            nl -= copy;
            l = 0;
        }
    }
    while (nl >= 64) {
        RIPEMD160_Transform(&c->A, data);
        data += 64;
        nl -= 64;
    }
    if (nl != 0) {
        memcpy((u8*)c->data + l, data, nl);
        l += nl;
    }
    c->num = l;
    c->Nl += ((u32)len) << 3;
    c->Nh += ((u32)len) >> 29;
    if (c->Nl < (((u32)len) << 3))
        c->Nh++;
}

// ===========================================================================
// 0x011d7b50 -- PKCS5_v2_PBE_keyivgen
// ===========================================================================
// @ 0x011d7b50
extern "C" int __cdecl PKCS5_v2_PBE_keyivgen(void* ctx, const char* pass, int passlen,
                                             void* param, const void* cipher, const void* md,
                                             int en_de, u8* key, unsigned int* keylen)
{
    u32 saltlen = 8;
    int iter = 2048;
    const u8* salt = (const u8*)param;
    u8 out[64];
    int klen = (int)*keylen;

    if (pass == 0)
        passlen = 0;
    if (passlen < 0)
        passlen = (int)strlen(pass);
    if (salt == 0 || saltlen == 0 || iter <= 0) {
        ERR_put_error(0x28, 0x79, 0x7b, 0, 0);
        return 0;
    }
    if (klen > (int)sizeof(out)) {
        ERR_put_error(0x28, 0x79, 0x7b, 0, 0);
        return 0;
    }
    if (!PKCS5_PBKDF2_HMAC_SHA1(pass, passlen, salt, (int)saltlen, iter, klen, out)) {
        ERR_put_error(0x28, 0x79, 0x7b, 0, 0);
        return 0;
    }
    memcpy(key, out, (unsigned int)klen);
    *keylen = (unsigned int)klen;
    return 1;
}

// ===========================================================================
// 0x011d7de0 -- PKCS12_key_gen_uni
// ===========================================================================
// @ 0x011d7de0
extern "C" int __cdecl PKCS12_key_gen_uni(u8* pass, int passlen, u8* salt, int saltlen,
                                          int id, int iter, int n, u8* out, const void* md_type)
{
    u32 Slen, Plen;
    int i, j, u, v;
    u8 AI[64];
    u8* B = 0;
    u8* D = 0;
    u8* I = 0;
    void* c2 = 0;

    Slen = (u32)saltlen;
    Plen = (u32)(passlen * 2);
    v = (int)((Slen + Plen + (Slen % 64)) / 64) * 64;
    B = (u8*)OPENSSL_malloc(v);
    if (B == 0)
        return 0;
    memcpy(B, salt, Slen);
    for (i = (int)Slen; i < v; i += (int)Slen)
        memcpy(B + i, salt, (unsigned int)((v - i < (int)Slen) ? (v - i) : (int)Slen));

    if (passlen > 0) {
        u = (int)(Plen + 2);
        I = (u8*)OPENSSL_malloc(u + 64);
        if (I == 0) {
            OPENSSL_free(B);
            return 0;
        }
        for (i = 0; i < passlen; i++) {
            I[i * 2] = (u8)(pass[i] >> 8);
            I[i * 2 + 1] = (u8)(pass[i] & 0xff);
        }
        I[Plen] = 0;
        I[Plen + 1] = 0;
        memcpy(B, I, (unsigned int)((u < v) ? u : v));
        OPENSSL_free(I);
    }

    v = (int)((Slen + 64 + 63) / 64) * 64;
    D = (u8*)OPENSSL_malloc(v + 64);
    if (D == 0) {
        OPENSSL_free(B);
        return 0;
    }
    for (i = 0; i < v; i++)
        D[i] = (u8)id;

    j = 0;
    while (j < n) {
        memcpy(AI, D, 64);
        if (!EVP_DigestUpdate(c2, AI, 64)) {
            OPENSSL_free(D);
            OPENSSL_free(B);
            return 0;
        }
        memcpy(I, B, (unsigned int)v);
        for (i = 0; i < iter; i++) {
            if (!EVP_DigestUpdate(c2, I, (unsigned int)v)) {
                OPENSSL_free(D);
                OPENSSL_free(B);
                return 0;
            }
        }
        if (j + 64 <= n) {
            memcpy(out + j, I, 64);
            j += 64;
        } else {
            memcpy(out + j, I, (unsigned int)(n - j));
            j = n;
        }
    }
    OPENSSL_free(D);
    OPENSSL_free(B);
    return 1;
}

// ===========================================================================
// 0x011db070 -- popsig
// ===========================================================================
// @ 0x011db070
void __cdecl popsig(int sig)
{
    signal(sig, old_ui_handler);
    longjmp(ui_popjmp, 1);
}

// ===========================================================================
// 0x011db0c0 -- SetValue (global setter)
// ===========================================================================
// @ 0x011db0c0
void SetValue_11db0c0(unsigned int value)
{
    gValue_11db0c0 = value;
}

// ===========================================================================
// 0x011db130 -- pushsig
// ===========================================================================
// @ 0x011db130
void __cdecl pushsig(void)
{
    old_ui_handler = signal(2, popsig);
}

// ===========================================================================
// 0x011db7e0 -- ec_GFp_simple_group_check_discriminant
// ===========================================================================
// @ 0x011db7e0
extern "C" int __cdecl ec_GFp_simple_group_check_discriminant(const EC_GROUP* group, BN_CTX* ctx)
{
    BIGNUM *a = 0, *b = 0;
    BN_CTX* new_ctx = 0;
    int ret = 0;

    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        a = BN_CTX_get(ctx);
        b = BN_CTX_get(ctx);
        if (b == 0)
            break;
        if (!BN_set_word(a, 3))
            break;
        if (!group->meth->field_sqr(group, b, &group->field, ctx))
            break;
        if (!BN_sub_word(b, 3))
            break;
        if (group->meth->field_encode != 0) {
            if (!group->meth->field_encode(group, b, b, ctx))
                break;
        }
        if (!BN_is_zero(b)) {
            if (!BN_mod_inverse(b, b, &group->field, ctx))
                break;
        }
        if (!group->meth->field_mul(group, a, &group->field, &group->field, ctx))
            break;
        if (!group->meth->field_mul(group, a, a, b, ctx))
            break;
        if (BN_is_zero(a)) {
            ERR_put_error(0x10, 0x6a, 0x6e, 0, 0);
            break;
        }
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dbc80 -- ec_GFp_simple_point_set_affine_coordinates
// ===========================================================================
// @ 0x011dbc80
extern "C" int __cdecl ec_GFp_simple_point_set_affine_coordinates(const EC_GROUP* group,
        EC_POINT* point, const BIGNUM* x, const BIGNUM* y, BN_CTX* ctx)
{
    BN_CTX* new_ctx = 0;
    int ret = 0;

    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        if (x != 0) {
            if (!group->meth->field_encode(group, &point->X, x, ctx))
                break;
        } else {
            if (!BN_set_word(&point->X, 0))
                break;
        }
        if (y != 0) {
            if (!group->meth->field_encode(group, &point->Y, y, ctx))
                break;
        } else {
            if (!BN_set_word(&point->Y, 0))
                break;
        }
        if (!BN_set_word(&point->Z, 1))
            break;
        point->Z_is_one = 1;
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dbcd0 -- ec_GFp_simple_point_get_affine_coordinates
// ===========================================================================
// @ 0x011dbcd0
extern "C" int __cdecl ec_GFp_simple_point_get_affine_coordinates(const EC_GROUP* group,
        const EC_POINT* point, BIGNUM* x, BIGNUM* y, BN_CTX* ctx)
{
    BN_CTX* new_ctx = 0;
    BIGNUM *tmp1 = 0, *tmp2 = 0, *z = 0, *z_inv = 0;
    int ret = 0;

    if (EC_POINT_is_at_infinity(group, point)) {
        ERR_put_error(0x10, 0x65, 0x72, 0, 0);
        return 0;
    }
    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        if (point->Z_is_one) {
            if (x != 0) {
                if (!group->meth->field_decode(group, x, &point->X, ctx))
                    break;
            }
            if (y != 0) {
                if (!group->meth->field_decode(group, y, &point->Y, ctx))
                    break;
            }
            ret = 1;
            break;
        }
        tmp1 = BN_CTX_get(ctx);
        tmp2 = BN_CTX_get(ctx);
        z = BN_CTX_get(ctx);
        z_inv = BN_CTX_get(ctx);
        if (z_inv == 0)
            break;
        if (!BN_copy(z, &point->Z))
            break;
        if (!group->meth->field_decode(group, z, z, ctx))
            break;
        if (!BN_mod_inverse(z_inv, z, &group->field, ctx))
            break;
        if (!group->meth->field_sqr(group, tmp2, z_inv, ctx))
            break;
        if (x != 0) {
            if (!group->meth->field_mul(group, tmp1, &point->X, tmp2, ctx))
                break;
            if (!group->meth->field_decode(group, x, tmp1, ctx))
                break;
        }
        if (y != 0) {
            if (!group->meth->field_mul(group, tmp2, tmp2, z_inv, ctx))
                break;
            if (!group->meth->field_mul(group, tmp1, &point->Y, tmp2, ctx))
                break;
            if (!group->meth->field_decode(group, y, tmp1, ctx))
                break;
        }
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dbf60 -- ec_GFp_simple_set_compressed_coordinates
// ===========================================================================
// @ 0x011dbf60
extern "C" int __cdecl ec_GFp_simple_set_compressed_coordinates(const EC_GROUP* group,
        EC_POINT* point, const BIGNUM* x, int y_bit, BN_CTX* ctx)
{
    BN_CTX* new_ctx = 0;
    BIGNUM *tmp1 = 0, *tmp2 = 0, *y = 0;
    int ret = 0;

    if (y_bit != 0 && y_bit != 1) {
        ERR_put_error(0x10, 0x64, 0x66, 0, 0);
        return 0;
    }
    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        tmp1 = BN_CTX_get(ctx);
        tmp2 = BN_CTX_get(ctx);
        y = BN_CTX_get(ctx);
        if (y == 0)
            break;
        if (!group->meth->field_encode(group, tmp1, x, ctx))
            break;
        if (!group->meth->field_sqr(group, tmp2, tmp1, ctx))
            break;
        if (!BN_set_word(tmp1, 3))
            break;
        if (!group->meth->field_sqr(group, tmp1, tmp1, ctx))
            break;
        if (!BN_sub_word(tmp1, 3))
            break;
        if (!group->meth->field_encode(group, tmp1, tmp1, ctx))
            break;
        if (!BN_mod_inverse(tmp1, tmp1, &group->field, ctx))
            break;
        if (!group->meth->field_mul(group, tmp1, tmp2, tmp1, ctx))
            break;
        if (!BN_mod_sqr(y, tmp1, &group->field, ctx))
            break;
        if (!BN_mod_mul(y, y, tmp2, &group->field, ctx))
            break;
        if (!EC_POINT_set_affine_coordinates_GFp(group, point, x, y, ctx))
            break;
        if (BN_is_odd(y) != y_bit) {
            if (!BN_sub(y, &group->field, y))
                break;
            if (!EC_POINT_set_affine_coordinates_GFp(group, point, x, y, ctx))
                break;
        }
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dc2c0 -- ec_GFp_simple_point2oct
// ===========================================================================
// @ 0x011dc2c0
u32 __cdecl ec_GFp_simple_point2oct(const EC_GROUP* group, const EC_POINT* point, int form,
                                    u8* buf, u32 len, BN_CTX* ctx)
{
    u32      ret = 0;
    BN_CTX*  new_ctx = 0;
    int      used_ctx = 0;
    BIGNUM*  x = 0, *y = 0;
    u32      field_len, i, skip;

    do {
        if ((form != 2) && (form != 4) && (form != 6)) {
            ERR_put_error(0x10, 0x68, 0x68, 0, 0);
            break;
        }
        if (EC_POINT_is_at_infinity(group, point)) {
            if (buf != 0) {
                if (len < 1) {
                    ERR_put_error(0x10, 0x68, 0x64, 0, 0);
                    return 0;
                }
                buf[0] = 0;
            }
            ret = 1;
            break;
        }
        field_len = BN_num_bytes(&group->field);
        ret = (form == 2) ? 1 + field_len : 1 + 2 * field_len;
        if (buf != 0) {
            if (len < ret) {
                ERR_put_error(0x10, 0x68, 0x64, 0, 0);
                ret = 0;
                break;
            }
            if (ctx == 0) {
                ctx = new_ctx = BN_CTX_new();
                if (ctx == 0) {
                    ret = 0;
                    break;
                }
            }
            BN_CTX_start(ctx);
            used_ctx = 1;
            x = BN_CTX_get(ctx);
            y = BN_CTX_get(ctx);
            if (y == 0) { ret = 0; break; }
            if (!EC_POINT_get_affine_coordinates_GFp(group, point, x, y, ctx)) { ret = 0; break; }
            if ((form == 2 || form == 6) && BN_is_odd(y))
                buf[0] = (u8)(form + 1);
            else
                buf[0] = (u8)form;
            i = 1;
            skip = field_len - BN_num_bytes(x);
            if (skip > field_len) {
                ERR_put_error(0x10, 0x68, 0x44, 0, 0);
                ret = 0;
                break;
            }
            while (skip > 0) { buf[i++] = 0; skip--; }
            skip = BN_bn2bin(x, buf + i);
            i += skip;
            if (i != 1 + field_len) {
                ERR_put_error(0x10, 0x68, 0x44, 0, 0);
                ret = 0;
                break;
            }
            if (form == 4 || form == 6) {
                skip = field_len - BN_num_bytes(y);
                if (skip > field_len) {
                    ERR_put_error(0x10, 0x68, 0x44, 0, 0);
                    ret = 0;
                    break;
                }
                while (skip > 0) { buf[i++] = 0; skip--; }
                skip = BN_bn2bin(y, buf + i);
                i += skip;
            }
            if (i != ret) {
                ERR_put_error(0x10, 0x68, 0x44, 0, 0);
                ret = 0;
            }
        }
    } while (0);
    if (used_ctx)
        BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dc560 -- ec_GFp_simple_oct2point
// ===========================================================================
// @ 0x011dc560
int __cdecl ec_GFp_simple_oct2point(const EC_GROUP* group, EC_POINT* point,
                                    const u8* buf, u32 len, BN_CTX* ctx)
{
    int      form;
    int      y_bit;
    BN_CTX*  new_ctx = 0;
    BIGNUM*  x = 0, *y = 0;
    u32      field_len, enc_len;
    int      ret = 0;

    if (len == 0) {
        ERR_put_error(0x10, 0x67, 0x64, 0, 0);
        return 0;
    }
    form = buf[0];
    y_bit = form & 1;
    form = form & ~1U;
    if ((form != 0) && (form != 2) && (form != 4) && (form != 6)) {
        ERR_put_error(0x10, 0x67, 0x66, 0, 0);
        return 0;
    }
    if ((form == 0 || form == 4) && y_bit) {
        ERR_put_error(0x10, 0x67, 0x66, 0, 0);
        return 0;
    }
    if (form == 0) {
        if (len != 1) {
            ERR_put_error(0x10, 0x67, 0x66, 0, 0);
            return 0;
        }
        return EC_POINT_set_to_infinity(group, point);
    }
    field_len = BN_num_bytes(&group->field);
    enc_len = (form == 2) ? 1 + field_len : 1 + 2 * field_len;
    if (len != enc_len) {
        ERR_put_error(0x10, 0x67, 0x66, 0, 0);
        return 0;
    }
    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        x = BN_CTX_get(ctx);
        y = BN_CTX_get(ctx);
        if (y == 0) break;
        if (!BN_bin2bn(buf + 1, (int)field_len, x)) break;
        if (BN_ucmp(x, &group->field) >= 0) {
            ERR_put_error(0x10, 0x67, 0x66, 0, 0);
            break;
        }
        if (form == 2) {
            if (!EC_POINT_set_compressed_coordinates_GFp(group, point, x, y_bit, ctx)) break;
        } else {
            if (!BN_bin2bn(buf + 1 + field_len, (int)field_len, y)) break;
            if (BN_ucmp(y, &group->field) >= 0) {
                ERR_put_error(0x10, 0x67, 0x66, 0, 0);
                break;
            }
            if (form == 6 && y_bit != BN_is_odd(y)) {
                ERR_put_error(0x10, 0x67, 0x66, 0, 0);
                break;
            }
            if (!EC_POINT_set_affine_coordinates_GFp(group, point, x, y, ctx)) break;
        }
        if (!EC_POINT_is_on_curve(group, point, ctx)) {
            ERR_put_error(0x10, 0x67, 0x6b, 0, 0);
            break;
        }
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dd650 -- ec_GFp_simple_make_affine
// ===========================================================================
// @ 0x011dd650
int __cdecl ec_GFp_simple_make_affine(const EC_GROUP* group, EC_POINT* point, BN_CTX* ctx)
{
    BN_CTX* new_ctx = 0;
    BIGNUM* x = 0, *y = 0;
    int     ret = 0;

    if (point->Z_is_one || EC_POINT_is_at_infinity(group, point))
        return 1;
    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        x = BN_CTX_get(ctx);
        y = BN_CTX_get(ctx);
        if (y == 0) break;
        if (!EC_POINT_get_affine_coordinates_GFp(group, point, x, y, ctx)) break;
        if (!EC_POINT_set_affine_coordinates_GFp(group, point, x, y, ctx)) break;
        if (!point->Z_is_one) {
            ERR_put_error(0x10, 0x66, 0x44, 0, 0);
            break;
        }
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    return ret;
}

// ===========================================================================
// 0x011dd740 -- ec_GFp_simple_points_make_affine
// ===========================================================================
// @ 0x011dd740
int __cdecl ec_GFp_simple_points_make_affine(const EC_GROUP* group, u32 num,
                                             EC_POINT** points, BN_CTX* ctx)
{
    BN_CTX*  new_ctx = 0;
    BIGNUM*  tmp0 = 0, *tmp1 = 0;
    u32      pow2 = 0;
    BIGNUM** heap = 0;
    u32      i;
    int      ret = 0;

    if (num == 0)
        return 1;
    if (ctx == 0) {
        ctx = new_ctx = BN_CTX_new();
        if (ctx == 0)
            return 0;
    }
    BN_CTX_start(ctx);
    do {
        tmp0 = BN_CTX_get(ctx);
        tmp1 = BN_CTX_get(ctx);
        if (tmp0 == 0 || tmp1 == 0) break;
        pow2 = 1;
        while (num > pow2) pow2 <<= 1;
        pow2 <<= 1;
        heap = (BIGNUM**)CRYPTO_malloc((int)(pow2 * sizeof(heap[0])), ".\\crypto\\ec\\ecp_smpl.c", 0x625);
        if (heap == 0) break;
        heap[0] = 0;
        for (i = pow2 / 2 - 1; i > 0; i--) heap[i] = 0;
        for (i = 0; i < num; i++) heap[pow2 / 2 + i] = &points[i]->Z;
        for (i = pow2 / 2 + num; i < pow2; i++) heap[i] = 0;
        for (i = pow2 / 2 - 1; i > 0; i--) {
            heap[i] = BN_new();
            if (heap[i] == 0) break;
            if (heap[2 * i] != 0) {
                if (heap[2 * i + 1] == 0 || BN_is_zero(heap[2 * i + 1])) {
                    if (!BN_copy(heap[i], heap[2 * i])) break;
                } else if (BN_is_zero(heap[2 * i])) {
                    if (!BN_copy(heap[i], heap[2 * i + 1])) break;
                } else if (!group->meth->field_mul(group, heap[i], heap[2 * i], heap[2 * i + 1], ctx)) {
                    break;
                }
            }
        }
        if (!BN_is_zero(heap[1])) {
            if (!BN_mod_inverse(heap[1], heap[1], &group->field, ctx)) {
                ERR_put_error(0x10, 0x89, 3, 0, 0);
                break;
            }
        }
        if (group->meth->field_encode != 0) {
            if (!group->meth->field_encode(group, heap[1], heap[1], ctx)) break;
            if (!group->meth->field_encode(group, heap[1], heap[1], ctx)) break;
        }
        for (i = 2; i < pow2 / 2 + num; i += 2) {
            if (heap[i + 1] != 0 && !BN_is_zero(heap[i + 1])) {
                if (!group->meth->field_mul(group, tmp0, heap[i / 2], heap[i + 1], ctx)) break;
                if (!group->meth->field_mul(group, tmp1, heap[i / 2], heap[i], ctx)) break;
                if (!BN_copy(heap[i], tmp0)) break;
                if (!BN_copy(heap[i + 1], tmp1)) break;
            } else if (!BN_copy(heap[i], heap[i / 2])) {
                break;
            }
        }
        for (i = 0; i < num; i++) {
            EC_POINT* p = points[i];
            if (!BN_is_zero(&p->Z)) {
                if (!group->meth->field_sqr(group, tmp1, &p->Z, ctx)) break;
                if (!group->meth->field_mul(group, &p->X, &p->X, tmp1, ctx)) break;
                if (!group->meth->field_mul(group, tmp1, tmp1, &p->Z, ctx)) break;
                if (!group->meth->field_mul(group, &p->Y, &p->Y, tmp1, ctx)) break;
                if (group->meth->field_set_to_one != 0) {
                    if (!group->meth->field_set_to_one(group, &p->Z, ctx)) break;
                } else if (!BN_set_word(&p->Z, 1)) {
                    break;
                }
                p->Z_is_one = 1;
            }
        }
        ret = 1;
    } while (0);
    BN_CTX_end(ctx);
    if (new_ctx != 0)
        BN_CTX_free(new_ctx);
    if (heap != 0) {
        pow2 >>= 1;
        while (pow2 = pow2 - 1, pow2 != 0) {
            if (heap[pow2] != 0)
                BN_clear_free(heap[pow2]);
        }
        CRYPTO_free(heap);
    }
    return ret;
}

// ===========================================================================
// 0x011de110 -- _init_256_data
// ===========================================================================
// @ 0x011de110
void __cdecl _init_256_data()
{
    int          i;
    BN_ULONG*    tmp1 = _256_data;
    BN_ULONG*    tmp2 = tmp1;

    memcpy(tmp1, (void*)_nist_p_256, BN_NIST_256_TOP * sizeof(BN_ULONG));
    tmp1 += BN_NIST_256_TOP;
    for (i = 0; i < 5; i++) {
        bn_add_words(tmp1, _nist_p_256, tmp2, BN_NIST_256_TOP);
        tmp2 = tmp1;
        tmp1 += BN_NIST_256_TOP;
    }
    _is_set_256_data = 1;
}

// ===========================================================================
// 0x011de160 -- BN_nist_mod_256
// ===========================================================================
// @ 0x011de160
int __cdecl BN_nist_mod_256(BIGNUM* r, const BIGNUM* a, const BIGNUM* field, BN_CTX* ctx)
{
    int       i, top = a->top;
    int       carry = 0;
    BN_ULONG* a_d = a->d, *r_d;
    BN_ULONG  t_d[BN_NIST_256_TOP], t_d2[BN_NIST_256_TOP], buf[BN_NIST_256_TOP];

    if (!_is_set_256_data) {
        CRYPTO_lock(9, 0x23, ".\\crypto\\bn\\bn_nist.c", 0x1c7);
        if (!_is_set_256_data)
            _init_256_data();
        CRYPTO_lock(10, 0x23, ".\\crypto\\bn\\bn_nist.c", 0x1cc);
    }
    i = BN_ucmp(field, a);
    if (i == 0) {
        BN_set_word(r, 0);
        return 1;
    } else if (i > 0)
        return (r == a) ? 1 : (BN_copy(r, a) != 0);
    if (top == BN_NIST_256_TOP)
        return BN_usub(r, a, field);
    if (r != a) {
        if (!bn_wexpand(r, BN_NIST_256_TOP))
            return 0;
        r_d = r->d;
        nist_cp_bn(r_d, a_d, BN_NIST_256_TOP);
    } else
        r_d = a_d;
    nist_cp_bn_0(buf, a_d + BN_NIST_256_TOP, top - BN_NIST_256_TOP, BN_NIST_256_TOP);
    nist_set_256(t_d, buf, 15, 14, 13, 12, 11, 0, 0, 0);
    nist_set_256(t_d2, buf, 0, 15, 14, 13, 12, 0, 0, 0);
    if (bn_add_words(t_d, t_d, t_d2, BN_NIST_256_TOP))
        carry = 2;
    {
        BN_ULONG* ap = t_d;
        BN_ULONG  t, c = 0;
        for (i = BN_NIST_256_TOP; i != 0; --i) {
            t = *ap;
            *(ap++) = ((t << 1) | c) & BN_MASK2;
            c = (t & BN_TBIT) ? 1 : 0;
        }
        if (c)
            ++carry;
    }
    if (bn_add_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        ++carry;
    nist_set_256(t_d, buf, 15, 14, 0, 0, 0, 10, 9, 8);
    if (bn_add_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        ++carry;
    nist_set_256(t_d, buf, 8, 13, 15, 14, 13, 11, 10, 9);
    if (bn_add_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        ++carry;
    nist_set_256(t_d, buf, 10, 8, 0, 0, 0, 13, 12, 11);
    if (bn_sub_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        --carry;
    nist_set_256(t_d, buf, 11, 9, 0, 0, 15, 14, 13, 12);
    if (bn_sub_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        --carry;
    nist_set_256(t_d, buf, 12, 0, 10, 9, 8, 15, 14, 13);
    if (bn_sub_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        --carry;
    nist_set_256(t_d, buf, 13, 0, 11, 10, 9, 0, 15, 14);
    if (bn_sub_words(r_d, r_d, t_d, BN_NIST_256_TOP))
        --carry;
    if (carry) {
        if (carry > 0)
            bn_sub_words(r_d, r_d, _256_data + BN_NIST_256_TOP * --carry, BN_NIST_256_TOP);
        else {
            carry = -carry;
            bn_add_words(r_d, r_d, _256_data + BN_NIST_256_TOP * --carry, BN_NIST_256_TOP);
        }
    }
    r->top = BN_NIST_256_TOP;
    {
        BN_ULONG* rp = r->d + r->top - 1;
        while (r->top > 0 && *rp == 0) { r->top--; rp--; }
    }
    if (BN_ucmp(r, field) >= 0) {
        bn_sub_words(r_d, r_d, _nist_p_256, BN_NIST_256_TOP);
        {
            BN_ULONG* rp = r->d + r->top - 1;
            while (r->top > 0 && *rp == 0) { r->top--; rp--; }
        }
    }
    return 1;
}

// ===========================================================================
// 0x011de5f0 -- _init_384_data
// ===========================================================================
// @ 0x011de5f0
void __cdecl _init_384_data()
{
    int          i;
    BN_ULONG*    tmp1 = _384_data;
    BN_ULONG*    tmp2 = tmp1;

    memcpy(tmp1, (void*)_nist_p_384, BN_NIST_384_TOP * sizeof(BN_ULONG));
    tmp1 += BN_NIST_384_TOP;
    for (i = 0; i < 7; i++) {
        bn_add_words(tmp1, _nist_p_384, tmp2, BN_NIST_384_TOP);
        tmp2 = tmp1;
        tmp1 += BN_NIST_384_TOP;
    }
    _is_set_384_data = 1;
}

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
