// src/game/SPEngine/SPAppTelemetry.cpp
// Object file: SPEngine/SPAppTelemetry.obj.

#include "game/types.h"
#include <intrin.h>
#include <string.h>
#include "SP/cTelemetry.h"
#include "SP/cTelemetryItem.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cString.h"
#include "EA/DateTime/DateTime.h"
#include "EA/IO/MemoryStream.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/IStream.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/MessageBasicRC.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "SP/EditorBaseHelpers.h"

extern const wchar_t g_TelemetryDatName[] = L"telemetry.dat";           // 0x0141428c  L"telemetry.dat"
extern const wchar_t g_TelemetrySessionFmt[] = L"%u-";        // 0x014142a8  session format

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags,
                     const char* file, int line);    // 0x00f473a0
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags,
                   const char* file, int line);
void operator delete(void* p) throw();                       // 0x00f47380
void operator delete[](void* p);
inline void* operator new(size_t, void* p) throw() { return p; }
inline void operator delete(void*, void*) throw() {}
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags,
                     const char* file, int line);

#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
inline void* AppAlloc(size_t n) { return operator new[](n, "App", 0, 0, EASTL_ALLOC_FILE, 0xd1); }

namespace EA {
namespace Messaging {
Server* GetServer();  // 0x00883860
}
}

void operator delete[](void* p) throw();  // 0x00f47380

namespace SP {
void WstrFormat(eastl::string16* s, const wchar_t* fmt, ...);  // 0x004e0850
const wchar_t* GetBasePath();                                 // 0x00688cf0
}

#define VSLOT(obj, off) (*(void***)(obj))[(off) / 4]
static inline EA::IO::IStream* DbGetStream(void* dbStream) {
  typedef void* (__thiscall *GetBoxFn)(void*);
  typedef EA::IO::IStream* (__thiscall *GetStreamFn)(void*);
  void* box = ((GetBoxFn)VSLOT(dbStream, 0x20))(dbStream);
  return ((GetStreamFn)VSLOT(box, 0x18))(box);
}
static inline uint32_t DbGetVersion(void* dbStream) {
  typedef uint32_t (__thiscall *GetVerFn)(void*);
  return ((GetVerFn)VSLOT(dbStream, 0x3c))(dbStream);
}
static inline void DbWriteBytes(void* dbOStream, const void* p, int n) {
  typedef void (__thiscall *WriteFn)(void*, const void*, int);
  ((WriteFn)VSLOT(dbOStream, 0x34))(dbOStream, p, n);
}
static inline void DbReadBytes(void* dbIStream, void* p, int n) {
  typedef void (__thiscall *ReadFn)(void*, void*, int);
  ((ReadFn)VSLOT(dbIStream, 0x34))(dbIStream, p, n);
}

// ---- Telemetry internal container & view helpers ----

struct SerializableAsInterfaceView {
  void* AsInterface(int id);  // 0x007eaf30
};

namespace SP {

struct IntVecBase {
  int* mpBegin;     // +0x0
  int* mpEnd;       // +0x4
  int* mpCapacity;  // +0x8
  void DoInsertValues(int* position, uint32_t n, const int& value);  // 0x007eb430
  int* copyDown(int* dst, int* src);                                 // 0x007eb3b0
};

struct TelemetryDataVecCopyView {
  float* mpBegin;
  float* mpEnd;
  float* mpCapacity;
  const char* mpName;
  uint32_t mFlags;
  void ReserveAndInit(int n, const void* tag);  // 0x007eb000
  TelemetryDataVecCopyView(const TelemetryDataVecCopyView& x);  // 0x007eb360
};

struct TelemetryItemCopyView {
  int64_t mSystemTime;
  uint32_t mType;
  TelemetryDataVecCopyView mData;
};

struct TelemetryItemListNode {
  TelemetryItemListNode* mpNext;  // +0x0
  TelemetryItemListNode* mpPrev;  // +0x4
  cTelemetryItem mValue;          // +0x8
};

struct TelemetryListAllocator {
  char mUnused;
  TelemetryListAllocator() : mUnused(0) {}
  TelemetryListAllocator(int) {}
};

struct TelemetryItemList {
  TelemetryItemListNode* mpNext;  // +0x0
  TelemetryItemListNode* mpPrev;  // +0x4
  uint32_t mnSize;                // +0x8
  TelemetryItemList() {
    mpNext = 0;
    mpPrev = 0;
    _ReadWriteBarrier();
    mpNext = (TelemetryItemListNode*)this;
    mpPrev = (TelemetryItemListNode*)this;
  }
  TelemetryItemList(const TelemetryItemList& x);  // 0x007eb870 (TelemetryItemListCopyView)
  // eastl::list's destructor: DoClear (FreeNodes), which retail inlines in erase and calls elsewhere
  ~TelemetryItemList() { FreeNodes(); }
  __declspec(noinline) TelemetryItemListNode* AllocNode(const cTelemetryItem& value);  // 0x007eb720
  struct iterator { TelemetryItemListNode* mpNode; };
  void CopyRange(TelemetryItemListNode* dst, iterator first, iterator last, TelemetryListAllocator allocator);  // 0x007eb7d0
  void FreeNodes();  // 0x007eb3f0
};

struct TelemetryItemListHead {
  TelemetryItemListNode* mpNext;
  TelemetryItemListNode* mpPrev;
  TelemetryItemListHead() {}
  ~TelemetryItemListHead();
};

struct __declspec(novtable) TelemetryItemListCopyView : TelemetryItemListHead {
  uint32_t mnSize;
  TelemetryItemListCopyView(const TelemetryItemListCopyView& x);  // 0x007eb870
};

struct TelemetryItemMapNode {
  uint32_t mKey;                   // +0x0
  TelemetryItemList mList;         // +0x4
  TelemetryItemMapNode* mpNext;    // +0x10
};  // size 0x14

struct TelemetryItemMapFindResult {
  TelemetryItemMapNode* mpNode;     // +0x0
  TelemetryItemMapNode** mppSlot;   // +0x4
};

struct TelemetryItemMapInsertResult {
  TelemetryItemMapNode* mpNode;     // +0x0
  TelemetryItemMapNode** mppSlot;   // +0x4
  bool mbInserted;                  // +0x8
};

struct TelemetryItemMapInsertPair {
  uint32_t mKey;            // +0x0
  TelemetryItemList mList;  // +0x4
};

struct TelemetryItemMap {
  uint32_t mHash;                       // +0x0
  TelemetryItemMapNode** mpBucketArray; // +0x4
  uint32_t mnBucketCount;               // +0x8
  uint32_t mnElementCount;              // +0xc
  float mfMaxLoadFactor;                // +0x10
  float mfGrowthFactor;                 // +0x14
  uint32_t mnNextResize;                // +0x18
  uint32_t mAllocator;                  // +0x1c

  void DoFreeNodes(TelemetryItemMapNode** bucketArray, uint32_t n) throw();  // 0x007eb950
  uint32_t erase(const uint32_t& key);                               // 0x007eb9e0
  void find(TelemetryItemMapFindResult* out, const uint32_t* key);   // 0x00db4780
  void insert(TelemetryItemMapInsertResult* out, uint32_t key, const void* value);  // 0x007ebaa0
  __declspec(noinline) TelemetryItemList* operator[](const uint32_t& key);  // 0x007ebfd0
};  // size 0x20

}  // namespace SP
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28
namespace SP {

struct TelemetryItemMapNodeAlloc {
  TelemetryItemMapNode* DoAllocateNode(const TelemetryItemMapInsertPair& val);  // 0x007eb8d0
};

struct TelemetryItemMapOwner : TelemetryItemMap {
  TelemetryItemMapOwner() {
    mfMaxLoadFactor = 1.0f;
    mfGrowthFactor = 2.0f;
    mnBucketCount = 1;
    mpBucketArray = (TelemetryItemMapNode**)eastl::gpEmptyBucketArray;
    mnElementCount = 0;
    mnNextResize = 0;
  }
  ~TelemetryItemMapOwner();  // 0x007ebe40
};

class TelemetryRefCountView {
 public:
  int mRefCount;
  TelemetryRefCountView() : mRefCount(0) {}
  virtual ~TelemetryRefCountView() {}
};

class cISerializableCtorView {
 public:
  virtual void v0() = 0;
  virtual void v1() = 0;
  virtual void v2() = 0;
  virtual void v3() = 0;
  virtual void v4() = 0;
  virtual void v5() = 0;
  virtual ~cISerializableCtorView() {}
};

struct TelemetryStreamRefDtorView {
  EA::IO::MemoryStream* mpObject;
  TelemetryStreamRefDtorView(EA::IO::MemoryStream* p = 0) : mpObject(p) {}
  ~TelemetryStreamRefDtorView() { if (mpObject) mpObject->Release(); }
  TelemetryStreamRefDtorView& operator=(EA::IO::MemoryStream* p) {
    EA::IO::MemoryStream* pOld = mpObject;
    if (pOld) {
      mpObject = p;
      pOld->Release();
    }
    return *this;
  }
};

class cTelemetryCtorView : public TelemetryRefCountView, public cISerializableCtorView {
 public:
  TelemetryItemMapOwner mStats;
  int64_t mSession;
  bool mbFileDump;
  TelemetryStreamRefDtorView mpStream;
  cTelemetryCtorView();  // 0x007ec0a0
};

struct TelemetryMapDtorView {
  uint32_t mHash;
  TelemetryItemMapNode** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  char rest[0x24 - 0x18];
  ~TelemetryMapDtorView() {
    ((TelemetryItemMap*)this)->DoFreeNodes(mpBucketArray, mnBucketCount);
    uint32_t nBucketCount = mnBucketCount;
    mnElementCount = 0;
    if (nBucketCount > 1) operator delete[](mpBucketArray);
  }
};

struct TelemetryRefBaseDtorView {
  virtual void a0() = 0;
  int mRefCount;
  virtual ~TelemetryRefBaseDtorView() {}
};

struct TelemetrySerBaseDtorView {
  virtual void b0() = 0;
  virtual ~TelemetrySerBaseDtorView() {}
};

class cTelemetryDtorView : public TelemetryRefBaseDtorView, public TelemetrySerBaseDtorView {
 public:
  TelemetryMapDtorView mStats;          // +0xc
  int64_t mSession;                     // +0x30
  bool mbFileDump;                      // +0x38
  TelemetryStreamRefDtorView mpStream;  // +0x3c
  ~cTelemetryDtorView();                // 0x007ebe70
};

}  // namespace SP

