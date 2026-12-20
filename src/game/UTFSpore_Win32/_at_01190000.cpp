// src/game/UTFSpore_Win32/_at_01190000.cpp -- migrated from slices s011900b0, s01190840,
// s01193740, s01195b10, s01198850 and s0119a2e0 by tools/migrate/rewrite.py.
// Object file: UTFSpore_Win32/_at_01190000.obj.  Each function keeps its '// @ 0xVA' marker.
// The C++ functions keep the slice's lifted source; the OpenSSL functions keep the
// upstream translation unit that produced the retail bytes.

#ifdef __cplusplus

#include "types.h"
#include <stddef.h>

typedef unsigned int uint;
typedef unsigned int u32;

// ------------------------------------------------------------------ masked externs
extern "C" int __cdecl FUN_0117df20(...);
uint* __cdecl FUN_01191b20(int param_1);

void* __cdecl CRYPTO_malloc(int num, const char* file, int line);                    // 0x1183410
void  __cdecl ERR_put_error(int lib, int func, int reason, const char* file, int line); // 0x1180d50
void  __cdecl memset_ext(void* p, int val, size_t n);                                // 0x11e073e
void  __cdecl load_builtin_compressions();                                           // 0x1192f50
int   DAT_016f2124;                                                                  // 0x16f2124

int   __cdecl sk_push(void* sk, void* p);                                            // 0x117dd00
void  __cdecl CRYPTO_lock(int mode, int type, const char* file, int line);            // 0x1181540
void  __cdecl X509_OBJECT_up_ref_count(void* p);                                     // 0x1195660
int   __cdecl X509_OBJECT_retrieve_match(int a, void* b);                            // 0x1195790
void  __cdecl X509_OBJECT_free_contents(void* p);                                    // 0x11956b0
void  __cdecl FUN_011835c0(void* p);                                                  // 0x11835c0

int   __cdecl FUN_011836c0(int p);                                                   // 0x11836c0
int   __cdecl FUN_011b6ee0();                                                        // 0x11b6ee0
void* __cdecl FUN_011b7230();                                                        // 0x11b7230
int   __cdecl FUN_011b7240(void* p);                                                 // 0x11b7240
int   __cdecl CRYPTO_new_ex_data(int class_id, void* obj, void* ad);                  // 0x1184260
int   __cdecl CRYPTO_free_ex_data(int class_id, void* obj, void* ad);                 // 0x11842c0
void  __cdecl FUN_01183740(void* p);                                                 // 0x1183740
extern int DAT_016f2138;                                                             // 0x16f2138

int   __cdecl FUN_01198210(int flag);                                                // 0x1198210
void __fastcall FUN_01198420(void* in_eax, void* in_edx);

// The generic "new array" memset used by the allocators.
static inline void memzero(void* p, size_t n) { memset_ext(p, 0, n); }




void* X509_STORE_CTX_new_0();   // 0x011948f0: open-source library code, built from its published source





void* __cdecl FUN_011965f0(int param_1);   // 0x011965f0: open-source library code, built from its published source


// @ 0x01198420  (asn1 primitive clear; custom eax register convention -- only a stub)
__declspec(noinline) void __fastcall FUN_01198420(void* in_eax, void* in_edx)
{
    (void)in_eax; (void)in_edx;
}

// @ 0x011984b0  (ASN1 ex-clear dispatcher: complete, but forwards EAX to FUN_01198420)
int __cdecl FUN_011984b0(int* param_1, u32* param_2)
{
    u32 flags = *param_2;
    if ((flags & 1) != 0) {
        if ((flags & 0x306) != 0) {
            *param_1 = 0;
            return 1;
        }
        FUN_01198420(*(void**)((char*)param_2 + 0x10), param_1);
        return 1;
    }
    if ((flags & 0x300) != 0) {
        *param_1 = 0;
        return 1;
    }
    if ((flags & 6) != 0) {
        int i = FUN_0117df20();
        if (i == 0) {
            ERR_put_error(0xd, 0x85, 0x41, 0, 0);
            return 0;
        }
        *param_1 = i;
        return 1;
    }
    return FUN_01198210(flags & 0x400);
}

