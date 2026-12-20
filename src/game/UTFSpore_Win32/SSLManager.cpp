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
struct V_0089cb60 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void FUN_0089cb60(unsigned int);  // 0x0089cb60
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
extern "C" void FUN_0094eb50(); // 0x0094eb50
extern "C" void FUN_0094f0f0(); // 0x0094f0f0
extern "C" void FUN_01192e50(); // 0x01192e50 d2i_DHparams

void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }
void* __cdecl memcpy_impl(void* dst, const void* src, unsigned n); // 0x011e0744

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

struct StreamSSLSocketCtor {
    void* Construct(); // 0x0094e340 / ctor
};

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
    // @ 0x01190020  PEM_ASN1_read_bio (byte-exact only in its OpenSSL slice; declared here)
    void*   __cdecl PEM_ASN1_read_bio(void* fn, const char* name, void* bp, void* x, void* cb, void* u); // 0x01190020
    // @ 0x011900e0  PEM_def_callback (byte-exact only in its OpenSSL slice; declared here)
    void    __cdecl PEM_def_callback(char* buf, int num, int rwflag, void* userdata);
    // @ 0x011905e0  PEM_do_header (byte-exact only in its OpenSSL slice; declared here)
    int     __cdecl PEM_do_header(void* info, unsigned char* data, long* plen, void* cb, void* u);
    // @ 0x01190790  load_iv (byte-exact only in its OpenSSL slice; declared here)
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
    void    __cdecl operator_new_arr(void* dst, int val, int size);                        // 0x011e073e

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
    void    __cdecl ssl_clear_cipher_ctx(ssl_st*);                                         // 0x0117c440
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

struct MutexInit {
    void* Construct(int a, int b); // 0x009222a0 EA::Thread::Mutex::Mutex
};

void __fastcall InitFixedMap(void* map);                     // 0x0094fa00
void __fastcall SSLManager_RemoveSession(EA::SSL::SSLManager* self); // 0x0094f990
int  __cdecl GetThreadId();                                  // 0x00921cc0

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
    StreamSSLSocketCtor* p = static_cast<StreamSSLSocketCtor*>(
        operator new(0xd8, g_szUTFSSL, 0, 0, 0, 0));
    EA::SSL::IStreamSSLSocket* sock;
    if (p != 0) {
        p = static_cast<StreamSSLSocketCtor*>(p->Construct());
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
            memcpy_impl((void*)dst, src, asz);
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
    if (strcmp(mode, g_szAPlus) == 0)       { m1 = 3; m2 = 4; }
    else if (strcmp(mode, g_szA) == 0)      { m1 = 2; m2 = 4; }
    else if (strcmp(mode, g_szRPlus) == 0)  { m1 = 3; m2 = 3; }
    else if (strcmp(mode, g_szW) == 0)      { m1 = 2; m2 = 2; }
    else if (strcmp(mode, g_szWPlus) == 0)  { m1 = 3; m2 = 2; }
    else if (strcmp(mode, g_szR) == 0)      { m1 = 1; m2 = 3; }
    else ERR_put_error(0x20, 0x6d, 0x65, g_szFileName, 0x29e);

    EA::IO::IStream* st = fs->OpenFile(name, m1, m2);
    if (st == 0) {
        ERR_add_error_data(5, g_szOpenFmt, name, g_szComma, mode, g_szClose);
        return 0;
    }
    st->AddRef();
    bio_st* bio = BIO_new((bio_method_st*)&g_bioMethodTable);
    if (bio != 0) {
        BIO_ctrl(bio, 0x6a, 1, st);
        return bio;
    }
    st->Close();
    st->Release();
    return 0;
}