// ---- OpenSSL declarations & structs (no headers in src/game/include) ----

struct SSL;
struct SSL_CTX;
struct SSL_METHOD;
struct X509_NAME_ENTRY;
struct ASN1_OBJECT;
struct ASN1_STRING;
struct EVP_PKEY;
struct DSA;
struct EC_KEY;
struct EC_GROUP;
struct EC_POINT;
struct EC_METHOD;
struct ENGINE;
struct BIGNUM;
struct BN_CTX;
struct BN_BLINDING;
struct BUF_MEM;
struct STACK;
struct LHASH;

struct CRYPTO_EX_DATA {
  STACK* sk;
  int dummy;
};

struct SSL_METHOD {
  void* v00;
  int (*ssl_new)(SSL*);
  void* v08;
  void* v0c;
  void* func_10;
  void* v14[4];
  int (*ssl_accept)(SSL*);
  void* v28[6];
  long (*ctrl)(SSL*, int, long, void*);
  void* v44[7];
  int (*get_timeout)(void);
};

struct SSL_CTX {
  SSL_METHOD* method;               // 0x000
  STACK* cipher_list;               // 0x004
  STACK* cipher_list_by_id;         // 0x008
  void* cert_store;                 // 0x00c
  LHASH* sessions;                  // 0x010
  int session_cache_size;           // 0x014
  void* session_cache_head;         // 0x018
  void* session_cache_tail;         // 0x01c
  int session_cache_mode;           // 0x020
  int session_timeout;              // 0x024
  void* new_session_cb;             // 0x028
  void* remove_session_cb;          // 0x02c
  void* get_session_cb;             // 0x030
  char stats[0x2c];                 // 0x034
  int references;                   // 0x060
  int (*app_verify_callback)(void*, void*); // 0x064
  void* app_verify_arg;             // 0x068
  int default_passwd_cb_fields[5];  // 0x06c
  CRYPTO_EX_DATA ex_data;           // 0x080
  void* rsa_md5;                    // 0x088
  void* md5;                        // 0x08c
  void* sha1;                       // 0x090
  int extra_certs_0;                // 0x094
  void* comp_methods;               // 0x098
  int max_cert_list;                // 0x09c
  int sid_ctx_length;               // 0x0a0
  int read_ahead;                   // 0x0a4
  int msg_callback_arg;             // 0x0a8
  int quiet_shutdown;               // 0x0ac
  void* cert;                       // 0x0b0
  int options;                      // 0x0b4
  int mode;                         // 0x0b8
  int max_send_fragment;            // 0x0bc
  int client_CA;                    // 0x0c0
  int references_tail;              // 0x0c4
  int c8, cc, d0, d4, d8, dc, e0, e4, e8; // 0x0c8
  int verify_mode;                  // 0x0ec
  void* verify_param;               // 0x0f0
  int default_verify_callback;      // 0x0f4
};

struct SSL {
  int version;                      // 0x000
  int type;                         // 0x004
  SSL_METHOD* method;               // 0x008
  void* rbio;                       // 0x00c
  void* wbio;                       // 0x010
  int in_handshake;                 // 0x014
  int rwstate;                      // 0x018
  int pad1c;                        // 0x01c
  void* handshake_func;             // 0x020
  int server;                       // 0x024
  void* new_session;                // 0x028
  int quiet_shutdown;               // 0x02c
  int flags30;                      // 0x030
  int state;                        // 0x034
  int rstate;                       // 0x038
  void* init_buf;                   // 0x03c
  int pad40[6];                     // 0x040
  void* s3;                         // 0x058
  void* p5c;                        // 0x05c
  int f60;                          // 0x060
  int f64;                          // 0x064
  int f68;                          // 0x068
  int pad6c;                        // 0x06c
  void* verify_param;               // 0x070
  int pad74[8];                     // 0x074
  void* cert;                       // 0x094
  unsigned int sid_ctx_length;      // 0x098
  unsigned char sid_ctx[32];        // 0x09c
  int fbc;                          // 0x0bc
  int fc0;                          // 0x0c0
  int fc4;                          // 0x0c4
  int fc8;                          // 0x0c8
  int padcc[3];                     // 0x0cc
  SSL_CTX* ctx;                     // 0x0d8
  int pad_dc;                       // 0x0dc
  int fe0;                          // 0x0e0
  CRYPTO_EX_DATA ex_data;           // 0x0e4
  int pad_ec;                       // 0x0ec
  int ff0;                          // 0x0f0
  unsigned long options;            // 0x0f4
  unsigned long f_f8;               // 0x0f8
  unsigned long f_fc;               // 0x0fc
};

struct BUF_MEM {
  int length;   // +0x00
  char* data;   // +0x04
  int max;      // +0x08
};

struct BN_BLINDING {
  BIGNUM* A;        // +0x00
  BIGNUM* Ai;       // +0x04
  BIGNUM* e;        // +0x08
  BIGNUM* mod;      // +0x0c
  unsigned long thread_id; // +0x10
  int counter;      // +0x14
  unsigned long flags; // +0x18
};

struct BN_STACK {
  unsigned int* indexes;  // +0x00
  unsigned int depth;     // +0x04
  unsigned int size;      // +0x08
};

struct BN_CTX {
  void* pool_head;        // +0x00
  void* pool_current;     // +0x04
  void* pool_tail;        // +0x08
  unsigned int pool_used; // +0x0c
  unsigned int pool_size; // +0x10
  BN_STACK stack;         // +0x14
  unsigned int used;      // +0x20
  int err_stack;          // +0x24
  int too_many;           // +0x28
};

struct BIGNUM {
  unsigned long* d; // +0x00
  int top;          // +0x04
  int dmax;         // +0x08
  int neg;          // +0x0c
  int flags;        // +0x10
};

struct EC_EX_DATA {
  EC_EX_DATA* next;             // +0x00
  void* data;                   // +0x04
  void* (*dup_func)(void*);     // +0x08
  void (*free_func)(void*);     // +0x0c
  void (*clear_free_func)(void*); // +0x10
};

struct EC_KEY {
  int version;          // +0x00
  EC_GROUP* group;      // +0x04
  EC_POINT* pub_key;    // +0x08
  BIGNUM* priv_key;     // +0x0c
  unsigned int enc_flag;// +0x10
  int conv_form;        // +0x14
  int references;       // +0x18
  EC_EX_DATA* method_data; // +0x1c
};

struct DSA_METHOD {
  const char* name;     // +0x00
  void* dsa_do_sign;    // +0x04
  void* dsa_sign_setup; // +0x08
  void* dsa_do_verify;  // +0x0c
  void* dsa_mod_exp;    // +0x10
  void* bn_mod_exp;     // +0x14
  int (*init)(DSA*);    // +0x18
  void* finish;         // +0x1c
  int flags;            // +0x20
};

struct DSA {
  int pad;              // +0x00
  long version;         // +0x04
  int write_params;     // +0x08
  BIGNUM* p;            // +0x0c
  BIGNUM* q;            // +0x10
  BIGNUM* g;            // +0x14
  BIGNUM* pub_key;      // +0x18
  BIGNUM* priv_key;     // +0x1c
  BIGNUM* kinv;         // +0x20
  BIGNUM* r;            // +0x24
  int flags;            // +0x28
  void* method_mont_p;  // +0x2c
  int references;       // +0x30
  CRYPTO_EX_DATA ex_data; // +0x34
  const DSA_METHOD* meth; // +0x3c
  ENGINE* engine;       // +0x40
};

struct EVP_PKEY {
  int type;             // +0x00
  int save_type;        // +0x04
  int references;       // +0x08
  union {
    char* ptr;
    DSA* dsa;
    EC_KEY* ec;
  } pkey;               // +0x0c
  int save_parameters;  // +0x10
  STACK* attributes;    // +0x14
};

struct ASN1_STRING {
  int length;           // +0x00
  int type;             // +0x04
  unsigned char* data;  // +0x08
};

struct ASN1_TYPE {
  int type;             // +0x00
  union {
    char* ptr;
    ASN1_STRING* asn1_string;
    ASN1_OBJECT* object;
  } value;              // +0x04
};

struct X509_ALGOR {
  ASN1_OBJECT* algorithm; // +0x00
  ASN1_TYPE* parameter;   // +0x04
};

struct X509_PUBKEY {
  X509_ALGOR* algor;          // +0x00
  ASN1_STRING* public_key;    // +0x04
  EVP_PKEY* pkey;             // +0x08
};

struct EX_CLASS_ITEM {
  int class_index;      // +0x00
  STACK* meth;          // +0x04
  int meth_num;         // +0x08
};

struct CRYPTO_EX_DATA_FUNCS {
  long argl;            // +0x00
  void* argp;           // +0x04
  void (*new_func)(void*, void*, CRYPTO_EX_DATA*, int, long, void*); // +0x08
  void (*free_func)(void*, void*, CRYPTO_EX_DATA*, int, long, void*);// +0x0c
  int (*dup_func)(CRYPTO_EX_DATA*, CRYPTO_EX_DATA*, void*, int, long, void*); // +0x10
};