// ---------------------------------------------------------------------------
// Functions migrated from match/slices.  Their source stays readable in the
// slice files; here each keeps its address marker and a migrate row in
// nonmatching.txt (the slice source is either an OpenSSL upstream translation
// unit, which must be pulled in through work/third_party, or uses control flow
// that cannot be reproduced verbatim in this translation unit).
// ---------------------------------------------------------------------------

// @ 0x0119a6c0  -- from match/slices/s0119a6c0/s0119a6c0.cpp
struct S_s0119a6c0 { int a, b, c; void* f; };
extern "C" void FUN_011b8e10(void* p);
extern "C" void __cdecl fn_0119a6c0(S_s0119a6c0* p) { FUN_011b8e10(p->f); }

// @ 0x0119b890  -- from match/slices/s0119b890/s0119b890.cpp (v3_pci.c parser)
void process_pci_value_s0119b890(void);

// @ 0x0119bcd0  -- from match/slices/s0119b890/s0119b890.cpp (v3_pci.c)
void r2i_pci_s0119bcd0(void);

// @ 0x0119bfd0  -- from match/slices/s0119b890/s0119b890.cpp (v3_pcons.c)
void v2i_POLICY_CONSTRAINTS_s0119bfd0(void);

// @ 0x0119c170  -- from match/slices/s0119b890/s0119b890.cpp (v3_info.c)
void i2v_AUTHORITY_INFO_ACCESS_s0119c170(void);

// @ 0x0119c2e0  -- from match/slices/s0119b890/s0119b890.cpp (v3_info.c)
void v2i_AUTHORITY_INFO_ACCESS_s0119c2e0(void);

// @ 0x0119c5b0  -- from match/slices/s0119b890/s0119b890.cpp (v3_sxnet.c)
void SXNET_add_id_INTEGER_s0119c5b0(void);

// @ 0x0119c730  -- from match/slices/s0119b890/s0119b890.cpp (v3_sxnet.c)
void sxnet_v2i_s0119c730(void);

// @ 0x0119c890  -- from match/slices/s0119b890/s0119b890.cpp (v3_extku.c)
void v2i_EXTENDED_KEY_USAGE_s0119c890(void);

// @ 0x0119ca30  -- from match/slices/s0119b890/s0119b890.cpp (v3_crld.c)
void v2i_crld_s0119ca30(void);

// @ 0x0119ea00  -- from match/slices/s0119dd40/s0119dd40.cpp
void gen_ip_s0119ea00(void);

// @ 0x0119ebb0  -- from match/slices/s0119dd40/s0119dd40.cpp
void ia5string_dup_s0119ebb0(void);

// @ 0x0119ec80  -- from match/slices/s0119dd40/s0119dd40.cpp
void gen_conf_method_s0119ec80(void);

// @ 0x0119f650  -- from match/slices/s0119dd40/s0119dd40.cpp
void gname_alloc_s0119f650(void);

// @ 0x0119f6a0  -- from match/slices/s0119dd40/s0119dd40.cpp
int ssl3_new_s0119f6a0(int idx);

// @ 0x0119f950  -- from match/slices/s0119f820/ssl_s3_lib.cpp (ssl/s3_lib.c)
extern "C" long __cdecl ssl3_ctrl(void* s, int cmd, long larg, void* parg);

// @ 0x0119fbf0  -- from match/slices/s0119f820/ssl_s3_lib.cpp (ssl/s3_lib.c)
extern "C" long __cdecl ssl3_callback_ctrl(void* s, int cmd, void (*fp)(void));

// @ 0x0119fc80  -- from match/slices/s0119f820/ssl_s3_lib.cpp (ssl/s3_lib.c)
extern "C" long __cdecl ssl3_ctx_ctrl(void* ctx, int cmd, long larg, void* parg);

// @ 0x0119fee0  -- from match/slices/s0119f820/ssl_s3_lib.cpp (ssl/s3_lib.c)
extern "C" void* __cdecl ssl3_get_cipher_by_char(const unsigned char* p);

