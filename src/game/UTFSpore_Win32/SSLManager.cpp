// src/game/UTFSpore_Win32/SSLManager.cpp
// Object file: UTFSpore_Win32/SSLManager.obj.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/IO/IStream.h"
#include "EA/Sockets/Socket.h"
#include "EA/SSL/FileSystem.h"
#include "EA/SSL/FileSystemDefault.h"
#include "EA/SSL/IStreamSSLSocket.h"
#include "EA/SSL/SSLFileStream.h"
#include "EA/SSL/SSLManager.h"
#include "EA/Thread/Mutex.h"
#include "bio_st.h"
#include "evp_cipher_ctx_st.h"
#include "ssl_ctx_st.h"
#include "ssl_method_st.h"
#include "ssl_st.h"

#include <intrin.h>
#include <string.h>
int Fn0094eb50(int, EA::Thread::Mutex *);
struct BIGNUM;
struct BN_CTX;
BIGNUM * BN_CTX_get(BN_CTX *);
struct EVP_PKEY;
struct X509_PUBKEY;
EVP_PKEY * X509_PUBKEY_get(X509_PUBKEY *);
namespace EA { namespace Thread { void * GetThreadId(); }}
struct FixedVec11Obj {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void resize(unsigned int);  // 0x0089cb60
};
void DynLockDestroy(EA::Thread::Mutex*);  // 0x0094f850
namespace EA { namespace Thread { class Mutex; } }
EA::Thread::Mutex* DynLockCreate();  // 0x0094f120
class RbtNode;
struct RbtreeMap {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void DoNukeSubtree(RbtNode*);  // 0x00d3b370
};
void operator delete[](void*);  // 0x00f47380

#pragma intrinsic(strlen, strcmp)
#pragma intrinsic(_InterlockedIncrement, _InterlockedExchangeAdd, _InterlockedExchange)

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_143ff28[]; // 0x0143ff28 EA::SSL::SSLManager vftable
extern "C" char g_143ff24[]; // 0x0143ff24 EA::SSL::FileSystemDefault vftable
extern "C" void* g_16f198c = 0;  // 0x016f198c OpenSSL BIO_new_file override hook
extern "C" void* g_16f1990 = 0;  // 0x016f1990 OpenSSL BIO_new_fp-style hook
extern "C" void* g_16f1994 = 0;  // 0x016f1994 OpenSSL file-free hook
void* __cdecl FUN_0094ee60(); // 0x0094ee60 (defined in UTFSpore_Win32/MoreSmallFunctions.cpp)

extern "C" void FUN_0094eb40(); // 0x0094eb40
extern "C" void __cdecl FUN_0094f0f0(int flags, int index); // 0x0094f0f0
extern "C" void FUN_01192e50(); // 0x01192e50 d2i_DHparams

void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }

struct bio_method_st;

// C++-linkage declarations matching the definitions (they must not be extern "C"):
bio_st* __cdecl BIO_new(bio_method_st* type);                          // 0x01177470
void __cdecl PEM_read_bio_DHparams(void* bp, void* x, void* cb, void* u); // 0x0117b210
typedef void* (__cdecl* PemReadDHParamsFn)(void*, void*, void*, void*);
int __cdecl SSL_CTX_set_cipher_list(ssl_ctx_st* ctx, const char* str);  // 0x0117b780
struct SSL_CTX;   // defined locally in SPEngine/SPAppTelemetry.cpp
struct SSL_METHOD;
SSL_CTX* __cdecl SSL_CTX_new(SSL_METHOD* meth);                        // 0x0117ca60

struct ASN1_OBJECT { int dummy; };
struct ASN1_STRING { int length; int type; unsigned char* data; };
struct X509_NAME_ENTRY {
    ASN1_OBJECT* object; // 0x000
    ASN1_STRING* value;  // 0x004
    int set;             // 0x008
};

typedef long (*bio_info_cb)(bio_st*, int, const char*, int, long, long);
struct bio_method_st {
    int type;                                              // 0x00
    const char* name;                                      // 0x04
    int (*bwrite)(bio_st*, const char*, int);              // 0x08
    int (*bread)(bio_st*, char*, int);                     // 0x0c
    int (*bputs)(bio_st*, const char*);                    // 0x10
    int (*bgets)(bio_st*, char*, int);                     // 0x14
    long (*ctrl)(bio_st*, int, long, void*);               // 0x18
    int (*create)(bio_st*);                                // 0x1c
    int (*destroy)(bio_st*);                               // 0x20
    long (*callback_ctrl)(bio_st*, int, bio_info_cb*);     // 0x24
};

struct RTreeU {
    void* mReserved0[3];
    void* mpRoot;
    void find(void** out, const unsigned* key); // 0x00e5c780
    void erase(void* a, void* b);               // 0x00898b20
    void NukeRoot() { ((RbtreeMap*)this)->DoNukeSubtree((RbtNode*)mpRoot); }
};

struct FixedMapOps {
    void* insert(void* out, void* value, void* b); // 0x0094faf0
};

struct FixedVecOps {
};

namespace EA { namespace SSL {
class StreamSSLSocket {  // defined in UTFSpore_Win32/SSLSocket.cpp
public:
    StreamSSLSocket(); // 0x00950870
};
}}

extern "C" {
    int   __cdecl strcmp(const char*, const char*);
    __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
    __declspec(dllimport) __int64 __cdecl _time64(__int64*); // 0x013cc55c

    int     __cdecl BIO_set(bio_st* b, bio_method_st* type);                               // 0x01176f00
    long    __cdecl BIO_ctrl(bio_st* bio, int cmd, long larg, void* parg);                 // 0x01177260
    void    __cdecl BIO_free(void* bio);                                                   // 0x01176f10
    void*   __cdecl BIO_pop(void* b);                                                      // 0x01177070
    void*   __cdecl BIO_push(void* a, void* b);                                            // 0x01177040
    int     __cdecl BIO_int_ctrl(void* b, int cmd, long larg, int iarg);                   // 0x011772e0
    void*   __cdecl BIO_s_mem(const char* file, void* x);                                  // 0x0117b240 BIO_new_file
    void*   __cdecl PEM_ASN1_read_bio(void* fn, const char* name, void* bp, void* x, void* cb, void* u); // 0x01190020
    void    __cdecl PEM_def_callback(char* buf, int num, int rwflag, void* userdata);
    int     __cdecl PEM_do_header(void* info, unsigned char* data, long* plen, void* cb, void* u);
    int     __cdecl load_iv(unsigned long* iv, const char* buf, int len);
    // @ 0x01182870  ssl23_connect (byte-exact only in its OpenSSL slice; declared here)
    int     __cdecl ssl23_connect(void* s);
    void*   __cdecl SSL_get_peer_certificate(void* ssl);                                   // 0x0117b3c0
    int     __cdecl X509_get_ext_count(void* x);                                           // 0x011801b0
    void*   __cdecl X509_get_ext(void* x509, int i);                                       // 0x011801f0
    void*   __cdecl X509_EXTENSION_get_object(void* ext);                                  // 0x01180160
    int     __cdecl OBJ_obj2nid(void* obj);                                                // 0x0117fa60
    const char* __cdecl OBJ_nid2sn(int nid);                                               // 0x0117f7f0
    void*   __cdecl X509V3_EXT_get(void* ext);                                             // 0x0117f5f0
    void*   __cdecl ASN1_item_d2i(void* out, void* in, int len, void* it);                 // 0x0117f530
    int     __cdecl sk_num(const void* sk);                                                // 0x0117dde0
    void*   __cdecl sk_value(const void* sk, int i);                                       // 0x0117ddf0
    void*   __cdecl X509_get_subject_name(void* x);                                        // 0x0117d5a0
    int     __cdecl X509_NAME_get_text_by_NID(void* name, int nid, char* buf, int len);    // 0x0117d4b0
    void    __cdecl X509_free(void* x);                                                    // 0x0117cf90
    long    __cdecl SSL_get_verify_result(void* ssl);                                      // 0x0117c410
    // @ 0x01180d50  ERR_put_error (moved from slice s011b1520; definition is in OpenSSL)
    void    __cdecl ERR_put_error(int lib, int func, int reason, const char* file, int line); // 0x01180d50
    void    __cdecl ERR_add_error_data(int num, ...);                                      // 0x01180a70
    int     __cdecl SSL_CTX_load_verify_locations(void* ctx, const char* file, const char* path); // 0x0117c3f0
    int     __cdecl CRYPTO_add_lock(int* p, int n, int type, const char* file, int line);  // 0x011815d0
    void*   __cdecl CRYPTO_malloc(int num, const char* file, int line);                    // 0x01183410
    // @ 0x011835c0  CRYPTO_free (moved from slice s011b1520; definition is in OpenSSL)
    void    __cdecl CRYPTO_free(void* addr);                                               // 0x011835c0
    int     __cdecl CRYPTO_new_ex_data(int class_id, void* obj, void* ad);                 // 0x01184260
    void    __cdecl OpenSSLDie(const char* file, int line, const char* msg);               // 0x01181510

    void    __cdecl CRYPTO_set_id_callback(void* fn);                                      // 0x011812f0
    void    __cdecl CRYPTO_set_locking_callback(void* fn);                                 // 0x011812e0
    void    __cdecl CRYPTO_set_dynlock_create_callback(void* fn);                          // 0x011812b0
    void    __cdecl CRYPTO_set_dynlock_lock_callback(void* fn);                            // 0x011812c0
    void    __cdecl CRYPTO_set_dynlock_destroy_callback(void* fn);                         // 0x011812d0
    unsigned __cdecl CRYPTO_num_locks();                                                   // 0x01181150
    void    __cdecl CRYPTO_set_mem_functions(void* m, void* r, void* f);                   // 0x01183360
    void    __cdecl SSL_CTX_free(void* ctx);                                               // 0x0117ba10
    int     __cdecl SSL_CTX_set_verify(void* ctx, int mode, void* cb);                     // 0x0117bb10
    void    __cdecl SSL_CTX_set_tmp_dh_callback(void* ctx, void* cb);                      // 0x0117c420
    int     __cdecl SSL_CTX_set_purpose(void* ctx, int purpose);                           // 0x0117bb30
    long    __cdecl SSL_CTX_ctrl(void* ctx, int cmd, long larg, void* parg);               // 0x0117b500
    // @ 0x011831f0  SSL_library_init (byte-exact only in its OpenSSL slice; declared here)
    int     __cdecl SSL_library_init();                                                    // 0x011831f0
    void    __cdecl RAND_seed(void* buf, int n);                                           // 0x01178530
    void    __cdecl SSL_load_error_strings();                                              // 0x011831e0
    void*   __cdecl SSLv23_method();                                                       // 0x011831d0
    void*   __cdecl SSLv23_server_method();                                                // 0x011831a0
    void*   __cdecl SSLv23_client_method();                                                // 0x01182ab0

    void    __cdecl ssl_cert_free(void*);                                                  // 0x01194b70
    void*   __cdecl ssl_cert_dup(void*);                                                   // 0x01194940
    void*   __cdecl X509_VERIFY_PARAM_new(void);                                           // 0x01194290
    void    __cdecl X509_VERIFY_PARAM_inherit(void* param, void* src);                     // 0x011944b0
    void*   __cdecl ssl_create_cipher_list(void* meth, void* list, void* by_id, const char* str); // 0x01193a90
    void    __cdecl SSLv2_method_stub();                                                   // 0x0117c200
    void    __cdecl ssl_clear_cipher_ctx(ssl_st*);                                         // 0x0117c280
    void*   __cdecl BIO_f_buffer();                                                        // 0x01196970

    extern void* g_bioMethodTable;  // 0x0154ec00
    void* g_dh512 = 0;           // 0x0166aab0
    void* g_dh1024 = 0;          // 0x0166aaac
    unsigned int g_lockArg = 0xffffffff;  // 0x0143fe18
    extern char  g_szR[];           // 0x0141c53c "r"
    extern char  g_szA[];           // 0x01414a98 "a"
    extern char  g_szAPlus[];       // 0x0143ff20 "a+"
    extern char  g_szRPlus[];       // 0x0143ff1c "r+"
    extern char  g_szW[];           // 0x013ef03c "w"
    extern char  g_szWPlus[];       // 0x0143ff18 "w+"
    char g_szComma[] = "','";       // 0x0143ff10 "','"
    extern char  g_szClose[];       // 0x0143ff14 "')"
    char g_szOpenFmt[] = "pFileSystem->OpenFile('";     // 0x0143fef8 "pFileSystem->OpenFile('"
    char g_szFileName[] = "..\\..\\UTFNetwork\\UTFSSL\\source\\SSLManager.cpp";    // 0x0143fe48 "..\\..\\UTFNetwork\\UTFSSL\\source\\SSLManager.cpp"
    extern char  g_szDNS[];         // 0x0143fe34 "DNS"
    char g_szSAN[] = "subjectAltName";         // 0x0143fe38 "subjectAltName"
    char g_szUTFSSL[] = "UTFSSL/StreamSSLSocket";      // 0x0143fec8 "UTFSSL/StreamSSLSocket"
    char g_szUTFUp[] = "UTF/SSL";       // 0x0143fee0 "UTF/SSL"
    char g_szUTFOSSL[] = "UTF_SSL/OpenSSL";     // 0x0143fee8 "UTF_SSL/OpenSSL"
    extern char  g_szEmpty[];       // 0x013ec47c
    char g_szCiphers[] = "ALL:!ADH:!LOW:!EXP:!MD5:@STRENGTH";     // 0x0143ff2c "ALL:!ADH:!LOW:!EXP:!MD5:@STRENGTH"
}

