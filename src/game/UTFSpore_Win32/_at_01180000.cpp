// UTFSpore_Win32/_at_01180000.obj: OpenSSL X509V3 / SSL session / lib_cblock / BIGNUM
// helpers (slices s0117f610, s01182870, s01183b20, s01187e90).
// The local shapes are renamed stand-ins for the OpenSSL objects; their offsets are the
// retail ones the slices compiled with.
#include "types.h"
#include <assert.h>
#include <string.h>

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

struct SSL_s01180000;
struct SSL_CTX_s01180000;
struct SSL_SESSION_s01180000;
struct SSL_METHOD_s01180000;

// --------------------------------------------------------------------------- callees
extern "C" int   X509v3_get_ext_by_OBJ(void* sk, void* obj, int lastpos);          // 0x1180190
extern "C" void* X509V3_get_d2i(void* sk, int nid, int* crit, int* idx);           // 0x117f680
extern "C" void* CRYPTO_malloc(int size, const char* file, int line);              // 0x1183410
extern "C" void* memset_(void* dst, int value, u32 size);                          // 0x11e073e
extern "C" void* memcpy_(void* dst, const void* src, u32 size);                    // 0x11e0744
extern "C" int   CRYPTO_new_ex_data(int idx, void* obj, void* ad);                 // 0x1184260
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64* t);                // 0x13cc55c
extern "C" void  ERR_put_error(int lib, int func, int reason, const char* file, int line); // 0x1180d50
extern "C" int   SSL_set_ssl_method(SSL_s01180000* s, SSL_METHOD_s01180000* method); // 0x117c190
extern "C" int   SSL_get_default_timeout(SSL_s01180000* s);                        // 0x117b400
extern "C" void  SSL_SESSION_free(void* sess);                                     // 0x1181750
extern "C" int   SSL_has_matching_session_id(SSL_s01180000* s, const void* id, u32 len); // 0x117b260
extern "C" void  CRYPTO_lock(int mode, int type, const char* file, int line);       // 0x1181540
extern "C" int   CRYPTO_add_lock(int* p, int n, int type, const char* file, int line); // 0x11815d0
extern "C" int   def_generate_session_id(SSL_s01180000* s, u8* id, u32* len);       // 0x1181700
extern "C" void* lh_retrieve(void* lh, void* data);                                 // 0x1194260
extern "C" int   SSL_CTX_add_session(SSL_CTX_s01180000* ctx, SSL_SESSION_s01180000* sess); // 0x1181d80
extern "C" void  remove_session_lock(int i);                                       // 0x1181be0
extern "C" SSL_METHOD_s01180000* SSLv3_method(void);                               // 0x11a5020
extern "C" SSL_METHOD_s01180000* TLSv1_method(void);                               // 0x11a2750
extern "C" int   RAND_pseudo_bytes(u8* buf, int n);                                 // 0x1178650
extern "C" void* SSL_get_ciphers(SSL_s01180000* s);                                 // 0x117b720
extern "C" int   ssl_cipher_list_to_bytes(SSL_s01180000* s, void* sk, u8* p,
                                          int (*put)(void*, u8*));                 // 0x117b7d0
extern "C" int   sk_num(void* sk);                                                  // 0x117dde0
extern "C" int   ssl3_put_cipher_by_char(void* c, u8* p);                           // 0x119ff30
extern "C" void* sk_value(void* sk, int i);                                         // 0x117ddf0
extern "C" void  FUN_011a5950(SSL_s01180000* s, u8* p, int n);                      // 0x11a5950
extern "C" int   ssl23_write_bytes(SSL_s01180000* s);                               // 0x11a5030
extern "C" int   F_0117c300(SSL_s01180000* s, int a);                               // 0x117c300
extern "C" int   ssl23_read_bytes(SSL_s01180000* s, int n);                         // 0x11a50a0
extern "C" int   SSL_connect(SSL_s01180000* s);                                     // 0x117ce30
extern "C" void* FUN_011a8a70(void);                                                // 0x11a8a70
extern "C" void* FUN_011a60d0(void);                                                // 0x11a60d0
extern "C" void* FUN_011a8ad0(void);                                                // 0x11a8ad0
extern "C" void* FUN_011a8aa0(void);                                                // 0x11a8aa0
extern "C" int   FUN_011a9db0(int a, int b);                                        // 0x11a9db0

extern "C" char g_sslSessC_14e4a18[];                                               // ".\ssl\ssl_sess.c"
static const char kEngInitFile_s01180000[] = ".\\crypto\\engine\\eng_init.c";

struct SSL_METHOD_s01180000 {
    u8   pad00[0x14];
    int  version;                                   // +0x14
    u8   pad18[0x30];
    int  (*get_cipher)(u8* p);                      // +0x48
    u8   pad4c[0x10];
    SSL_METHOD_s01180000* (*get_ssl_method)(int version); // +0x5c
};

struct SSL_CTX_s01180000 {
    SSL_METHOD_s01180000* method;                   // +0x00
    u8   pad04[0x0c];
    void* sessions;                                 // +0x10
    u8   pad14[0x0c];
    int  options;                                   // +0x20
    int  session_timeout;                           // +0x24
    u8   pad28[0x08];
    SSL_SESSION_s01180000* (*get_session_cb)(SSL_s01180000*, u8*, int, int*); // +0x30
    u8   pad34[0x18];
    int  session_cache_full;                        // +0x4c
    int  session_cache_timeout;                     // +0x50
    u8   pad54[0x04];
    int  session_cache_hits;                        // +0x58
    int  session_cache_miss;                        // +0x5c
    u8   pad60[0x38];
    void* client_CA;                                // +0x98
    void (*info_callback)(SSL_s01180000*, int, int);// +0x9c
    u8   pad_a0[0x4c];
    int  (*generate_session_id)(SSL_s01180000*, u8*, u32*); // +0xec
};