extern "C" {
  void ERR_put_error(int lib, int func, int reason, const char* file, int line);  // 0x01180d50
  void* CRYPTO_malloc(int num, const char* file, int line);                       // 0x01183410
  void* CRYPTO_realloc(void* p, int num, const char* file, int line);             // 0x01183490
  void* CRYPTO_realloc_clean(void* p, int old, int num, const char* file, int line);
  void CRYPTO_free(void* addr);                                                   // 0x011835c0
  void CRYPTO_lock(int mode, int type, const char* file, int line);
  int CRYPTO_add_lock(int* pointer, int amount, int type, const char* file, int line); // 0x011815d0
  int CRYPTO_new_ex_data(int class_id, void* obj, CRYPTO_EX_DATA* ad);            // 0x01184260
  void CRYPTO_free_ex_data(int class_id, void* obj, CRYPTO_EX_DATA* ad);          // 0x011842c0
  void* memset_openssl(void* dst, int val, int size);                             // 0x011e073e (compiler intrinsic / crt memset)

  int SSL_get_ex_data_X509_STORE_CTX_idx(void);                                   // 0x01194840
  void SSL_CTX_free(SSL_CTX*);                                                    // 0x0117ba10
  void* X509_VERIFY_PARAM_new(void);                                              // 0x01194290
  void* X509_STORE_new(void);                                                     // 0x01195420
  LHASH* lh_new(unsigned long (*hash)(void*), int (*cmp)(void*, void*));          // 0x01194090
  unsigned long SSL_SESSION_hash(void*);                                          // 0x0117b9d0
  int SSL_SESSION_cmp(void*, void*);                                              // 0x0117ba00
  void* EVP_get_digestbyname(const char* name);                                   // 0x011973b0
  void* ssl_cert_new(void);                                                       // 0x011948f0
  void ssl_create_cipher_list(SSL_METHOD*, STACK**, STACK**, const char*);        // 0x01193a90
  void* SSL_COMP_get_compression_methods(void);                                   // 0x01193d20

  int sk_num(const void* sk);                                                     // 0x0117dde0
  void* sk_value(const void* sk, int i);                                          // 0x0117ddf0
  int sk_push(void* sk, void* p);
  void sk_set(void* sk, int i, void* p);
  void sk_free(void* sk);
  typedef int (*sk_cmp_fn)(void*, void*);
  void* sk_new(sk_cmp_fn cmp);                                                    // 0x0117db90
  void* sk_new_null(void);                                                        // 0x0117df20

  int BN_copy(BIGNUM* dst, const BIGNUM* src);                                    // 0x0117ab40
  int BN_mod_mul(BIGNUM* r, const BIGNUM* a, const BIGNUM* b, const BIGNUM* m, BN_CTX* ctx); // 0x011ad640
  int BN_BLINDING_create_param_step(BN_BLINDING* b, int a, int c, BN_CTX* ctx, int d, int e); // 0x011875c0
  BIGNUM* BN_POOL_get(void);                                                      // 0x01187990
  int BN_set_word(BIGNUM* a, unsigned long w);                                    // 0x0117ac20
  BIGNUM* BN_dup(const BIGNUM* bn);                                               // 0x0117b100
  void BN_free(void* bn);                                                         // 0x0117a970
  BIGNUM* BN_new(void);                                                           // 0x0117a9d0
  BN_CTX* BN_CTX_new(void);                                                       // 0x01187a80
  void BN_CTX_free(void* ctx);                                                    // BN_CTX_free
  int BN_rand_range(int* r, int* range);                                          // BN_rand_range

  const EC_METHOD* EC_GROUP_method_of(const EC_GROUP* g);                         // 0x011838a0
  EC_GROUP* EC_GROUP_dup(const EC_GROUP* g);                                      // 0x011b2d20
  int EC_KEY_set_group(EC_KEY* key, const EC_GROUP* g);                           // 0x011922d0
  const EC_GROUP* EC_KEY_get0_group(const EC_KEY* key);                           // 0x011922c0
  void EC_GROUP_free(EC_GROUP* g);                                                // 0x011b2a60
  void EC_POINT_free(void* p);                                                    // EC_POINT_free
  void EC_EX_DATA_free_all_data(EC_EX_DATA** ex);                                 // EC_EX_DATA_free_all_data
  EC_GROUP* EC_GROUP_new(const EC_METHOD* meth);                                  // 0x011b1d20
  int EC_GROUP_copy(EC_GROUP* dst, const EC_GROUP* src);                          // 0x011b2b70
  EC_POINT* EC_POINT_new(const EC_GROUP* g);                                      // 0x011b2140
  int EC_POINT_copy(EC_POINT* dst, const EC_POINT* src);                          // 0x011b2240
  int EC_EX_DATA_set_data(EC_EX_DATA** ex, void* data, void* dup_f, void* free_f, void* clear_f); // 0x011b1f80
  int EC_GROUP_get_order(int* g, int* order, int* ctx);                           // EC_GROUP_get_order
  int EC_POINT_mul(int* g, int* r, int* n, int* q, int* m, int* ctx);             // EC_POINT_mul
  EC_GROUP* EC_GROUP_new_by_curve_name(int nid);                                  // 0x011b3870
  void EC_GROUP_set_asn1_flag(EC_GROUP* g, int flag);                             // 0x011b1e60

  const DSA_METHOD* DSA_OpenSSL(void);                                            // 0x011b38e0
  ENGINE* ENGINE_get_default_DSA(void);                                           // 0x011b4020
  int ENGINE_init(ENGINE* engine);                                                // 0x011836c0
  const DSA_METHOD* ENGINE_get_DSA(const ENGINE* engine);                         // 0x01192300
  void ENGINE_finish(ENGINE* engine);                                             // 0x01183740
  extern const DSA_METHOD* g_default_DSA_method;                                  // 0x016f20f0

  __declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned);
  char* __cdecl BUF_strlcpy(char* dst, const char* src, unsigned int n);
  int OBJ_sn2nid(const char* s);
  int EVP_get_cipherbyname(const char* s);                                        // 0x011973a0
  int PEM_get_EVP_CIPHER_INFO_iv(char** p, int* out);                             // 0x01190790
  int EVP_PKEY_type(int nid);                                                     // 0x011914c0
  int OBJ_obj2nid(const void* o);                                                 // 0x0117fa60
  DSA* d2i_DSAPublicKey(DSA** dst, const unsigned char** p, unsigned int len);    // 0x01191ed0
  EC_KEY* d2i_EC_PUBKEY(EC_KEY** dst, const unsigned char** p, unsigned int len); // 0x01192cb0
  int d2i_PublicKey(int nid, EVP_PKEY** pkey, const unsigned char** p, unsigned int len); // 0x011b34f0
  void EVP_PKEY_free(EVP_PKEY* pkey);                                             // 0x01191780
  DSA* DSA_new(void);                                                             // 0x01191da0 (outside this obj)
  EX_CLASS_ITEM* ex_class_item_get(void);                                         // 0x01183f70 (outside this obj)
}

static const char kBnCtxFile[] = ".\\crypto\\bn\\bn_ctx.c";

static __declspec(noinline) int BnStackPushInline(BN_STACK* st, unsigned int value)
{
  unsigned int depth = st->depth;
  unsigned int size = st->size;
  if (depth == size) {
    unsigned int newSize = size ? ((size * 3) >> 1) : 0x20;
    unsigned int* indexes = (unsigned int*)CRYPTO_malloc(newSize * 4, (const char*)0x14e4c7c, 0x152);
    if (indexes == 0)
      return 0;
    if (depth != 0) {
      for (unsigned int i = 0; i < depth; ++i)
        indexes[i] = st->indexes[i];
    }
    if (size != 0)
      CRYPTO_free(st->indexes);
    st->indexes = indexes;
    st->size = newSize;
  }
  st->indexes[st->depth++] = value;
  return 1;
}

// Forward declarations for OpenSSL functions defined later in VA order
EVP_PKEY* EVP_PKEY_new(void);       // 0x01191470
DSA* DSA_new_method(ENGINE* e);     // 0x01191b20
EC_KEY* EC_KEY_new(void);           // 0x01191f10
int CRYPTO_set_ex_data(CRYPTO_EX_DATA* ad, int idx, void* val);  // 0x01184320

// @ 0x007eaf30
void* SerializableAsInterfaceView::AsInterface(int id)
{
  if (id == 0x45a9b42)
    return (char*)this - 8;
  return 0;
}

// @ 0x007eb060
__declspec(noinline) int* CopyInts(int* first, int* last, int* dst)
{
    int t1002 = (int)dst;
    if ((int)first != (int)last) {
        int t1003 = (int)first - t1002;
        do {
            if (t1002 != 0) {
                *(int*)t1002 = *(int*)((char*)t1003 + t1002);
            }
            t1002 = t1002 + 4;
        } while ((t1003 + t1002) != (int)last);
    }
    return (int*)t1002;
}

// @ 0x007eb090
unsigned int SP::cTelemetry::GetItemCount() const
{
  typedef eastl::hash_map<unsigned int, eastl::list<SP::cTelemetryItem, eastl::allocator>, eastl::hash<unsigned int>, eastl::equal_to<unsigned int>, eastl::allocator, 0>::node_type Node;
  Node** bucket = mStats.mpBucketArray;
  Node* node = *bucket;
  unsigned int count = 0;
  if (node == 0) {
    ++bucket;
    while (*bucket == 0)
      ++bucket;
    node = *bucket;
  }
  _ReadWriteBarrier();
  Node* end = mStats.mpBucketArray[mStats.mnBucketCount];
  while (node != end) {
    unsigned int n = 0;
    for (eastl::ListNodeBase* p = node->mValue.second.mNode.mpNext;
         p != &node->mValue.second.mNode;
         p = p->mpNext) {
      ++n;
    }
    count += n;
    node = node->mpNext;
    while (node == 0)
      node = *++bucket;
  }
  return count;
}

// @ 0x007eb100
eastl::list<SP::cTelemetryItem, eastl::allocator> const* SP::cTelemetry::GetItems(unsigned int key) const
{
  TelemetryItemMap* t = (TelemetryItemMap*)&mStats;
  TelemetryItemMapFindResult found;
  t->find(&found, &key);
  if (found.mpNode != t->mpBucketArray[t->mnBucketCount])
    return (eastl::list<SP::cTelemetryItem, eastl::allocator> const*)&found.mpNode->mList;
  return 0;
}

struct C_007eb000_s007eb360 { void FUN_007eb000(unsigned int, unsigned int); };
// @ 0x007eb360
SP::TelemetryDataVecCopyView::TelemetryDataVecCopyView(const TelemetryDataVecCopyView& x)
{
    int t1001 = (int)((int)&x);
    ((C_007eb000_s007eb360*)this)->FUN_007eb000((unsigned int)((*(int*)((char*)t1001 + 4) - *(int*)t1001) >> 2), (unsigned int)(t1001 + 12));
    int t1013 = *(int*)((char*)t1001 + 4);
    int t1014 = *(int*)t1001;
    int t1015 = *(int*)&mpBegin;
    if (t1014 != t1013) {
        do {
            if (t1015 != 0) {
                *(int*)t1015 = *(int*)t1014;
            }
            t1014 = t1014 + 4;
            t1015 = t1015 + 4;
        } while (t1014 != t1013);
    }
    int t1017 = (int)this;
    *(int*)&mpEnd = t1015;
}

// @ 0x007eb3b0
int* SP::IntVecBase::copyDown(int* dst, int* src)
{
  int* const end = mpEnd;
  int* dest = dst;
  for (int* s = src; s != end; ++s, ++dest)
    *dest = *s;
  for (; dest != end; ++dest)
    ;
  mpEnd -= src - dst;
  return dst;
}

// @ 0x007eb7b0
void __fastcall FUN_007eb7b0(SP::TelemetryItemList* p, int)
{
    p->FreeNodes();
}

