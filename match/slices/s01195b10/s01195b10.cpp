// slice s01195b10 -- OpenSSL 0.9.8g X509/DH/BIO glue (lib_cblock / lib_openssl).
// Module flags: /O2 /MD /Gy /TP.  See manifest.txt / nonmatching.txt / partial.txt.
#include "types.h"
#include <string.h>

typedef unsigned int u32;
struct DH; struct X509;

// ---- OpenSSL callees -------------------------------------------------------
void* __cdecl CRYPTO_malloc(int num, const char* file, int line);
void  __cdecl CRYPTO_free(void* p);
void  __cdecl ERR_put_error(int lib, int func, int reason, const char* file, int line);
int   __cdecl CRYPTO_new_ex_data(int class_id, void* obj, void* ad);
int   __cdecl CRYPTO_free_ex_data(int class_id, void* obj, void* ad);
int   __cdecl FUN_011836c0(int p);
void  __cdecl FUN_011835c0(void* p);
void  __cdecl FUN_01183740(void* p);
int   __cdecl FUN_011b6ee0();
void* __cdecl FUN_011b7230();
int   __cdecl FUN_011b7240(void* p);
void  __cdecl BIO_clear_flags(void* b, int flags);
void  __cdecl BIO_copy_next_retry(void* b);
void  __cdecl FUN_01176f90(void* b, int flags);
int   __cdecl FUN_01176fc0(void* b, void* out, int len);
int   __cdecl FUN_0117df20();
int   __cdecl FUN_01198210(int flag);
void  __cdecl CRYPTO_lock(int mode, int type, const char* file, int line);
int   __cdecl sk_find(void* st, void* p);
void* __cdecl sk_value(void* st, int i);
void  __cdecl x509v3_cache_extensions();

extern int DAT_016f2138;
extern void* DAT_016f2134;
extern char DAT_015cd938;
extern void* DAT_015cd944;

// DH_new at 0x011965f0 (defined below)
void* __cdecl FUN_011965f0(int param_1);
// asn1_item_clear at 0x01198420 (defined below)
void __fastcall FUN_01198420(void* in_eax, void* in_edx);

// ---------------------------------------------------------------------------
// @ 0x01196850
// ---------------------------------------------------------------------------
int __cdecl FUN_01196850(void)
{
    return (int)FUN_011965f0(0);
}

// ---------------------------------------------------------------------------
// @ 0x011965f0  (DH_new)
// ---------------------------------------------------------------------------
void* __cdecl FUN_011965f0(int param_1)
{
    char* p = (char*)CRYPTO_malloc(0x4c, ".\\crypto\\dh\\dh_lib.c", 0x6f);
    if (p == 0) {
        ERR_put_error(5, 0x69, 0x41, 0, 0);
        return 0;
    }
    if (DAT_016f2138 == 0)
        DAT_016f2138 = FUN_011b6ee0();
    *(int*)(p + 0x44) = DAT_016f2138;
    if (param_1 != 0) {
        if (FUN_011836c0(param_1) == 0) {
            ERR_put_error(5, 0x69, 0x26, 0, 0);
            FUN_011835c0(p);
            return 0;
        }
        *(int*)(p + 0x48) = param_1;
    } else {
        *(int*)(p + 0x48) = (int)FUN_011b7230();
    }
    if (*(int*)(p + 0x48) != 0) {
        int i = (int)FUN_011b7240(*(void**)(p + 0x48));
        *(int*)(p + 0x44) = i;
        if (i == 0) {
            ERR_put_error(5, 0x69, 0x26, 0, 0);
            FUN_01183740(*(void**)(p + 0x48));
            FUN_011835c0(p);
            return 0;
        }
    }
    *(int*)(p + 0x00) = 0;
    *(int*)(p + 0x04) = 0;
    *(int*)(p + 0x08) = 0;
    *(int*)(p + 0x0c) = 0;
    *(int*)(p + 0x10) = 0;
    *(int*)(p + 0x14) = 0;
    *(int*)(p + 0x18) = 0;
    *(int*)(p + 0x24) = 0;
    *(int*)(p + 0x28) = 0;
    *(int*)(p + 0x2c) = 0;
    *(int*)(p + 0x30) = 0;
    *(int*)(p + 0x34) = 0;
    *(int*)(p + 0x20) = 0;
    *(int*)(p + 0x38) = 1;
    *(int*)(p + 0x1c) = *(int*)(*(int*)(p + 0x44) + 0x18);
    CRYPTO_new_ex_data(8, p, p + 0x3c);
    void* cb = *(void**)(*(int*)(p + 0x44) + 0x10);
    if (cb != 0) {
        if (((int(__cdecl*)(void*))cb)(p) == 0) {
            if (*(int*)(p + 0x48) != 0)
                FUN_01183740(*(void**)(p + 0x48));
            CRYPTO_free_ex_data(8, p, p + 0x3c);
            FUN_011835c0(p);
            p = 0;
        }
    }
    return p;
}