struct SSL_SESSION_s01180000 {
    int      ssl_version;                           // +0x00
    u8       pad04[0x40];
    u32      session_id_length;                     // +0x44
    u8       session_id[0x20];                      // +0x48
    u32      sid_ctx_length;                        // +0x68
    u8       sid_ctx[0x20];                         // +0x6c
    u8       pad8c[0x0c];
    int      verify_result;                         // +0x98
    int      references;                            // +0x9c
    int      timeout;                               // +0xa0
    int      time;                                  // +0xa4
    void*    cipher;                                // +0xa8
    int      cipher_id;                             // +0xac
    int      f_b0;                                  // +0xb0
    u8       pad_b4[0x04];
    u8       ex_data[8];                            // +0xb8
    int      f_c0;                                  // +0xc0
    int      f_c4;                                  // +0xc4
};

struct SSL_s01180000 {
    int         version;                            // +0x00
    u8          pad04[0x04];
    SSL_METHOD_s01180000* method;                   // +0x08
    u8          pad0c[0x0c];
    int         in_handshake;                       // +0x18
    u8          pad1c[0x04];
    int         version2;                           // +0x20
    u8          pad24[0x10];
    int         state;                              // +0x34
    int         rstate;                             // +0x38
    int*        rbuf;                               // +0x3c
    u8          pad40[0x04];
    int         init_off;                           // +0x44
    int         init_num;                           // +0x48
    u8*         init_buf;                           // +0x4c
    int         num;                                // +0x50
    u8          pad54[0x04];
    u8*         s3;                                 // +0x58
    u8          pad5c[0x08];
    void        (*msg_callback)(int write_p, int version, int content_type,
                                const void* buf, u32 len, SSL_s01180000* ssl, void* arg); // +0x64
    void*       msg_callback_arg;                   // +0x68
    u8          pad6c[0x2c];
    u32         sid_ctx_length;                     // +0x98
    u8          sid_ctx[0x20];                      // +0x9c
    SSL_SESSION_s01180000* session;                 // +0xbc
    int         (*generate_session_id)(SSL_s01180000*, u8*, u32*); // +0xc0
    u8          f_c4;                               // +0xc4
    u8          pad_c5[0x07];
    void*       f_cc;                               // +0xcc
    u8          pad_d0[0x08];
    SSL_CTX_s01180000* ctx;                         // +0xd8
    int         f_dc;                               // +0xdc
    int         verify_result;                      // +0xe0
    u8          pad_e4[0x10];
    int         options;                            // +0xf4
    u8          pad_f8[0x0c];
    int         client_version;                     // +0x104
};

struct SessKey_s01180000 {
    int  ssl_version;                               // +0x00
    u8   pad04[0x40];
    u32  session_id_length;                         // +0x44
    u8   session_id[0x20];                          // +0x48
    u8   pad68[0xd0 - 0x68];                        // +0x68
};

// @ 0x01182ae0: _ssl23_get_client_hello is a third-party OpenSSL C translation unit
// (work/third_party/build/openssl-0.9.8g.../ssl/s23_srvr.c) built with /TC and a
// scratch include path; it cannot be moved into this C++ file and stays with a
// migrate: nonmatching row until a wrapper can be reviewed.

// @ 0x011801d0
int X509_get_ext_by_OBJ_11801d0(int* x, void* obj, int lastpos)
{
    return X509v3_get_ext_by_OBJ((void*)*(int*)(*x + 0x24), obj, lastpos);
}

// @ 0x01180210
void* X509_get_ext_d2i_1180210(int* x, int nid, int* crit, int* idx)
{
    return X509V3_get_d2i((void*)*(int*)(*x + 0x24), nid, crit, idx);
}

// @ 0x01181660
SSL_SESSION_s01180000* session_new_1181660()
{
    SSL_SESSION_s01180000* ss = (SSL_SESSION_s01180000*)CRYPTO_malloc(0xc8, g_sslSessC_14e4a18, 0x6e);
    if (ss == 0) {
        ERR_put_error(0x14, 0xbd, 0x41, 0, 0);
        return 0;
    }
    memset_(ss, 0, 0xc8);
    ss->verify_result = 1;
    ss->references = 1;
    ss->timeout = 0x130;
    ss->time = (int)_time64(0);
    ss->f_c0 = 0;
    ss->f_c4 = 0;
    ss->cipher = 0;
    CRYPTO_new_ex_data(3, ss, ss->ex_data);
    return ss;
}