// @ 0x007eb3f0
void SP::TelemetryItemList::FreeNodes()
{
  TelemetryItemListNode* node = mpNext;
  while (node != (TelemetryItemListNode*)this) {
    TelemetryItemListNode* cur = node;
    node = node->mpNext;
    SP::tData* pData = cur->mValue.mData.mpBegin;
    if (pData && ((uint32_t*)pData)[-1])
      operator delete(pData);
    operator delete(cur);
  }
}

int*  __cdecl CopyIntsBackward_007eb430(const int* first, const int* last, int* destEnd);    // 0x00c16090
void FillInt(int* first, int* last, const int* value);                 // 0x0071e5e0
void FillNInt(int* first, unsigned n, const int* value);               // 0x0071e7a0
static __forceinline int* UninitCopyInts_007eb430(const int* first, const int* last, int* dest)
{
    for (; first != last; ++first, ++dest)
        if (dest)
            *dest = *first;
    return dest;
}
static __forceinline void UninitFillIntsN_007eb430(int* first, uint32_t n, const int& value)
{
    for (; n > 0; --n, ++first)
        if (first)
            *first = value;
}

// @ 0x007eb430
void SP::IntVecBase::DoInsertValues(int* position, uint32_t n, const int& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const int temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            int* const pEnd = mpEnd;
            if (n < nExtra) {
                CopyInts(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyIntsBackward_007eb430(position, pEnd - n, pEnd);
                FillInt(position, position + n, &temp);
            } else {
                FillNInt(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                CopyInts(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillInt(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        int* const pNewData = nNewSize ? (int*)operator new[](nNewSize * sizeof(int), "App", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        int* pNewEnd = UninitCopyInts_007eb430(mpBegin, position, pNewData);
        UninitFillIntsN_007eb430(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyInts_007eb430(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// The dump path: eastl::string16(const wchar_t*), whose constructor and destructor eastl/string.h (hand-maintained)
// does not give a body. Retail builds it in place (RangeInitialize) and frees it after the stream is destroyed.
struct TelemetryDumpPath {
  union { cWString w; eastl::string16 s; };
  explicit TelemetryDumpPath(const wchar_t* p) {
    w.mpBegin = 0;
    w.mpEnd = 0;
    w.mpCapacity = 0;
    w.RangeInitialize(p);
  }
  ~TelemetryDumpPath() {
    if (w.mpCapacity - w.mpBegin > 1 && w.mpBegin)
      operator delete[](w.mpBegin);
  }
};

// @ 0x007eb600
void SP::cTelemetry::FileDump()
{
  if (!mbFileDump) return;
  TelemetryDumpPath path(GetBasePath());
  WstrFormat(&path.s, g_TelemetrySessionFmt, mSession);
  WstrFormat(&path.s, g_TelemetryDatName);
  EA::IO::FileStream fs(path.w.mpBegin);
  if (fs.Open(3, 4, 1, 0)) {
    fs.SetPosition(0, EA::IO::kPositionTypeEnd);
    EA::IO::MemoryStream* pStream = mpStream.mpObject;
    uint32_t nSize = pStream->GetSize();
    fs.Write(pStream->GetData(), nSize);
    fs.Close();
  }
}

// @ 0x007eb720
SP::TelemetryItemListNode* SP::TelemetryItemList::AllocNode(const cTelemetryItem& value)
{
  TelemetryItemListNode* pNode = (TelemetryItemListNode*)AppAlloc(sizeof(TelemetryItemListNode));
  new (&pNode->mValue) TelemetryItemCopyView(*(const TelemetryItemCopyView*)&value);
  return pNode;
}

// @ 0x007eb7d0
void SP::TelemetryItemList::CopyRange(TelemetryItemListNode* dst, iterator first, iterator last, TelemetryListAllocator)
{
  for (; first.mpNode != last.mpNode; first.mpNode = first.mpNode->mpNext) {
    TelemetryItemListNode* pNode = AllocNode(first.mpNode->mValue);
    pNode->mpNext = dst;
    pNode->mpPrev = dst->mpPrev;
    dst->mpPrev->mpNext = pNode;
    dst->mpPrev = pNode;
  }
}

// @ 0x007eb820
void SP::cTelemetryItem::SetDataSize(int n)
{
  // eastl::vector<tData>::resize(n), inlined; its out-of-line helpers are written for the int view
  IntVecBase* data = (IntVecBase*)&mData;
  uint32_t size = data->mpEnd - data->mpBegin;
  if (n > size) {
    int zero = 0;
    data->DoInsertValues(data->mpEnd, n - (data->mpEnd - data->mpBegin), zero);
  } else {
    data->copyDown(data->mpBegin + n, data->mpEnd);
  }
}

// @ 0x007eb870
SP::TelemetryItemListCopyView::TelemetryItemListCopyView(const TelemetryItemListCopyView& x)
  : TelemetryItemListHead()
{
  *(TelemetryItemListNode* volatile*)&mpNext = (TelemetryItemListNode*)this;
  *(TelemetryItemListNode* volatile*)&mpPrev = (TelemetryItemListNode*)this;
  TelemetryListAllocator allocator(0);
  *(volatile char*)&allocator.mUnused = 0;
  TelemetryItemList::iterator first = { x.mpNext };
  TelemetryItemList::iterator last = { (TelemetryItemListNode*)&x };
  ((TelemetryItemList*)this)->CopyRange((TelemetryItemListNode*)this, first, last, allocator);
}

// @ 0x007eb8d0
SP::TelemetryItemMapNode* SP::TelemetryItemMapNodeAlloc::DoAllocateNode(const TelemetryItemMapInsertPair& val)
{
  TelemetryItemMapNode* node = (TelemetryItemMapNode*)operator new[](
      sizeof(TelemetryItemMapNode), "EASTL", 0, 0, EASTL_ALLOC_FILE, 0xd1);
  new (node) TelemetryItemMapInsertPair(val);
  node->mpNext = 0;
  return node;
}

// @ 0x007eb950
void SP::TelemetryItemMap::DoFreeNodes(TelemetryItemMapNode** bucketArray, uint32_t n) throw()
{
  for (uint32_t i = 0; i < n; ++i) {
    TelemetryItemMapNode* pNode = bucketArray[i];
    while (pNode) {
      TelemetryItemMapNode* const pTempNode = pNode;
      pNode = pNode->mpNext;
      TelemetryItemListNode* pEnd = (TelemetryItemListNode*)&pTempNode->mList;
      TelemetryItemListNode* pItem = pTempNode->mList.mpNext;
      while (pItem != pEnd) {
        TelemetryItemListNode* const pTempItem = pItem;
        pItem = pItem->mpNext;
        SP::tData* pData = pTempItem->mValue.mData.mpBegin;
        if (pData && ((uint32_t*)pData)[-1]) operator delete(pData);
        operator delete(pTempItem);
      }
      operator delete(pTempNode);
    }
    bucketArray[i] = 0;
  }
}

// @ 0x007eb9e0
uint32_t SP::TelemetryItemMap::erase(const uint32_t& key)
{
  uint32_t nElementCountSaved = mnElementCount;
  uint32_t n = key % mnBucketCount;
  TelemetryItemMapNode** pBucket = mpBucketArray + n;
  while (*pBucket && key != (*pBucket)->mKey) pBucket = &(*pBucket)->mpNext;
  while (*pBucket && key == (*pBucket)->mKey) {
    TelemetryItemMapNode* pNode = *pBucket;
    *pBucket = pNode->mpNext;
    pNode->mList.~TelemetryItemList();
    operator delete(pNode);
    --mnElementCount;
  }
  return nElementCountSaved - mnElementCount;
}

// @ 0x007ebb60
void SP::cTelemetry::Reset(unsigned int id)
{
  if (id == 0xffffffff) {
    TelemetryItemMap* m = (TelemetryItemMap*)&mStats;
    m->DoFreeNodes(m->mpBucketArray, m->mnBucketCount);
    m->mnElementCount = 0;
  } else {
    ((TelemetryItemMap*)&mStats)->erase(id);
  }
}

namespace SP {
// The telemetry map (cTelemetry +0xc) with EASTL's inline iterator functions
struct TelemetryMapIterator {
    TelemetryItemMapNode* mpNode;
    TelemetryItemMapNode** mpBucket;
    TelemetryMapIterator(TelemetryItemMapNode* pNode, TelemetryItemMapNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit TelemetryMapIterator(TelemetryItemMapNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
};
inline bool operator!=(const TelemetryMapIterator& a, const TelemetryMapIterator& b) { return a.mpNode != b.mpNode; }

struct TelemetryMap : TelemetryItemMap {
    static TelemetryItemMapNode* DoFindNode(TelemetryItemMapNode* pNode, const uint32_t& key)
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (key == pNode->mKey)
                return pNode;
        }
        return 0;
    }
    TelemetryMapIterator end() const { return TelemetryMapIterator(mpBucketArray + mnBucketCount); }
    TelemetryMapIterator find(const uint32_t& key) const
    {
        const uint32_t n = key % mnBucketCount;
        TelemetryItemMapNode* const pNode = DoFindNode(mpBucketArray[n], key);
        return pNode ? TelemetryMapIterator(pNode, mpBucketArray + n) : TelemetryMapIterator(mpBucketArray + mnBucketCount);
    }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};

// cTelemetry's GetItems and Reset as PrepareFlush inlines them
struct TelemetryStats {
    char pad00[0xc];
    TelemetryMap mStats;    // +0x0c

    TelemetryItemList* GetItems(uint32_t key) const
    {
        TelemetryMapIterator it = mStats.find(key);
        if (it != mStats.end())
            return (TelemetryItemList*)&it.mpNode->mList;
        return 0;
    }
    void Reset(uint32_t key)
    {
        if (key == 0xffffffff)
            mStats.clear();
        else
            mStats.erase(key);
    }
};

// An item's data: a vector of 4-byte values
struct TelemetryItemData {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const uint32_t* begin() const { return mpBegin; }
};

static __forceinline void WriteValue(EA::IO::MemoryStream* stream, uint32_t value) { EA::IO::WriteUint32(stream, &value, 1, 0); }
}  // namespace SP

static __forceinline void WriteTelemetry32(EA::IO::IStream* stream, uint32_t value)
{
    EA::IO::WriteUint32(stream, &value, 1, 0);
}

static __forceinline void WriteTelemetry64(EA::IO::IStream* stream, uint64_t value)
{
    EA::IO::WriteUint64(stream, &value, 1, 0);
}

// @ 0x007eb140
bool SP::cTelemetry::Write(SP::cIObjectDatabaseOStream& writer) const
{
    WriteTelemetry32(writer.GetRecord()->GetStream(), 0x45a9b42);

    const TelemetryStats* stats = (const TelemetryStats*)this;
    for (uint32_t key = 7; key <= 0xc; ++key) {
        const TelemetryItemList* items = stats->GetItems(key);
        uint32_t n = 0;
        if (items) {
            uint32_t length = 0;
            for (const TelemetryItemListNode* p = items->mpNext; p != (const TelemetryItemListNode*)items; p = p->mpNext)
                ++length;
            n = length;
        }
        WriteTelemetry32(writer.GetRecord()->GetStream(), n);
        if (!items)
            continue;
        for (const TelemetryItemListNode* p = items->mpNext; p != (const TelemetryItemListNode*)items; p = p->mpNext) {
            const cTelemetryItem& item = p->mValue;
            uint32_t count = (uint32_t)(item.mData.mpEnd - item.mData.mpBegin);
            WriteTelemetry32(writer.GetRecord()->GetStream(), item.mType);
            uint64_t time = item.mSystemTime.mnSeconds;
            WriteTelemetry64(writer.GetRecord()->GetStream(), time);
            WriteTelemetry32(writer.GetRecord()->GetStream(), count);
            writer.WriteRawData(item.mData.mpBegin, count * sizeof(*item.mData.mpBegin));
        }
    }
    WriteTelemetry64(writer.GetRecord()->GetStream(), mSession);
    return true;
}

// @ 0x007ebba0
void SP::cTelemetry::PrepareFlush(EA::IO::MemoryStream* stream, unsigned int id)
{
    TelemetryStats* const pStats = (TelemetryStats*)this;
    for (uint32_t key = 0; key <= 6; ++key) {
        if (id != 0xffffffff && key != id)
            continue;
        TelemetryItemList* const pList = pStats->GetItems(key);
        if (pList) {
            for (TelemetryItemListNode* p = pList->mpNext; p != (TelemetryItemListNode*)pList; p = p->mpNext) {
                uint64_t time = p->mValue.mSystemTime.mnSeconds;
                EA::IO::WriteUint64(stream, &time, 1, 0);
                WriteValue(stream, key);
                WriteValue(stream, p->mValue.mType);
                EA::IO::WriteUint32(stream, ((const TelemetryItemData*)&p->mValue.mData)->begin(), ((const TelemetryItemData*)&p->mValue.mData)->size(), 0);
            }
        }
        pStats->Reset(key);
    }
}

inline EA::Messaging::IMessageRC::IMessageRC() {}
inline EA::Messaging::MessageRC::MessageRC() {}

// @ 0x007ebce0
__declspec(noinline) void SP::cTelemetry::Flush(unsigned int id)
{
  bool all = id == 0xffffffff;
  if (all || id <= 6) {
    EA::IO::MemoryStream* pNew = new ("App", 0, 0, 0, 0) EA::IO::MemoryStream("App/Telemetry");
    EA::IO::MemoryStream* pOld = mpStream.mpObject;
    if (pNew != pOld) {
      if (pNew) pNew->AddRef();
      mpStream.mpObject = pNew;
      if (pOld) pOld->Release();
    }
    mpStream->SetOption(EA::IO::MemoryStream::kOptionResizeEnabled, 1.0f);
    mpStream->SetOption((EA::IO::MemoryStream::Options)2, 2.0f);
    mpStream->SetPosition(0, EA::IO::kPositionTypeBegin);
    PrepareFlush(mpStream, id);
    FileDump();
    SP::MessageBasicRC<5> msg;
    EA::Messaging::GetServer()->MessageSend(0x46d05ee, &msg, 0);
    if (mpStream.mpObject) {
      EA::IO::MemoryStream* p = mpStream.mpObject;
      mpStream.mpObject = 0;
      p->Release();
    }
  }
}

// @ 0x007ebe70
SP::cTelemetryDtorView::~cTelemetryDtorView()
{
}

// @ 0x007ebf20
int __fastcall TelemetryRelease(int* p)
{
  struct SubObj { virtual ~SubObj() {} int rc; };
  p -= 2;
  SubObj* q = (SubObj*)p;
  int n = q->rc;
  q->rc = n - 1;
  if (n - 1 != 0) return n - 1;
  q->rc = 1;
  delete q;
  return 0;
}

struct il2c_m1_007ebf40 {
    __forceinline int f(int (&v_l8)[2]) {
        int t1004;
        int t1005;
        int t1011;
        t1004 = (int)(*(int*)((char*)this + 8));
        t1005 = (int)(*(int*)((char*)this + 4));
        ((SP::TelemetryItemMap*)this)->DoFreeNodes((SP::TelemetryItemMapNode**)t1005, t1004);
        t1011 = (int)((int)&v_l8);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        return t1011;
    }
};
// @ 0x007ebf40
extern "C" bool __fastcall FUN_007ebf40(char* self, int edx_unused)
{
    int t1003;
    int t1011;
    int v_l8[2];
    int t1015;
    int t1016;
    bool t1018;
    t1003 = (int)((int)(self));
    t1011 = ((il2c_m1_007ebf40*)((int)(t1003 + (int)12)))->f(v_l8);
    ((EA::DateTime::DateTime*)t1011)->Set((EA::DateTime::TimeFrame)2);
    t1015 = (int)((*(int*)&v_l8[1]));
    t1016 = (int)((*(int*)&v_l8[0]));
    *(int*)((char*)(t1003) + 48) = (int)(t1016);
    *(int*)((char*)(t1003) + 52) = (int)(t1015);
    t1018 = true;
    return (bool)(t1018);
}

// @ 0x007ebf90
bool SP::cTelemetry::Shutdown()
{
  TelemetryItemMap* m = (TelemetryItemMap*)&mStats;
  m->DoFreeNodes(m->mpBucketArray, m->mnBucketCount);
  m->mnElementCount = 0;
  EA::IO::MemoryStream* p = mpStream.mpObject;
  if (p) {
    mpStream.mpObject = 0;
    p->Release();
  }
  return true;
}

// @ 0x007ebfd0 ??ATelemetryItemMap@SP@@QAEPAUTelemetryItemList@1@ABI@Z
SP::TelemetryItemList* SP::TelemetryItemMap::operator[](const uint32_t& key)
{
  TelemetryItemMapFindResult found;
  find(&found, &key);
  TelemetryItemMapFindResult end = { mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount };
  if (found.mpNode != end.mpNode) return &found.mpNode->mList;
  TelemetryItemList empty;
  TelemetryItemMapInsertPair pair = { key, empty };
  TelemetryItemMapInsertResult res;
  insert(&res, pair.mKey, &pair);
  return &res.mpNode->mList;
}

// @ 0x007ec0a0
SP::cTelemetryCtorView::cTelemetryCtorView()
  : mpStream(0)
{
  mpStream = 0;
  mSession = 0;
  mbFileDump = false;
}

inline EA::DateTime::DateTime::DateTime(EA::DateTime::TimeFrame tf) { Set(tf); }

inline SP::cTelemetryItem::cTelemetryItem()
  : mSystemTime((EA::DateTime::TimeFrame)2)
{
  mData.mpBegin = 0;
  mData.mpEnd = 0;
  mData.mpCapacity = 0;
}

template <>
inline eastl::vector<SP::tData, eastl::sp_vector_allocator>::~vector()
{
  if (mpBegin && ((uint32_t*)mpBegin)[-1])
    operator delete(mpBegin);
}

inline SP::cTelemetryItem::~cTelemetryItem() {}

// @ 0x007ec160
SP::cTelemetryItem* SP::cTelemetry::AddStat(unsigned int key, unsigned int value)
{
  if (0x2800 < GetItemCount() * 0x20) Flush(key);
  TelemetryItemList* pList = (*(TelemetryItemMap*)&mStats)[key];
  {
    cTelemetryItem item;
    TelemetryItemListNode* pNode = pList->AllocNode(item);
    pNode->mpNext = (TelemetryItemListNode*)pList;
    pNode->mpPrev = pList->mpPrev;
    pList->mpPrev->mpNext = pNode;
    pList->mpPrev = pNode;
  }
  cTelemetryItem* pItem = &pList->mpPrev->mValue;
  pItem->mType = value;
  return pItem;
}

typedef eastl::vector<SP::tData, eastl::sp_vector_allocator> TDataVec;
static __forceinline void CopyTData(SP::tData* first, SP::tData* last, SP::tData*& dst) {
  while (first != last) *dst++ = *first++;
}
// eastl::vector::resize(n), inlined as in retail: insert zeros at the end, or erase the tail.
static __forceinline void ResizeTData(TDataVec& v, uint32_t n) {
  SP::tData* begin = v.mpBegin;
  SP::tData* end = v.mpEnd;
  uint32_t size = (uint32_t)(end - begin);
  if (n > size) {
    int zero = 0;
    ((SP::IntVecBase*)&v)->DoInsertValues((int*)end, n - size, zero);
  } else {
    SP::tData* first = begin + n;
    SP::tData* dst = first;
    CopyTData(end, v.mpEnd, dst);
    for (; dst != v.mpEnd; ++dst) ;
    v.mpEnd -= (end - first);
  }
}

static inline void RdInt32(void* r, void* dst) {
  EA::IO::IStream* s = DbGetStream(r);
  union { void* p; int32_t* i; } u; u.p = dst;
  EA::IO::ReadInt32(s, u.i, 1, 0);
}
static inline void RdTriple(void* r, void* dst) {
  EA::IO::IStream* s = DbGetStream(r);
  union { void* p; uint64_t* i; } u; u.p = dst;
  EA::IO::ReadUint64(s, u.i, 1, 0);
}

// @ 0x007ec220
bool SP::cTelemetry::Read(SP::cIObjectDatabaseIStream& reader)
{
  uint32_t magic;  // 0x45a9b42, as Write puts it first; not checked
  RdInt32(&reader, &magic);
  uint32_t version = 0xc;
  if (DbGetVersion(&reader) < 0x1c0012)
    version = 9;
  else if (DbGetVersion(&reader) < 0x1c0013)
    version = 0xf;

  TelemetryItemMap* stats = (TelemetryItemMap*)&mStats;
  uint32_t key = 7;
  if (key <= version) {
    do {
      TelemetryItemList* pList = (*stats)[key];
      uint32_t count;
      RdInt32(&reader, &count);
      for (uint32_t i = 0; i < count; ++i) {
        {
          cTelemetryItem item;
          TelemetryItemListNode* pNew = pList->AllocNode(item);
          pNew->mpNext = (TelemetryItemListNode*)pList;
          pNew->mpPrev = pList->mpPrev;
          pList->mpPrev->mpNext = pNew;
          pList->mpPrev = pNew;
        }
        cTelemetryItem* pItem = &pList->mpPrev->mValue;
        RdInt32(&reader, &pItem->mType);
        int64_t time;
        RdTriple(&reader, &time);
        uint32_t nData;
        RdInt32(&reader, &nData);
        pItem->mSystemTime.mnSeconds = time;
        ResizeTData(pItem->mData, nData);
        DbReadBytes(&reader, pItem->mData.mpBegin, (int)(nData * 4));
        if (DbGetVersion(&reader) <= 0x230001) {
          uint32_t k = key;
          _ReadWriteBarrier();
          if (k == 7 || k == 8 || k == 9 || k == 10 || k == 11) {
            ResizeTData(pItem->mData, nData + 1);
            pItem->mData.mpBegin[0xb].mFloat = 10.0f;
          }
        }
      }
      ++key;
    } while (key <= version);
  }
  RdTriple(&reader, &mSession);
  return true;
}

// @ 0x0117c8f0
int SSL_accept(SSL* s)
{
  if (s->handshake_func == 0) {
    ERR_put_error(0x14, 0xe0, 0x114, 0, 0);
    return -1;
  }
  if ((s->state & 0x3000) == 0)
    return s->method->ssl_accept(s);
  return 1;
}

// @ 0x0117ca60
SSL_CTX* SSL_CTX_new(SSL_METHOD* meth)
{
  SSL_CTX* ret = 0;
  if (meth == 0) {
    ERR_put_error(0x14, 0xa9, 0xc4, 0, 0);
    return 0;
  }
  do {
    switch (0) {
    default:
    if (SSL_get_ex_data_X509_STORE_CTX_idx() < 0) {
      ERR_put_error(0x14, 0xa9, 0x10d, 0, 0);
      break;
    }
    ret = (SSL_CTX*)CRYPTO_malloc(sizeof(SSL_CTX), ".\\ssl\\ssl_lib.c", 0x56b);
    if (ret == 0)
      break;
    memset(ret, 0, sizeof(SSL_CTX));
    ret->method = meth;
    ret->cert_store = 0;
    ret->session_cache_mode = 2;
    ret->session_cache_size = 0x5000;
    ret->session_cache_head = 0;
    ret->session_cache_tail = 0;
    ret->session_timeout = meth->get_timeout();
    ret->new_session_cb = 0;
    ret->remove_session_cb = 0;
    ret->get_session_cb = 0;
    ret->verify_mode = 0;
    memset(&ret->stats, 0, sizeof(ret->stats));
    ret->references = 1;
    ret->default_verify_callback = 0;
    ret->max_cert_list = 0;
    ret->app_verify_callback = 0;
    ret->app_verify_arg = 0;
    ret->quiet_shutdown = 0x19000;
    ret->options = 0;
    ret->mode = 0;
    ret->max_send_fragment = 0;
    ret->client_CA = 0;
    ret->references_tail = 0;
    ret->e8 = 0;
    ret->cert = ssl_cert_new();
    if (ret->cert == 0)
      break;
    for (int i = 0; i < 5; ++i)
      ret->default_passwd_cb_fields[i] = 0;
    ret->sessions = lh_new(SSL_SESSION_hash, SSL_SESSION_cmp);
    if (ret->sessions == 0)
      break;
    ret->cert_store = X509_STORE_new();
    if (ret->cert_store == 0)
      break;
    ssl_create_cipher_list(ret->method, &ret->cipher_list, &ret->cipher_list_by_id,
                           "AES:ALL:!aNULL:!eNULL:+RC4:@STRENGTH");
    if (ret->cipher_list == 0 || sk_num(ret->cipher_list) <= 0) {
      ERR_put_error(0x14, 0xa9, 0xa1, 0, 0);
      continue;
    }
    ret->verify_param = X509_VERIFY_PARAM_new();
    if (ret->verify_param == 0)
      break;
    ret->rsa_md5 = EVP_get_digestbyname("ssl2-md5");
    if (ret->rsa_md5 == 0) {
      ERR_put_error(0x14, 0xa9, 0xf1, 0, 0);
      continue;
    }
    ret->md5 = EVP_get_digestbyname("ssl3-md5");
    if (ret->md5 == 0) {
      ERR_put_error(0x14, 0xa9, 0xf2, 0, 0);
      continue;
    }
    ret->sha1 = EVP_get_digestbyname("ssl3-sha1");
    if (ret->sha1 == 0) {
      ERR_put_error(0x14, 0xa9, 0xf3, 0, 0);
      continue;
    }
    ret->sid_ctx_length = (int)sk_new_null();
    if (ret->sid_ctx_length == 0)
      break;
    CRYPTO_new_ex_data(2, ret, &ret->ex_data);
    ret->extra_certs_0 = 0;
    ret->comp_methods = SSL_COMP_get_compression_methods();
    return ret;
    }
    ERR_put_error(0x14, 0xa9, 0x41, 0, 0);
  } while (0);
  if (ret != 0)
    SSL_CTX_free(ret);
  return 0;
}

// @ 0x0117df20
__declspec(noinline) void* sk_new_null(void)
{
  return sk_new(0);
}

// @ 0x01184320
int __cdecl CRYPTO_set_ex_data(CRYPTO_EX_DATA* ad, int idx, void* val)
{
  if (ad->sk == 0) {
    ad->sk = (STACK*)sk_new_null();
    if (ad->sk == 0) {
      ERR_put_error(0xf, 0x66, 0x41, 0, 0);
      return 0;
    }
  }
  int i = sk_num(ad->sk);
  while (i <= idx) {
    if (!sk_push(ad->sk, 0)) {
      ERR_put_error(0xf, 0x66, 0x41, 0, 0);
      return 0;
    }
    ++i;
  }
  sk_set(ad->sk, idx, val);
  return 1;
}

// @ 0x011843b0
int __cdecl int_new_ex_data(int class_index, void* obj, CRYPTO_EX_DATA* ad)
{
  CRYPTO_EX_DATA_FUNCS** storage = 0;
  EX_CLASS_ITEM* item = ex_class_item_get();
  if (item == 0)
    return 0;
  ad->sk = 0;
  CRYPTO_lock(5, 2, ".\\crypto\\ex_data.c", 0x199);
  int mx = sk_num(item->meth);
  if (0 < mx) {
    storage = (CRYPTO_EX_DATA_FUNCS**)CRYPTO_malloc(mx * 4, ".\\crypto\\ex_data.c", 0x19d);
    if (storage != 0) {
      for (int i = 0; i < mx; ++i)
        storage[i] = (CRYPTO_EX_DATA_FUNCS*)sk_value(item->meth, i);
    }
  }
  CRYPTO_lock(6, 2, ".\\crypto\\ex_data.c", 0x1a4);
  if ((0 < mx) && (storage == 0)) {
    ERR_put_error(0xf, 0x6c, 0x41, 0, 0);
    return 0;
  }
  for (int i = 0; i < mx; ++i) {
    CRYPTO_EX_DATA_FUNCS* fn = storage[i];
    if ((fn != 0) && (fn->new_func != 0)) {
      void* ptr = 0;
      if (ad->sk != 0 && i < sk_num(ad->sk))
        ptr = sk_value(ad->sk, i);
      fn->new_func(obj, ptr, ad, i, fn->argl, fn->argp);
    }
  }
  if (storage != 0)
    CRYPTO_free(storage);
  return 1;
}

// @ 0x011844e0
int __cdecl int_dup_ex_data(int class_index, CRYPTO_EX_DATA* to, CRYPTO_EX_DATA* from)
{
  CRYPTO_EX_DATA_FUNCS** storage = 0;
  if (from->sk == 0)
    return 1;
  EX_CLASS_ITEM* item = ex_class_item_get();
  if (item == 0)
    return 0;
  CRYPTO_lock(5, 2, ".\\crypto\\ex_data.c", 0x1c5);
  int mx = sk_num(item->meth);
  int j = sk_num(from->sk);
  if (j < mx)
    mx = j;
  if (0 < mx) {
    storage = (CRYPTO_EX_DATA_FUNCS**)CRYPTO_malloc(mx * 4, ".\\crypto\\ex_data.c", 0x1cc);
    if (storage != 0) {
      for (int i = 0; i < mx; ++i)
        storage[i] = (CRYPTO_EX_DATA_FUNCS*)sk_value(item->meth, i);
    }
  }
  CRYPTO_lock(6, 2, ".\\crypto\\ex_data.c", 0x1d3);
  if ((0 < mx) && (storage == 0)) {
    ERR_put_error(0xf, 0x6a, 0x41, 0, 0);
    return 0;
  }
  for (int i = 0; i < mx; ++i) {
    void* ptr = 0;
    if (from->sk != 0 && i < sk_num(from->sk))
      ptr = sk_value(from->sk, i);
    CRYPTO_EX_DATA_FUNCS* fn = storage[i];
    if ((fn != 0) && (fn->dup_func != 0))
      fn->dup_func(to, from, &ptr, i, fn->argl, fn->argp);
    CRYPTO_set_ex_data(to, i, ptr);
  }
  if (storage != 0)
    CRYPTO_free(storage);
  return 1;
}

// @ 0x01184640
void __cdecl int_free_ex_data(int class_index, void* obj, CRYPTO_EX_DATA* ad)
{
  CRYPTO_EX_DATA_FUNCS** storage = 0;
  EX_CLASS_ITEM* item = ex_class_item_get();
  if (item == 0)
    return;
  CRYPTO_lock(5, 2, ".\\crypto\\ex_data.c", 0x1f0);
  int mx = sk_num(item->meth);
  if (0 < mx) {
    storage = (CRYPTO_EX_DATA_FUNCS**)CRYPTO_malloc(mx * 4, ".\\crypto\\ex_data.c", 500);
    if (storage != 0) {
      for (int i = 0; i < mx; ++i)
        storage[i] = (CRYPTO_EX_DATA_FUNCS*)sk_value(item->meth, i);
    }
  }
  CRYPTO_lock(6, 2, ".\\crypto\\ex_data.c", 0x1fb);
  if ((0 < mx) && (storage == 0)) {
    ERR_put_error(0xf, 0x6b, 0x41, 0, 0);
    return;
  }
  for (int i = 0; i < mx; ++i) {
    CRYPTO_EX_DATA_FUNCS* fn = storage[i];
    if ((fn != 0) && (fn->free_func != 0)) {
      void* ptr = 0;
      if (ad->sk != 0 && i < sk_num(ad->sk))
        ptr = sk_value(ad->sk, i);
      fn->free_func(obj, ptr, ad, i, fn->argl, fn->argp);
    }
  }
  if (storage != 0)
    CRYPTO_free(storage);
  if (ad->sk != 0) {
    sk_free(ad->sk);
    ad->sk = 0;
  }
}

// @ 0x01184770
BUF_MEM* __cdecl BUF_MEM_new(void)
{
  BUF_MEM* ret = (BUF_MEM*)CRYPTO_malloc(sizeof(BUF_MEM), ".\\crypto\\buffer\\buffer.c", 0x43);
  if (ret == 0) {
    ERR_put_error(7, 0x65, 0x41, 0, 0);
    return 0;
  }
  ret->length = 0;
  ret->max = 0;
  ret->data = 0;
  return ret;
}

// @ 0x011847f0
int __cdecl BUF_MEM_grow(BUF_MEM* str, int len)
{
  int oldLen = str->length;
  if (oldLen < len) {
    if (str->max < len) {
      int n = ((len + 3) / 3) * 4;
      char* ret;
      if (str->data == 0)
        ret = (char*)CRYPTO_malloc(n, ".\\crypto\\buffer\\buffer.c", 0x6e);
      else
        ret = (char*)CRYPTO_realloc(str->data, n, ".\\crypto\\buffer\\buffer.c", 0x70);
      if (ret == 0) {
        ERR_put_error(7, 100, 0x41, 0, 0);
        return 0;
      }
      str->data = ret;
      str->max = n;
      memset(ret + str->length, 0, len - str->length);
      str->length = len;
      return len;
    }
    memset(str->data + oldLen, 0, len - oldLen);
  }
  str->length = len;
  return len;
}

// @ 0x011848a0
int __cdecl BUF_MEM_grow_clean(BUF_MEM* str, int len)
{
  int oldLen = str->length;
  if (oldLen >= len) {
    memset(str->data + len, 0, oldLen - len);
    str->length = len;
    return len;
  }
  if (str->max >= len) {
    memset(str->data + oldLen, 0, len - oldLen);
    str->length = len;
    return len;
  }
  int n = ((len + 3) / 3) * 4;
  char* ret;
  if (str->data == 0)
    ret = (char*)CRYPTO_malloc(n, ".\\crypto\\buffer\\buffer.c", 0x93);
  else
    ret = (char*)CRYPTO_realloc_clean(str->data, str->max, n, ".\\crypto\\buffer\\buffer.c", 0x95);
  if (ret == 0) {
    ERR_put_error(7, 0x69, 0x41, 0, 0);
    return 0;
  }
  str->data = ret;
  str->max = n;
  memset(ret + str->length, 0, len - str->length);
  str->length = len;
  return len;
}

// @ 0x01184a20
char* __cdecl BUF_strndup(const char* str, unsigned int siz)
{
  if (str == 0)
    return 0;
  char* ret = (char*)CRYPTO_malloc((int)(siz + 1), ".\\crypto\\buffer\\buffer.c", 0xb1);
  if (ret == 0) {
    ERR_put_error(7, 0x68, 0x41, 0, 0);
    return 0;
  }
  BUF_strlcpy(ret, str, siz + 1);
  return ret;
}

// @ 0x011869d0
void lib_cblock_FUN_011869d0(void)
{}

// @ 0x01186d30
void lib_cblock_FUN_01186d30(void)
{}

// @ 0x01187540
int BN_BLINDING_convert_ex(BIGNUM* n, BIGNUM* r, BN_BLINDING* b, BN_CTX* ctx)
{
  int ret = 1;
  if (b->A != 0 && b->Ai != 0) {
    if (r != 0) {
      if (BN_copy(r, b->Ai) == 0)
        ret = 0;
    }
    if (BN_mod_mul(n, n, b->A, b->mod, ctx) == 0)
      ret = 0;
    return ret;
  }
  ERR_put_error(3, 0x64, 0x6b, 0, 0);
  return 0;
}

// @ 0x011875c0
extern "C" __declspec(noinline) int BN_BLINDING_create_param_step(BN_BLINDING* b, int a, int c, BN_CTX* ctx, int d, int e)
{
  return 0;
}

// @ 0x011877a0
int BN_BLINDING_update(BN_BLINDING* b, BN_CTX* ctx)
{
  int ret = 0;
  do {
    if (b->A == 0 || b->Ai == 0) {
      ERR_put_error(3, 0x67, 0x6b, 0, 0);
      break;
    }
    b->counter = b->counter - 1;
    if ((b->counter == 0) && (b->e != 0) && ((b->flags & 2) == 0)) {
      if (!BN_BLINDING_create_param_step(b, 0, 0, ctx, 0, 0))
        break;
    } else if ((b->flags & 1) == 0) {
      if (!BN_mod_mul(b->A, b->A, b->A, b->mod, ctx))
        break;
      if (!BN_mod_mul(b->Ai, b->Ai, b->Ai, b->mod, ctx))
        break;
    }
    ret = 1;
  } while (0);
  if (b->counter == 0)
    b->counter = 0x20;
  return ret;
}

// @ 0x01187840
int BN_BLINDING_invert_ex(BIGNUM* n, const BIGNUM* r, BN_BLINDING* b, BN_CTX* ctx)
{
  if (b->A != 0 && b->Ai != 0) {
    const BIGNUM* inv = r ? r : b->Ai;
    int ret = BN_mod_mul(n, n, inv, b->mod, ctx);
    if (ret >= 0) {
      if (BN_BLINDING_update(b, ctx) == 0)
        return 0;
    }
    return ret;
  }
  ERR_put_error(3, 0x65, 0x6b, 0, 0);
  return 0;
}

// @ 0x01187a80
BN_CTX* BN_CTX_new(void)
{
  BN_CTX* p = (BN_CTX*)CRYPTO_malloc(sizeof(BN_CTX), kBnCtxFile, 0xd8);
  if (p == 0) {
    ERR_put_error(3, 0x6a, 0x41, 0, 0);
    return 0;
  }
  p->pool_tail = 0;
  p->pool_current = 0;
  p->pool_head = 0;
  p->pool_size = 0;
  p->pool_used = 0;
  p->stack.indexes = 0;
  p->stack.size = 0;
  p->stack.depth = 0;
  p->used = 0;
  p->err_stack = 0;
  p->too_many = 0;
  return p;
}

// @ 0x01187b00
void BN_CTX_start(BN_CTX* ctx)
{
  if (ctx->err_stack == 0 && ctx->too_many == 0) {
    if (BnStackPushInline(&ctx->stack, ctx->used) == 0) {
      ERR_put_error(3, 0x81, 0x6d, 0, 0);
      ++ctx->err_stack;
    }
  } else {
    ++ctx->err_stack;
  }
}

// @ 0x01187b90
BIGNUM* BN_CTX_get(BN_CTX* ctx)
{
  if (ctx->err_stack == 0 && ctx->too_many == 0) {
    BIGNUM* ret = BN_POOL_get();
    if (ret == 0) {
      ctx->too_many = 1;
      ERR_put_error(3, 0x74, 0x6d, 0, 0);
      return 0;
    }
    BN_set_word(ret, 0);
    ++ctx->used;
    return ret;
  }
  return 0;
}

// @ 0x01187be0
void lib_cblock_FUN_01187be0(void)
{}

// @ 0x01190db0
bool PEM_get_EVP_CIPHER_INFO(char* header, int* cipher)
{
  *cipher = 0;
  char* p = header;
  if (p == 0 || *p == '\0' || *p == '\n')
    return true;
  if (strncmp(p, "Proc-Type: ", 0xb) != 0) {
    ERR_put_error(9, 0x6b, 0x6b, 0, 0);
    return false;
  }
  if (p[0xb] != '4' || p[0xc] != ',')
    return false;
  p += 0xd;
  if (strncmp(p, "ENCRYPTED", 9) != 0) {
    ERR_put_error(9, 0x6b, 0x6a, 0, 0);
    return false;
  }
  while (*p != '\n') {
    if (*p == '\0') {
      ERR_put_error(9, 0x6b, 0x70, 0, 0);
      return false;
    }
    ++p;
  }
  if (strncmp(p + 1, "DEK-Info: ", 10) != 0) {
    ERR_put_error(9, 0x6b, 0x69, 0, 0);
    return false;
  }
  p += 0xb;
  char* q = p;
  char c;
  while (((c = *q) > '@' && c < '[') || c == '-' || (unsigned char)(c - '0') < 10)
    ++q;
  *q = '\0';
  OBJ_sn2nid(p);
  int nid = EVP_get_cipherbyname(p);
  *cipher = nid;
  *q = c;
  p = q + 1;
  if (nid == 0) {
    ERR_put_error(9, 0x6b, 0x72, 0, 0);
    return false;
  }
  return PEM_get_EVP_CIPHER_INFO_iv(&p, cipher + 1) != 0;
}

// @ 0x01191470
EVP_PKEY* EVP_PKEY_new(void)
{
  EVP_PKEY* ret = (EVP_PKEY*)CRYPTO_malloc(sizeof(EVP_PKEY), ".\\crypto\\evp\\p_lib.c", 0x13d);
  if (!ret) {
    ERR_put_error(6, 0x6a, 0x41, 0, 0);
    return 0;
  }
  ret->type = 0;
  ret->references = 1;
  ret->pkey.ptr = 0;
  ret->attributes = 0;
  ret->save_parameters = 1;
  return ret;
}

// @ 0x01191620
int EVP_PKEY_copy_parameters(EVP_PKEY* to, const EVP_PKEY* from)
{
  int kind = from->type;
  if (to->type != kind) {
    ERR_put_error(6, 0x67, 0x65, 0, 0);
    return 0;
  }
  if (kind == 0x74) {
    if (from->pkey.dsa->p == 0 || from->pkey.dsa->q == 0 || from->pkey.dsa->g == 0) {
      ERR_put_error(6, 0x67, 0x67, 0, 0);
      return 0;
    }
  }
  if (kind == 0x198) {
    if (EC_KEY_get0_group(from->pkey.ec) == 0) {
      ERR_put_error(6, 0x67, 0x67, 0, 0);
      return 0;
    }
  }
  if (to->type == 0x74) {
    BIGNUM* a = BN_dup(from->pkey.dsa->p);
    if (!a) return 0;
    if (to->pkey.dsa->p) BN_free(to->pkey.dsa->p);
    to->pkey.dsa->p = a;
    a = BN_dup(from->pkey.dsa->q);
    if (!a) return 0;
    if (to->pkey.dsa->q) BN_free(to->pkey.dsa->q);
    to->pkey.dsa->q = a;
    a = BN_dup(from->pkey.dsa->g);
    if (!a) return 0;
    if (to->pkey.dsa->g) BN_free(to->pkey.dsa->g);
    to->pkey.dsa->g = a;
  }
  if (to->type == 0x198) {
    EC_GROUP* g = EC_GROUP_dup(EC_KEY_get0_group(from->pkey.ec));
    if (!g) return 0;
    if (!EC_KEY_set_group(to->pkey.ec, g)) return 0;
    EC_GROUP_free(g);
  }
  return 1;
}

// @ 0x011918c0
EVP_PKEY* X509_PUBKEY_get(X509_PUBKEY* key)
{
  if (key == 0) return 0;
  if (key->pkey != 0) {
    CRYPTO_add_lock(&key->pkey->references, 1, 10, ".\\crypto\\asn1\\x_pubkey.c", 0x111);
    return key->pkey;
  }
  if (key->public_key == 0) return 0;
  int nid = OBJ_obj2nid(key->algor->algorithm);
  EVP_PKEY* ret = EVP_PKEY_new();
  if (ret == 0) {
    ERR_put_error(0xb, 0x77, 0x41, 0, 0);
    return 0;
  }
  ret->type = EVP_PKEY_type(nid);
  ASN1_TYPE* param = key->algor->parameter;
  bool ok = true;
  bool memErr = false;
  if (ret->type == 0x74) {
    if (param != 0 && param->type == 0x10) {
      ret->pkey.dsa = DSA_new();
      if (ret->pkey.dsa == 0) {
        memErr = true;
        ok = false;
      } else {
        ret->pkey.dsa->write_params = 0;
        const unsigned char* p = param->value.asn1_string->data;
        if (!d2i_DSAPublicKey(&ret->pkey.dsa, &p, (unsigned int)param->value.asn1_string->length))
          ok = false;
      }
    }
    if (ok)
      ret->save_parameters = 1;
  } else if (ret->type == 0x198) {
    if (param != 0 && param->type == 0x10) {
      ret->pkey.ec = EC_KEY_new();
      if (ret->pkey.ec == 0) {
        memErr = true;
        ok = false;
      } else {
        const unsigned char* p = param->value.asn1_string->data;
        if (!d2i_EC_PUBKEY(&ret->pkey.ec, &p, (unsigned int)param->value.asn1_string->length)) {
          ERR_put_error(0xb, 0x77, 0x10, 0, 0);
          ok = false;
        }
      }
    } else if (param != 0 && param->type == 6) {
      if (ret->pkey.ec == 0) ret->pkey.ec = EC_KEY_new();
      EC_KEY* ec = ret->pkey.ec;
      if (ec == 0) {
        ok = false;
      } else {
        EC_GROUP* g = EC_GROUP_new_by_curve_name(OBJ_obj2nid(param->value.object));
        if (g == 0) {
          ok = false;
        } else {
          EC_GROUP_set_asn1_flag(g, 1);
          if (!EC_KEY_set_group(ec, g))
            ok = false;
          else
            EC_GROUP_free(g);
        }
      }
    }
    if (ok)
      ret->save_parameters = 1;
  }
  if (ok) {
    const unsigned char* p = key->public_key->data;
    if (!d2i_PublicKey(nid, &ret, &p, (unsigned int)key->public_key->length)) {
      ERR_put_error(0xb, 0x77, 0x66, 0, 0);
      ok = false;
    }
  }
  if (!ok) {
    if (memErr)
      ERR_put_error(0xb, 0x77, 0x41, 0, 0);
    EVP_PKEY_free(ret);
    return 0;
  }
  key->pkey = ret;
  CRYPTO_add_lock(&ret->references, 1, 10, ".\\crypto\\asn1\\x_pubkey.c", 0x173);
  return ret;
}

// @ 0x01191b20
DSA* DSA_new_method(ENGINE* engine)
{
  DSA* ret = (DSA*)CRYPTO_malloc(sizeof(DSA), ".\\crypto\\dsa\\dsa_lib.c", 0x75);
  if (!ret) {
    ERR_put_error(0xa, 0x67, 0x41, 0, 0);
    return 0;
  }
  const DSA_METHOD* meth = g_default_DSA_method;
  if (!meth) {
    meth = DSA_OpenSSL();
    g_default_DSA_method = meth;
  }
  ret->meth = meth;
  if (engine != 0) {
    if (!ENGINE_init(engine)) {
      ERR_put_error(0xa, 0x67, 0x26, 0, 0);
      CRYPTO_free(ret);
      return 0;
    }
    ret->engine = engine;
  } else {
    ret->engine = ENGINE_get_default_DSA();
  }
  if (ret->engine != 0) {
    const DSA_METHOD* m = ENGINE_get_DSA(ret->engine);
    ret->meth = m;
    if (!m) {
      ERR_put_error(0xa, 0x67, 0x26, 0, 0);
      ENGINE_finish(ret->engine);
      CRYPTO_free(ret);
      return 0;
    }
  }
  ret->pad = 0;
  ret->version = 0;
  ret->write_params = 1;
  ret->p = 0;
  ret->q = 0;
  ret->g = 0;
  ret->pub_key = 0;
  ret->priv_key = 0;
  ret->kinv = 0;
  ret->r = 0;
  ret->method_mont_p = 0;
  ret->references = 1;
  ret->flags = ret->meth->flags;
  CRYPTO_new_ex_data(7, ret, &ret->ex_data);
  if (ret->meth->init != 0) {
    if (!ret->meth->init(ret)) {
      if (ret->engine) ENGINE_finish(ret->engine);
      CRYPTO_free_ex_data(7, ret, &ret->ex_data);
      CRYPTO_free(ret);
      ret = 0;
    }
  }
  return ret;
}

// @ 0x01191f10
EC_KEY* EC_KEY_new(void)
{
  EC_KEY* ret = (EC_KEY*)CRYPTO_malloc(sizeof(EC_KEY), ".\\crypto\\ec\\ec_key.c", 0x49);
  if (!ret) {
    ERR_put_error(0x10, 0xb6, 0x41, 0, 0);
    return 0;
  }
  ret->version = 1;
  ret->group = 0;
  ret->pub_key = 0;
  ret->priv_key = 0;
  ret->enc_flag = 0;
  ret->conv_form = 4;
  ret->references = 1;
  ret->method_data = 0;
  return ret;
}

// @ 0x01191fe0
EC_KEY* EC_KEY_copy(EC_KEY* dest, const EC_KEY* src)
{
  if (!dest || !src) {
    ERR_put_error(0x10, 0xb2, 0x43, 0, 0);
    return 0;
  }
  if (src->group) {
    const EC_METHOD* meth = EC_GROUP_method_of(src->group);
    if (dest->group) EC_GROUP_free(dest->group);
    dest->group = EC_GROUP_new(meth);
    if (!dest->group) return 0;
    if (!EC_GROUP_copy(dest->group, src->group)) return 0;
  }
  if (src->pub_key && src->group) {
    if (dest->pub_key) EC_POINT_free(dest->pub_key);
    dest->pub_key = EC_POINT_new(src->group);
    if (!dest->pub_key) return 0;
    if (!EC_POINT_copy(dest->pub_key, src->pub_key)) return 0;
  }
  if (src->priv_key) {
    if (!dest->priv_key) {
      dest->priv_key = BN_new();
      if (!dest->priv_key) return 0;
    }
    if (!BN_copy(dest->priv_key, src->priv_key)) return 0;
  }
  EC_EX_DATA_free_all_data(&dest->method_data);
  for (EC_EX_DATA* d = src->method_data; d; d = d->next) {
    void* t = d->dup_func(d->data);
    if (!t) return 0;
    if (!EC_EX_DATA_set_data(&dest->method_data, t, d->dup_func, d->free_func, d->clear_free_func))
      return 0;
  }
  dest->enc_flag = src->enc_flag;
  dest->conv_form = src->conv_form;
  dest->version = src->version;
  return dest;
}

typedef unsigned int uint;

// @ 0x01192190
uint FUN_01192190(int param_1)
{
    int iv5 = 0;
    int iv4 = 0;
    uint local_4 = 0;
    if (param_1 == 0 || *(int*)(param_1 + 4) == 0) {
        ERR_put_error(0x10, 0xb3, 0x43, 0, 0);
        return 0;
    }
    int iv1 = (int)BN_new();
    if (iv1 != 0) {
        int iv2 = (int)BN_CTX_new();
        if (iv2 != 0) {
            iv5 = *(int*)(param_1 + 0xc);
            if (iv5 == 0) iv5 = (int)BN_new();
            if (iv5 != 0 &&
                EC_GROUP_get_order((int*)*(int*)(param_1 + 4), (int*)iv1, (int*)iv2)) {
                bool bRandOk = true;
                do {
                    if (!BN_rand_range((int*)iv5, (int*)iv1)) { bRandOk = false; break; }
                } while (*(int*)(iv5 + 4) == 0);
                if (bRandOk) {
                    iv4 = *(int*)(param_1 + 8);
                    if (iv4 == 0) iv4 = (int)EC_POINT_new((const EC_GROUP*)*(int*)(param_1 + 4));
                    if (iv4 != 0 &&
                        EC_POINT_mul((int*)*(int*)(param_1 + 4), (int*)iv4, (int*)iv5, 0, 0,
                                     (int*)iv2)) {
                        *(int*)(param_1 + 0xc) = iv5;
                        *(int*)(param_1 + 8) = iv4;
                        local_4 = 1;
                    }
                }
            }
        }
        BN_free((void*)iv1);
        if (iv4 != 0 && *(int*)(param_1 + 8) == 0) EC_POINT_free((void*)iv4);
        if (iv5 != 0 && *(int*)(param_1 + 0xc) == 0) BN_free((void*)iv5);
        if (iv2 != 0) BN_CTX_free((void*)iv2);
    }
    return local_4;
}

// @ 0x01216ee0 __unwindfunclet$?Flush@cTelemetry@SP@@QAEXI@Z$0
// (the unwind funclet the compiler emits for the function at 0x007ebce0)

// Globals this file owns
extern "C" const DSA_METHOD* g_default_DSA_method = 0;   // 0x016f20f0

// @ 0x007ebe40
SP::TelemetryItemMapOwner::~TelemetryItemMapOwner()
{
  DoFreeNodes(mpBucketArray, mnBucketCount);
  mnElementCount = 0;
  if (mnBucketCount > 1) operator delete[](mpBucketArray);
}