// @ 0x0094f4d0
unsigned __cdecl file_ctrl(bio_st* bio, int cmd, unsigned arg, void* parg)
{
    EA::IO::IStream* obj = (EA::IO::IStream*)bio->ptr;
    switch (cmd) {
    case 1:
    case 0x80:
        return obj->SetPosition((long)arg, EA::IO::kPositionTypeBegin) ? 0u : 0xffffffffu;
    case 2:
        return obj->GetAvailable() != 0;
    case 3:
    case 0x85:
        return (unsigned)obj->GetPosition(EA::IO::kPositionTypeBegin);
    case 8:
        return (unsigned)bio->shutdown;
    case 9:
        bio->shutdown = (int)arg;
        return 1;
    case 0xb:
        obj->Flush();
        return 1;
    case 0x6a:
        file_free(bio);
        bio->shutdown = (int)(arg & 1);
        bio->init = 1;
        bio->ptr = parg;
        return 1;
    case 0x6b:
        if (parg != 0)
            *(EA::IO::IStream**)parg = obj;
        return 1;
    case 0xc:
        return 1;
    case 0x6c: {
        file_free(bio);
        bio->shutdown = (int)(arg & 1);
        int m1, m2;
        if ((arg & 8) == 0) {
            if ((arg & 2) == 0 && (arg & 4) == 0) {
                ERR_put_error(0x20, 0x74, 0x65, g_szFileName, 0x36d);
                return 0;
            }
            if ((arg & 2) != 0 && (arg & 4) != 0) {
                m1 = 3; m2 = 3;
            } else if ((arg & 2) != 0) {
                m1 = 1; m2 = 3;
            } else {
                m1 = 2; m2 = 2;
            }
        } else {
            m2 = 4;
            m1 = ((arg & 2) == 0) ? 2 : 3;
        }
        EA::SSL::FileSystem* fs = g_spSSLManager->mpFileSystem;
        EA::IO::IStream* st = fs->OpenFile((const char*)parg, m1, m2);
        if (st != 0) {
            bio->ptr = st;
            bio->init = 1;
            return 1;
        }
        ERR_add_error_data(5, g_szOpenFmt, (void*)parg, g_szComma, g_szEmpty, g_szClose);
        return 0;
    }
    default:
        return 0;
    }
}

// @ 0x0094f850
void __cdecl DynLockDestroy(EA::Thread::Mutex* m)
{
    if (m != 0) {
        m->~Mutex();
        operator delete[](m);
    }
}

// @ 0x0094f870
void* EA::SSL::SSLManager::GetSession(const char* name, bool remove)
{
    unsigned h = Fnv1(name);
    void* node = 0;
    RTreeU* tree = (RTreeU*)mNameToSessionMap;
    tree->find(&node, &h);
    if ((char*)node == (char*)mNameToSessionMap + 4)
        return 0;
    int v = *(int*)((char*)node + 0x14);
    if (v == 0)
        return 0;
    if (!remove) {
        CRYPTO_add_lock((int*)(v + 0x9c), 1, 0xe, g_szFileName, 0x566);
        return (void*)v;
    }
    tree->erase(&h, node);
    return (void*)v;
}

