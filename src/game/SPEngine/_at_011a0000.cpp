// src/game/SPEngine/_at_011a0000.cpp
// OpenSSL 0.9.8g code statically linked into SporeApp.exe.
//
// The hand-written entries are the slice sources, compiled with the C++ flags
// their slice rows used.  The OpenSSL entries that are byte-exact only as whole
// upstream translation units (third_party/cblock_resolution.csv) are kept below
// behind their own -D selectors; they still need their OpenSSL include paths,
// so their rows live in nonmatching.txt until those paths are available here.

#include "types.h"

// Declarations shared by the hand-written C++ entries.  A C row compiles one of
// the upstream .c files below instead (cl /TC leaves __cplusplus undefined).
#ifdef __cplusplus
#include <string.h>
#include <xmmintrin.h>

extern "C" void __cdecl ERR_put_error(int lib, int func, int reason, const char* file, int line);
extern "C" void __cdecl CRYPTO_free(void* addr);

// ---- crypto/evp/c_alld.c ----------------------------------------------------
extern "C" void *__cdecl EVP_md2(void);
extern "C" void *__cdecl EVP_md4(void);
extern "C" void *__cdecl EVP_md5(void);
extern "C" void *__cdecl EVP_sha(void);
extern "C" void *__cdecl EVP_dss(void);
extern "C" void *__cdecl EVP_sha1(void);
extern "C" void *__cdecl EVP_dss1(void);
extern "C" void *__cdecl EVP_ecdsa(void);
extern "C" void *__cdecl EVP_ripemd160(void);
extern "C" void *__cdecl EVP_sha224(void);
extern "C" void *__cdecl EVP_sha256(void);
extern "C" void *__cdecl EVP_sha384(void);
extern "C" void __cdecl EVP_add_digest(void *md);
extern "C" void __cdecl OBJ_NAME_add(const char *name, int type, const char *data);

// ---- crypto/evp/c_allc.c ----------------------------------------------------
extern "C" void *__cdecl EVP_des_cfb(void);
extern "C" void *__cdecl EVP_des_cfb1(void);
extern "C" void *__cdecl EVP_des_cfb8(void);
extern "C" void *__cdecl EVP_des_ede_cfb(void);
extern "C" void *__cdecl EVP_des_ede3_cfb(void);
extern "C" void *__cdecl EVP_des_ofb(void);
extern "C" void *__cdecl EVP_des_ede_ofb(void);
extern "C" void *__cdecl EVP_des_ede3_ofb(void);
extern "C" void *__cdecl EVP_desx_cbc(void);
extern "C" void *__cdecl EVP_des_cbc(void);
extern "C" void *__cdecl EVP_des_ede_cbc(void);
extern "C" void *__cdecl EVP_des_ede3_cbc(void);
extern "C" void *__cdecl EVP_des_ecb(void);
extern "C" void *__cdecl EVP_des_ede(void);
extern "C" void *__cdecl EVP_des_ede3(void);
extern "C" void *__cdecl EVP_rc4(void);
extern "C" void *__cdecl EVP_rc4_40(void);
extern "C" void *__cdecl EVP_rc2_ecb(void);
extern "C" void *__cdecl EVP_rc2_cfb(void);
extern "C" void *__cdecl EVP_rc2_ofb(void);
extern "C" void *__cdecl EVP_rc2_cbc(void);
extern "C" void *__cdecl EVP_rc2_40_cbc(void);
extern "C" void *__cdecl EVP_rc2_64_cbc(void);
extern "C" void *__cdecl EVP_cast5_ecb(void);
extern "C" void *__cdecl EVP_cast5_cfb(void);
extern "C" void *__cdecl EVP_cast5_ofb(void);
extern "C" void *__cdecl EVP_cast5_cbc(void);
extern "C" void *__cdecl EVP_aes_128_ecb(void);
extern "C" void *__cdecl EVP_aes_128_cbc(void);
extern "C" void *__cdecl EVP_aes_128_cfb(void);
extern "C" void *__cdecl EVP_aes_128_cfb1(void);
extern "C" void *__cdecl EVP_aes_128_cfb8(void);
extern "C" void *__cdecl EVP_aes_128_ofb(void);
extern "C" void *__cdecl EVP_aes_192_ecb(void);
extern "C" void *__cdecl EVP_aes_192_cbc(void);
extern "C" void *__cdecl EVP_aes_192_cfb(void);
extern "C" void *__cdecl EVP_aes_192_cfb1(void);
extern "C" void *__cdecl EVP_aes_192_cfb8(void);
extern "C" void *__cdecl EVP_aes_192_ofb(void);
extern "C" void *__cdecl EVP_aes_256_ecb(void);
extern "C" void *__cdecl EVP_aes_256_cbc(void);
extern "C" void *__cdecl EVP_aes_256_cfb(void);
extern "C" void *__cdecl EVP_aes_256_cfb1(void);
extern "C" void *__cdecl EVP_aes_256_cfb8(void);
extern "C" void *__cdecl EVP_aes_256_ofb(void);
extern "C" void __cdecl EVP_add_cipher(void *cipher);
extern "C" void __cdecl PKCS12_PBE_add(void);
extern "C" void __cdecl PKCS5_PBE_add(void);