EA::SSL::SSLManager* g_spSSLManager = 0; // 0x0166aaa8

void __fastcall InitFixedMap(void* map);                     // 0x0094fa00
void __fastcall SSLManager_RemoveSession(EA::SSL::SSLManager* self); // 0x0094f990

static unsigned Fnv1(const char* s)
{
    unsigned h = 0x811c9dc5;
    for (; *s; ++s) {
        unsigned char c = *s;
        h = h * 0x1000193;
        h ^= c;
    }
    return h;
}

// @ 0x0094eb70
void* __cdecl tmp_dh_callback(int a, int b, int bits)
{
    if (g_dh512 == 0) {
        void* bio = BIO_s_mem("dh512.pem", g_szR);
        if (bio != 0) {
            g_dh512 = ((PemReadDHParamsFn)PEM_read_bio_DHparams)(bio, 0, 0, 0);
            BIO_free(bio);
        }
    }
    if (g_dh1024 == 0) {
        void* bio = BIO_s_mem("dh1024.pem", g_szR);
        if (bio != 0) {
            g_dh1024 = ((PemReadDHParamsFn)PEM_read_bio_DHparams)(bio, 0, 0, 0);
            BIO_free(bio);
        }
    }
    void* r = g_dh1024;
    if (bits != 0x200)
        return r;
    return g_dh512;
}

static __forceinline bool SanDnsMatch(void* cert, const char* name)
{
    int nExt = X509_get_ext_count(cert);
    int i;
    if (nExt > 0) for (i = 0; i < nExt; ++i) {
        void* ext = X509_get_ext(cert, i);
        const char* sn = OBJ_nid2sn(OBJ_obj2nid(X509_EXTENSION_get_object(ext)));
        if (strcmp(sn, g_szSAN) == 0) {
            void* method = X509V3_EXT_get(ext);
            if (method == 0)
                return false;
            int* pExt = *(int**)((char*)ext + 8);
            int local = pExt[2];
            void* val;
            if (*(int*)((char*)method + 8) != 0)
                val = ASN1_item_d2i(0, &local, pExt[0], *(void**)((char*)method + 8));
            else
                val = ((void* (__cdecl*)(int, void*, void*))
                       *(void**)((char*)method + 0x14))(0, &local, (void*)pExt[0]);
            val = ((void* (__cdecl*)(void*, void*, int))
                   *(void**)((char*)method + 0x24))(method, val, 0);
            int j = 0;
            if (sk_num(val) > 0) {
                do {
                    int* ent = (int*)sk_value(val, j);
                    if (strcmp(*(const char**)((char*)ent + 4), g_szDNS) == 0 &&
                        strcmp(*(const char**)((char*)ent + 8), name) == 0)
                        return true;
                    ++j;
                } while (j < sk_num(val));
            }
        }
    }
    return false;
}

static __forceinline bool SubjectCnOk(void* cert, const char* name)
{
    void* subj = X509_get_subject_name(cert);
    if (subj == 0)
        return true;
    char buf[0x100];
    if (X509_NAME_get_text_by_NID(subj, 0xd, buf, 0x100) <= 0)
        return true;
    buf[0xff] = 0;
    if (_stricmp(buf, name) != 0)
        return false;
    return true;
}

// @ 0x0094ec00
int __cdecl NetSSLVerifyConnection(void* ssl, const char* name)
{
    void* cert = SSL_get_peer_certificate(ssl);
    if (cert != 0) {
        if (name != 0) {
            if (SanDnsMatch(cert, name) || SubjectCnOk(cert, name)) {
                X509_free(cert);
                return (int)SSL_get_verify_result(ssl);
            }
        }
        X509_free(cert);
    }
    return 0x32;
}

// @ 0x0094ee30
bio_st* __cdecl BIO_new_file_stream(void* a, void* b)
{
    bio_st* bio = BIO_new((bio_method_st*)&g_bioMethodTable);
    if (bio != 0)
        BIO_ctrl(bio, 0x6a, (long)b, a);
    return bio;
}

// @ 0x0094ee70
int __cdecl file_free(bio_st* p)
{
    if (p != 0) {
        if (p->shutdown != 0 && p->init != 0) {
            EA::IO::IStream* stream = static_cast<EA::IO::IStream*>(p->ptr);
            if (stream != 0) {
                stream->Close();
                stream->Release();
                p->ptr = 0;
                p->flags = 0;
                p->init = 0;
            }
        }
        return 1;
    }
    return 0;
}

// @ 0x0094eec0
int __cdecl file_read(bio_st* p, void* buf, unsigned int len)
{
    int r = 0;
    if (p->init != 0 && buf != 0) {
        r = static_cast<int>(static_cast<EA::IO::IStream*>(p->ptr)->Read(buf, len));
        if (r == -1) {
            ERR_put_error(0x20, 0x82, 2, g_szFileName, 0x307);
            r = -1;
        }
    }
    return r;
}

// @ 0x0094ef10
unsigned __cdecl file_write(bio_st* p, const char* buf, unsigned len)
{
    unsigned r = 0;
    if (p->init != 0 && buf != 0) {
        if (static_cast<EA::IO::IStream*>(p->ptr)->Write(buf, len))
            r = len;
    }
    return r;
}

// @ 0x0094efe0
int __cdecl file_puts(bio_st* p, char* str)
{
    int len = (int)strlen(str);
    int r = 0;
    if (p->init != 0 && str != 0) {
        if (static_cast<EA::IO::IStream*>(p->ptr)->Write(str, len))
            r = len;
    }
    return r;
}

// @ 0x0094f030
EA::SSL::IStreamSSLSocket* EA::SSL::SSLManager::CreateStreamSSLSocket()
{
    void* p = operator new(0xd8, g_szUTFSSL, 0, 0, 0, 0);
    EA::SSL::IStreamSSLSocket* sock;
    if (p != 0) {
        p = ::new (p) EA::SSL::StreamSSLSocket;
        if (p != 0)
            sock = static_cast<EA::SSL::IStreamSSLSocket*>(static_cast<void*>((char*)p + 0x88));
        else
            sock = 0;
    } else {
        sock = 0;
    }
    sock->AddRef();
    // Slot 12 (0x30) on StreamSSLSocket sets the manager
    typedef void (__thiscall* SetMgrFn)(EA::SSL::IStreamSSLSocket*, EA::SSL::SSLManager*);
    SetMgrFn* vtbl = *static_cast<SetMgrFn**>(static_cast<void*>(sock));
    vtbl[12](sock, this);
    return sock;
}

// @ 0x0094f080
void EA::SSL::SSLManager::RegisterFileSystem(EA::SSL::FileSystem* v, bool set)
{
    if (set) {
        mpFileSystem = v;
        return;
    }
    if (mpFileSystem == v)
        mpFileSystem = 0;
}

// @ 0x0094f0b0
bool EA::SSL::SSLManager::AddCAFile(const char* file)
{
    return SSL_CTX_load_verify_locations(mpDriverContext, file, 0) == 1;
}

// @ 0x0094f0e0
void* __cdecl SetSSLManagerGlobal(void* m)
{
    void* old = g_spSSLManager;
    g_spSSLManager = (EA::SSL::SSLManager*)m;
    return old;
}

// @ 0x0094f0f0
extern "C" void __cdecl FUN_0094f0f0(int flags, int index)
{
    EA::Thread::Mutex* m = g_spSSLManager->mMutexPtrArray.mpBegin[index];
    if (flags & 1) {
        m->Lock(g_lockArg);
    } else {
        m->Unlock();
    }
}

// @ 0x0094f120
EA::Thread::Mutex* __cdecl DynLockCreate()
{
    EA::Thread::Mutex* m = (EA::Thread::Mutex*)
        g_spSSLManager->mpCoreAllocator->Alloc(sizeof(EA::Thread::Mutex), g_szUTFUp, 0, 8, 0);
    if (m != 0) {
        new (m) EA::Thread::Mutex(0, true);
        return m;
    }
    return 0;
}

// @ 0x0094f160
namespace EA {
namespace SSL {
void* SSL_Malloc(unsigned int size)
{
    int* p = (int*)g_spSSLManager->mpCoreAllocator->Alloc((unsigned)size + 8, g_szUTFOSSL, 0);
    if (p != 0) {
        *p = size + 8;
        p[1] = 0;
        p += 2;
    }
    return p;
}
}
}  // namespace EA::SSL

// @ 0x0094f1a0
void __cdecl EA_SSL_SSL_Free(void* p)
{
    g_spSSLManager->mpCoreAllocator->Free((char*)p - 8, 0);
}

// @ 0x0094f1c0
namespace EA {
namespace SSL {
void* SSL_Realloc(void* oldp, unsigned int size)
{
    if (size != 0) {
        int* dst = (int*)g_spSSLManager->mpCoreAllocator->Alloc(size + 8, g_szUTFOSSL, 0);
        if (dst != 0) {
            *dst = size + 8;
            dst[1] = 0;
            dst += 2;
        }
        if (oldp != 0) {
            unsigned asz = (unsigned)(*(int*)((char*)oldp - 8) - 8);
            void* src = oldp;
            void* base = (char*)oldp - 8;
            if (asz >= size)
                asz = size;
            memcpy((void*)dst, src, asz);
            g_spSSLManager->mpCoreAllocator->Free(base, 0);
        }
        return dst;
    }
    if (oldp != 0)
        g_spSSLManager->mpCoreAllocator->Free((char*)oldp - 8, 0);
    return 0;
}
}
}  // namespace EA::SSL

// @ 0x0094f260
int EA::SSL::SSLFileStream::Release()
{
    if (mnRefCount > 1)
        return mnRefCount = mnRefCount - 1;
    EA::Allocator::ICoreAllocator* a = mpSSLManager->mpCoreAllocator;
    typedef void (__thiscall* DestroyFn)(EA::SSL::SSLFileStream*, int);
    DestroyFn* vtbl = *static_cast<DestroyFn**>(static_cast<void*>(this));
    vtbl[0](this, 0);
    a->Free(this, 0);
    return 0;
}

// @ 0x0094f2a0
bio_st* __cdecl BIO_new_file_override(const char* name, const char* mode)
{
    EA::SSL::FileSystem* fs = g_spSSLManager->mpFileSystem;
    int m1 = 0, m2 = 0;
    if (strcmp(g_szAPlus, mode) == 0)       { m1 = 3; m2 = 4; }
    else if (strcmp(g_szA, mode) == 0)      { m1 = 2; m2 = 4; }
    else if (strcmp(g_szRPlus, mode) == 0)  { m1 = 3; m2 = 3; }
    else if (strcmp(g_szW, mode) == 0)      { m1 = 2; m2 = 2; }
    else if (strcmp(g_szWPlus, mode) == 0)  { m1 = 3; m2 = 2; }
    else if (strcmp(g_szR, mode) == 0)      { m1 = 1; m2 = 3; }
    else ERR_put_error(0x20, 0x6d, 0x65, g_szFileName, 0x29e);

    EA::IO::IStream* st = fs->OpenFile(name, m1, m2);
    if (st) {
        st->AddRef();
        bio_st* bio = BIO_new((bio_method_st*)&g_bioMethodTable);
        if (bio) {
            BIO_ctrl(bio, 0x6a, 1, st);
        } else {
            st->Close();
            st->Release();
        }
        return bio;
    }
    ERR_add_error_data(5, g_szOpenFmt, name, g_szComma, mode, g_szClose);
    return 0;
}

// The control commands file_ctrl answers and the bits of the open command's argument.
enum FileControl_0094f4d0 {
    kControlReset = 1, kControlEof = 2, kControlInfo = 3, kControlGetClose = 8, kControlSetClose = 9,
    kControlFlush = 0xb, kControlDuplicate = 0xc,
    kControlSetFilePointer = 0x6a, kControlGetFilePointer = 0x6b, kControlSetFileName = 0x6c,
    kControlSeek = 0x80, kControlTell = 0x85
};
enum FileOpenBits_0094f4d0 { kFileClose = 1, kFileRead = 2, kFileWrite = 4, kFileAppend = 8 };