// @ 0x0094f910
struct SessIter { void* p; SessIter(const SessIter& o) : p(o.p) {} SessIter(void* q) : p(q) {} };
struct RTreeI {
    void* mReserved0[3];
    void* mpRoot;
    void find(void** out, const unsigned* key); // 0x00e5c780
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
    memcpy_impl(first, last, (unsigned)((char*)mgr->mMutexPtrArray.mpEnd - (char*)last));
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
    ((MutexInit*)&self->mMutex)->Construct(0, 1);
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
    ((V_0089cb60*)&g_spSSLManager->mMutexPtrArray)->FUN_0089cb60(n);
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
    CRYPTO_set_dynlock_lock_callback((void*)FUN_0094eb50);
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
        }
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
    *(int*)(buf + 8) = GetThreadId();
    *(void**)(buf + 12) = buf;
    RAND_seed(buf, 0x10);
    SSL_load_error_strings();
    if (mMode != kModeClient)
        mMode = kModeGeneric;
    void* ctx = mpDriverContext;
    if (ctx == 0) {
        void* t;
        if (mMode == kModeClient)
            t = SSLv23_client_method();
        else if (mMode == kModeServer)
            t = SSLv23_server_method();
        else
            t = SSLv23_method();
        ctx = SSL_CTX_new((SSL_METHOD*)t);
    }
    if (ctx != 0) {
        mpDriverContext = ctx;
        if (mMode == kModeServer || mMode == kModeGeneric) {
            SSL_CTX_set_verify(ctx, 1, (void*)0x00E4A9C0);
            SSL_CTX_set_tmp_dh_callback(ctx, (void*)0x0094EB70);
        } else {
            SSL_CTX_set_verify(ctx, 3, (void*)0x00E4A9C0);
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
    int FUN_011835c0(...);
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

// @ 0x01176a90
int __cdecl EVP_CIPHER_CTX_ctrl(evp_cipher_ctx_st* ctx, int type, int arg, void* ptr)
{
    int ret;

    if (ctx->cipher == 0) {
        ERR_put_error(6, 0x7c, 0x83, 0, 0);
        return 0;
    }
    if (ctx->cipher->ctrl == 0) {
        ERR_put_error(6, 0x7c, 0x84, 0, 0);
        return 0;
    }
    ret = ctx->cipher->ctrl(ctx, type, arg, ptr);
    if (ret == -1) {
        ERR_put_error(6, 0x7c, 0x85, 0, 0);
        return 0;
    }
    return ret;
}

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

// @ 0x01176db0
int __cdecl EVP_CIPHER_CTX_set_key_length(evp_cipher_ctx_st* x, int keylen)
{
    if (x->cipher->flags & 0x80)
        return EVP_CIPHER_CTX_ctrl(x, 1, keylen, 0);
    if (x->key_len == keylen)
        return 1;
    if (keylen > 0 && (x->cipher->flags & 0x8)) {
        x->key_len = keylen;
        return 1;
    }
    ERR_put_error(6, 0x7a, 0x82, 0, 0);
    return 0;
}

// @ 0x01176e90
extern "C" int __cdecl FUN_01176e90(int a4, int a8)
{
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1013;
    int t1016;
    int t1023;
    int t1028;
    t1002 = (int)((int)(a8));
    t1004 = (int)((int)(a4));
    t1006 = (int)((int)0);
    t1007 = (int)(t1004 + (int)56);
    t1008 = (int)((int)1);
    *(int*)((char*)(t1004)) = (int)(t1002);
    *(int*)((char*)(t1004) + 4) = (int)(t1006);
    *(int*)((char*)(t1004) + 8) = (int)(t1006);
    *(int*)((char*)(t1004) + 12) = (int)(t1006);
    *(int*)((char*)(t1004) + 16) = (int)(t1008);
    *(int*)((char*)(t1004) + 20) = (int)(t1006);
    *(int*)((char*)(t1004) + 24) = (int)(t1006);
    *(int*)((char*)(t1004) + 28) = (int)(t1006);
    *(int*)((char*)(t1004) + 32) = (int)(t1006);
    *(int*)((char*)(t1004) + 40) = (int)(t1006);
    *(int*)((char*)(t1004) + 36) = (int)(t1006);
    *(int*)((char*)(t1004) + 44) = (int)(t1008);
    *(int*)((char*)(t1004) + 48) = (int)(t1006);
    *(int*)((char*)(t1004) + 52) = (int)(t1006);
    FUN_01184260((unsigned int)(t1006), (unsigned int)(t1004), (unsigned int)(t1007));
    t1013 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1013 != t1006) {
        t1016 = (int)((int (__cdecl*)(int))(t1013))((int)(t1004));
        if (t1016 == (int)0) {
            FUN_011842c0((unsigned int)(t1006), (unsigned int)(t1004), (unsigned int)(t1007));
            t1023 = (int)((int)0);
            return (int)(t1023);
        }
    }
    t1028 = (int)((int)1);
    return (int)(t1028);
}

// @ 0x01176f10
extern "C" int __cdecl FUN_01176f10(int a4)
{
    int t1001;
    int t1002;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1018;
    t1001 = (int)((int)(a4));
    if (t1001 == (int)0) {
        t1002 = (int)((int)0);
        return (int)(t1002);
    }
    t1004 = (int)(t1001 + (int)44);
    t1006 = (int)FUN_011815d0((unsigned int)(t1004), (unsigned int)((int)(-1)), (unsigned int)((int)21), (unsigned int)((int)g_014dd6b8), (unsigned int)((int)117));
    if (t1006 <= (int)0) {
        t1009 = (int)(*(int*)((char*)(t1001) + 4));
        if (t1009 != (int)0) {
            t1010 = (int)((int (__cdecl*)(int, int, int, int, int, int))(t1009))((int)(t1001), (int)((int)1), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)1));
            if (t1010 <= (int)0) {
                return (int)(t1010);
            }
        }
        t1013 = (int)(t1001 + (int)56);
        FUN_011842c0((unsigned int)((int)0), (unsigned int)(t1001), (unsigned int)(t1013));
        t1017 = (int)(*(int*)((char*)(t1001)));
        if (t1017 != (int)0) {
            t1018 = (int)(*(int*)((char*)(t1017) + 32));
            if (t1018 != (int)0) {
                ((void (__cdecl*)(int))(t1018))((int)(t1001));
                FUN_011835c0((unsigned int)(t1001));
            }
        }
    }
    t1010 = (int)((int)1);
    return (int)(t1010);
}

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
            operator_new_arr(s, 0, sizeof(ssl_st));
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
            ssl_clear_cipher_ctx(s);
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