// ---- crypto/engine/eng_lib.c ------------------------------------------------
// crypto_ex_data_st is a real header class (src/game/include/crypto_ex_data_st.h);
// this file keeps a stand-in under the migration name so it does not define a
// second copy of it.
struct crypto_ex_data_st_s011a9db0 { void *sk; int dummy; };
struct engine_st {
    char pad0[0x2c];
    void (__cdecl *destroy)(struct engine_st *);
    char pad1[0x4c - 0x2c - 4];
    int struct_ref;
    char pad2[0x54 - 0x4c - 4];
    struct crypto_ex_data_st_s011a9db0 ex_data;
};
typedef struct engine_st ENGINE;
extern "C" int  __cdecl CRYPTO_add_lock(int *pointer, int amount, int type, const char *file, int line);
extern "C" void __cdecl CRYPTO_free_ex_data(int class_index, void *obj, void *ad);

// ---- crypto/asn1/evp_asn1.c -------------------------------------------------
struct asn1_string_st {
    int length;
    int type;
    unsigned char *data;
    long flags;
};
struct asn1_type_st {
    int type;
    union {
        char *ptr;
        struct asn1_string_st *octet_string;
    } value;
};
typedef struct asn1_type_st ASN1_TYPE;

// ---- BIGNUM core (bn_word.c / bn_div.c helpers) -----------------------------
typedef unsigned int  BN_ULONG;
typedef unsigned char BN_UBYTE;
typedef __int64       BN_TIME64;

struct BIGNUM {
    BN_ULONG* d;        // +0x00
    int       top;      // +0x04
    int       dmax;     // +0x08
    int       neg;      // +0x0c
    int       flags;    // +0x10
};

struct BN_CTX;          // opaque

#define BN_FLG_CONSTTIME 0x04
#define BN_is_zero(a)      ((a)->top == 0)
#define BN_get_flags(a, f) ((a)->flags & (f))
#define BN_BITS     32
#define BN_BITS2    32
#define BN_BITS4    16
#define BN_MASK2    (0xffffffffL)
#define BN_MASK2l   (0xffff)
#define BN_MASK2h   (0xffff0000L)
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

