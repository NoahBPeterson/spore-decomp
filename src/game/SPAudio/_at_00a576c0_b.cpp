// Functions near 0x00a576c0 whose own source file is not known yet.
#include "types.h"
#include <string.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

namespace EA {
namespace Audio {
namespace Eapd {

struct t_symbol { uint32_t mHash; const char* mpName; };   // 8 bytes

struct CollNode {
    uint32_t  k0;          // +0x00
    uint32_t  k1;          // +0x04
    uint32_t  type;        // +0x08
    uint32_t  value;       // +0x0c
    uint32_t  sym;         // +0x10
    int32_t   count;       // +0x14
    uint32_t* items;       // +0x18
    CollNode* next;        // +0x1c
    uint32_t  extra;       // +0x20 (the fixed pool's element is 0x24 bytes; only the five key dwords matter to Find)
};

struct CollKey { uint32_t type; uint32_t value; uint32_t sym; };
static inline CollKey MakeCollKey(uint32_t type, uint32_t value, uint32_t sym)
{
    CollKey k;
    k.type = type;
    k.value = value;
    k.sym = sym;
    return k;
}

struct CollLookupKey {
    uint32_t k0;           // +0x00
    uint32_t k1;           // +0x04
    CollKey  key;          // +0x08 .. +0x13 (type, value, sym)
};
struct Pair { CollNode* node; CollNode** bucket; };
struct InsResult { CollNode* node; CollNode** bucket; bool ok; };

struct RingNode {
    RingNode* next;        // +0x00
    RingNode* prev;        // +0x04
};
struct ListItem : RingNode {
    uint32_t type;         // +0x08
    uint32_t value;        // +0x0c
    uint32_t sym;          // +0x10
};

struct OutletNode { OutletNode* next; void* target; };
struct OutletList { uint8_t pad[8]; OutletNode* head; };

struct RehashResult { uint8_t grow; uint8_t pad[3]; uint32_t count; };

class HashPolicy {
public:
    uint8_t pad[0x18];
    void Rehash(RehashResult* out, unsigned buckets, unsigned elems, int flag);  // 0x921440
};

void*  pd_new(void* cls);                                        // 0xa49390
void*  outlet_new(void* x, uint32_t s1, uint32_t s2);            // 0xa49d30
void   outlet_list(void* x, uint32_t s1, uint32_t s2, int argc, void* argv);  // 0xa49e40
void   outlet_float(void* x, float f);                           // 0xa49570
void   outlet_symbol(void* x, uint32_t a, uint32_t b);           // 0xa49df0
void*  pd_findbyclass(unsigned a, unsigned b, unsigned c);       // 0xa671f0
int    atom_getint(void* a);                                    // 0xa46770
t_symbol* gensym(t_symbol* out, const char* s);                  // 0xa675f0
void*  class_new(uint32_t h, uint32_t n, void* fn, int a, int b, int c, int d, int e);  // 0xa48ea0
bool   class_addmethod(void* c, void* fn, uint32_t h, uint32_t n, int a1, int a2);   // 0xa48a80
bool   class_doaddfloat(void* c, void* fn);                      // 0xa47f30
bool   class_addsymbol(void* c, void* fn);                       // 0xa47f50
unsigned Fn921340(unsigned n);                                   // 0x921340

extern t_symbol  gListSymbol;        // 0x16758ac
extern int       gOutletCount;       // 0x167545c
extern uint32_t  gCollReadClass;     // 0x1675610
extern uint32_t  gCollWriteClass;    // 0x167561c
extern uint32_t  gCollClass;         // 0x16755f4

class CollIAlloc {
public:
    virtual void  v0();
    virtual void  v1();
    virtual void* Alloc(unsigned size);     // vtable +0x08
    virtual void  Free(void* p);            // vtable +0x0c
};

class FixedPool {
public:
    bool Init(unsigned size, int count, void* a, void* b);   // 0xa53210, thiscall, ret 0x10
};

class CollPool : public CollIAlloc {
public:
    uint8_t  pad04[0x2c];
    unsigned mSize;                        // +0x30
    void*    mBuf;                         // +0x34
    bool Init(int count, void* a, void* b);                     // 0xa57750
};

class CollTable {
public:
    uint32_t   pad0;                       // +0x00
    CollNode** mBuckets;                   // +0x04
    uint32_t   mBucketCount;               // +0x08
    uint32_t   mElems;                     // +0x0c
    HashPolicy mPolicy;                    // +0x10
    CollIAlloc mAlloc;                     // +0x28
    uint8_t    pad2c[8];                   // +0x2c
    uint32_t   mElemSize;                  // +0x34
    CollNode*  mBegin;                     // +0x38
    CollNode*  mEnd;                       // +0x3c
    CollNode*  mFree;                      // +0x40
    uint32_t   mCount;                     // +0x44
    uint32_t   mHigh;                      // +0x48
    uint32_t   mSpecialDwords;             // +0x4c
    CollNode*  mSpecial;                   // +0x50