// @ 0x0117ba10
extern "C" void __cdecl FUN_0117ba10(int a4)
{
    int t1001;
    int t1002;
    int t1006;
    int t1007;
    int t1014;
    int t1018;
    int t1022;
    int t1026;
    int t1030;
    int t1034;
    int t1038;
    int t1042;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1002 = (int)(t1001 + (int)96);
        t1006 = (int)FUN_011815d0((unsigned int)(t1002), (unsigned int)((int)(-1)), (unsigned int)((int)12), (unsigned int)((int)g_014dfee0), (unsigned int)((int)1518));
        if (t1006 <= (int)0) {
            t1007 = (int)(*(int*)((char*)(t1001) + 240));
            if (t1007 != (int)0) {
                FUN_01194300((unsigned int)(t1007));
            }
            if ((int)*(int*)((char*)(t1001) + 16) != (int)0) {
                FUN_01181d00((unsigned int)(t1001), (unsigned int)((int)0));
            }
            t1014 = (int)(t1001 + (int)128);
            FUN_011842c0((unsigned int)((int)2), (unsigned int)(t1001), (unsigned int)(t1014));
            t1018 = (int)(*(int*)((char*)(t1001) + 16));
            if (t1018 != (int)0) {
                FUN_01193d30((unsigned int)(t1018));
            }
            t1022 = (int)(*(int*)((char*)(t1001) + 12));
            if (t1022 != (int)0) {
                FUN_011954f0((unsigned int)(t1022));
            }
            t1026 = (int)(*(int*)((char*)(t1001) + 4));
            if (t1026 != (int)0) {
                FUN_0117ddb0((unsigned int)(t1026));
            }
            t1030 = (int)(*(int*)((char*)(t1001) + 8));
            if (t1030 != (int)0) {
                FUN_0117ddb0((unsigned int)(t1030));
            }
            t1034 = (int)(*(int*)((char*)(t1001) + 176));
            if (t1034 != (int)0) {
                FUN_01194b70((unsigned int)(t1034));
            }
            t1038 = (int)(*(int*)((char*)(t1001) + 160));
            if (t1038 != (int)0) {
                FUN_0117e030((unsigned int)(t1038), (unsigned int)((int)g_01194f80));
            }
            t1042 = (int)(*(int*)((char*)(t1001) + 148));
            if (t1042 != (int)0) {
                FUN_0117e030((unsigned int)(t1042), (unsigned int)((int)g_0117cf90));
            }
            *(int*)((char*)(t1001) + 152) = (int)((int)0);
            t1006 = (int)FUN_011835c0((unsigned int)(t1001));
        }
    }
    return;
}

// @ 0x0117c3b0
extern "C" int __cdecl FUN_0117c3b0(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 20));
    if (t1002 != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1001) + 16));
        if (t1002 == t1003) {
            t1006 = (int)FUN_011773d0((unsigned int)(t1003));
            *(int*)((char*)(t1001) + 16) = (int)(t1006);
        }
        t1007 = (int)(*(int*)((char*)(t1001) + 20));
        t1002 = (int)FUN_01176f10((unsigned int)(t1007));
        *(int*)((char*)(t1001) + 20) = (int)((int)0);
    }
    return (int)(t1002);
}

// @ 0x0117dde0
extern "C" int __cdecl FUN_0117dde0(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = (int)((int)(a4));
    if (t1000 == (int)0) {
        t1001 = (int)(t1000 | (int)(-1));
        return (int)(t1001);
    }
    t1002 = (int)(*(int*)((char*)(t1000)));
    return (int)(t1002);
}

// @ 0x0117f7f0
struct ExtKey_s0117f7f0 {
    int type;
    void* data;
    int buf[2];
    int nid;
    int tail[3];
};
int __cdecl Ext_get_nid_a_117f7f0(unsigned int nid)
{
    if (nid <= 0x30b) {
        if (nid == 0 || g_stdExts_15c6980[nid * 6 + 2] != 0)
            return g_stdExts_15c6980[nid * 6];
    } else {
        if (g_extHash_16f199c == 0)
            return 0;
        ExtKey_s0117f7f0 key;
        key.nid = (int)nid;
        key.type = 3;
        key.data = (void*)key.buf;
        int* r = (int*)lh_retrieve(g_extHash_16f199c, &key);
        if (r != 0)
            return *(int*)r[1];
    }
    ERR_put_error(8, 0x68, 0x65, 0, 0);
    return 0;
}