// @ 0x01181810
int set_session_1181810(SSL_s01180000* s, SSL_SESSION_s01180000* sess)
{
    SSL_METHOD_s01180000* meth;
    int timeout;

    if (sess != 0) {
        meth = s->ctx->method->get_ssl_method(sess->ssl_version);
        if (meth == 0) {
            meth = s->method->get_ssl_method(sess->ssl_version);
            if (meth == 0) {
                ERR_put_error(0x14, 0xc3, 0xf0, 0, 0);
                return 0;
            }
        }
        if (meth != s->method) {
            if (!SSL_set_ssl_method(s, meth))
                return 0;
            timeout = s->ctx->session_timeout;
            if (timeout == 0)
                timeout = SSL_get_default_timeout(s);
            sess->timeout = timeout;
        }
        CRYPTO_add_lock(&sess->references, 1, 0xe, g_sslSessC_14e4a18, 0x27f);
        if (s->session != 0)
            SSL_SESSION_free(s->session);
        s->session = sess;
        s->verify_result = sess->verify_result;
        return 1;
    }

    if (s->session != 0) {
        SSL_SESSION_free(s->session);
        s->session = 0;
    }
    if (s->ctx->method != s->method) {
        if (!SSL_set_ssl_method(s, s->ctx->method))
            return 0;
    }
    return 1;
}

// @ 0x01181a10
SSL_SESSION_s01180000* get_new_session_1181a10(SSL_s01180000* s, int tls1)
{
    SSL_SESSION_s01180000* sess = session_new_1181660();
    if (sess == 0)
        return 0;

    int timeout = s->ctx->session_timeout;
    if (timeout == 0)
        timeout = SSL_get_default_timeout(s);
    sess->timeout = timeout;

    if (s->session != 0) {
        SSL_SESSION_free(s->session);
        s->session = 0;
    }

    if (tls1 == 0) {
        sess->session_id_length = 0;
    } else {
        int v = s->version;
        if (v == 2) {
            sess->ssl_version = v;
            sess->session_id_length = 0x10;
        } else if (v == 0x300 || v == 0x301 || v == 0xfeff) {
            sess->ssl_version = v;
            sess->session_id_length = 0x20;
        } else {
            ERR_put_error(0x14, 0xb5, 0x103, 0, 0);
            SSL_SESSION_free(sess);
            return 0;
        }

        int (*gen)(SSL_s01180000*, u8*, u32*);
        CRYPTO_lock(5, 0xc, g_sslSessC_14e4a18, 0xe7);
        gen = s->generate_session_id;
        if (gen == 0 && s->ctx->generate_session_id != 0)
            gen = s->ctx->generate_session_id;
        else if (gen == 0)
            gen = def_generate_session_id;
        CRYPTO_lock(6, 0xc, g_sslSessC_14e4a18, 0xec);

        u32 len = sess->session_id_length;
        if (!gen(s, sess->session_id, &len)) {
            ERR_put_error(0x14, 0xb5, 0x12d, 0, 0);
            SSL_SESSION_free(sess);
            return 0;
        }
        if (len == 0 || len > sess->session_id_length) {
            ERR_put_error(0x14, 0xb5, 0x12f, 0, 0);
            SSL_SESSION_free(sess);
            return 0;
        }
        if (len < sess->session_id_length && s->version == 2)
            memset_(sess->session_id + len, 0, sess->session_id_length - len);
        else
            sess->session_id_length = len;
        if (SSL_has_matching_session_id(s, sess->session_id, sess->session_id_length)) {
            ERR_put_error(0x14, 0xb5, 0x12e, 0, 0);
            SSL_SESSION_free(sess);
            return 0;
        }
    }

    if (s->sid_ctx_length > sizeof(sess->sid_ctx)) {
        ERR_put_error(0x14, 0xb5, 0x44, 0, 0);
        SSL_SESSION_free(sess);
        return 0;
    }
    memcpy_(sess->sid_ctx, s->sid_ctx, s->sid_ctx_length);
    sess->sid_ctx_length = s->sid_ctx_length;
    s->session = sess;
    sess->ssl_version = s->version;
    sess->verify_result = 0;
    return sess;
}

// @ 0x01181f50
int get_prev_session_1181f50(SSL_s01180000* s, const u8* id, int len)
{
    SessKey_s01180000      key;
    SSL_SESSION_s01180000* sess;
    int                    not_resumable;

    if (len > 0x20 || len == 0)
        return 0;

    if (!(s->ctx->options & 0x100)) {
        key.ssl_version = s->version;
        key.session_id_length = len;
        memcpy_(key.session_id, id, len);

        CRYPTO_lock(5, 0xc, g_sslSessC_14e4a18, 0x152);
        sess = (SSL_SESSION_s01180000*)lh_retrieve(s->ctx->sessions, &key);
        if (sess != 0)
            CRYPTO_add_lock(&sess->references, 1, 0xe, g_sslSessC_14e4a18, 0x156);
        CRYPTO_lock(6, 0xc, g_sslSessC_14e4a18, 0x157);
        if (sess == 0) {
            not_resumable = 1;
            s->ctx->session_cache_full++;
            if (s->ctx->get_session_cb == 0)
                return 0;
            sess = s->ctx->get_session_cb(s, (u8*)id, len, &not_resumable);
            if (sess == 0)
                return 0;
            s->ctx->session_cache_miss++;
            if (not_resumable != 0)
                CRYPTO_add_lock(&sess->references, 1, 0xe, g_sslSessC_14e4a18, 0x16c);
            if (!(s->ctx->options & 0x200))
                SSL_CTX_add_session(s->ctx, sess);
        }
    } else {
        not_resumable = 1;
        s->ctx->session_cache_full++;
        if (s->ctx->get_session_cb == 0)
            return 0;
        sess = s->ctx->get_session_cb(s, (u8*)id, len, &not_resumable);
        if (sess == 0)
            return 0;
        s->ctx->session_cache_miss++;
        if (not_resumable != 0)
            CRYPTO_add_lock(&sess->references, 1, 0xe, g_sslSessC_14e4a18, 0x16c);
        if (!(s->ctx->options & 0x200))
            SSL_CTX_add_session(s->ctx, sess);
    }

    if (sess->sid_ctx_length != s->sid_ctx_length ||
        memcmp(sess->sid_ctx, s->sid_ctx, sess->sid_ctx_length) != 0) {
        SSL_SESSION_free(sess);
        return 0;
    }

    if ((s->f_c4 & 1) && s->sid_ctx_length == 0) {
        ERR_put_error(0x14, 0xd9, 0x115, 0, 0);
        SSL_SESSION_free(sess);
        return -1;
    }

    if (sess->cipher_id == 0) {
        u32   cid = (u32)sess->f_b0;
        u8    b[4];
        u8*   p;
        b[0] = (u8)(cid >> 24);
        b[1] = (u8)(cid >> 16);
        b[2] = (u8)(cid >> 8);
        b[3] = (u8)cid;
        p = (sess->ssl_version & 0xffffff00) == 0x300 ? &b[2] : &b[1];
        sess->cipher_id = s->method->get_cipher(p);
        if (sess->cipher_id == 0) {
            SSL_SESSION_free(sess);
            return 0;
        }
    }

    if (sess->timeout >= (int)_time64(0) - sess->time) {
        s->ctx->session_cache_hits++;
        if (s->session != 0)
            SSL_SESSION_free(s->session);
        s->session = sess;
        s->verify_result = sess->verify_result;
        return 1;
    }
    s->ctx->session_cache_timeout++;
    remove_session_lock(1);

    SSL_SESSION_free(sess);
    return 0;
}