// @ 0x0094f4d0
long __cdecl file_ctrl(bio_st* bio, int cmd, long arg, void* parg)
{
    long result = 1;
    EA::IO::IStream* stream = (EA::IO::IStream*)bio->ptr;
    int access, creation;
    switch (cmd) {
    case kControlSeek:
    case kControlReset:
        result = stream->SetPosition(arg, EA::IO::kPositionTypeBegin) ? 0 : -1;
        break;
    case kControlEof:
        result = stream->GetAvailable() != 0;
        break;
    case kControlTell:
    case kControlInfo:
        result = stream->GetPosition(EA::IO::kPositionTypeBegin);
        break;
    case kControlSetFilePointer:
        file_free(bio);
        bio->shutdown = (int)arg & kFileClose;
        bio->ptr = parg;
        bio->init = 1;
        break;
    case kControlSetFileName:
        file_free(bio);
        bio->shutdown = (int)arg & kFileClose;
        if (arg & kFileAppend) {
            if (arg & kFileRead) {
                access = 3;
                creation = 4;
            } else {
                access = 2;
                creation = 4;
            }
        } else if ((arg & kFileRead) && (arg & kFileWrite)) {
            access = 3;
            creation = 3;
        } else if (arg & kFileWrite) {
            access = 2;
            creation = 2;
        } else if (arg & kFileRead) {
            access = 1;
            creation = 3;
        } else {
            ERR_put_error(0x20, 0x74, 0x65, g_szFileName, 0x36d);
            result = 0;
            break;
        }
        stream = g_spSSLManager->mpFileSystem->OpenFile((const char*)parg, access, creation);
        if (stream != 0) {
            bio->ptr = stream;
            bio->init = 1;
        } else {
            ERR_add_error_data(5, g_szOpenFmt, (void*)parg, g_szComma, g_szEmpty, g_szClose);
            result = 0;
        }
        break;
    case kControlGetFilePointer:
        if (parg != 0)
            *(EA::IO::IStream**)parg = stream;
        break;
    case kControlGetClose:
        result = bio->shutdown;
        break;
    case kControlSetClose:
        bio->shutdown = (int)arg;
        break;
    case kControlFlush:
        stream->Flush();
        break;
    case kControlDuplicate:
        break;
    default:
        result = 0;
        break;
    }
    return result;
}

// @ 0x0094f850
void __cdecl DynLockDestroy(EA::Thread::Mutex* m)
{
    if (m != 0) {
        m->~Mutex();
        operator delete[](m);
    }
}