extern "C" {
int       __cdecl BN_ucmp(const BIGNUM* a, const BIGNUM* b);            // 0x117ae20
int       __cdecl BN_cmp(const BIGNUM* a, const BIGNUM* b);             // 0x117ae70
int       __cdecl BN_is_bit_set(const BIGNUM* a, int n);                // 0x117afa0
int       __cdecl BN_copy(BIGNUM* to, const BIGNUM* from);              // 0x117ab40
int       __cdecl BN_set_word(BIGNUM* a, BN_ULONG w);                   // 0x117ac20
BIGNUM*   __cdecl BN_bin2bn(const BN_UBYTE* s, int len, BIGNUM* ret);   // 0x117ac80
int       __cdecl BN_num_bits(const BIGNUM* a);                         // 0x117a8e0
int       __cdecl BN_num_bits_word(BN_ULONG l);                         // 0x117a890
int       __cdecl BN_lshift(BIGNUM* r, const BIGNUM* a, int n);         // 0x119ee80
int       __cdecl BN_lshift1(BIGNUM* r, const BIGNUM* a);               // 0x119ed30
int       __cdecl BN_rshift(BIGNUM* r, const BIGNUM* a, int n);         // 0x119efc0
int       __cdecl BN_sub(BIGNUM* r, const BIGNUM* a, const BIGNUM* b);  // 0x1189430
int       __cdecl bn_expand2(BIGNUM* b, int words);                     // 0x117ab00
BN_ULONG  __cdecl bn_sub_words(BN_ULONG* r, const BN_ULONG* a, const BN_ULONG* b, int n); // 0x11ae1f0
void      __cdecl BN_CTX_start(BN_CTX* ctx);                            // 0x1187b00
BIGNUM*   __cdecl BN_CTX_get(BN_CTX* ctx);                              // 0x1187b90
void      __cdecl BN_CTX_end(BN_CTX* ctx);                              // 0x1187b50
void*     __cdecl CRYPTO_malloc(int num, const char* file, int line);   // 0x1183410
void      __cdecl OPENSSL_cleanse(void* p, unsigned long n);            // 0x1183810
int       __cdecl RAND_bytes(unsigned char* buf, int num);              // 0x11785f0
int       __cdecl RAND_pseudo_bytes(unsigned char* buf, int num);       // 0x1178650
void      __cdecl RAND_add(const void* buf, int num, double entropy);   // 0x1178580
__declspec(dllimport) BN_TIME64 __cdecl _time64(BN_TIME64* t);          // [0x13cc55c]
}
extern "C" int __cdecl BN_rand(BIGNUM* rnd, int bits, int top, int bottom);        // 0x11ad9b0
extern "C" int __cdecl BN_pseudo_rand(BIGNUM* rnd, int bits, int top, int bottom); // 0x11ad9d0
extern "C" int __cdecl BN_div_consttime(BIGNUM* rm, const BIGNUM* num, BIGNUM* dv,
                                        const BIGNUM* divisor);
extern "C" BN_ULONG __cdecl bn_add_words(BN_ULONG* r, const BN_ULONG* a, const BN_ULONG* b, int n);
#endif  // __cplusplus

#if defined(SPORE_TU_S3_SRVR)
// @ 0x011a81e0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_srvr.c"
#endif

#ifdef __cplusplus
extern "C" char g_15cebb0[];   // 0x015cebb0




static int rc2_magic_to_meth(int i);   // 0x011a9590: open-source library code, built from its published source

// rc2_magic_to_meth is a static helper whose argument arrives in EAX because its
// only caller (rc2_get_asn1_type_and_iv) is in the same translation unit.  This
// anchor reproduces that caller-side convention so the helper body is byte-identical.
int __cdecl rc2_convert_anchor(int num)
{
    return rc2_magic_to_meth(num);
}


#endif  // __cplusplus

#if defined(SPORE_TU_BN_EXP)
// @ 0x011aae40
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/bn/bn_exp.c"
#endif
#if defined(SPORE_TU_RSA_NONE)
// @ 0x011ac160
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/rsa/rsa_none.c"
#endif
#if defined(SPORE_TU_RSA_SSL)
// @ 0x011ac220
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/rsa/rsa_ssl.c"
#endif
#if defined(SPORE_TU_BN_DIV)
// @ 0x011ad110
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/bn/bn_div.c"
#endif

#ifdef __cplusplus
#endif  // __cplusplus

#if defined(SPORE_TU_BN_RAND)
// @ 0x011ad810  bnrand
// @ 0x011ada00  bn_rand_range
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/bn/bn_rand.c"
#endif

#if defined(SPORE_TU_BN_ASM)
// @ 0x011adb60  bn_mul_add_words
// @ 0x011add30  bn_mul_words
// @ 0x011ae100  bn_add_words
// @ 0x011ae2b0  bn_mul_comba8
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/bn/bn_asm.c"
#endif

#ifdef __cplusplus

#endif  // __cplusplus