// @ 0x01182240
SSL_METHOD_s01180000* Method_by_version_1182240(int version)
{
    if (version == 0x300)
        return SSLv3_method();
    if (version == 0x301)
        return TLSv1_method();
    return 0;
}

// @ 0x01182260
int client_hello_1182260(SSL_s01180000* s)
{
    u8   maj, min;
    u8*  d;
    u8*  p;
    u8*  start;
    int  ssl2_compat;
    int  version;
    int  len;
    int  n;
    int  ret;
    u32  opt = (u32)s->options;

    ssl2_compat = (~(opt >> 24) & 1);
    version = 0;
    if (!(opt & 0x4000000))
        version = 0x301;
    else if (!(opt & 0x2000000))
        version = 0x300;
    else if (!(opt & 0x1000000))
        version = 2;

    d = (u8*)s->rbuf[1];

    if (s->state == 0x1210) {
        u8* rnd = s->s3 + 0xb8;
        u32 t = (u32)_time64(0);
        rnd[0] = (u8)(t >> 24);
        rnd[1] = (u8)(t >> 16);
        rnd[2] = (u8)(t >> 8);
        rnd[3] = (u8)t;
        if (RAND_pseudo_bytes(rnd + 4, 0x1c) <= 0)
            return -1;

        if (version == 0x301) {
            maj = 3;
            min = 1;
        } else if (version == 0x300) {
            maj = 3;
            min = 0;
        } else if (version == 2) {
            maj = 0;
            min = 2;
        } else {
            ERR_put_error(0x14, 0x74, 0xbf, 0, 0);
            return -1;
        }
        s->client_version = version;

        if (ssl2_compat) {
            /* SSLv2-style CLIENT-HELLO */
            d[2] = 1;
            d[3] = maj;
            d[4] = min;
            p = d + 11;
            len = ssl_cipher_list_to_bytes(s, SSL_get_ciphers(s), p, 0);
            if (len == 0) {
                ERR_put_error(0x14, 0x74, 0xb5, 0, 0);
                return -1;
            }
            d[5] = (u8)(len >> 8);
            d[6] = (u8)len;
            d[7] = 0;
            d[8] = 0;
            n = (s->options & 2) ? 0x10 : 0x20;
            d[7] = (u8)(n >> 8);
            d[8] = (u8)n;
            p += len;
            memset_(s->s3 + 0xb8, 0, 0x20);
            if (RAND_pseudo_bytes(s->s3 + 0xd8 - n, n) <= 0)
                return -1;
            memcpy_(p, s->s3 + 0xd8 - n, n);
            start = d + 2;
            len = (int)(p - start) + n;
            d[0] = (u8)((u32)len >> 8) | 0x80;
            d[1] = (u8)len;
            s->init_off = len + 2;
            s->init_num = 0;
            FUN_011a5950(s, start, len);
        } else {
            /* SSLv3-style ClientHello */
            d[9] = maj;
            start = d + 9;
            d[10] = min;
            n = 8;
            p = d + 11;
            {
                u32* src = (u32*)(s->s3 + 0xb8);
                u32* dst = (u32*)p;
                for (; n != 0; n--)
                    *dst++ = *src++;
            }
            p = d + 0x2b;
            *p = 0;
            p = d + 0x2c;
            len = ssl_cipher_list_to_bytes(s, SSL_get_ciphers(s), p + 2,
                                           ssl3_put_cipher_by_char);
            if (len == 0) {
                ERR_put_error(0x14, 0x74, 0xb5, 0, 0);
                return -1;
            }
            p[0] = (u8)(len >> 8);
            p[1] = (u8)len;
            p += len + 2;

            {
                void* ca = s->ctx->client_CA;
                int   i;
                int   cnt;
                cnt = ca != 0 ? sk_num(ca) : 0;
                *p++ = (u8)(cnt + 1);
                for (i = 0; i < cnt; i++)
                    *p++ = *(u8*)sk_value(s->ctx->client_CA, i);
            }
            *p = 0;
            p++;
            len = (int)(p - start);
            *p = 0x2a;
            n = len + 4;
            if ((u32)n > 0x4000) {
                ERR_put_error(0x14, 0x74, 0x44, 0, 0);
                return -1;
            }
            d[0] = 0x16;
            d[1] = maj;
            d[2] = min;
            d[3] = (u8)((u32)n >> 8);
            d[4] = (u8)n;
            s->init_off = (int)(p - d);
            s->init_num = 0;
            FUN_011a5950(s, d + 5, (int)(p - d) - 5);
        }
        s->state = 0x1211;
        s->init_num = 0;
    }

    ret = ssl23_write_bytes(s);
    if (ret >= 2 && s->msg_callback != 0) {
        if (ssl2_compat)
            s->msg_callback(1, 2, 0, (u8*)s->rbuf[1] + 2, ret - 2, s, s->msg_callback_arg);
        else
            s->msg_callback(1, version, 0x16, (u8*)s->rbuf[1] + 5, ret - 5, s, s->msg_callback_arg);
    }
    return ret;
}

