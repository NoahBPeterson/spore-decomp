// Functions near 0x00aeb3e0 whose own source file is not known yet.
#include "types.h"

typedef unsigned int   u32;
typedef unsigned char  u8;

typedef void* (__thiscall *tc0_t)(void*);
typedef void* (__thiscall *tc1_t)(void*, int);
typedef void* (__thiscall *tc2_t)(void*, int, int);
typedef void* (__thiscall *tc3_t)(void*, int, int, int);
typedef void* (__thiscall *tc4_t)(void*, int, int, int, int);
static inline void* vt0(void* p, int slot) { return ((tc0_t*)(*(void***)p))[slot](p); }
static inline void* vt1(void* p, int slot, int a) { return ((tc1_t*)(*(void***)p))[slot](p, a); }
static inline void* vt2(void* p, int slot, int a, int b) { return ((tc2_t*)(*(void***)p))[slot](p, a, b); }
static inline void* vt3(void* p, int slot, int a, int b, int c) { return ((tc3_t*)(*(void***)p))[slot](p, a, b, c); }
static inline void* vt4(void* p, int slot, int a, int b, int c, int d) { return ((tc4_t*)(*(void***)p))[slot](p, a, b, c, d); }
static inline void  addref(void* p) { if (p) vt0(p, 0); }
static inline void  relref(void* p) { if (p) vt0(p, 1); }

#define E(e, off)  (*(void**)((char*)(e) + (off)))
#define EI(e, off) (*(int*)((char*)(e) + (off)))

static const char kAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

struct E12 { u32 a; u32 b; void* p; };
struct E12Vec {                                   // same members as class Vector<E12>
  E12* b; E12* e; E12* c;
  void FUN_00aeb5b0(void* value);                 // 0x00aeb5b0 (__thiscall on the vector)
  void FUN_00ae6970();                            // 0x00ae6970 vector dtor
};

void* FUN_00aeae10(void* first, void* last);          // 0x00aeae10 Vec12::erase
void  FUN_00aeae90(E12* pos, E12* value);             // 0x00aeae90 Vec12::DoInsertValue

void  FUN_009fd7f0(void* key);                        // 0x009fd7f0 Vec4::Vec4
void  FUN_00b5b9a0();                                 // 0x00b5b9a0 SP::cGonzagoSubsystem::dtor

struct RehashResult {
    bool rebucketed;       // +0x0
    u32  newBucketCount;   // +0x4
};

struct HashNode {
    u32        mKey;       // +0x00
    char       pad04[0x14];
    HashNode*  mpNext;     // +0x18
    void FUN_009fd7f0(const u32* key);           // 0x009fd7f0 key ctor
};

struct HashInsertResult {
    HashNode* mpNode;      // +0x0
    void**    mpBucket;    // +0x4
    bool      mbInserted;  // +0x8
};

struct RehashPolicy {
    void Grow(RehashResult* out, u32 bucketCount, u32 size, int grow);  // 0x00921440
};

struct HashTable {
    void*        mpVtable;      // +0x00
    void**       mpBuckets;     // +0x04
    u32          mBucketCount;  // +0x08
    u32          mSize;         // +0x0c
    RehashPolicy mPolicy;       // +0x10
    void FUN_00aeb030(void* buckets, u32 count);   // 0x00aeb030 destroy_hash_buckets
    void Rebucket(u32 newBucketCount);             // 0x00de1270
    void* Insert(HashInsertResult* __restrict out, const u32* key, u32 unused);  // 0x00aeb960
};

struct SpaceTool {
    char     pad00[0x20];
    void*    mp20;         // +0x20 selected entry
    E12Vec   mVec;         // +0x24 vector of E12 (stride 0xc)
    char     pad30[0x08];  // +0x30
    int      m38;          // +0x38 current comm-event id
    char     pad3c[0x04];  // +0x3c
    HashTable mHash;       // +0x40
    char     pad54[0x0c];  // +0x54
    u8       mb60;         // +0x60
    char     pad61[0x03];
    char     m64[0x14];    // +0x64

    void  FUN_00aeb680(int newId);                               // 0x00aeb680
    void  FUN_00aeb700();                                        // 0x00aeb700
    void  FUN_00aeb720(int a1, int a2, int a3, int a4, int a5, int a6);  // 0x00aeb720
    void  FUN_00aeb760(int a1, int a2, int a3, int a4, int a5, int a6);  // 0x00aeb760
    void  FUN_00aeb7b0(int* msg, int a3, int a4, int a5);        // 0x00aeb7b0
    void  FUN_00aeb890(int* msg, int a2, int a3, int a4);        // 0x00aeb890
    void  FUN_00aeba50(void* stream);                            // 0x00aeba50
    void  FUN_00ae9700(E12* out);                                // 0x00ae9700 E12::Read
    void  FUN_00aea510(int n);                                   // 0x00aea510
    void  FUN_00aebb30();                                        // 0x00aebb30 dtor
    bool  FUN_00aebc10(int msgId, int arg);                      // 0x00aebc10
    void  FUN_00aebcd0(int index);                               // 0x00aebcd0

    // external thiscall neighbours reached with ecx == this
    void* FUN_00aebde0();                                        // 0x00aebde0
    void* FUN_00ae9000(void* p);                                 // 0x00ae9000
    void* FUN_00ae9330(void* p);                                 // 0x00ae9330

    // neighbouring / intra-slice callees, thiscall on the same object
    void* FUN_00aeb160(int a1, int a2, int a3, int a4, int a5, int a6, int a7); // 0x00aeb160 AddEntry
    void* FUN_00aeb240(int a1, int a2, int a3, int a4, int a5, int a6);    // 0x00aeb240 CreateEntry
    void  FUN_00aebe90(void* dlg);                               // 0x00aebe90 ShowDialog
    void  FUN_00aeb090();                                        // 0x00aeb090 Cleanup
    void  FUN_00aea850(void* p);                                 // 0x00aea850 ReleaseSelected
    void  FUN_00aea210();                                        // 0x00aea210 CloseCommEvent
    void  FUN_00ae9f50();                                        // 0x00ae9f50 OnShutdown0
    void  FUN_00b5b9a0();                                        // 0x00b5b9a0 base dtor (ecx == this)
};

void* FUN_00aeae10(void* first, void* last);          // 0x00aeae10 Vec12::erase
void  FUN_00aeae90(E12* pos, E12* value);             // 0x00aeae90 Vec12::DoInsertValue

// @ 0x00aeb720
void SpaceTool::FUN_00aeb720(int a1, int a2, int a3, int a4, int a5, int a6)
{
    void* dlg = FUN_00aeb160(a1, a2, a3, a4, a5, a6, 0);
    FUN_00aebe90(dlg);
}

// @ 0x00aeb760
void SpaceTool::FUN_00aeb760(int a1, int a2, int a3, int a4, int a5, int a6)
{
    void* dlg = FUN_00aeb240(a1, a2, a3, a4, a5, a6);
    FUN_00aebe90(dlg);
}

struct CommPlanetRecord {
    int GetCommContext(); // 0x00ce6950
};