// ---------------------------------------------------------------------------
// @ 0x011964f0  (X509_check_purpose)
// ---------------------------------------------------------------------------
int __cdecl FUN_011964f0(int* x, int id, int ca)
{
    if ((*(u32*)((char*)x + 0x28) & 0x100) == 0) {
        CRYPTO_lock(9, 3, ".\\crypto\\x509v3\\v3_purp.c", 0x70);
        x509v3_cache_extensions();
        CRYPTO_lock(10, 3, ".\\crypto\\x509v3\\v3_purp.c", 0x72);
    }
    if (id == -1)
        return 1;
    if ((u32)(id - 1) <= 7) {
        id = id - 1;
    } else {
        int local = id;
        if (DAT_016f2134 == 0)
            return -1;
        id = sk_find(DAT_016f2134, &local);
        if (id == -1)
            return -1;
        id = id + 8;
    }
    if (id == -1)
        return -1;
    if (id >= 0) {
        if (id > 7) {
            int* v = (int*)sk_value(DAT_016f2134, id - 8);
            return ((int(__cdecl*)(void*, void*, int))v[3])(v, x, ca);
        }
        void* ent = (char*)&DAT_015cd938 + id * 0x1c;
        int (*fn)(void*, void*, int) =
            (int(__cdecl*)(void*, void*, int))((void**)&DAT_015cd944)[id * 7];
        return fn(ent, x, ca);
    }
    return 0;
}

// ---------------------------------------------------------------------------
// @ 0x01196a90  (BIO_ctrl-ish read helper)
// ---------------------------------------------------------------------------
int __cdecl FUN_01196a90(int param_1, void* param_2, int param_3)
{
    if (param_2 == 0)
        return 0;
    int* pi = *(int**)(param_1 + 0x20);
    if (pi == 0 || *(int*)(param_1 + 0x24) == 0)
        return 0;
    int total = 0;
    FUN_01176f90((void*)param_1, 0xf);
    for (;;) {
        int s = pi[3];
        if (s != 0) {
            if (param_3 < s)
                s = param_3;
            memcpy(param_2, (void*)(pi[2] + pi[4]), s);
            pi[4] += s;
            pi[3] -= s;
            total += s;
            if (param_3 == s)
                return total;
            param_3 -= s;
            param_2 = (char*)param_2 + s;
        }
        if (*pi < param_3)
            break;
        s = FUN_01176fc0(*(void**)(param_1 + 0x24), (void*)pi[2], *pi);
        if (s < 1) {
            BIO_copy_next_retry((void*)param_1);
            if (s < 0)
                return (total > 0) ? total : s;
            if (s == 0)
                return total;
        }
        pi[4] = 0;
        pi[3] = s;
    }
    for (;;) {
        int s = FUN_01176fc0(*(void**)(param_1 + 0x24), param_2, param_3);
        if (s < 1) {
            BIO_copy_next_retry((void*)param_1);
            if (s < 0)
                return (total > 0) ? total : s;
            if (s == 0)
                return total;
        }
        total += s;
        if (param_3 == s)
            return total;
        param_2 = (char*)param_2 + s;
        param_3 -= s;
    }
}

// ---------------------------------------------------------------------------
// @ 0x011984b0
// ---------------------------------------------------------------------------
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
// @ 0x01195b10  (not reconstructed; see partial.txt)
// ---------------------------------------------------------------------------
int __cdecl FUN_01195b10(void)
{
    return 0;
}

// ---------------------------------------------------------------------------
// @ 0x01196d20  (not reconstructed; see partial.txt)
// ---------------------------------------------------------------------------
int __cdecl FUN_01196d20(void)
{
    return 0;
}

// ---------------------------------------------------------------------------
// @ 0x01197550  (not reconstructed; see partial.txt)
// ---------------------------------------------------------------------------
// asn1_template_ex_i2d (OpenSSL 0.9.8g tasn_enc.c). Retail takes the tag in eax and the other four on the stack;
// the arguments are taken here in the natural order (pval, out, tt, tag, iclass).
struct Asn1Item;
struct Asn1Template { unsigned flags; int tag; unsigned offset; const char* field; const Asn1Item* item; };
int  __cdecl sk_num(void* st);
int  __cdecl ASN1_item_ex_i2d(void** pval, unsigned char** out, const Asn1Item* it, int tag, int aclass);
int  __cdecl ASN1_object_size(int constructed, int length, int tag);
void __cdecl ASN1_put_object(unsigned char** pp, int constructed, int length, int tag, int xclass);
void __cdecl ASN1_put_eoc(unsigned char** pp);
void __cdecl asn1_set_seq_out(void* sk, unsigned char** out, int skcontlen, const Asn1Item* item, int do_sort, int iclass);