// @ 0x01182670
int get_server_hello_1182670(SSL_s01180000* s)
{
    u8*    d;
    int    ret;
    u32    w0;
    u16    w4;
    u8     b6;
    SSL_METHOD_s01180000* meth;

    ret = ssl23_read_bytes(s, 7);
    if (ret != 7)
        return ret;

    d  = s->init_buf;
    w0 = *(u32*)d;
    w4 = *(u16*)(d + 4);
    b6 = d[6];

    if ((signed char)d[0] < 0 && d[2] == 4 && d[5] == 0 && d[6] == 2) {
        ERR_put_error(0x14, 0x77, 0x102, 0, 0);
        return -1;
    }

    if (d[0] == 0x16 && d[1] == 3 && (d[2] == 0 || d[2] == 1) && d[5] == 2) {
        if (F_0117c300(s, 1) == 0)
            return -1;
        s->state = 0x1120;
        s->rstate = 0xf0;
        s->num = 7;
        s->init_buf = *(u8**)(s->s3 + 0xe0);
        *(u32*)s->init_buf = w0;
        *(u16*)(s->init_buf + 4) = w4;
        s->init_buf[6] = b6;
        *(u32*)(s->s3 + 0xec) = 7;
        *(u32*)(s->s3 + 0xe8) = 0;

        if (d[2] == 0 && !(s->options & 0x2000000)) {
            s->version = 0x300;
            meth = SSLv3_method();
        } else if (d[2] == 1 && !(s->options & 0x4000000)) {
            s->version = 0x301;
            meth = TLSv1_method();
        } else {
            ERR_put_error(0x14, 0x77, 0x102, 0, 0);
            return -1;
        }
        s->method = meth;
        s->version2 = meth->version;
        s->init_off = 0;

        if (get_new_session_1181a10(s, 0) == 0)
            return -1;
        return SSL_connect(s);
    }

    if (d[0] == 0x15 && d[1] == 3 && (d[2] == 0 || d[2] == 1) && d[3] == 0 && d[4] == 2) {
        void (*fn)(SSL_s01180000*, int, int) = s->ctx->info_callback;
        if (s->f_cc != 0)
            fn = (void (*)(SSL_s01180000*, int, int))s->f_cc;
        if (fn != 0)
            fn(s, 0x4004, ((int)d[5] << 8) | d[6]);
        s->in_handshake = 1;
        ERR_put_error(0x14, 0x77, d[6] + 0x3e8, 0, 0);
        return -1;
    }

    ERR_put_error(0x14, 0x77, 0xfc, 0, 0);
    return -1;
}

// @ 0x01182ac0
void* lib_cblock_FUN_01182ac0(int id)
{
    if (id == 0x300) return FUN_011a8a70();
    if (id == 0x301) return FUN_011a60d0();
    return 0;
}

// @ 0x011831b0
void* lib_cblock_FUN_011831b0(int id)
{
    if (id == 0x300) return FUN_011a8ad0();
    if (id == 0x301) return FUN_011a8aa0();
    return 0;
}

// @ 0x01183630
int lib_cblock_engine_finish(int param_1, int param_2)
{
    int* piVar1 = (int*)(param_1 + 0x50);
    *piVar1 = *piVar1 - 1;
    int iVar3 = 1;
    if ((*piVar1 == 0) && (*(int*)(param_1 + 0x34) != 0)) {
        if (param_2 != 0)
            CRYPTO_lock(0xa, 0x1e, kEngInitFile_s01180000, 0x61);
        iVar3 = (*(int(__cdecl*)(int))*(int*)(param_1 + 0x34))(param_1);
        if (param_2 != 0)
            CRYPTO_lock(9, 0x1e, kEngInitFile_s01180000, 0x64);
        if (iVar3 == 0)
            return 0;
    }
    if (FUN_011a9db0(param_1, 0) == 0) {
        ERR_put_error(0x26, 0xbf, 0x6a, 0, 0);
        return 0;
    }
    return iVar3;
}