// @ 0x011801b0
int __cdecl X509_get_ext_count_11801b0(int* x)
{
    return X509v3_get_ext_count((void*)*(int*)(*x + 0x24));
}

extern uint32_t gValue_11812c0;   // 0x016f1c60
extern uint32_t gValue_11812d0;   // 0x016f1c64
extern uint32_t gValue_11812e0;   // 0x016f1c50
extern uint32_t gValue_11812f0;   // 0x016f1c58

// @ 0x011812c0
void SetValue_11812c0(uint32_t value)
{
    gValue_11812c0 = value;
}

// @ 0x011812d0
void SetValue_11812d0(uint32_t value)
{
    gValue_11812d0 = value;
}

// @ 0x011812e0
void SetValue_11812e0(uint32_t value)
{
    gValue_11812e0 = value;
}

// @ 0x011812f0
void SetValue_11812f0(uint32_t value)
{
    gValue_11812f0 = value;
}

// @ 0x011831e0
void lib_cblock_FUN_011831e0(void)
{
    FUN_00c2e4e0();
    FUN_011a8c30();
    FUN_011a8ae0();
}

// @ 0x01183410
extern "C" __declspec(noinline) int __cdecl FUN_01183410(int a4, int a8, int a12)
{
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1008;
    int t1010;
    int t1016;
    int t1017;
    int t1018;
    unsigned char t1021;
    int t1024;
    t1001 = (int)((int)(a4));
    t1002 = (int)((int)0);
    if (t1001 <= t1002) {
        t1003 = (int)((int)0);
        return (int)(t1003);
    }
    t1005 = (int)((int)(*(int*)g_016f1c70));
    t1008 = (int)((int)(a12));
    t1010 = (int)((int)(a8));
    *(int*)g_015cd79c = (int)(t1002);
    if (t1005 != t1002) {
        *(int*)g_015cd7a0 = (int)(t1002);
        ((void (__cdecl*)(int, int, int, int, int))(t1005))((int)(t1002), (int)(t1001), (int)(t1010), (int)(t1008), (int)(t1002));
    }
    t1016 = (int)((int (__cdecl*)(...))(*(int*)g_015cd7a8))(t1001, t1010, t1008);
    t1017 = (int)(t1016);
    t1018 = (int)((int)(*(int*)g_016f1c70));
    if (t1018 != (int)0) {
        t1018 = (int)((int (__cdecl*)(int, int, int, int, int))(t1018))((int)(t1017), (int)(t1001), (int)(t1010), (int)(t1008), (int)((int)1));
    }
    if (t1017 != (int)0) {
        if (t1001 > (int)2048) {
            t1021 = (unsigned char)((unsigned char)(*(unsigned char*)g_016f1c84));
            *(unsigned char*)((char*)(t1017)) = (unsigned char)(t1021);
        }
    }
    t1024 = (int)(t1017);
    return (int)(t1024);
}

// @ 0x01183740
int lib_cblock_engine_finish2(int param_1)
{
    if (param_1 == 0) {
        ERR_put_error(0x26, 0x6b, 0x43, 0, 0);
        return 0;
    }
    CRYPTO_lock(9, 0x1e, kEngInitFile, 0x91);
    int* piVar1 = (int*)(param_1 + 0x50);
    *piVar1 = *piVar1 - 1;
    int iVar3 = 1;
    int skipCheck = 0;
    if ((*piVar1 == 0) && (*(int*)(param_1 + 0x34) != 0)) {
        CRYPTO_lock(0xa, 0x1e, kEngInitFile, 0x61);
        iVar3 = (*(int(__cdecl*)(int))*(int*)(param_1 + 0x34))(param_1);
        CRYPTO_lock(9, 0x1e, kEngInitFile, 0x64);
        if (iVar3 == 0)
            skipCheck = 1;
    }
    if (!skipCheck) {
        if (FUN_011a9db0(param_1, 0) != 0) {
            // ok
        } else {
            ERR_put_error(0x26, 0xbf, 0x6a, 0, 0);
            iVar3 = 0;
        }
    } else {
        iVar3 = 0;
    }
    CRYPTO_lock(0xa, 0x1e, kEngInitFile, 0x93);
    if (iVar3 == 0) {
        ERR_put_error(0x26, 0x6b, 0x6a, 0, 0);
        return 0;
    }
    return iVar3;
}