    __forceinline unsigned HashOf(CollNode* n)
    {
        switch (n->type) {
        case 1:  return n->value & 0x7fffffff;
        case 2:  return n->value;
        default: return 0;
        }
    }
    void      FreeChains(unsigned count);                       // 0xa57900
    CollNode** NewBuckets(unsigned count);                      // 0xa57880
    CollNode* Find(CollNode* head, CollNode* key, unsigned h);  // 0xa579d0
    Pair*     Lookup(Pair* out, CollNode* key);                 // 0xa57a20
    CollNode* AllocNode(CollNode* src);                         // 0xa57aa0
    void      FreeList(CollNode** v, unsigned n);               // 0xa57af0
    Pair*     EraseNode(Pair* out, CollNode* key, CollNode** bucket);  // 0xa583e0
    InsResult* InsertIns(InsResult* out, CollNode* key, unsigned unused);  // 0xa58480
};

struct CollRecv {
    uint8_t    pad0[0x150];
    CollTable  mTable;                     // +0x150
    RingNode   mSentinel;                  // +0x1a4
    uint8_t    pad2[0x1b8 - 0x1a4 - sizeof(RingNode)];
    OutletList* mOutlets;                  // +0x1b8
    void*      mOutlets2;                  // +0x1bc

    bool LookupKey(CollKey key, int* outA, int* outB);                                // 0xa57b60
    bool LookupIndex(CollKey key, int idx, void* out);                                // 0xa57be0
};

struct CollObject {
    uint8_t   pad0[0x28];
    uint32_t  mKeyA;                       // +0x28
    uint32_t  mKeyB;                       // +0x2c
};

struct CollLess {
    CollRecv* recv;                        // +0
    int       index;                       // +4
    int       swap;                        // +8
    bool Less(CollNode* a, CollNode* b);   // 0xa58570
};

CollObject* CollReadNew(unsigned a, unsigned b);

CollObject* CollWriteNew(unsigned a, unsigned b);

void CollSetKey(CollObject* x, unsigned a, unsigned b);

void __stdcall SpliceNodes(RingNode* a, RingNode* b, RingNode* c, RingNode* d);

// @ 0x00a579d0
CollNode* CollTable::Find(CollNode* head, CollNode* key, unsigned h)
{    (void)h;
    while (head) {
        if (key->type == head->type) {
            bool match = false;
            switch (key->type) {
            case 1:
                match = (*(float*)&key->value == *(float*)&head->value);
                break;
            case 2:
                match = (key->value == head->value);
                break;
            }
            if (match)
                return head;
        }
        head = head->next;
    }
    return 0;
}

// @ 0x00a57af0
void CollTable::FreeList(CollNode** v, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        CollNode* node = v[i];
        while (node) {
            CollNode* cur = node;
            node = cur->next;
            if (cur != mSpecial) {
                --mCount;
                if (cur < mBegin || cur >= mEnd) {
                    mAlloc.Free(cur);
                } else {
                    *(CollNode**)cur = mFree;
                    mFree = cur;
                }
            }
        }
        v[i] = 0;
    }
}

void Float_(void* x, float f, uint32_t b);

void Symbol_(void* x, uint32_t a, uint32_t b);

void List_(void* x, t_symbol s, int argc, void* atoms);

void DoInt(void* x, t_symbol s, int argc, void* atoms);

void Output(void* x);

void PdFloat_(void* x, float f);

void PdSymbol_(void* x, uint32_t a, uint32_t b);

void PdLength(void* x, t_symbol s, int argc, void* atoms);

void PdNth(void* x, t_symbol s, int argc, void* atoms);

bool CollReadClassNew();

} // namespace Eapd
} // namespace Audio
} // namespace EA