struct R_s0094f870 {
    static void __cdecl FUN_011815d0(...);
};
struct il2c_bi_i_s0094f870 { int m0; __forceinline il2c_bi_i_s0094f870(int p0) { m0 = p0; } il2c_bi_i_s0094f870(const il2c_bi_i_s0094f870&); };
extern "C" unsigned char g_0143fe48[];
struct C_00898b20_s0094f870 { void FUN_00898b20(unsigned int, il2c_bi_i_s0094f870); };
struct C_00e5c780_s0094f870 { void FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x0094f870
void* EA::SSL::SSLManager::GetSession(const char* name, bool remove)
{
    int v_l4;
    int t1001 = (int)name;
    int t1002 = *(unsigned char*)t1001;
    int t1006 = (-2128831035);
    if (t1002 != 0) {
        do {
            t1001 = t1001 + 1;
            t1006 = (t1006 * 16777619) ^ t1002;
            t1002 = *(unsigned char*)t1001;
        } while (t1002 != 0);
    }
    *(int*)&(name) = t1006;
    int t1010 = (int)this + 72;
    ((C_00e5c780_s0094f870*)t1010)->FUN_00e5c780((unsigned int)&v_l4, (unsigned int)&name);
    if (v_l4 != ((int)this + 76)) {
        int t1017 = *(int*)((char*)v_l4 + 20);
        if (t1017 != 0) {
            if (remove != 0) {
                ((C_00898b20_s0094f870*)t1010)->FUN_00898b20((unsigned int)&remove, (il2c_bi_i_s0094f870(v_l4)));
                return (void*)t1017;
            }
            R_s0094f870::FUN_011815d0((unsigned int)(t1017 + 156), 1, 14, g_0143fe48, 1382);
            return (void*)t1017;
        }
    }
    return (void*)0;
}

// @ 0x0094f910
struct SessIter { void* p; SessIter(const SessIter& o) : p(o.p) {} SessIter(void* q) : p(q) {} };
struct RTreeI : RTreeU {
    void erase(const unsigned* key, SessIter it); // 0x00898b20
};
bool EA::SSL::SSLManager::RemoveSession(const char* name)
{
    mMutex.Lock(g_lockArg);
    const unsigned char* s = (const unsigned char*)name;
    unsigned c = *s;
    unsigned* ph = (unsigned*)&name;
    unsigned h = 0x811c9dc5;
    while (c) {
        h = h * 0x1000193;
        ++s;
        h ^= c;
        c = *s;
    }
    void* node;
    RTreeI* tree = (RTreeI*)mNameToSessionMap;
    *ph = h;
    tree->find(&node, ph);
    if ((char*)node != (char*)mNameToSessionMap + 4)
        tree->erase(ph, SessIter(node));
    mMutex.Unlock();
    return false;
}

// @ 0x0094fb80
namespace {
int THREAD_cleanup()
{
    EA::Allocator::ICoreAllocator* const alloc = g_spSSLManager->mpCoreAllocator;
    CRYPTO_set_id_callback(0);
    CRYPTO_set_locking_callback(0);
    CRYPTO_set_dynlock_create_callback(0);
    CRYPTO_set_dynlock_lock_callback(0);
    CRYPTO_set_dynlock_destroy_callback(0);
    const unsigned int count = (unsigned int)(g_spSSLManager->mMutexPtrArray.mpEnd - g_spSSLManager->mMutexPtrArray.mpBegin);
    for (unsigned int i = 0; i < count; ++i) {
        EA::Thread::Mutex* const m = g_spSSLManager->mMutexPtrArray.mpBegin[i];
        if (m != 0) {
            m->~Mutex();
            alloc->Free(m, 0);
        }
    }
    EA::SSL::SSLManager* const mgr = g_spSSLManager;
    EA::Thread::Mutex** const first = mgr->mMutexPtrArray.mpBegin;
    EA::Thread::Mutex** const last = mgr->mMutexPtrArray.mpEnd;
    memcpy(first, last, (unsigned)((char*)mgr->mMutexPtrArray.mpEnd - (char*)last));
    mgr->mMutexPtrArray.mpEnd -= (last - first);
    return 1;
}
}  // namespace

// @ 0x0094fc40
EA::SSL::SSLManager* __fastcall SSLManager_Ctor(EA::SSL::SSLManager* self, int, EA::Allocator::ICoreAllocator* alloc)
{
    *(void**)self = (void*)g_143ff28;
    self->mbInitialized = false;
    self->mMode = EA::SSL::SSLManager::kModeClient;
    self->mpCoreAllocator = alloc;
    self->mpDriverContext = 0;
    self->mMutex.EA::Thread::Mutex::Mutex(0, true);
    InitFixedMap(self->mNameToSessionMap);
    self->mpFileSystem = 0;
    self->mpFileSystemDefault = 0;
    _ReadWriteBarrier();
    EA::Thread::Mutex** pool = self->mMutexPtrArray.mBuffer;
    self->mMutexPtrArray.mpPoolBegin = pool;
    self->mMutexPtrArray.mpEnd = pool;
    self->mMutexPtrArray.mpBegin = pool;
    self->mMutexPtrArray.mpCapacity = pool + 8;
    if (g_spSSLManager == 0)
        g_spSSLManager = self;
    return self;
}

// @ 0x0094fcc0
bool __fastcall SSLManager_Shutdown(EA::SSL::SSLManager* self)
{
    if (self->mbInitialized) {
        self->mbInitialized = false;
        SSLManager_RemoveSession(self);
        if (self->mpDriverContext != 0) {
            SSL_CTX_free(self->mpDriverContext);
            self->mpDriverContext = 0;
        }
        THREAD_cleanup();
        EA::SSL::FileSystem* d = self->mpFileSystemDefault;
        self->mpFileSystem = 0;
        if (d != 0) {
            self->mpCoreAllocator->Free(d, 0);
            self->mpFileSystemDefault = 0;
        }
    }
    return true;
}

// @ 0x0094fd20
bool EA::SSL::SSLManager::SetSession(void* ssl, const char* name)
{
    mMutex.Lock(g_lockArg);
    RemoveSession(name);
    CRYPTO_add_lock((int*)((char*)ssl + 0x9c), 1, 0xe, g_szFileName, 0x581);
    unsigned h = 0x811c9dc5;
    const unsigned char* p = (const unsigned char*)name;
    unsigned c = *p;
    while (c != 0) {
        p++;
        h = h * 0x1000193 ^ c;
        c = *p;
    }
    struct MapValue { unsigned key; void* ssl; } v;
    v.key = h;
    v.ssl = ssl;
    void* result[2];
    void* arg3;
    *(char*)&arg3 = 0;
    ((FixedMapOps*)mNameToSessionMap)->insert(result, &v, arg3);
    mMutex.Unlock();
    return true;
}

// @ 0x0094fdc0
int __cdecl THREAD_setup()
{
    EA::Allocator::ICoreAllocator* alloc = g_spSSLManager->mpCoreAllocator;
    unsigned n = CRYPTO_num_locks();
    ((FixedVec11Obj*)&g_spSSLManager->mMutexPtrArray)->resize(n);
    for (unsigned i = 0; i < n; ++i) {
        EA::Thread::Mutex* m = (EA::Thread::Mutex*)alloc->Alloc(sizeof(EA::Thread::Mutex), g_szUTFUp, 0, 8, 0);
        EA::Thread::Mutex* r;
        if (m != 0)
            r = new (m) EA::Thread::Mutex(0, true);
        else
            r = 0;
        g_spSSLManager->mMutexPtrArray.mpBegin[i] = r;
    }
    CRYPTO_set_id_callback((void*)FUN_0094eb40);
    CRYPTO_set_locking_callback((void*)FUN_0094f0f0);
    CRYPTO_set_dynlock_create_callback((void*)&DynLockCreate);
    CRYPTO_set_dynlock_lock_callback((void*)Fn0094eb50);
    CRYPTO_set_dynlock_destroy_callback((void*)&DynLockDestroy);
    return 1;
}

// @ 0x0094fe70
void* __fastcall SSLManager_DeletingDtor(EA::SSL::SSLManager* self, int, char flags)
{
    *(void**)self = (void*)g_143ff28;
    SSLManager_Shutdown(self);
    EA::Thread::Mutex** p = self->mMutexPtrArray.mpBegin;
    if (p != 0 && p != self->mMutexPtrArray.mpPoolBegin)
        operator delete[](p);
    ((RTreeU*)self->mNameToSessionMap)->NukeRoot();
    self->mMutex.~Mutex();
    if (flags & 1)
        operator delete[](self);
    return self;
}

// The certificate verify callback: returns its first argument (the linker folded it with the other identity functions).
int __cdecl VerifyCallback_00e4a9c0(int preverifyOk, void* storeContext);   // 0x00e4a9c0

// @ 0x0094fed0
bool EA::SSL::SSLManager::Init()
{
    if (mbInitialized)
        return true;
    if (mpFileSystem == 0) {
        EA::SSL::FileSystemDefault* p = (EA::SSL::FileSystemDefault*)mpCoreAllocator->Alloc(
            sizeof(EA::SSL::FileSystemDefault), g_szUTFUp, 0, 4, 0);
        if (p != 0) {
            *(void**)p = (void*)g_143ff24;
            p->mpSSLManager = this;
        } else
            p = 0;
        mpFileSystemDefault = p;
        mpFileSystem = p;
    }
    g_16f198c = (void*)BIO_new_file_override;
    g_16f1990 = (void*)BIO_new_file_stream;
    g_16f1994 = (void*)FUN_0094ee60;
    CRYPTO_set_mem_functions((void*)EA::SSL::SSL_Malloc, (void*)EA::SSL::SSL_Realloc, (void*)EA_SSL_SSL_Free);
    if (THREAD_setup() == 0)
        return true;
    if (SSL_library_init() == 0)
        return true;
    unsigned char buf[16];
    *(__int64*)buf = _time64(0);
    *(int*)(buf + 8) = (int)EA::Thread::GetThreadId();
    *(void**)(buf + 12) = buf;
    RAND_seed(buf, 0x10);
    SSL_load_error_strings();
    if (mMode != kModeClient)
        mMode = kModeGeneric;
    void* ctx = mpDriverContext;
    if (ctx == 0) {
        void* t;
        switch (mMode) {
        case kModeClient:
            t = SSLv23_client_method();
            break;
        case kModeServer:
            t = SSLv23_server_method();
            break;
        default:
            t = SSLv23_method();
            break;
        }
        ctx = SSL_CTX_new((SSL_METHOD*)t);
    }
    if (ctx != 0) {
        mpDriverContext = ctx;
        if (mMode == kModeServer || mMode == kModeGeneric) {
            SSL_CTX_set_verify(ctx, 1, (void*)VerifyCallback_00e4a9c0);
            SSL_CTX_set_tmp_dh_callback(ctx, (void*)tmp_dh_callback);
        } else {
            SSL_CTX_set_verify(ctx, 3, (void*)VerifyCallback_00e4a9c0);
        }
        SSL_CTX_set_purpose(ctx, 4);
        SSL_CTX_ctrl(ctx, 0x20, 0x1100fff, 0);
        SSL_CTX_set_cipher_list((ssl_ctx_st*)ctx, g_szCiphers);
        SSL_CTX_ctrl(ctx, 0x21, 4, 0);
    }
    mbInitialized = true;
    return true;
}

// OpenSSL EVP/BIO routines from slice s01176210, in src/game form.
struct evp_cipher_st {
    int nid;                                                                     // 0x00
    int block_size;                                                              // 0x04
    int key_len;                                                                 // 0x08
    int iv_len;                                                                  // 0x0c
    unsigned long flags;                                                         // 0x10
    int (*init)(evp_cipher_ctx_st*, const unsigned char*, const unsigned char*, int); // 0x14
    int (*do_cipher)(evp_cipher_ctx_st*, unsigned char*, const unsigned char*, unsigned int); // 0x18
    int (*cleanup)(evp_cipher_ctx_st*);                                          // 0x1c
    int ctx_size;                                                                // 0x20
    void* set_asn1_parameters;                                                   // 0x24
    void* get_asn1_parameters;                                                   // 0x28
    int (*ctrl)(evp_cipher_ctx_st*, int, int, void*);                            // 0x2c
    void* app_data;                                                              // 0x30
};

extern "C" {
    int EVP_CIPHER_CTX_cleanup(evp_cipher_ctx_st* ctx);
    unsigned long EVP_CIPHER_CTX_flags(void* ctx);
    int EVP_CIPHER_CTX_iv_length(void* ctx);
    int ENGINE_init(void* e);
    void* ENGINE_get_cipher_engine(int nid);
    evp_cipher_st* ENGINE_get_cipher(void* e, int nid);
    void FUN_00c2e4e0();
    void FUN_011a8c30();
    void FUN_011a8ae0();
    void FUN_01184260(...);
    void FUN_011842c0(...);
    int FUN_011815d0(...);
    int FUN_011773d0(...);
    unsigned char g_014dd6b8[];
    unsigned char g_0117cf90[];
    unsigned char g_01194f80[];
    unsigned char g_014dfee0[];
    void FUN_0117ddb0(...);
    void FUN_01194300(...);
    void FUN_0117e030(...);
    void FUN_01181d00(...);
    void FUN_01193d30(...);
    void FUN_011954f0(...);
    void FUN_01194b70(...);
    int FUN_0117dde0_dummy_unused();
}

// @ 0x01176770
int __cdecl EVP_EncryptFinal_ex(evp_cipher_ctx_st* ctx, unsigned char* out, int* outl)
{
    unsigned int b, bl, i;
    int n, ret;

    b = (unsigned int)ctx->cipher->block_size;
    if (b > sizeof(ctx->buf))
        OpenSSLDie(".\\crypto\\evp\\evp_enc.c", 0x15c, "b <= sizeof ctx->buf");
    if (b == 1) {
        *outl = 0;
        return 1;
    }
    bl = (unsigned int)ctx->buf_len;
    if (ctx->flags & 0x100) {
        if (bl) {
            ERR_put_error(6, 0x7f, 0x8a, 0, 0);
            return 0;
        }
        *outl = 0;
        return 1;
    }
    n = (int)(b - bl);
    for (i = bl; i < b; i++)
        ctx->buf[i] = (unsigned char)n;
    ret = ctx->cipher->do_cipher(ctx, out, ctx->buf, b);
    if (ret)
        *outl = (int)b;
    return ret;
}

// @ 0x01176910
int __cdecl EVP_DecryptFinal_ex(evp_cipher_ctx_st* ctx, unsigned char* out, int* outl)
{
    int i, n;
    unsigned int b;

    *outl = 0;
    b = (unsigned int)ctx->cipher->block_size;
    if (ctx->flags & 0x100) {
        if (ctx->buf_len) {
            ERR_put_error(6, 0x65, 0x8a, 0, 0);
            return 0;
        }
        *outl = 0;
        return 1;
    }
    if (b > 1) {
        if (ctx->buf_len || !ctx->final_used) {
            ERR_put_error(6, 0x65, 0x6d, 0, 0);
            return 0;
        }
        if (b > sizeof(ctx->final))
            OpenSSLDie(".\\crypto\\evp\\evp_enc.c", 0x1c9, "b <= sizeof ctx->final");
        n = ctx->final[b - 1];
        if (n == 0 || n > (int)b) {
            ERR_put_error(6, 0x65, 0x64, 0, 0);
            return 0;
        }
        for (i = 0; i < n; i++) {
            if (ctx->final[--b] != n) {
                ERR_put_error(6, 0x65, 0x64, 0, 0);
                return 0;
            }
        }
        n = ctx->cipher->block_size - n;
        for (i = 0; i < n; i++)
            out[i] = ctx->final[i];
        *outl = n;
        return 1;
    }
    *outl = 0;
    return 1;
}

int __cdecl EVP_CIPHER_CTX_ctrl(evp_cipher_ctx_st* ctx, int type, int arg, void* ptr);   // 0x01176a90: open-source library code, built from its published source

// @ 0x01176b00
int __cdecl EVP_CipherInit_ex(evp_cipher_ctx_st* ctx, evp_cipher_st* cipher, void* impl,
                              const unsigned char* key, const unsigned char* iv, int enc)
{
    if (enc == -1)
        enc = ctx->encrypt;
    else {
        if (enc)
            enc = 1;
        ctx->encrypt = enc;
    }
    if (ctx->engine == 0 || ctx->cipher == 0 ||
        (cipher != 0 && cipher->nid != ctx->cipher->nid)) {
        if (cipher == 0) {
            if (ctx->cipher == 0) {
                ERR_put_error(6, 0x7b, 0x83, 0, 0);
                return 0;
            }
        } else {
            EVP_CIPHER_CTX_cleanup(ctx);
            ctx->encrypt = enc;
            if (impl != 0) {
                if (!ENGINE_init(impl)) {
                    ERR_put_error(6, 0x7b, 0x86, 0, 0);
                    return 0;
                }
            } else
                impl = ENGINE_get_cipher_engine(cipher->nid);
            if (impl != 0) {
                cipher = ENGINE_get_cipher(impl, cipher->nid);
                if (cipher == 0) {
                    ERR_put_error(6, 0x7b, 0x86, 0, 0);
                    return 0;
                }
                ctx->engine = (engine_st*)impl;
            } else
                ctx->engine = 0;
            ctx->cipher = cipher;
            if (cipher->ctx_size) {
                ctx->cipher_data = CRYPTO_malloc(cipher->ctx_size, ".\\crypto\\evp\\evp_enc.c", 0xa1);
                if (ctx->cipher_data == 0) {
                    ERR_put_error(6, 0x7b, 0x41, 0, 0);
                    return 0;
                }
            } else
                ctx->cipher_data = 0;
            ctx->key_len = cipher->key_len;
            ctx->flags = 0;
            if (cipher->flags & 0x40) {
                if (!EVP_CIPHER_CTX_ctrl(ctx, 1, 0, 0)) {
                    ERR_put_error(6, 0x7b, 0x86, 0, 0);
                    return 0;
                }
            }
        }
    }
    {
        int bs = ctx->cipher->block_size;
        if (bs != 1 && bs != 8 && bs != 0x10)
            OpenSSLDie(".\\crypto\\evp\\evp_enc.c", 0xc2,
                       "ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || "
                       "ctx->cipher->block_size == 16");
    }
    if (!(EVP_CIPHER_CTX_flags(ctx) & 0x10)) {
        switch (EVP_CIPHER_CTX_flags(ctx) & 7) {
        case 0:
        case 1:
            break;
        case 3:
        case 4:
            ctx->num = 0;
            /* fall through */
        case 2:
            if (EVP_CIPHER_CTX_iv_length(ctx) > (int)sizeof(ctx->iv))
                OpenSSLDie(".\\crypto\\evp\\evp_enc.c", 0xd3,
                           "EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)");
            if (iv != 0)
                memcpy(ctx->oiv, iv, EVP_CIPHER_CTX_iv_length(ctx));
            memcpy(ctx->iv, ctx->oiv, EVP_CIPHER_CTX_iv_length(ctx));
            break;
        default:
            return 0;
        }
    }
    if (key != 0 || (ctx->cipher->flags & 0x20)) {
        if (!ctx->cipher->init(ctx, key, iv, enc)) {
            ERR_put_error(6, 0x7b, 0x86, 0, 0);
            return 0;
        }
    }
    ctx->buf_len = 0;
    ctx->final_used = 0;
    ctx->block_mask = ctx->cipher->block_size - 1;
    return 1;
}



extern "C" int __cdecl FUN_01176f10(int a4);   // 0x01176f10: open-source library code, built from its published source

// @ 0x01177260
long __cdecl BIO_ctrl(bio_st* b, int cmd, long larg, void* parg)
{
    long ret;
    bio_info_cb cb;

    if (b == 0)
        return 0;
    if (b->method == 0 || b->method->ctrl == 0) {
        ERR_put_error(0x20, 0x67, 0x79, 0, 0);
        return -2;
    }
    cb = (bio_info_cb)b->callback;
    if (cb != 0 && (ret = cb(b, 6, (const char*)parg, cmd, larg, 1)) <= 0)
        return ret;
    ret = b->method->ctrl(b, cmd, larg, parg);
    if (cb != 0)
        ret = cb(b, 0x86, (const char*)parg, cmd, larg, ret);
    return ret;
}

// @ 0x01177470
__declspec(noinline) bio_st* __cdecl BIO_new(bio_method_st* type)
{
    bio_st* ret;

    ret = (bio_st*)CRYPTO_malloc(sizeof(bio_st), ".\\crypto\\bio\\bio_lib.c", 0x46);
    if (ret == 0) {
        ERR_put_error(0x20, 0x6c, 0x41, 0, 0);
        return 0;
    }
    if (BIO_set(ret, type) == 0) {
        CRYPTO_free(ret);
        ret = 0;
    }
    return ret;
}

// Declarations for the OpenSSL BIO/EVP routines migrated into this object file.
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef unsigned long  ulong;

struct bio_st_s01176210;
struct bio_method_st_s01176210;
typedef long (*bio_info_cb_s01176210)(bio_st_s01176210*, int, const char*, int, long, long);
struct bio_method_st_s01176210 {
    int type;
    const char* name;
    int (*bwrite)(bio_st_s01176210*, const char*, int);
    int (*bread)(bio_st_s01176210*, char*, int);
    int (*bputs)(bio_st_s01176210*, const char*);
    int (*bgets)(bio_st_s01176210*, char*, int);
    long (*ctrl)(bio_st_s01176210*, int, long, void*);
    int (*create)(bio_st_s01176210*);
    int (*destroy)(bio_st_s01176210*);
    long (*callback_ctrl)(bio_st_s01176210*, int, bio_info_cb_s01176210*);
};
struct bio_st_s01176210 {
    bio_method_st_s01176210* method;
    bio_info_cb_s01176210 callback;
    char* cb_arg;
    int init;
    int shutdown;
    int flags;
    int retry_reason;
    int num;
    void* ptr;
    bio_st_s01176210* next_bio;
    bio_st_s01176210* prev_bio;
    int references;
    ulong num_read;
    ulong num_write;
    void* ex_data;
    int ex_data_dummy;
};
struct buf_mem_st_s01176210 { int length; char* data; int max; };
extern "C" void BIO_clear_flags(void* b, int flags);
void  __cdecl BIO_clear_flags(void* b, int flags);
extern "C" void BIO_set_flags(void* b, int flags);
extern "C" int mem_read(bio_st_s01176210* b, char* out, int size);
void  __cdecl BIO_copy_next_retry(void* b);
int   __cdecl BIO_test_flags(void* b, int flags);
void  __cdecl EVP_EncodeInit(void* ctx);
int   __cdecl EVP_EncodeBlock(unsigned char* out, const unsigned char* in, int inlen);
void  __cdecl EVP_EncodeUpdate(void* ctx, unsigned char* out, int* outl, const unsigned char* in, int inl);
int   __cdecl FUN_01177070(void* b, void* out, int len);
int   __cdecl AES_set_decrypt_key(const void* userKey, int bits, void* key);
int   __cdecl FUN_01178710(const unsigned char* userKey, int bits, void* key);
extern "C" BN_CTX* BN_CTX_new(void);   // 0x01187a80
void  __cdecl BN_CTX_start(BN_CTX* ctx); // 0x01187b00
int   __cdecl rsa_get_public_exp(void* a, void* b, void* c);
int   __cdecl RAND_status();
void  __cdecl RAND_add(const void* buf, int num, double entropy);
int   __cdecl FUN_011875c0(int a, void* b, void* c, void* d, void* e, void* f);
void* __cdecl CRYPTO_thread_id();
void  __cdecl FUN_011875b0(void* p, void* id);
void  __cdecl BN_CTX_end(void* ctx);
void  __cdecl BN_CTX_free(void* ctx);
void  __cdecl BN_free(void* p);
void* __cdecl FUN_0117f770(int a);
int   __cdecl FUN_011895b0(int** a, ...);

// @ 0x011778c0
int __cdecl mem_gets(bio_st_s01176210* b, char* buf, int size)
{
    int i, j, ret;
    buf_mem_st_s01176210* bm;
    BIO_clear_flags(b, 0xf);
    bm = (buf_mem_st_s01176210*)b->ptr;
    i = bm->length;
    if (i > 0) {
        for (j = 0; j < i; j++)
            if (bm->data[j] == '\n')
                break;
        if (j == i)
            BIO_set_flags(b, 9);
        else
            j++;
        if (size - 1 < j)
            j = size - 1;
        ret = mem_read(b, buf, j);
        if (ret > 0)
            buf[ret] = 0;
        return ret;
    }
    *buf = 0;
    return 0;
}

// @ 0x01177a10
int __cdecl FUN_01177a10(int param_1, void* param_2, int param_3)
{
    (void)param_1; (void)param_2; (void)param_3;
    return 0;
}

// @ 0x01177dd0
int __cdecl FUN_01177dd0(int param_1, void* param_2, int param_3)
{
    int sVar2 = param_3;
    int* piVar1 = *(int**)(param_1 + 0x20);
    BIO_clear_flags((void*)param_1, 0xf);
    if (piVar1[4] != 1) {
        piVar1[4] = 1;
        piVar1[0] = 0;
        piVar1[1] = 0;
        piVar1[2] = 0;
        EVP_EncodeInit(piVar1 + 7);
    }
    int iVar6 = piVar1[0] - piVar1[1];
    while (0 < iVar6) {
        int n = FUN_01177070(*(void**)(param_1 + 0x24), (char*)piVar1 + piVar1[1] + 0x7c, iVar6);
        if (n < 1) {
            BIO_copy_next_retry((void*)param_1);
            return n;
        }
        piVar1[1] += n;
        iVar6 -= n;
    }
    piVar1[1] = 0;
    piVar1[0] = 0;
    if (param_2 == 0 || param_3 <= 0)
        return 0;
    do {
        int sVar3 = param_3;
        if (param_3 > 0x400)
            sVar3 = 0x400;
        u32 uVar4 = (u32)BIO_test_flags((void*)param_1, 0xffffffff);
        if ((uVar4 & 0x100) == 0) {
            EVP_EncodeUpdate(piVar1 + 7, (unsigned char*)(piVar1 + 0x1f), piVar1,
                             (const unsigned char*)param_2, sVar3);
        } else if (piVar1[2] < 1) {
            if (sVar3 < 3) {
                memcpy((char*)piVar1 + 0x65a, param_2, sVar3);
                piVar1[2] = sVar3;
                return sVar2;
            }
            sVar3 = (sVar3 / 3) * 3;
            piVar1[0] = EVP_EncodeBlock((unsigned char*)(piVar1 + 0x1f),
                                        (const unsigned char*)param_2, sVar3);
        } else {
            sVar3 = 3 - piVar1[2];
            if (param_3 < sVar3)
                sVar3 = param_3;
            memcpy((char*)piVar1 + piVar1[2] + 0x65a, param_2, sVar3);
            piVar1[2] += sVar3;
            if (piVar1[2] < 3)
                return sVar2;
            piVar1[0] = EVP_EncodeBlock((unsigned char*)(piVar1 + 0x1f),
                                        (const unsigned char*)((char*)piVar1 + 0x65a), piVar1[2]);
            piVar1[2] = 0;
        }
        param_3 -= sVar3;
        param_2 = (char*)param_2 + sVar3;
        iVar6 = piVar1[0];
        piVar1[1] = 0;
        while (0 < iVar6) {
            int n = FUN_01177070(*(void**)(param_1 + 0x24), (char*)piVar1 + piVar1[1] + 0x7c, iVar6);
            if (n < 1) {
                BIO_copy_next_retry((void*)param_1);
                return sVar2;
            }
            piVar1[1] += n;
            iVar6 -= n;
        }
        piVar1[0] = 0;
        piVar1[1] = 0;
    } while (param_3 > 0);
    return sVar2;
}

// @ 0x011784b0
int __cdecl FUN_011784b0(int* a, void* key, int unused, int enc)
{
    int f = *(int*)(*(int*)a + 0x10) & 7;
    int r;
    if (f == 3 || f == 4 || enc != 0) {
        void* out = (void*)a[0x18];
        int bits = a[0x16] * 8;
        r = FUN_01178710((const unsigned char*)key, bits, out);
    } else {
        void* out = (void*)a[0x18];
        int bits = a[0x16] * 8;
        r = AES_set_decrypt_key(key, bits, out);
    }
    if (r < 0) {
        ERR_put_error(6, 0x85, 0x8f, 0, 0);
        return 0;
    }
    return 1;
}

// @ 0x01178710
int __cdecl FUN_01178710(const unsigned char* userKey, int bits, void* key)
{
    if (userKey == 0 || key == 0)
        return -1;
    if (bits != 0x80 && bits != 0xc0 && bits != 0x100)
        return -2;
    *(int*)((char*)key + 0xf0) = (bits == 0xc0) ? 12 : ((bits == 0x100) ? 14 : 10);
    return 0;
}

// @ 0x01179dd0
int __cdecl FUN_01179dd0(int param_1, int param_2)
{
    int iVar6 = 0;
    int iVar2 = param_2;
    if (param_2 == 0) {
        iVar2 = (int)BN_CTX_new();
        if (iVar2 == 0)
            return 0;
    }
    BN_CTX_start((BN_CTX*)iVar2);
    int iVar3 = (int)(BN_CTX_get((BN_CTX *)((void*)iVar2)));
    bool failed = false;
    if (iVar3 == 0) {
        ERR_put_error(4, 0x88, 0x41, 0, 0);
    } else {
        iVar3 = *(int*)(param_1 + 0x14);
        if (iVar3 == 0) {
            iVar3 = rsa_get_public_exp(*(void**)(param_1 + 0x18),
                                       *(void**)(param_1 + 0x1c),
                                       *(void**)(param_1 + 0x20));
            if (iVar3 == 0) {
                ERR_put_error(4, 0x88, 0x8c, 0, 0);
                failed = true;
            }
        }
        if (!failed) {
            iVar6 = RAND_status();
            if (iVar6 == 0) {
                int* pi = *(int**)(param_1 + 0x18);
                if (pi != 0 && *pi != 0)
                    RAND_add(pi, pi[2] * 4, 0.0);
            }
            u32* pu;
            int local_14, local_10, local_c, local_8; u32 local_4;
            if ((*(u32*)(param_1 + 0x3c) & 0x100) == 0) {
                int* src = *(int**)(param_1 + 0x10);
                local_14 = src[0]; local_10 = src[1]; local_c = src[2]; local_8 = src[3];
                local_4 = (src[4] & 0xfffffffe) | 6;
                pu = (u32*)&local_14;
            } else {
                pu = *(u32**)(param_1 + 0x10);
            }
            iVar6 = FUN_011875c0(0, (void*)iVar3, pu, (void*)iVar2,
                                 *(void**)(*(int*)(param_1 + 8) + 0x18),
                                 *(void**)(param_1 + 0x40));
            if (iVar6 == 0) {
                ERR_put_error(4, 0x88, 3, 0, 0);
            } else {
                FUN_011875b0((void*)iVar6, CRYPTO_thread_id());
            }
        }
    }
    BN_CTX_end((void*)iVar2);
    if (param_2 == 0)
        BN_CTX_free((void*)iVar2);
    if (*(int*)(param_1 + 0x14) == 0)
        BN_free((void*)iVar3);
    return iVar6;
}

// @ 0x01179f60
unsigned int __cdecl FUN_01179f60(int param_1, int param_2, int param_3,
                                  int param_4, int* param_5, int param_6)
{
    int local_30 = 0;
    int* local_28;
    int* local_24;
    int local_20;
    int local_1c;
    int local_18[2];
    int local_10[2];
    int local_8;
    int iVar4 = param_6;

    if (((*(unsigned char*)(param_6 + 0x3c) & 0x40) != 0)) {
        int (*pcVar1)(int, int, int, int, int*, int) =
            *(int(**)(int, int, int, int, int*, int))(*(int*)(param_6 + 8) + 0x2c);
        if (pcVar1 != 0)
            return pcVar1(param_1, param_2, param_3, param_4, param_5, param_6);
    }
    int iVar5;
    if (param_1 == 0x72) {
        iVar5 = 0x24;
        if (param_3 != 0x24) {
            ERR_put_error(4, 0x75, 0x83, 0, 0);
            return 0;
        }
    } else {
        local_28 = local_18;
        iVar5 = (int)FUN_0117f770(param_1);
        *local_28 = iVar5;
        if (*local_28 == 0) {
            ERR_put_error(4, 0x75, 0x75, 0, 0);
            return 0;
        }
        if (*(int*)(*local_28 + 0xc) == 0) {
            ERR_put_error(4, 0x75, 0x74, 0, 0);
            return 0;
        }
        local_20 = 5;
        local_1c = 0;
        local_28[1] = (int)&local_20;
        local_24 = local_10;
        local_8 = param_2;
        local_10[0] = param_3;
        iVar5 = FUN_011895b0(&local_28);
        param_2 = 0;
    }
    (void)local_24; (void)local_8; (void)local_30; (void)local_1c; (void)local_10; (void)iVar4;
    unsigned int ret = (unsigned int)iVar5;
    return ret;
}

// @ 0x0117a150
int __cdecl FUN_0117a150(int param_1, int param_2, int param_3,
                          int param_4, int* param_5, int param_6)
{
    (void)param_1; (void)param_2; (void)param_3;
    (void)param_4; (void)param_5; (void)param_6;
    return 0;
}

// OpenSSL callees used by the BN routines below.
void* __cdecl FUN_0117b100(int param_1);
int   __cdecl BN_num_bits(void* a);
unsigned int __cdecl BN_div_word(void* a, unsigned int w);
int   __cdecl BIO_snprintf(char* buf, char* lim, const char* fmt, ...);
extern "C" char g_bnDecFmt[];         // 0x014dfcc4
void* __cdecl bn_expand2(void* a, int words);

// @ 0x0117a3c0
char* __cdecl BN_bn2dec_s0117a3c0(int param_1)
{
    char cVar1;
    int bVar2 = 0;
    int local_c = 0;
    int iVar3 = BN_num_bits((void*)param_1);
    int iVar8 = (iVar3 * 3) / 1000 + (iVar3 * 3) / 10;
    iVar3 = iVar8 + 2;
    int* puVar4 = (int*)CRYPTO_malloc((iVar3 / 9) * 4 + 4, ".\\crypto\\bn\\bn_print.c", 0x76);
    char* pcVar5 = (char*)CRYPTO_malloc(iVar8 + 5, ".\\crypto\\bn\\bn_print.c", 0x77);
    if ((pcVar5 == 0) || (puVar4 == 0)) {
        ERR_put_error(3, 0x68, 0x41, 0, 0);
    } else {
        local_c = (int)FUN_0117b100(param_1);
        if (local_c != 0) {
            if (*(int*)(local_c + 4) == 0) {
                *pcVar5 = '0';
                pcVar5[1] = '\0';
                bVar2 = 1;
            } else {
                char* pcVar7 = pcVar5;
                if (*(int*)(local_c + 0xc) != 0) {
                    *pcVar5 = '-';
                    pcVar7 = pcVar5 + 1;
                }
                iVar8 = *(int*)(local_c + 4);
                int* puVar9 = puVar4;
                while (iVar8 != 0) {
                    unsigned int uVar6 = BN_div_word((void*)local_c, 1000000000);
                    *puVar9 = (int)uVar6;
                    puVar9 = puVar9 + 1;
                    iVar8 = *(int*)(local_c + 4);
                }
                BIO_snprintf(pcVar7, pcVar5 + (iVar3 - (int)pcVar7) + 3, g_bnDecFmt, puVar9[-1]);
                cVar1 = *pcVar7;
                while (cVar1 != '\0') {
                    pcVar7 = pcVar7 + 1;
                    cVar1 = *pcVar7;
                }
                while (puVar9 = puVar9 - 1, puVar9 != puVar4) {
                    BIO_snprintf(pcVar7, pcVar5 + (iVar3 - (int)pcVar7) + 3, "%09lu", puVar9[-1]);
                    cVar1 = *pcVar7;
                    while (cVar1 != '\0') {
                        pcVar7 = pcVar7 + 1;
                        cVar1 = *pcVar7;
                    }
                }
                bVar2 = 1;
            }
        }
    }
    if (puVar4 != 0)
        CRYPTO_free(puVar4);
    if (local_c != 0)
        BN_free((void*)local_c);
    if ((!bVar2) && (pcVar5 != 0)) {
        CRYPTO_free(pcVar5);
        return 0;
    }
    return pcVar5;
}

// @ 0x0117aa10
void* __cdecl bn_expand_internal_s0117aa10(int* param_1, int bits)
{
    int* puVar4;
    int* puVar6;
    int* puVar5;
    int iVar7;
    if (0xffffff < bits) {
        ERR_put_error(3, 0x78, 0x72, 0, 0);
        return 0;
    }
    if ((*(unsigned char*)(param_1 + 4) & 2) == 0) {
        puVar4 = (int*)CRYPTO_malloc(bits * 4, ".\\crypto\\bn\\bn_lib.c", 0x150);
        if (puVar4 == 0) {
            ERR_put_error(3, 0x78, 0x41, 0, 0);
            return 0;
        }
        puVar6 = (int*)*param_1;
        if (puVar6 != 0) {
            puVar5 = puVar4;
            for (iVar7 = param_1[1] >> 2; 0 < iVar7; iVar7 = iVar7 + -1) {
                int uVar1 = puVar6[1];
                int uVar2 = puVar6[2];
                int uVar3 = puVar6[3];
                *puVar5 = *puVar6;
                puVar5[1] = uVar1;
                puVar5[2] = uVar2;
                puVar5[3] = uVar3;
                puVar5 = puVar5 + 4;
                puVar6 = puVar6 + 4;
            }
            unsigned int uVar8 = param_1[1] & 3;
            if (uVar8 != 1) {
                if (uVar8 != 2) {
                    if (uVar8 != 3)
                        return puVar4;
                    puVar5[2] = puVar6[2];
                }
                puVar5[1] = puVar6[1];
            }
            *puVar5 = *puVar6;
        }
        return puVar4;
    }
    ERR_put_error(3, 0x78, 0x69, 0, 0);
    return 0;
}

// @ 0x0117ac80
int* __cdecl BN_bin2bn_s0117ac80(unsigned char* param_1, int param_2, int* param_3)
{
    int* piVar1;
    unsigned int uVar2;
    unsigned int uVar3;
    unsigned int uVar4;
    int iVar5;
    int* local_4 = 0;

    if (param_3 == 0) {
        local_4 = (int*)CRYPTO_malloc(0x14, ".\\crypto\\bn\\bn_lib.c", 0x12e);
        if (local_4 == 0) {
            ERR_put_error(3, 0x71, 0x41, 0, 0);
            local_4 = 0;
        } else {
            local_4[4] = 1;
            local_4[1] = 0;
            local_4[3] = 0;
            local_4[2] = 0;
            *local_4 = 0;
        }
        param_3 = local_4;
        if (local_4 == 0)
            return 0;
    }
    if (param_2 == 0) {
        param_3[1] = 0;
        return param_3;
    }
    iVar5 = ((unsigned int)(param_2 - 1) >> 2) + 1;
    piVar1 = param_3;
    if (param_3[2] < iVar5)
        piVar1 = (int*)bn_expand2(param_3, iVar5);
    if (piVar1 != 0) {
        param_3[1] = iVar5;
        param_3[3] = 0;
        iVar5 = iVar5 * 4;
        uVar2 = 0;
        uVar3 = (param_2 - 1U) & 3;
        do {
            uVar2 = uVar2 << 8 | (unsigned int)*param_1;
            param_2 = param_2 + -1;
            param_1 = param_1 + 1;
            uVar4 = uVar3 - 1;
            if (uVar3 == 0) {
                iVar5 = iVar5 + -4;
                *(unsigned int*)(iVar5 + *param_3) = uVar2;
                uVar2 = 0;
                uVar4 = 3;
            }
            uVar3 = uVar4;
        } while (param_2 != 0);
        if (0 < param_3[1]) {
            piVar1 = (int*)(*param_3 + -4 + param_3[1] * 4);
            do {
                iVar5 = *piVar1;
                piVar1 = piVar1 + -1;
                if (iVar5 != 0)
                    return param_3;
                param_3[1] = param_3[1] + -1;
            } while (0 < param_3[1]);
        }
        return param_3;
    }
    if (local_4 != 0)
        BN_free(local_4);
    return 0;
}

// @ 0x0117b210
void __cdecl PEM_read_bio_DHparams(void* bp, void* x, void* cb, void* u)
{
    PEM_ASN1_read_bio((void*)FUN_01192e50, "DH PARAMETERS", bp, x, cb, u);
}

// @ 0x0117b780
int __cdecl SSL_CTX_set_cipher_list(ssl_ctx_st* ctx, const char* str)
{
    void* sk = ssl_create_cipher_list(ctx->method, &ctx->cipher_list, &ctx->cipher_list_by_id, str);
    if (sk != 0) {
        if (sk_num(sk) == 0) {
            ERR_put_error(0x14, 0x10d, 0xb9, 0, 0);
            return 0;
        }
        return 1;
    }
    return 0;
}

// OpenSSL callees used by the SSL routines below.
extern "C" void* sk_new_null(void);   // 0x0117df20
void  __cdecl sk_zero(void* sk);
int   __cdecl sk_push(void* sk, void* p);
void  __cdecl sk_free(void* sk);
void  __cdecl ssl_set_cert_masks(void* s, void* masks);

// @ 0x0117b840
int __cdecl ssl_bytes_to_cipher_list_s0117b840(int param_1, int param_2, int param_3, int* param_4)
{
    int iVar1 = param_1;
    int iVar2 = (*(int(**)(int, int))(*(int*)(param_1 + 8) + 0x4c))(0, 0);
    if (param_3 % iVar2 != 0) {
        ERR_put_error(0x14, 0xa1, 0x97, 0, 0);
        return 0;
    }
    if ((param_4 == 0) || (param_1 = *param_4, param_1 == 0)) {
        param_1 = (int)sk_new_null();
    } else {
        sk_zero((void*)param_1);
    }
    int iVar4 = 0;
    if (0 < param_3) {
        do {
            int iVar3 = (*(int(**)(int))(*(int*)(iVar1 + 8) + 0x48))(param_2);
            param_2 = param_2 + iVar2;
            if ((iVar3 != 0) && (iVar3 = sk_push((void*)param_1, (void*)iVar3), iVar3 == 0)) {
                ERR_put_error(0x14, 0xa1, 0x41, 0, 0);
                if ((param_4 == 0) || (*param_4 == 0))
                    sk_free((void*)param_1);
                return 0;
            }
            iVar4 = iVar4 + iVar2;
        } while (iVar4 < param_3);
    }
    if (param_4 != 0)
        *param_4 = param_1;
    return param_1;
}

// @ 0x0117bf80
int __cdecl ssl_get_server_send_cert_s0117bf80(int param_1)
{
    int iVar1 = *(int*)(param_1 + 0x94);
    ssl_set_cert_masks((void*)iVar1, *(void**)(*(int*)(param_1 + 0x58) + 0x358));
    unsigned int uVar2 = *(unsigned int*)(*(int*)(*(int*)(param_1 + 0x58) + 0x358) + 0xc);
    if (((uVar2 & 0x40) != 0) || ((uVar2 & 0x4000) != 0))
        return *(int*)(iVar1 + 0x50);
    if ((uVar2 & 2) != 0)
        return *(int*)(iVar1 + 0x40);
    if ((uVar2 & 4) != 0)
        return *(int*)(iVar1 + 0x48);
    if ((uVar2 & 0x200) != 0)
        return *(int*)(iVar1 + 0x38);
    if ((uVar2 & 0x100) != 0)
        return *(int*)(iVar1 + 0x28 + (unsigned int)(*(int*)(iVar1 + 0x28) == 0) * 8);
    if ((uVar2 & 0x2000) == 0)
        ERR_put_error(0x14, 0xb6, 0x44, 0, 0);
    return 0;
}

// @ 0x0117c300
int __cdecl ssl_init_wbio_buffer(ssl_st* s, int push)
{
    bio_st* bbio = s->bbio;
    if (bbio == 0) {
        void* method = BIO_f_buffer();
        bbio = BIO_new((bio_method_st*)method);
        if (bbio == 0)
            return 0;
        s->bbio = bbio;
    } else if (bbio == s->wbio) {
        s->wbio = (bio_st*)BIO_pop(s->wbio);
    }
    BIO_ctrl(bbio, 1, 0, 0);
    if (BIO_int_ctrl(bbio, 0x75, 1, 0) == 0) {
        ERR_put_error(0x14, 0xb8, 7, 0, 0);
        return 0;
    }
    if (push != 0) {
        if (s->wbio != bbio) {
            s->wbio = (bio_st*)BIO_push(bbio, s->wbio);
            return 1;
        }
    } else if (s->wbio == bbio) {
        s->wbio = (bio_st*)BIO_pop(bbio);
    }
    return 1;
}

int __cdecl SSL_clear_s0117c440(int* param_1);   // 0x0117c440

// @ 0x0117c560
ssl_st* SSL_new(ssl_ctx_st* ctx)
{
    ssl_st* s;

    if (ctx == 0) {
        ERR_put_error(0x14, 0xba, 0xc3, 0, 0);
        return 0;
    }
    if (ctx->method == 0) {
        ERR_put_error(0x14, 0xba, 0xe4, 0, 0);
        return 0;
    }
    s = (ssl_st*)CRYPTO_malloc(sizeof(ssl_st), ".\\ssl\\ssl_lib.c", 0xfe);
    if (s != 0) {
        do {
            memset(s, 0, sizeof(ssl_st));
            s->options = ctx->options;
            s->mode = ctx->mode;
            s->max_cert_list = ctx->max_cert_list;
            if (ctx->cert != 0) {
                s->cert = (cert_st*)ssl_cert_dup(ctx->cert);
                if (s->cert == 0)
                    break;
            } else {
                s->cert = 0;
            }
            s->read_ahead = ctx->read_ahead;
            s->msg_callback = ctx->msg_callback;
            s->msg_callback_arg = ctx->msg_callback_arg;
            s->verify_mode = ctx->verify_mode;
            s->sid_ctx_length = ctx->sid_ctx_length;
            if (s->sid_ctx_length > sizeof(s->sid_ctx))
                OpenSSLDie(".\\ssl\\ssl_lib.c", 0x125, "s->sid_ctx_length <= sizeof s->sid_ctx");
            memcpy(s->sid_ctx, ctx->sid_ctx, sizeof(s->sid_ctx));
            s->verify_callback = ctx->default_verify_callback;
            s->generate_session_id = ctx->generate_session_id;
            s->param = (X509_VERIFY_PARAM_st*)X509_VERIFY_PARAM_new();
            if (s->param == 0)
                break;
            X509_VERIFY_PARAM_inherit(s->param, ctx->param);
            s->quiet_shutdown = ctx->quiet_shutdown;
            CRYPTO_add_lock(&ctx->references, 1, 0xc, ".\\ssl\\ssl_lib.c", 0x134);
            s->ctx = ctx;
            s->verify_result = 0;
            s->method = ctx->method;
            if (!((int (*)(ssl_st*))s->method->ssl_new)(s))
                break;
            s->references = 1;
            s->server = (ctx->method->ssl_accept != (void (*)())&SSLv2_method_stub);
            SSL_clear_s0117c440((int*)s);
            CRYPTO_new_ex_data(1, s, &s->ex_data);
            return s;
        } while (0);

        if (s->cert != 0)
            ssl_cert_free(s->cert);
        if (s->ctx != 0)
            SSL_CTX_free(s->ctx);
        CRYPTO_free(s);
    }
    ERR_put_error(0x14, 0xba, 0x41, 0, 0);
    return 0;
}

// OpenSSL/X509 and lifted routines from the later slices, in src/game form.
extern "C" {
    void CRYPTO_lock(int mode, int type, const char* file, int line);
    int FUN_011a9db0(int a, int b);
    void* lh_retrieve(void* lh, void* data);
    int X509v3_get_ext_count(void* sk);
    void FUN_01181540(...);
    int FUN_0117db90(...);
    void FUN_0117dd00(...);
    void FUN_0119f100(...);
    int FUN_011b5540(...);
    void FUN_011b7c70(...);
    unsigned char g_015cd79c[];
    unsigned char g_015cd7a0[];
    unsigned char g_015cd7a8[];
    unsigned char g_016f1c70[];
    unsigned char g_016f1c84[];
    unsigned char g_014e6c38[];
    unsigned char g_016f2124[];
    int g_stdExts_15c6980[];
    void* g_extHash_16f199c;
}
static const char kEngInitFile[] = ".\\crypto\\engine\\eng_init.c";




// OpenSSL callees and stand-in shapes used by the routines below.
int   __cdecl ssl_clear_bad_session(void* s);
void  __cdecl SSL_SESSION_free(void* s);
void  __cdecl BUF_MEM_free(void* p);
unsigned long __cdecl ERR_peek_error(void);
int   __cdecl BIO_get_retry_reason(void* b);
int   __cdecl sk_insert(void* sk, void* p, int where);
void* __cdecl FUN_01194f10(void* p);
void  __cdecl FUN_01194ef0(void* p);
void* __cdecl FUN_01194ee0();
void  __cdecl ASN1_OBJECT_free(void* obj);
void* __cdecl FUN_011991b0(void* obj);
int   __cdecl X509_NAME_ENTRY_set_data(void* ne, int type, const unsigned char* bytes, int len);
int   __cdecl EVP_PKEY_cmp(void* a, void* b);
void  __cdecl EVP_PKEY_free(void* p);
void* __cdecl FUN_011974f0();
void  __cdecl FUN_01197500(void* p);
void* __cdecl FUN_01199d70(int type);
int   __cdecl FUN_01199cb0(void* a, const unsigned char* p, int len);
int   __cdecl FUN_01199e70(const unsigned char** pp, long* plength, int* ptag, int* pclass, long omax);
int   __cdecl FUN_0119acf0(unsigned int* pval, const unsigned char** pp, int len);
int   __cdecl FUN_01199930(unsigned int* pval, const unsigned char** pp, int len);
int   __cdecl FUN_0119a850(unsigned int* pval, const unsigned char** pp, int len);
void  __cdecl ASN1_TYPE_set(void* a, int type, void* value);
void  __cdecl ASN1_STRING_free(void* p);

struct ASN1_OBJECT_s0117d180 { int dummy; };
struct ASN1_STRING_s0117d180 { int length; int type; unsigned char* data; };
struct X509_NAME_ENTRY_s0117d180 {
    ASN1_OBJECT_s0117d180* object;    // 0x00
    ASN1_STRING_s0117d180* value;     // 0x04
    int set;                          // 0x08
};
struct X509_NAME_s0117d180 { void* entries; int modified; };

struct EVP_PKEY_s0117da80 { int type; };
struct X509_CINF_s0117da80 { char pad[0x18]; void* key; };
struct X509_s0117da80 { X509_CINF_s0117da80* cert_info; };

struct ASN1_TYPE_s0117e0a0 { int type; char pad[0x20]; };
struct ASN1_STRING_s0117e0a0 { int length; int type; unsigned char* data; };
struct asn1_item_st_s0117e0a0 { char pad[0x14]; int (__cdecl* func)(void*, void*, int, int, char*, void*); };
struct asn1_template_st_s0117e0a0 {
    int flags;                        // 0x00
    long itype;                       // 0x04
    char pad08[8];                    // 0x08
    asn1_item_st_s0117e0a0* item;     // 0x10
};
struct ASN1_TLC_s0117e340 {
    unsigned char valid;             // 0x00
    char pad01[3];
    int ret;                         // 0x04
    long plen;                       // 0x08
    int ptag;                        // 0x0c
    int pclass;                      // 0x10
    long hdrlen;                     // 0x14
};
struct ssl_st_s0117ccd0 {
    int version;                 // 0x00
    char pad04[4];
    void* method;                // 0x08
    void* rbio;                  // 0x0c
    void* wbio;                  // 0x10
    int in_handshake;            // 0x14
    int rwstate;                 // 0x18
    char pad1c[0x30 - 0x1c];
    int flags30;                 // 0x30
    char pad34[0x58 - 0x34];
    void* s3;                    // 0x58
};

// @ 0x0117c440
__declspec(noinline) int __cdecl SSL_clear_s0117c440(int* param_1)
{
    if (param_1[2] == 0) {
        ERR_put_error(0x14, 0xa4, 0xbc, 0, 0);
        return 0;
    }
    if (ssl_clear_bad_session(param_1) != 0) {
        SSL_SESSION_free((void*)param_1[0x2f]);
        param_1[0x2f] = 0;
    }
    param_1[0x34] = 0;
    param_1[0x1b] = 0;
    param_1[0xc] = 0;
    if (param_1[10] != 0) {
        ERR_put_error(0x14, 0xa4, 0x44, 0, 0);
        return 0;
    }
    param_1[1] = 0;
    param_1[0xd] = ((-(unsigned int)(param_1[9] != 0) & 0x1000) + 0x1000) | 0x4000;
    int uVar1 = *(int*)param_1[2];
    *param_1 = uVar1;
    param_1[0x41] = uVar1;
    param_1[6] = 1;
    param_1[0xe] = 0xf0;
    if (param_1[0xf] != 0) {
        BUF_MEM_free((void*)param_1[0xf]);
        param_1[0xf] = 0;
    }
    ssl_clear_cipher_ctx((ssl_st*)param_1);
    param_1[0x40] = 0;
    if (param_1[7] == 0 && param_1[0x2f] == 0 && *(int*)param_1[2] != *(int*)param_1[0x36]) {
        (*(void(**)(void*))((char*)param_1[2] + 0xc))((void*)param_1);
        param_1[2] = *(int*)param_1[0x36];
        if ((*(int(**)(void*))((char*)param_1[2] + 4))((void*)param_1) == 0)
            return 0;
    } else {
        (*(void(**)(void*))((char*)param_1[2] + 8))((void*)param_1);
    }
    return 1;
}

// @ 0x0117ccd0
int SSL_get_error_s0117ccd0(ssl_st_s0117ccd0* s, int ret)
{
    unsigned long e;
    if (ret > 0)
        return 0;
    e = ERR_peek_error();
    if (e != 0)
        return ((e & 0xff000000) == 0x2000000) * 4 + 1;
    if (ret < 0) {
        void* bio = 0;
        bool wantRetry = false;
        if (s->rwstate == 3) {
            bio = s->rbio;
            if (BIO_test_flags(bio, 1))
                return 2;
            if (BIO_test_flags(bio, 2))
                return 3;
            if (BIO_test_flags(bio, 4))
                wantRetry = true;
        }
        if (!wantRetry && s->rwstate == 2) {
            bio = s->wbio;
            if (BIO_test_flags(bio, 2))
                return 3;
            if (BIO_test_flags(bio, 1))
                return 2;
            if (BIO_test_flags(bio, 4))
                wantRetry = true;
        }
        if (wantRetry) {
            int r = BIO_get_retry_reason(bio);
            if (r == 2)
                return 7;
            if (r == 3)
                return 8;
            return 5;
        }
        if (s->rwstate == 4)
            return 4;
    } else if (ret == 0) {
        if (s->version == 2)
            return 6;
        if ((s->flags30 & 2) != 0 && *(int*)((char*)s->s3 + 0x1a8) == 0)
            return 6;
    }
    return 5;
}

// @ 0x0117d180
int X509_NAME_add_entry_s0117d180(X509_NAME_s0117d180* name, X509_NAME_ENTRY_s0117d180* ne, int loc, int set)
{
    void* sk;
    X509_NAME_ENTRY_s0117d180* new_name;
    X509_NAME_ENTRY_s0117d180* dup;
    int ret;
    int bump;
    if (name == 0)
        return 0;
    sk = name->entries;
    ret = sk_num(sk);
    if (loc > ret || loc < 0)
        loc = ret;
    name->modified = 1;
    if (set == -1) {
        if (loc == 0) {
            new_name = 0;
            bump = 1;
        } else {
            new_name = (X509_NAME_ENTRY_s0117d180*)sk_value(sk, loc - 1);
            set = new_name->set;
            bump = 0;
        }
    } else {
        if (loc < ret) {
            new_name = (X509_NAME_ENTRY_s0117d180*)sk_value(sk, loc);
            set = new_name->set;
        } else if (loc == 0) {
            set = 0;
        } else {
            new_name = (X509_NAME_ENTRY_s0117d180*)sk_value(sk, loc - 1);
            set = new_name->set + 1;
        }
        bump = (set == 0);
    }
    dup = (X509_NAME_ENTRY_s0117d180*)FUN_01194f10(ne);
    if (dup != 0) {
        dup->set = set;
        if (sk_insert(sk, dup, loc)) {
            if (bump) {
                ret = sk_num(sk);
                while (loc + 1 < ret) {
                    new_name = (X509_NAME_ENTRY_s0117d180*)sk_value(sk, loc);
                    new_name->set = new_name->set + 1;
                    loc++;
                }
            }
            return 1;
        }
        ERR_put_error(0xb, 0x71, 0x41, 0, 0);
        FUN_01194ef0(dup);
    }
    return 0;
}

// @ 0x0117d410
__declspec(noinline) X509_NAME_ENTRY_s0117d180* X509_NAME_ENTRY_create_by_OBJ_s0117d410(X509_NAME_ENTRY_s0117d180** pne, void* obj, int type, const unsigned char* bytes, int len)
{
    X509_NAME_ENTRY_s0117d180* ne;
    bool ok;
    if (pne == 0 || (ne = *pne) == 0) {
        ne = (X509_NAME_ENTRY_s0117d180*)FUN_01194ee0();
        if (ne == 0)
            return 0;
    }
    ok = false;
    if (obj != 0) {
        ASN1_OBJECT_free(ne->object);
        ne->object = (ASN1_OBJECT_s0117d180*)FUN_011991b0(obj);
        if (ne->object != 0)
            ok = X509_NAME_ENTRY_set_data(ne, type, bytes, len) != 0;
    } else {
        ERR_put_error(0xb, 0x73, 0x43, 0, 0);
    }
    if (!ok) {
        if (pne == 0 || ne != *pne)
            FUN_01194ef0(ne);
        return 0;
    }
    if (pne != 0 && *pne == 0)
        *pne = ne;
    return ne;
}

// @ 0x0117da80
int X509_check_private_key_s0117da80(X509_s0117da80* x, EVP_PKEY_s0117da80* k)
{
    EVP_PKEY_s0117da80* pkey;
    int r;
    int ret;
    if (x == 0 || x->cert_info == 0)
        pkey = 0;
    else
        pkey = (EVP_PKEY_s0117da80*)X509_PUBKEY_get((X509_PUBKEY *)x->cert_info->key);
    ret = 0;
    r = EVP_PKEY_cmp(pkey, k);
    switch (r) {
    case 1:
        ret = 1;
        break;
    case 0:
        ERR_put_error(0xb, 0x80, 0x74, 0, 0);
        break;
    case -2:
        if (k->type == 0x198)
            ERR_put_error(0xb, 0x80, 0x10, 0, 0);
        else if (k->type == 0x1c)
            ERR_put_error(0xb, 0x80, 0x72, 0, 0);
        else
            ERR_put_error(0xb, 0x80, 0x75, 0, 0);
        break;
    case -1:
        ERR_put_error(0xb, 0x80, 0x73, 0, 0);
        break;
    }
    EVP_PKEY_free(pkey);
    return ret;
}

// @ 0x0117e0a0
extern "C" int asn1_ex_c2i_s0117e0a0(unsigned int* pval, unsigned char* cont, int len, int type, char* free_cont, asn1_template_st_s0117e0a0* it)
{
    ASN1_TYPE_s0117e0a0* atype = 0;
    unsigned int* local_8 = 0;
    unsigned int* pv;
    ASN1_STRING_s0117e0a0* astr;
    int reason = 0;
    const int ST_START = 0, ST_DISPATCH = 1, ST_CASE2 = 2, ST_STRING = 3, ST_ERR = 4, ST_FAIL = 5, ST_DONE = 6, ST_END = 7;
    int stage = ST_START;
    int result = 0;
    for (;;) {
        switch (stage) {
        case ST_START:
            if (it->item != 0 && it->item->func != 0) {
                result = it->item->func(pval, cont, len, type, free_cont, it);
                stage = ST_END;
                break;
            }
            if (it->itype == -4) {
                atype = (ASN1_TYPE_s0117e0a0*)*pval;
                if (atype == 0) {
                    atype = (ASN1_TYPE_s0117e0a0*)FUN_011974f0();
                    if (atype == 0) {
                        stage = ST_FAIL;
                        break;
                    }
                    *pval = (unsigned int)atype;
                }
                if ((unsigned int)type != *(unsigned int*)atype)
                    ASN1_TYPE_set(atype, type, 0);
                local_8 = pval;
                pval = (unsigned int*)((char*)atype + 4);
            }
            pv = (unsigned int*)*pval;
            (void)pv;
            stage = ST_DISPATCH;
            break;
        case ST_DISPATCH:
            if (type > 10) {
                if (type == 0x102 || type == 0x10a)
                    stage = ST_CASE2;
                else
                    stage = ST_STRING;
                break;
            }
            if (type == 10) {
                stage = ST_CASE2;
                break;
            }
            switch (type) {
            case 1:
                if (len == 1) {
                    *pval = *cont;
                    stage = ST_DONE;
                } else {
                    reason = 0x6a;
                    stage = ST_ERR;
                }
                break;
            case 2:
                stage = ST_CASE2;
                break;
            case 3:
                stage = FUN_0119acf0(pval, (const unsigned char**)&cont, len) ? ST_DONE : ST_FAIL;
                break;
            case 5:
                if (len == 0) {
                    *pval = 1;
                    stage = ST_DONE;
                } else {
                    reason = 0x90;
                    stage = ST_ERR;
                }
                break;
            case 6:
                stage = FUN_01199930(pval, (const unsigned char**)&cont, len) ? ST_DONE : ST_FAIL;
                break;
            default:
                stage = ST_STRING;
                break;
            }
            break;
        case ST_CASE2:
            if (FUN_0119a850(pval, (const unsigned char**)&cont, len)) {
                *(unsigned int*)(*pval + 4) = (*(unsigned int*)(*pval + 4) & 0x100) | type;
                stage = ST_DONE;
            } else {
                stage = ST_FAIL;
            }
            break;
        case ST_STRING:
            astr = (ASN1_STRING_s0117e0a0*)*pval;
            if (astr == 0) {
                astr = (ASN1_STRING_s0117e0a0*)FUN_01199d70(type);
                if (astr == 0) {
                    reason = 0x41;
                    stage = ST_ERR;
                    break;
                }
                *pval = (unsigned int)astr;
            } else {
                astr->length = type;
            }
            {
                unsigned int* pi = (unsigned int*)astr;
                if (*free_cont != 0) {
                    if (pi[2] != 0)
                        CRYPTO_free((void*)pi[2]);
                    pi[2] = (unsigned int)cont;
                    pi[0] = (unsigned int)len;
                    *free_cont = 0;
                    stage = ST_DONE;
                    break;
                }
            }
            if (FUN_01199cb0(astr, cont, len)) {
                stage = ST_DONE;
            } else {
                ERR_put_error(0xd, 0xcc, 0x41, 0, 0);
                ASN1_STRING_free(astr);
                *pval = 0;
                stage = ST_FAIL;
            }
            break;
        case ST_ERR:
            ERR_put_error(0xd, 0xcc, reason, 0, 0);
            stage = ST_FAIL;
            break;
        case ST_FAIL:
            FUN_01197500(atype);
            if (local_8 != 0)
                *local_8 = 0;
            result = 0;
            stage = ST_END;
            break;
        case ST_DONE:
            if (atype != 0 && type == 5)
                ((unsigned int*)atype)[1] = 0;
            result = 1;
            stage = ST_END;
            break;
        case ST_END:
            return result;
        }
    }
}

// @ 0x0117e340
extern "C" int asn1_check_tlen_s0117e340(long* len, int* tag, int* cls, char* inf, char* cst, const unsigned char** pp, long omax, int omode, int cmode, int imp, ASN1_TLC_s0117e340* tlc)
{
    const unsigned char* start;
    const unsigned char* p;
    unsigned char flags;
    long plen;
    int ptag;
    int pclass;
    start = *pp;
    if (tlc == 0 || tlc->valid == 0) {
        p = start;
        flags = (unsigned char)FUN_01199e70(&p, &plen, &ptag, &pclass, omax);
        if (tlc != 0) {
            tlc->pclass = pclass;
            tlc->ptag = ptag;
            tlc->ret = flags;
            tlc->plen = plen;
            tlc->hdrlen = p - start;
            tlc->valid = 1;
            if ((flags & 0x81) == 0 && omax < (p - start) + plen) {
                ERR_put_error(0xd, 0x68, 0x9b, 0, 0);
                tlc->valid = 0;
                return 0;
            }
        }
    } else {
        pclass = tlc->pclass;
        plen = tlc->plen;
        flags = (unsigned char)tlc->ret;
        ptag = tlc->ptag;
        p = start + tlc->hdrlen;
    }
    if (flags & 0x80) {
        ERR_put_error(0xd, 0x68, 0x66, 0, 0);
        if (tlc != 0)
            tlc->valid = 0;
        return 0;
    }
    if (omode >= 0) {
        if (omode != ptag || cmode != pclass) {
            if (imp != 0)
                return -1;
            if (tlc != 0)
                tlc->valid = 0;
            ERR_put_error(0xd, 0x68, 0xa8, 0, 0);
            return 0;
        }
        if (tlc != 0)
            tlc->valid = 0;
    }
    if (flags & 1)
        plen = (start - p) + omax;
    if (inf != 0)
        *inf = flags & 1;
    if (cst != 0)
        *cst = flags & 0x20;
    if (len != 0)
        *len = plen;
    if (cls != 0)
        *cls = (unsigned char)pclass;
    if (tag != 0)
        *tag = ptag;
    *pp = p;
    return 1;
}

// OpenSSL callees used by the migrated ASN.1 routine below.
int   __cdecl asn1_check_eoc(const unsigned char** pp);
void  __cdecl FUN_01198850(void* p);
int   __cdecl FUN_0117f2a0(void* pval, const unsigned char** pp, int len);

// @ 0x0117e4e0
extern "C" int asn1_d2i_ex_primitive_s0117e4e0(void* pval, void* it, int omax, int imp)
{
    unsigned char cst;
    long len;
    int tag;
    int ret;
    (void)imp;
    if (pval == 0)
        return 0;
    if (((*(unsigned int*)it) & 0x10) == 0)
        return FUN_0117f2a0(pval, (const unsigned char**)&omax, *(int*)&omax);
    ret = asn1_check_tlen_s0117e340(&len, &tag, 0, 0, (char*)&cst, (const unsigned char**)&pval,
                                    omax, ((int*)it)[1], *(unsigned int*)it & 0xc0, 0, 0);
    if (ret != 0) {
        if (ret == -1)
            return -1;
        if (FUN_0117f2a0(pval, (const unsigned char**)&omax, len)) {
            if (cst == 0) {
                if (len == 0)
                    return 1;
                ERR_put_error(0xd, 0x84, 0x77, 0, 0);
            } else {
                if (asn1_check_eoc((const unsigned char**)&omax))
                    return 1;
                ERR_put_error(0xd, 0x84, 0x89, 0, 0);
            }
            FUN_01198850(pval);
            *(int*)pval = 0;
            return 0;
        }
    }
    ERR_put_error(0xd, 0x84, 0x3a, 0, 0);
    return 0;
}

// stand-in shapes and callee used by the migrated X509 extension routine below.
struct ASN1_OCTET_STRING_s0117f610 { int length; int type; u8* data; };
struct X509_EXTENSION_s0117f610 {
    ASN1_OBJECT_s0117d180* object;   // 0x00
    int critical;                    // 0x04
    ASN1_OCTET_STRING_s0117f610* value; // 0x08
};
struct ExtMethod_s0117f610 {
    int ext_nid;                     // 0x00
    int ext_flags;                   // 0x04
    void* it;                        // 0x08
    void* new_func;                  // 0x0c
    void* free_func;                 // 0x10
    void* d2i;                       // 0x14
};
void* __cdecl FUN_0117f580(int nid);

// @ 0x0117f610
void* Ext_d2i_s0117f610(X509_EXTENSION_s0117f610* ext)
{
    int nid = OBJ_obj2nid(ext->object);
    if (nid == 0)
        return 0;
    ExtMethod_s0117f610* method = (ExtMethod_s0117f610*)FUN_0117f580(nid);
    if (method == 0)
        return 0;
    u8* p = ext->value->data;
    if (method->it != 0)
        return ASN1_item_d2i(0, (void**)&p, ext->value->length, method->it);
    return ((void* (__cdecl*)(int, void**, int))method->d2i)(0, (void**)&p, ext->value->length);
}

// @ 0x0117f7f0
struct ExtKey_s0117f7f0 {
    int type;
    void* data;
    int buf[2];
    int nid;
    int tail[3];
};
extern "C" const char* __cdecl OBJ_nid2sn(int nid)
{
    if ((unsigned)nid <= 0x30b) {
        if (nid == 0 || g_stdExts_15c6980[nid * 6 + 2] != 0)
            return (const char*)g_stdExts_15c6980[nid * 6];
    } else {
        if (g_extHash_16f199c == 0)
            return 0;
        ExtKey_s0117f7f0 key;
        key.nid = nid;
        key.type = 3;
        key.data = (void*)key.buf;
        int* r = (int*)lh_retrieve(g_extHash_16f199c, &key);
        if (r != 0)
            return *(const char**)r[1];
    }
    ERR_put_error(8, 0x68, 0x65, 0, 0);
    return 0;
}


struct ExtKey_s0117f770 {
    int type;                        // 0x00
    u8* data;                        // 0x04
    int buf[2];                      // 0x08
    int nid;                         // 0x10
    int tail[3];                     // 0x14
};

// @ 0x0117f870
int Ext_get_nid_b_s0117f870(u32 nid)
{
    if (nid <= 0x30b) {
        if (nid == 0 || g_stdExts_15c6980[nid * 6 + 2] != 0)
            return g_stdExts_15c6980[nid * 6 + 1];
    } else {
        if (g_extHash_16f199c == 0)
            return 0;
        ExtKey_s0117f770 key;
        key.nid = (int)nid;
        key.type = 3;
        key.data = (u8*)key.buf;
        int* r = (int*)lh_retrieve(g_extHash_16f199c, &key);
        if (r != 0)
            return *(int*)((char*)r[1] + 4);
    }
    ERR_put_error(8, 0x66, 0x65, 0, 0);
    return 0;
}

extern uint32_t gValue_11812c0;   // 0x016f1c60
extern uint32_t gValue_11812d0;   // 0x016f1c64
extern uint32_t gValue_11812e0;   // 0x016f1c50
extern uint32_t gValue_11812f0;   // 0x016f1c58






extern "C" __declspec(noinline) int __cdecl FUN_01183410(int a4, int a8, int a12);   // 0x01183410: open-source library code, built from its published source



// globals this file uses, with the values the game starts with
extern "C" { char g_szEmpty[4]; }  // 0x013ec47c
extern "C" char g_szW[40] = { 119, 0, 0, 0, 37, 108, 115, 46, 98, 108, 111, 99, 107, 115, 0, 0, 115, 112, 111, 114, 101, 108, 105, 99, 105, 111, 117, 115, 46, 114, 97, 119, 0, 0, 0, 0, 119, 98, 0, 0 };  // 0x013ef03c
extern "C" char g_szA[120] = { 97, 0, 0, 0, 0, 0, 0, 0, -1, -1, 127, 127, 53, -6, -114, 60, -31, 46, 101, 66, 84, -8, 45, 64, -37, 15, 73, 64, -37, 15, -55, 63, -37, 15, 73, 63, 0, 0, 0, 52, 0, 0, -128, 127, 0, 0, 127, 67, 0, 0, 0, 0, 0, 0, -16, 127, -1, -1, 127, 127, 0, 0, 0, 0, -1, -1, 127, 127, 53, -6, -114, 60, -31, 46, 101, 66, 84, -8, 45, 64, -37, 15, 73, 64, -37, 15, -55, 63, -37, 15, 73, 63, 0, 0, 0, 52, 0, 0, -128, 127, 0, 0, 127, 67, 0, 0, 0, 0, 0, 0, -16, 127, -1, -1, -1, -1, -1, -1, -1, 127 };  // 0x01414a98
extern "C" char g_szDNS[] = "DNS";  // 0x0143fe34
extern "C" char g_szClose[4] = { 39, 41, 0, 0 };  // 0x0143ff14
extern "C" char g_szWPlus[4] = { 119, 43, 0, 0 };  // 0x0143ff18
extern "C" char g_szRPlus[4] = { 114, 43, 0, 0 };  // 0x0143ff1c
extern "C" char g_szAPlus[4] = { 97, 43, 0, 0 };  // 0x0143ff20

extern "C" { char g_bnDecFmt[] = "%lu"; }  // 0x014dfcc4