// @ 0x01192f50
extern "C" void __cdecl FUN_01192f50(void)
{
    int t1013;
    int t1017;
    int t1020;
    int t1021;
    int t1027;
    int t1028;
    FUN_01181540((unsigned int)((int)5), (unsigned int)((int)16), (unsigned int)((int)g_014e6c38), (unsigned int)((int)273));
    if ((int)(*(int*)g_016f2124) == (int)0) {
        FUN_01181540((unsigned int)((int)6), (unsigned int)((int)16), (unsigned int)((int)g_014e6c38), (unsigned int)((int)276));
        FUN_01181540((unsigned int)((int)9), (unsigned int)((int)16), (unsigned int)((int)g_014e6c38), (unsigned int)((int)277));
        if ((int)(*(int*)g_016f2124) == (int)0) {
            FUN_0119f100((unsigned int)((int)3));
            t1013 = (int)FUN_0117db90((unsigned int)((int)&FUN_011b7c70));
            *(int*)g_016f2124 = (int)(t1013);
            if (t1013 != (int)0) {
                t1017 = (int)FUN_01183410((unsigned int)((int)12), (unsigned int)((int)g_014e6c38), (unsigned int)((int)288));
                t1020 = (int)(t1017);
                if (t1020 != (int)0) {
                    t1021 = (int)FUN_011b5540();
                    *(int*)((char*)(t1020) + 8) = (int)(t1021);
                    do {
                        if (t1021 != (int)0) {
                            if ((int)*(int*)((char*)(t1021)) == (int)0) {
                                FUN_011835c0((unsigned int)(t1020));
                                break;
                            }
                        }
                        t1027 = (int)((int)(*(int*)g_016f2124));
                        *(int*)((char*)(t1020)) = (int)((int)1);
                        t1028 = (int)(*(int*)((char*)(t1021) + 4));
                        *(int*)((char*)(t1020) + 4) = (int)(t1028);
                        FUN_0117dd00((unsigned int)(t1027), (unsigned int)(t1020));
                    } while (0);
                }
            }
            FUN_0119f100((unsigned int)((int)2));
        }
        FUN_01181540((unsigned int)((int)10), (unsigned int)((int)16), (unsigned int)((int)g_014e6c38), (unsigned int)((int)308));
        return;
    }
    FUN_01181540((unsigned int)((int)6), (unsigned int)((int)16), (unsigned int)((int)g_014e6c38), (unsigned int)((int)310));
    return;
}

// globals this file uses, with the values the game starts with
extern "C" { char g_szEmpty[4]; }  // 0x013ec47c
extern "C" char g_szW[40] = { 119, 0, 0, 0, 37, 108, 115, 46, 98, 108, 111, 99, 107, 115, 0, 0, 115, 112, 111, 114, 101, 108, 105, 99, 105, 111, 117, 115, 46, 114, 97, 119, 0, 0, 0, 0, 119, 98, 0, 0 };  // 0x013ef03c
extern "C" char g_szA[120] = { 97, 0, 0, 0, 0, 0, 0, 0, -1, -1, 127, 127, 53, -6, -114, 60, -31, 46, 101, 66, 84, -8, 45, 64, -37, 15, 73, 64, -37, 15, -55, 63, -37, 15, 73, 63, 0, 0, 0, 52, 0, 0, -128, 127, 0, 0, 127, 67, 0, 0, 0, 0, 0, 0, -16, 127, -1, -1, 127, 127, 0, 0, 0, 0, -1, -1, 127, 127, 53, -6, -114, 60, -31, 46, 101, 66, 84, -8, 45, 64, -37, 15, 73, 64, -37, 15, -55, 63, -37, 15, 73, 63, 0, 0, 0, 52, 0, 0, -128, 127, 0, 0, 127, 67, 0, 0, 0, 0, 0, 0, -16, 127, -1, -1, -1, -1, -1, -1, -1, 127 };  // 0x01414a98
extern "C" char g_szDNS[] = "DNS";  // 0x0143fe34
extern "C" char g_szClose[4] = { 39, 41, 0, 0 };  // 0x0143ff14
extern "C" char g_szWPlus[4] = { 119, 43, 0, 0 };  // 0x0143ff18
extern "C" char g_szRPlus[4] = { 114, 43, 0, 0 };  // 0x0143ff1c
extern "C" char g_szAPlus[4] = { 97, 43, 0, 0 };  // 0x0143ff20