// @ 0x011836c0
int lib_cblock_engine_init(int param_1)
{
    if (param_1 == 0) {
        ERR_put_error(0x26, 0x77, 0x43, 0, 0);
        return 0;
    }
    CRYPTO_lock(9, 0x1e, kEngInitFile_s01180000, 0x81);
    int iVar1 = 1;
    int skip_increments = 0;
    if ((*(int*)(param_1 + 0x50) == 0) && (*(int*)(param_1 + 0x30) != 0)) {
        iVar1 = (*(int(__cdecl*)(int))*(int*)(param_1 + 0x30))(param_1);
        if (iVar1 == 0)
            skip_increments = 1;
    }
    if (!skip_increments) {
        *(int*)(param_1 + 0x4c) = *(int*)(param_1 + 0x4c) + 1;
        *(int*)(param_1 + 0x50) = *(int*)(param_1 + 0x50) + 1;
    }
    CRYPTO_lock(0xa, 0x1e, kEngInitFile_s01180000, 0x83);
    return iVar1;
}

// @ 0x011838a0
void* lib_cblock_getPtr(void* p)
{
    return *(void**)p;
}

// @ 0x011839f0
int lib_cblock_dispatch(int param_1, int param_2)
{
    int (*fn)(int, int, int, int) = (int(*)(int, int, int, int))*(int*)(param_1 + 0x24);
    if (fn != 0) {
        int iVar1 = fn(param_1, (int)&param_1, 0, param_2);
        if (iVar1 != 0)
            return param_1;
    }
    ERR_put_error(0x26, 0xb9, 0x92, 0, 0);
    return 0;
}

// @ 0x01183f70: third-party OpenSSL ex_data C function (oss_ex_data.cpp, /TC),
// kept with a migrate: nonmatching row.
// @ 0x01184040: third-party OpenSSL ex_data C function (oss_ex_data.cpp, /TC),
// kept with a migrate: nonmatching row.

// @ 0x01183b20
struct RC4_KEY_s01180000 { u32 x; u32 y; u32 data[256]; };

void __cdecl FUN_01183b20(RC4_KEY_s01180000* key, u32 len, const unsigned char* indata,
                          unsigned char* outdata)
{
    register u32* d;
    register u32 x, y, tx, ty;
    int i;
    x = key->x;
    y = key->y;
    d = key->data;

#define RC4_STEP(in, out) \
    x = ((x + 1) & 0xff); tx = d[x]; y = ((tx + y) & 0xff); ty = d[y]; \
    d[x] = ty; d[y] = tx; (out) = (unsigned char)(d[(tx + ty) & 0xff] ^ (in));

    for (i = 0; i < (int)(len & ~7u); i += 8) {
        RC4_STEP(indata[0], outdata[0]);
        RC4_STEP(indata[1], outdata[1]);
        RC4_STEP(indata[2], outdata[2]);
        RC4_STEP(indata[3], outdata[3]);
        RC4_STEP(indata[4], outdata[4]);
        RC4_STEP(indata[5], outdata[5]);
        RC4_STEP(indata[6], outdata[6]);
        RC4_STEP(indata[7], outdata[7]);
        indata += 8;
        outdata += 8;
    }
    for (i = len & 7; i != 0; i--) {
        RC4_STEP(indata[0], outdata[0]);
        indata++;
        outdata++;
    }
#undef RC4_STEP
    key->x = x;
    key->y = y;
}

// @ 0x01185850
extern "C" void OPENSSL_cleanse(void* p, int n);
extern u32 DAT_016f1c90_s01180000;
extern u32 DAT_016f20c0_s01180000, DAT_016f20c4_s01180000;
extern unsigned char DAT_016f1c98_s01180000;
extern double _DAT_016f20d0_s01180000;
extern u32 DAT_016f20c8_s01180000, DAT_016f20cc_s01180000, DAT_016f20d8_s01180000;
extern unsigned char DAT_016f20ac_s01180000;

void __cdecl FUN_01185850(void)
{
    OPENSSL_cleanse(&DAT_016f1c98_s01180000, 0x413);
    DAT_016f20c0_s01180000 = 0;
    DAT_016f20c4_s01180000 = 0;
    OPENSSL_cleanse(&DAT_016f20ac_s01180000, 0x14);
    _DAT_016f20d0_s01180000 = 0;
    DAT_016f20c8_s01180000 = 0;
    DAT_016f20cc_s01180000 = 0;
    DAT_016f20d8_s01180000 = 0;
}

// ---- BIGNUM / b_print formatters (slice s01187e90) -------------------------
typedef unsigned long BN_ULONG_s01180000;

struct BIGNUM_s01180000 {
    BN_ULONG_s01180000 *d;
    int top;
    int dmax;
    int neg;
    int flags;
};
typedef struct bn_ctx_st BN_CTX_s01180000;

#define BN_FLG_MALLOCED    0x01
#define BN_FLG_CONSTTIME   0x04
#define BN_MASK2_01180000  (0xffffffffL)
#define bn_wexpand(a, words) (((words) <= (a)->dmax) ? (a) : bn_expand2((a), (words)))

extern "C" void    __cdecl ERR_put_error(int lib, int func, int reason, const char* file, int line);
extern "C" int     __cdecl BN_set_word(BIGNUM_s01180000* a, BN_ULONG_s01180000 w);
extern "C" BIGNUM_s01180000* __cdecl bn_expand2(BIGNUM_s01180000* b, int words);