#else  /* /TC: the OpenSSL translation units that produced the retail bytes */

#ifdef MIG_SSL_CIPH
// @ 0x01193740
// @ 0x01193a90
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/ssl_ciph.c"
#endif

#ifdef MIG_SSL_CERT
// @ 0x01194940
// @ 0x01194d60
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/ssl_cert.c"
#endif

#ifdef MIG_X_NAME
// @ 0x01194fc0
// @ 0x01195090
// @ 0x01195230
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/asn1/x_name.c"
#endif

#ifdef MIG_X509_LU
// @ 0x01195b10
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/x509/x509_lu.c"
#endif

#ifdef MIG_V3_PURP
// @ 0x011964f0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/x509v3/v3_purp.c"
#endif

#ifdef MIG_BF_BUFF
// @ 0x01196a90
// @ 0x01196d20
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/bio/bf_buff.c"
#endif

#ifdef MIG_TASN_ENC
// @ 0x01197550
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/asn1/tasn_enc.c"
#endif

#ifdef MIG_TASN_NEW
// @ 0x01198210
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/asn1/tasn_new.c"
#endif

#ifdef MIG_TASN_FRE
// @ 0x01198850
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/asn1/tasn_fre.c"
#endif

#ifdef MIG_X509_OBJ
// @ 0x01198d60
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/x509/x509_obj.c"
#endif

#ifdef MIG_A_DUP
// @ 0x011990c0
// @ 0x01199140
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/asn1/a_dup.c"
#endif

#ifdef MIG_OBJ_LIB
// @ 0x011991b0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/objects/obj_lib.c"
#endif

#ifdef MIG_A_OBJECT
// @ 0x01199390
// @ 0x01199870
// @ 0x01199930
// @ 0x01199a40
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/asn1/a_object.c"
#endif

#ifdef MIG_ASN1_LIB
// @ 0x01199cb0
// @ 0x01199d70
// @ 0x01199e70
// @ 0x0119a0e0
// @ 0x0119a180
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/asn1/asn1_lib.c"
#endif

#ifdef MIG_DIGEST
// @ 0x0119a2e0
// @ 0x0119a510
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/evp/digest.c"
#endif

#ifdef MIG_A_INT
// @ 0x0119a850
// @ 0x0119a9c0
// @ 0x0119ab00
// @ 0x0119abd0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/asn1/a_int.c"
#endif

#ifdef MIG_A_BITSTR
// @ 0x0119acf0
// @ 0x0119adf0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/asn1/a_bitstr.c"
#endif

#ifdef MIG_TASN_UTL
// @ 0x0119b180
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/asn1/tasn_utl.c"
#endif

#ifdef MIG_V3_PMAPS
// @ 0x0119b300
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/x509v3/v3_pmaps.c"
#endif

#ifdef MIG_V3_NCONS
// @ 0x0119b480
// @ 0x0119b610
// @ 0x0119b6e0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/x509v3/v3_ncons.c"
#endif

#ifdef MIG_V3_PCI
// @ 0x0119b7e0
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/x509v3/v3_pci.c"
#endif

#ifdef MIG_V3_ALT
// @ 0x0119dd40
// @ 0x0119df30
// @ 0x0119e010
// @ 0x0119e1c0
// @ 0x0119e2a0
// @ 0x0119e520
// @ 0x0119e630
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/x509v3/v3_alt.c"
#endif

#ifdef MIG_V3_BITST
// @ 0x0119e850
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/x509v3/v3_bitst.c"
#endif

#ifdef MIG_V3_SKEY
// @ 0x0119ea60
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/x509v3/v3_skey.c"
#endif

#ifdef MIG_V3_IA5
// @ 0x0119ec10
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/crypto/x509v3/v3_ia5.c"
#endif

#ifdef MIG_S3_LIB_ALT
// @ 0x0119f720
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_lib.c"
#endif

#ifdef MIG_S3_LIB
// @ 0x0119f820
#include "../../../work/third_party/build/openssl-0.9.8g-d2110920/ssl/s3_lib.c"
#endif

#endif  /* __cplusplus */
