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

void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }

struct bio_method_st;

// OpenSSL, linked from its published source.
extern "C" bio_st* __cdecl BIO_new(bio_method_st* type);                          // 0x01177470
extern "C" void __cdecl PEM_read_bio_DHparams(void* bp, void* x, void* cb, void* u); // 0x0117b210
typedef void* (__cdecl* PemReadDHParamsFn)(void*, void*, void*, void*);
extern "C" int __cdecl SSL_CTX_set_cipher_list(ssl_ctx_st* ctx, const char* str);  // 0x0117b780
struct SSL_CTX;
struct SSL_METHOD;
extern "C" SSL_CTX* __cdecl SSL_CTX_new(SSL_METHOD* meth);                        // 0x0117ca60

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

        long    __cdecl BIO_ctrl(bio_st* bio, int cmd, long larg, void* parg);                 // 0x01177260
    void    __cdecl BIO_free(void* bio);                                                   // 0x01176f10
    void*   __cdecl BIO_new_file(const char* file, void* x);                                  // 0x0117b240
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
    void    __cdecl ERR_put_error(int lib, int func, int reason, const char* file, int line); // 0x01180d50
    void    __cdecl ERR_add_error_data(int num, ...);                                      // 0x01180a70
    int     __cdecl SSL_CTX_load_verify_locations(void* ctx, const char* file, const char* path); // 0x0117c3f0
    int     __cdecl CRYPTO_add_lock(int* p, int n, int type, const char* file, int line);  // 0x011815d0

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
    int     __cdecl SSL_library_init();                                                    // 0x011831f0
    void    __cdecl RAND_seed(void* buf, int n);                                           // 0x01178530
    void    __cdecl SSL_load_error_strings();                                              // 0x011831e0
    void*   __cdecl SSLv23_method();                                                       // 0x011831d0
    void*   __cdecl SSLv23_server_method();                                                // 0x011831a0
    void*   __cdecl SSLv23_client_method();                                                // 0x01182ab0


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
        void* bio = BIO_new_file("dh512.pem", g_szR);
        if (bio != 0) {
            g_dh512 = ((PemReadDHParamsFn)PEM_read_bio_DHparams)(bio, 0, 0, 0);
            BIO_free(bio);
        }
    }
    if (g_dh1024 == 0) {
        void* bio = BIO_new_file("dh1024.pem", g_szR);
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
            CRYPTO_add_lock((int*)(t1017 + 156), 1, 14, (const char*)g_0143fe48, 1382);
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