// @ 0x011892f0
extern "C" int __cdecl BN_usub(BIGNUM_s01180000* r, const BIGNUM_s01180000* a, const BIGNUM_s01180000* b)
{
    int max, min, dif;
    BN_ULONG_s01180000 t1, t2, *ap, *bp, *rp;
    int i, carry;

    max = a->top;
    min = b->top;
    dif = max - min;

    if (dif < 0) {
        ERR_put_error(3, 0x73, 0x64, 0, 0);
        return 0;
    }

    if (bn_wexpand(r, max) == 0)
        return 0;

    ap = a->d;
    bp = b->d;
    rp = r->d;

    carry = 0;
    for (i = min; i != 0; i--) {
        t1 = *(ap++);
        t2 = *(bp++);
        if (carry) {
            carry = (t1 <= t2);
            t1 = (t1 - t2 - 1) & BN_MASK2_01180000;
        } else {
            carry = (t1 < t2);
            t1 = (t1 - t2) & BN_MASK2_01180000;
        }
        *(rp++) = t1 & BN_MASK2_01180000;
    }
    if (carry) {
        if (!dif)
            return 0;
        while (dif) {
            dif--;
            t1 = *(ap++);
            t2 = (t1 - 1) & BN_MASK2_01180000;
            *(rp++) = t2;
            if (t1)
                break;
        }
    }
    if (rp != ap) {
        for (;;) {
            if (!dif--) break;
            rp[0] = ap[0];
            if (!dif--) break;
            rp[1] = ap[1];
            if (!dif--) break;
            rp[2] = ap[2];
            if (!dif--) break;
            rp[3] = ap[3];
            rp += 4;
            ap += 4;
        }
    }

    r->top = max;
    r->neg = 0;
    {
        BN_ULONG_s01180000 *ftl;
        if (r->top > 0) {
            for (ftl = &r->d[r->top - 1]; r->top > 0; r->top--)
                if (*(ftl--)) break;
        }
    }
    return 1;
}

#define LLONG_01180000   long
typedef double LDOUBLE_01180000;

#define DP_F_MINUS      (1 << 0)
#define DP_F_PLUS       (1 << 1)
#define DP_F_SPACE      (1 << 2)
#define DP_F_NUM        (1 << 3)
#define DP_F_ZERO       (1 << 4)
#define DP_F_UP         (1 << 5)
#define DP_F_UNSIGNED   (1 << 6)
#define OSSL_MAX(p, q)  ((p >= q) ? p : q)
#define DECIMAL_SIZE(type) ((sizeof(type) * 8 + 2) / 3 + 1)

typedef unsigned int size_t_s01180000;
struct bio_st_s01180000;
typedef struct bio_st_s01180000 BIO_s01180000;

extern "C" void *__cdecl OPENSSL_malloc(int num);
extern "C" void *__cdecl OPENSSL_realloc(void *p, int num);

static void doapr_outch_s01180000(char **sbuffer, char **buffer, size_t_s01180000 *currlen,
                                  size_t_s01180000 *maxlen, int c)
{
    assert(*sbuffer != NULL || buffer != NULL);

    if (buffer) {
        while (*currlen >= *maxlen) {
            if (*buffer == NULL) {
                if (*maxlen == 0)
                    *maxlen = 1024;
                *buffer = (char *)OPENSSL_malloc(*maxlen);
                if (*currlen > 0) {
                    assert(*sbuffer != NULL);
                    memcpy(*buffer, *sbuffer, *currlen);
                }
                *sbuffer = NULL;
            } else {
                *maxlen += 1024;
                *buffer = (char *)OPENSSL_realloc(*buffer, *maxlen);
            }
        }
        assert(*sbuffer != NULL || *buffer != NULL);
    }

    if (*currlen < *maxlen) {
        if (*sbuffer)
            (*sbuffer)[(*currlen)++] = (char)c;
        else
            (*buffer)[(*currlen)++] = (char)c;
    }
}

// @ 0x011897e0
static void fmtint(char **sbuffer, char **buffer, size_t_s01180000 *currlen,
                             size_t_s01180000 *maxlen, LLONG_01180000 value, int base, int min,
                             int max, int flags)
{
    int signvalue = 0;
    const char *prefix = "";
    unsigned LLONG_01180000 uvalue;
    char convert[DECIMAL_SIZE(value) + 3];
    int place = 0;
    int spadlen = 0;
    int zpadlen = 0;
    int caps = 0;

    if (max < 0)
        max = 0;
    uvalue = value;
    if (!(flags & DP_F_UNSIGNED)) {
        if (value < 0) {
            signvalue = '-';
            uvalue = -value;
        } else if (flags & DP_F_PLUS)
            signvalue = '+';
        else if (flags & DP_F_SPACE)
            signvalue = ' ';
    }
    if (flags & DP_F_NUM) {
        if (base == 8) prefix = "0";
        if (base == 16) prefix = "0x";
    }
    if (flags & DP_F_UP)
        caps = 1;
    do {
        convert[place++] =
            (caps ? "0123456789ABCDEF" : "0123456789abcdef")
            [uvalue % (unsigned)base];
        uvalue = (uvalue / (unsigned)base);
    } while (uvalue && (place < (int)sizeof(convert)));
    if (place == sizeof(convert))
        place--;
    convert[place] = 0;

    zpadlen = max - place;
    spadlen = min - OSSL_MAX(max, place) - (signvalue ? 1 : 0) - strlen(prefix);
    if (zpadlen < 0)
        zpadlen = 0;
    if (spadlen < 0)
        spadlen = 0;
    if (flags & DP_F_ZERO) {
        zpadlen = OSSL_MAX(zpadlen, spadlen);
        spadlen = 0;
    }
    if (flags & DP_F_MINUS)
        spadlen = -spadlen;

    while (spadlen > 0) {
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, ' ');
        --spadlen;
    }

    if (signvalue)
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, signvalue);

    while (*prefix) {
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, *prefix);
        prefix++;
    }

    if (zpadlen > 0) {
        while (zpadlen > 0) {
            doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, '0');
            --zpadlen;
        }
    }
    while (place > 0)
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, convert[--place]);

    while (spadlen < 0) {
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, ' ');
        ++spadlen;
    }
}

