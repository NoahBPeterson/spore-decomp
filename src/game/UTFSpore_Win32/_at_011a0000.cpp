// src/game/UTFSpore_Win32/_at_011a0000.cpp -- migrated from the slice(s)
// s0119f820, s011a09c0, s011a1700, s011a2780, s011a3700, s011a4600 and
// s011a5310 by the phase-2 migration.
//
// The static OpenSSL 0.9.8g SSL block in the retail image is built from the
// vendored upstream translation units, which setup_oss.sh unpacks into work/.
// This file is their src/game wrapper: each vendored unit is #included below
// (the published source is never copied into the repository).  Each function
// keeps its '// @ 0xVA' marker.  The three small C++ helpers that were lifted
// with raw offsets in slices s011a1700/s011a3700 are reproduced under
// __cplusplus.
//
// Each /D macro selects exactly one vendored translation unit, so a manifest
// row compiles the same TU (and sees the same headers) as its slice did.  The
// macro is preprocessor-only and does not change the generated code.

#ifndef __cplusplus

// s0119f820: ssl/s3_lib.c (lib_cblock copy).
// @ 0x011a0030  ssl3_get_req_cert_type
// @ 0x011a00a0  ssl3_shutdown
// @ 0x011a0130  ssl3_renegotiate
// @ 0x011a0160  ssl3_renegotiate_check
// @ 0x011a01d0  ssl3_write
// @ 0x011a0290  ssl3_read_internal
#ifdef MIG_A_LIB
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_lib.c"
#endif

// s0119f820: ssl/s23_lib.c (lib_cblock copy).
// @ 0x011a0380  ssl23_get_cipher
// @ 0x011a03e0  ssl23_read
// @ 0x011a0450  ssl23_peek
// @ 0x011a04d0  ssl23_write
#ifdef MIG_A_23LIB
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s23_lib.c"
#endif

// s0119f820: ssl/s3_pkt.c (lib_cblock copy, record layer).
// @ 0x011a0540  ssl3_read_n
// @ 0x011a0720  ssl3_do_compress
// @ 0x011a0770  ssl3_write_pending
// @ 0x011a0860  ssl3_do_change_cipher_spec
// @ 0x011a0930  ssl3_send_alert
#ifdef MIG_A_PKT
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_pkt.c"
#endif

// s011a09c0: record layer from the same vendored ssl/s3_pkt.c TU.
// @ 0x011a09c0  ssl3_get_record
// @ 0x011a0d80  do_ssl3_write
// @ 0x011a0ff0  ssl3_read_bytes
#ifdef MIG_S011A09C0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_pkt.c"
#endif

// s011a1700: ssl/s3_pkt.c (ssl3_dispatch_alert, ssl3_write_bytes).
// @ 0x011a1700  ssl3_dispatch_alert
// @ 0x011a1990  ssl3_write_bytes
#ifdef MIG_C_PKT
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_pkt.c"
#endif

// s011a1700: ssl/s3_both.c (cert chain, message, buffers).
// @ 0x011a1f60  ssl3_output_cert_chain
// @ 0x011a2250  ssl3_get_message
// @ 0x011a2610  ssl3_setup_buffers
#ifdef MIG_C_BOTH
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_both.c"
#endif

// s011a3700: ssl/s3_clnt.c (verify, cert/algorithm check, key exchange).
// @ 0x011a3700  ssl3_send_client_verify
// @ 0x011a3a60  ssl3_check_cert_and_algorithm
// @ 0x011a3cf0  ssl3_get_key_exchange
#ifdef MIG_D_CLNT
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_clnt.c"
#endif

// s011a2780: ssl/s3_clnt.c client-hello translation unit.
// @ 0x011a2780  ssl3_client_hello
// @ 0x011a2980  ssl3_get_server_hello
// @ 0x011a2d60  ssl3_get_server_certificate
// @ 0x011a3170  ssl3_get_server_done
// @ 0x011a31d0  ssl3_send_client_key_exchange
#ifdef MIG_E_CLNT
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_clnt.c"
#endif

// s011a4600: ssl/s3_clnt.c certificate-request and ssl3_connect.
// @ 0x011a4600  ssl3_get_certificate_request
// @ 0x011a48f0  ssl3_connect
#ifdef MIG_F_CLNT
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_clnt.c"
#endif

// s011a4600: ssl/s3_enc.c key-block generation.
// @ 0x011a5120  ssl3_generate_key_block
#ifdef MIG_F_ENC
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_enc.c"
#endif

// s011a5310: ssl/s3_enc.c cipher-state and record protection.
// @ 0x011a5310  ssl3_change_cipher_state
// @ 0x011a5760  ssl3_cleanup_key_block
// @ 0x011a57c0  ssl3_enc
// @ 0x011a5900  ssl3_init_finished_mac
// @ 0x011a5950  ssl3_finish_mac
// @ 0x011a5ad0  ssl3_generate_master_secret
// @ 0x011a5d40  ssl3_setup_key_block
// @ 0x011a5f20  ssl3_mac
#ifdef MIG_G_ENC
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_enc.c"
#endif