int __cdecl FUN_01197550(void** pval, unsigned char** out, const Asn1Template* tt, int tag, int iclass)
{
    int i, ret, ttag, tclass, ndef;
    int flags = (int)tt->flags;
    if ((flags & 0x18) != 0) {
        if (tag != -1)
            return -1;
        ttag = tt->tag;
        tclass = flags & 0xc0;
    } else if (tag != -1) {
        ttag = tag;
        tclass = iclass & 0xc0;
    } else {
        ttag = -1;
        tclass = 0;
    }
    iclass &= ~0xc0;
    if ((flags & 0x800) != 0 && (iclass & 0x800) != 0)
        ndef = 2;
    else
        ndef = 1;

    if ((flags & 6) != 0) {
        void* sk = *pval;
        int isset, sktag, skaclass, skcontlen, sklen;
        void* skitem;
        if (sk == 0)
            return 0;
        if ((flags & 2) != 0) {
            isset = 1;
            if ((flags & 4) != 0)
                isset = 2;
        } else {
            isset = 0;
        }
        if (ttag != -1 && (flags & 0x10) == 0) {
            sktag = ttag;
            skaclass = tclass;
        } else {
            skaclass = 0;
            if (isset)
                sktag = 17;
            else
                sktag = 16;
        }
        skcontlen = 0;
        for (i = 0; i < sk_num(sk); i++) {
            skitem = sk_value(sk, i);
            skcontlen += ASN1_item_ex_i2d(&skitem, 0, tt->item, -1, iclass);
        }
        sklen = ASN1_object_size(ndef, skcontlen, sktag);
        if ((flags & 0x10) != 0)
            ret = ASN1_object_size(ndef, sklen, ttag);
        else
            ret = sklen;
        if (out == 0)
            return ret;
        if ((flags & 0x10) != 0)
            ASN1_put_object(out, ndef, sklen, ttag, tclass);
        ASN1_put_object(out, ndef, skcontlen, sktag, skaclass);
        asn1_set_seq_out(sk, out, skcontlen, tt->item, isset, iclass);
        if (ndef == 2) {
            ASN1_put_eoc(out);
            if ((flags & 0x10) != 0)
                ASN1_put_eoc(out);
        }
        return ret;
    }

    if ((flags & 0x10) != 0) {
        i = ASN1_item_ex_i2d(pval, 0, tt->item, -1, iclass);
        if (i == 0)
            return 0;
        ret = ASN1_object_size(ndef, i, ttag);
        if (out != 0) {
            ASN1_put_object(out, ndef, i, ttag, tclass);
            ASN1_item_ex_i2d(pval, out, tt->item, -1, iclass);
            if (ndef == 2)
                ASN1_put_eoc(out);
        }
        return ret;
    }
    return ASN1_item_ex_i2d(pval, out, tt->item, ttag, tclass | iclass);
}

// ---------------------------------------------------------------------------
// @ 0x01198420  (asn1 primitive clear; custom eax register convention -- only a stub)
// ---------------------------------------------------------------------------
struct Asn1ExternFuncs { void* appData; void* newFn; void* freeFn; void (__cdecl* clearFn)(void** pval, const Asn1Item* it); };
struct Asn1Item {
    signed char itype; char pad[3];
    int utype;
    const Asn1Template* templates;   // +8
    int tcount;
    const Asn1ExternFuncs* funcs;    // +0x10
};
void __cdecl FUN_011981d0(void** pval, const Asn1Item* it);   // asn1_primitive_clear

// asn1_item_clear (OpenSSL tasn_fre.c) with asn1_template_clear folded in. Retail passes the item in eax and
// the value slot in edx; here: ecx = item, edx = pval (the same convention as the caller above).
__declspec(noinline) void __fastcall FUN_01198420(void* in_eax, void* in_edx)
{
    const Asn1Item* it = (const Asn1Item*)in_eax;
    void** pval = (void**)in_edx;
    for (;;) {
        switch (it->itype) {
        case 0: {
            const Asn1Template* tt = it->templates;
            if (tt == 0) {
                FUN_011981d0(pval, it);
                return;
            }
            if ((tt->flags & 0x306) != 0) {
                *pval = 0;
                return;
            }
            it = tt->item;
            continue;
        }
        case 4: {
            const Asn1ExternFuncs* ef = it->funcs;
            if (ef != 0 && ef->clearFn != 0)
                ef->clearFn(pval, it);
            else
                *pval = 0;
            return;
        }
        case 5:
            FUN_011981d0(pval, it);
            return;
        case 1: case 2: case 3: case 6:
            *pval = 0;
            return;
        default:
            return;
        }
    }
}

// ---------------------------------------------------------------------------
// @ 0x01198210  (not reconstructed; see partial.txt)
// ---------------------------------------------------------------------------
int __cdecl FUN_01198210(int flag)
{
    (void)flag;
    return 0;
}