static LDOUBLE_01180000 abs_val_s01180000(LDOUBLE_01180000 value)
{
    LDOUBLE_01180000 result = value;
    if (value < 0)
        result = -value;
    return result;
}

static LDOUBLE_01180000 pow_10_s01180000(int in_exp)
{
    LDOUBLE_01180000 result = 1;
    while (in_exp) {
        result *= 10;
        in_exp--;
    }
    return result;
}

static long roundv_s01180000(LDOUBLE_01180000 value)
{
    long intpart;
    intpart = (long)value;
    value = value - intpart;
    if (value >= 0.5)
        intpart++;
    return intpart;
}

// @ 0x01189a30
static void fmtfp(char **sbuffer, char **buffer, size_t_s01180000 *currlen,
                            size_t_s01180000 *maxlen, LDOUBLE_01180000 fvalue, int min, int max,
                            int flags)
{
    int signvalue = 0;
    LDOUBLE_01180000 ufvalue;
    char iconvert[20];
    char fconvert[20];
    int iplace = 0;
    int fplace = 0;
    int padlen = 0;
    int zpadlen = 0;
    int caps = 0;
    long intpart;
    long fracpart;
    long max10;

    if (max < 0)
        max = 6;
    ufvalue = abs_val_s01180000(fvalue);
    if (fvalue < 0)
        signvalue = '-';
    else if (flags & DP_F_PLUS)
        signvalue = '+';
    else if (flags & DP_F_SPACE)
        signvalue = ' ';

    intpart = (long)ufvalue;

    if (max > 9)
        max = 9;

    max10 = roundv_s01180000(pow_10_s01180000(max));
    fracpart = roundv_s01180000(pow_10_s01180000(max) * (ufvalue - intpart));

    if (fracpart >= max10) {
        intpart++;
        fracpart -= max10;
    }

    do {
        iconvert[iplace++] =
            (caps ? "0123456789ABCDEF" : "0123456789abcdef")[intpart % 10];
        intpart = (intpart / 10);
    } while (intpart && (iplace < (int)sizeof(iconvert)));
    if (iplace == sizeof iconvert)
        iplace--;
    iconvert[iplace] = 0;

    do {
        fconvert[fplace++] =
            (caps ? "0123456789ABCDEF" : "0123456789abcdef")[fracpart % 10];
        fracpart = (fracpart / 10);
    } while (fplace < max);
    if (fplace == sizeof fconvert)
        fplace--;
    fconvert[fplace] = 0;

    padlen = min - iplace - max - 1 - ((signvalue) ? 1 : 0);
    zpadlen = max - fplace;
    if (zpadlen < 0)
        zpadlen = 0;
    if (padlen < 0)
        padlen = 0;
    if (flags & DP_F_MINUS)
        padlen = -padlen;

    if ((flags & DP_F_ZERO) && (padlen > 0)) {
        if (signvalue) {
            doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, signvalue);
            --padlen;
            signvalue = 0;
        }
        while (padlen > 0) {
            doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, '0');
            --padlen;
        }
    }
    while (padlen > 0) {
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, ' ');
        --padlen;
    }
    if (signvalue)
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, signvalue);

    while (iplace > 0)
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, iconvert[--iplace]);

    if (max > 0 || (flags & DP_F_NUM)) {
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, '.');

        while (fplace > 0)
            doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, fconvert[--fplace]);
    }
    while (zpadlen > 0) {
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, '0');
        --zpadlen;
    }

    while (padlen < 0) {
        doapr_outch_s01180000(sbuffer, buffer, currlen, maxlen, ' ');
        ++padlen;
    }
}

// The two formatters are static in the original translation unit and stay live
// through these callers (the same call shapes BIO's _dopr uses).
static void keep_fmt_s01180000(char **sbuffer, char **buffer, size_t_s01180000 *maxlen,
                               long value, double fvalue, int min, int max, int flags)
{
    size_t_s01180000 currlen = 0;
    fmtint(sbuffer, buffer, &currlen, maxlen, value, 10, min, max, flags);
    fmtfp(sbuffer, buffer, &currlen, maxlen, fvalue, min, max, flags);
}
void (*g_keep_fmt_s01180000)(char**, char**, size_t_s01180000*, long, double, int, int, int)
    = keep_fmt_s01180000;

// @ 0x01187e90: BN_mod_inverse is byte-exact in slice s01187e90 but uses more than
// twenty gotos sharing one error label; a goto-free rewrite does not reproduce
// its bytes, so it stays there with a migrate: nonmatching row.
// @ 0x01189d60: third-party OpenSSL C unit (bio_b_print.cpp, /TC), kept with a
// migrate: nonmatching row.
// @ 0x0118fec0: third-party OpenSSL C unit (sha_sha1dgst.cpp, /TC), kept with a
// migrate: nonmatching row.