// s011a5310: ssl/s3_srvr.c (client-hello check), with the scratch headers its
// slice manifest row records.
// @ 0x011a6140  ssl3_check_client_hello
#ifdef MIG_H_SRVR_BDBF0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_srvr.c"
#endif

// s011a61c0: ssl/s3_srvr.c server-hello / certificate-request / key-exchange.
// @ 0x011a61c0  ssl3_get_client_hello
// @ 0x011a67a0  ssl3_send_server_hello
// @ 0x011a6940  ssl3_send_certificate_request
// @ 0x011a6b60  ssl3_get_client_key_exchange
#ifdef MIG_I_SRVR_61C0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_srvr.c"
#endif

// s011a7070 / s011a7920: ssl/s3_srvr.c certificate / key-exchange builders.
// @ 0x011a7070  ssl3_get_cert_verify
// @ 0x011a7340  ssl3_get_client_certificate
// @ 0x011a7770  ssl3_send_server_certificate
// @ 0x011a7920  ssl3_send_server_key_exchange
#ifdef MIG_J_SRVR_81E0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_srvr.c"
#endif

#endif  // !__cplusplus

// ---------------------------------------------------------------------------
// The three small C++ helpers that were lifted with raw byte offsets in
// slices s011a1700 and s011a3700.  No header under src/game/include describes
// the partially-built SSL object these operate on, so the byte offsets are
// kept, as in the slices.  Control flow is written without goto.
// ---------------------------------------------------------------------------
#ifdef __cplusplus
#include <string.h>

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {
int   __cdecl FUN_011a0770(char* s, int type, const void* buf, int len); // 0x011a0770
int   __cdecl FUN_011a0d80(char* s, int type, const void* p, int a, int b); // 0x011a0d80
int   __cdecl FUN_011a1cf0(char* s, int a);                              // 0x011a1cf0
void  __cdecl FUN_011a0930(char* s, int a, int b);                       // 0x011a0930
void  __cdecl ERR_put_error(int lib, int fn, int reason, const char* file, int line);
}

// @ 0x011a1d80 FUN_011a1d80
void FUN_011a1d80(char* s, int a2, int a3, int a4, int a5)
{
    if (*(int*)(s + 0x34) == a2) {
        char* s3 = *(char**)(s + 0x58);
        u8* wb = (u8*)*(int*)(*(int*)(s + 0x3c) + 4);
        u32 n = (*(u32 (__cdecl**)(char*, int, int, int, int, int))
                 (*(int*)(*(int*)(s + 8) + 0x64) + 0x14))
                (s, (int)(s3 + 0x184), (int)(s3 + 0x194), a4, a5, (int)(s3 + 0x248));

        *(u32*)(*(char**)(s + 0x58) + 0x2c8) = n;
        memcpy(wb + 4, *(char**)(s + 0x58) + 0x248, n);
        *(wb++) = 0x14;
        wb[0] = n >> 16;
        wb[1] = n >> 8;
        wb[2] = n;
        *(u32*)(s + 0x44) = n + 4;
        *(int*)(s + 0x48) = 0;
        *(int*)(s + 0x34) = a3;
    }
    FUN_011a1cf0(s, 0x16);
}

// @ 0x011a1e30 FUN_011a1e30
int FUN_011a1e30(char* s, int a2, int a3)
{
    int al;
    int i;
    u32 l = (*(u32 (__cdecl**)(char*, int, int, int, int, int*))(*(int*)(s + 8) + 0x30))
            (s, a2, a3, 0x14, 0x40, &i);

    if (i == 0)
        return (int)l;

    do {
        if (*(int*)(*(char**)(s + 0x58) + 0x1a4) == 0) {
            al = 0xa;
            ERR_put_error(0x14, 0x8c, 0x9a, 0, 0);
            break;
        }
        *(int*)(*(char**)(s + 0x58) + 0x1a4) = 0;
        u32 fl = *(u32*)(*(char**)(s + 0x58) + 0x34c);
        u8* p = *(u8**)(s + 0x40);
        if (fl != l) {
            al = 0x32;
            ERR_put_error(0x14, 0x8c, 0x6f, 0, 0);
            break;
        }
        if (memcmp(p, *(char**)(s + 0x58) + 0x2cc, fl) != 0) {
            al = 0x33;
            ERR_put_error(0x14, 0x8c, 0x95, 0, 0);
            break;
        }
        return 1;
    } while (0);
    FUN_011a0930(s, 2, al);
    return 0;
}

// @ 0x011a38d0 FUN_011a38d0
// ssl3_get_client_key_exchange.  The slice's body is a large goto-driven
// decompilation of the vendored s3_clnt.c routine; migration keeps the marker
// and the nonmatching.txt note until a goto-free byte-exact body is found.
int FUN_011a38d0(int* s)
{
    (void)s;
    return 0;
}

#endif  // __cplusplus
