// src/game/SPCreatureAnim/parts_caps.cpp
// Object file: SPCreatureAnim/parts_caps.obj.

#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include "game/types.h"
#include <math.h>
#include <string.h>
#include "EA/ResourceMan/KeyFilter.h"
#include "SP/Accessor.h"
namespace EA {
namespace ArgScript {
struct cArguments {  // defined in UTFSpore_Win32/Arguments.cpp
    char const* const const* MainArguments(int) const;  // 0x00838320
}; } }
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
extern "C" int* ErrorStringCtor(int*, char const*, ...) throw(...);  // 0x0052df30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

using EA::ResourceMan::KeyFilter;

// addresses retail relocates here, named so the build relocates them too
extern "C" char kEastlAllocFile[];                                                // 0x013ebb38
extern "C" char kAllocTagPartsCaps[] = "Anim/partscaps/untagged";                                                 // 0x01448758

typedef unsigned char uint8;
typedef unsigned int  uint32;

// unnamed retail callees and globals (address in the comment)
extern "C" uint32 g_DeformTable[];                                                        // 0x015506c8
extern void   DoInsertValue(void* dst, void* src, int size);                          // 0x011e0744
extern "C" void   RBTreeInsert_009216a0(void* node, void* where, void* head, int left) throw(...);            // 0x009216a0
extern void*  g_CmdDeformName;                                                        // 0x01551774  "deform"
extern void*  vtbl_DeformCmd;                                                         // 0x014487f4  vftable
extern void   operator delete[](void* p);                                             // 0x00f47380
extern __declspec(noreturn) void __stdcall CxxThrowException(void* a, void* b);                 // 0x011e0912
extern "C" void*  g_TI_cError;                                                            // 0x014f9174
extern char   g_emptyStr[];                                                           // 0x01667bac
float g_ThresholdLimit = -0.1f;                                                       // 0x01550b84
void* g_CapabilitiesVec = 0;                                                      // 0x0166c070
void* g_CapabilityNameMap = 0;                                                    // 0x0166c074
void* g_DeformBlocksMap = 0;                                                      // 0x0166c078
void* g_CapabilityExtraMap = 0;                                                   // 0x0166c080
extern "C" void   FUN_009fc390(void* a, void* b, void* c) throw(...);                                // 0x009fc390
extern "C" void*  copy_backward_elem(void* first, void* last, void* result) throw(...);                // 0x009fca70
bool g_registered = false;                                                           // 0x0166cbd0
float g_maxAnimTime = -0.1f;                                                          // 0x01550b84
extern "C" void __cdecl FUN_009fc080() throw(...);                                     // 0x009fc080
extern const char* g_cmdPriName;                                                      // 0x01551780
extern const char* g_cmdCapName;                                                      // 0x01551770
extern const char* g_cmdAggName;                                                      // 0x0155176c
extern const char* g_cmdRmpName;                                                      // 0x01551784
extern const char* g_cmdDefName;                                                      // 0x01551778

#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

namespace nSPCreatureAnim {
    int* GetAvailableDeformsForContextTarget(uint32_t* contextFlags, uint32_t* outCount);
}

typedef void  (__thiscall *vt_v_ii)(void*, int, int);
typedef float (__thiscall *Fn_fp)(void*, uint32);

struct CmdNew {
    void mctor(); // 0x0083c800 cCommandBase::cCommandBase
};

struct cCmdObj {
    void**   vtbl;
    uint32_t m04[11];
    int      f30;
    void SetAB(int a, int b);                 // 0x0083c780 (thiscall, ret 8)
    void InitDeform(int a, int b);            // 0x009fc3e0
};

struct Elem14 {
    void*  b;
    void*  e;
    void*  c;
    uint32 allocFlag;
    uint32 val;
    void RangeInitialize(int n);              // 0x00475ab0
    Elem14* ElemCopy(const Elem14* src);      // 0x009fc440
};

struct RBTreeNode {
    RBTreeNode* left;     // +0x00
    RBTreeNode* right;    // +0x04
    RBTreeNode* parent;   // +0x08
    uint32_t    color;    // +0x0c
    uint32_t    keys[3];  // +0x10
};

struct RBTreeX {
    void*      mAlloc;
    void*      mHead[4];  // +0x04 (0x10 bytes)
    int        count;     // +0x14
    void InsertIdx(void** out, void* where, uint32* key, char hint); // 0x009fc4a0
};

struct cErr16 { void* p0; void* p1; void* p2; void* p3; };

struct Str16 {
    void*  b;
    void*  e;
    void*  c;
    uint32 allocFlag;
    Str16() : b(g_emptyStr), e(g_emptyStr), c(g_emptyStr + 1) {}
    Str16& operator=(const char* s) { ((BasicString*)this)->assign(s, s + strlen(s)); return *this; }
};

struct CapName {
    Str16  name;
    uint32 val;
    CapName() {}
    CapName(const CapName& o);                                         // 0x009fc440
    CapName& operator=(const CapName& o)
    {
        if (&o != this) ((BasicString*)&name)->assign((const char*)o.name.b, (const char*)o.name.e);
        val = o.val;
        return *this;
    }
};

typedef bool (*CapCmp)(const CapName&, const CapName&);
extern void   insertion_sort_elem(void* first, void* last, CapCmp compare);                         // 0x009fcdb0
extern void   insertion_sort_simple_elem(void* first, void* last, CapCmp compare);                  // 0x009fcef0
extern void*  get_partition_elem(void* first, void* last, CapName pivot, CapCmp compare);            // 0x009fd5a0
extern void   partial_sort_elem(void* first, void* middle, void* last, CapCmp compare);             // 0x009fd620

struct CapVec {
    CapName* begin;
    CapName* end;
    CapName* cap;
    void resize(uint32 n);                                                       // 0x009fe2d0
    void DoInsertValues(CapName* pos, uint32 n, const CapName& value);           // 0x009fdb00
    void erase(CapName* first, CapName* last);                                   // 0x009fda60
};

struct MapIdxA {
    void*  f0;
    void*  anchor0;
    void*  anchor1;
    void*  root;
    void*  f10;
    uint32 size;
    void* insert(const uint32& key);                                   // 0x009fd950
};

struct MapIdxB {
    void*  f0;
    void*  anchor0;
    void*  anchor1;
    void*  root;
    void*  f10;
    uint32 size;
    void* insert(const uint32& key);                                   // 0x009fd9e0
};

struct TreeFind {
    void find(void* outIter, const uint32* key);                       // 0x00e5c780
};

struct DeformBlockVec {
    int* data;
};

struct ThresholdTarget {
    uint32_t        m00;        // +0x00
    uint32_t        key;        // +0x04
    DeformBlockVec* blocks;     // +0x08
    uint32_t        m0c[4];     // +0x0c..+0x1c
    float           thr;        // +0x1c
};

struct ArgArgs {
};

struct Node16 {
    uint32_t m00[5];
    uint32   v0;
    uint32   v1;
};

struct cRemapCommand {
    void*            vtbl;
    void*            parser;
    int              refCount;
    ThresholdTarget* target;
    void Execute(ArgArgs* args);                                       // 0x009fdec0
};

struct cDeformBlocksEnabledCommand {
    uint32_t         m00[12];
    ThresholdTarget* target;                                           // +0x30
    void Execute(bool enable);                                         // 0x009fdf80
};

struct RawTreeNode {
    RawTreeNode* left;      // +0x00
    RawTreeNode* right;     // +0x04
    RawTreeNode* parent;    // +0x08
    uint32_t     color;     // +0x0c
    uint32_t     key;       // +0x10
    int*         value;     // +0x14
};

struct RawTree {
    void*        f0;
    RawTreeNode* anchor;    // +0x04
    RawTreeNode* minNode;   // +0x08
    RawTreeNode* root;      // +0x0c
    uint8        color;     // +0x10
    uint32       size;      // +0x14
};

struct Nuke1 { void f(void* node); };                                  // 0x009a9600
struct Nuke2 { void DoNukeSubtree(void* node); };                      // 0x005d9320
struct VecErase { void f(void* a, void* b); };                         // 0x0083fd70

struct ParserObj {
    void** vtbl;
};

struct cSetThresholdCommand {
    void*            vtbl;
    ParserObj*       p4;
    int              refCount;
    ThresholdTarget* pc;
    void Execute(ArgArgs* args);                                       // 0x009fe350
};

struct cAddCapabilityCommand {
    void*            vtbl;
    void*            p4;
    int              refCount;
    ThresholdTarget* pc;
    void Execute(ArgArgs* args);                                       // 0x009fe390
};

struct ResKey3 { int instance; int type; int group; };

struct CmdBase {
    CmdBase();                                    // 0x0083c800
    virtual void Execute();
    uint32_t m04[3];
};

struct CmdProps : CmdBase {
    CmdProps();
    uint32_t m10[9];
};

struct PriCmd : CmdBase { virtual void Execute(); };          // vtbl 0x01448770
struct CapCmd : CmdBase { virtual void Execute(); };          // vtbl 0x01448788
struct AggCmd : CmdBase { virtual void Execute(); };          // vtbl 0x014487a0
struct RmpCmd : CmdBase { virtual void Execute(); };          // vtbl 0x014487b8
struct DefSpcBlkCmd : CmdProps { virtual void Execute(); };   // vtbl 0x014487d0

struct ParseOpts {
    int   id;
    int   a, b;
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   allocFlag;
    float duration;
};

struct CapStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void Seek(int a, int b);              // slot 10 (+0x28)
};

struct CapRecord {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual CapStream* GetStream();               // slot 6 (+0x18)
    virtual void v7(); virtual void v8();
    virtual void Close();                         // slot 9 (+0x24)
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual char Open(ResKey3* key, CapRecord** out, int a, int b, int c, int d); // slot 13 (+0x34)
};

struct Parser {
    virtual void AddRef();                                    // 0x00
    virtual void v1();                                        // 0x04
    virtual void Reset();                                     // 0x08
    virtual void v3();                                        // 0x0c
    virtual void SetOptions(ParseOpts* o);                    // 0x10
    virtual void AddCommand(const char* name, CmdBase* cmd);  // 0x14
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void SetMode(int a, int b);                       // 0x28
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void ParseStream(CapStream* s);                   // 0x4c
};

struct ResMan {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int  GetKeys(ResKey3** outVec, void* filter, int flags);   // slot 14 (+0x38)
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21();
    virtual CapRecord* Lookup(ResKey3* key);                           // slot 22 (+0x58)
};

struct CapKeyFilter : KeyFilter {
    int      typeID;
    ResKey3* mpBegin;
    ResKey3* mpEnd;
    ResKey3* mpCap;
};

extern "C" Parser* __cdecl CreateParser();                                             // 0x008408d0
extern "C" int __cdecl ReadInt32(CapStream* s, int* dst, int count, int bigEndian);    // 0x0093a780
extern "C" void __cdecl ReadPartsCapsBinary(CapStream* s);                             // 0x009fe6c0

struct ResList { ResKey3* begin; ResKey3* end; };
extern ResList* g_resList;                                                             // 0x0166c070

uint32 PackFourCC(const char* p);
void ElemConstructRange(Elem14** out, Elem14* begin, Elem14* end, Elem14* dst0);
void ElemAssignFrom(Elem14* a, Elem14* b, Elem14* c);
void ElemFill(Elem14* dst, unsigned n, Elem14* src);
struct FalseType { FalseType() {} };
struct ElemIter_s009f_db00 {
    Elem14* mIterator;
    ElemIter_s009f_db00(Elem14* p) : mIterator(p) {}
};
ElemIter_s009f_db00 ElemConstructRange(ElemIter_s009f_db00 first, ElemIter_s009f_db00 last, ElemIter_s009f_db00 dest, FalseType);  // 0x009fc5b0
void ElemFill(Elem14* dst, unsigned n, Elem14* src, FalseType);  // 0x009fc6c0
Elem14* ElemCopyRange(Elem14* a, Elem14* b, Elem14* c);
Elem14* ElemMove(Elem14* a, Elem14* b, Elem14* c);
void ElemHeapSiftUp(int base, int pos, int end, Elem14 v, bool (*cmp)(Elem14*, Elem14*));
void sort_elem(CapName* first, CapName* last, CapCmp compare);

// 0x009a84f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s009a84f0/s009a84f0.cpp
int* rbtree_find(int* table, uint32_t count, int targetId, uint32_t* outCount)
{
    uint32_t idx = 0;
    int* entry = table;
    if (count != 0) {
        do {
            if (*entry == targetId) {
                if (outCount == 0)
                    return table + idx * 7 + 1;
                uint32_t len = 0;
                int* q = table + idx * 7 + 1;
                do {
                    if (*q == 0)
                        break;
                    len++;
                    q++;
                } while (len < 6);
                *outCount = len;
                return table + idx * 7 + 1;
            }
            idx++;
            entry += 7;
        } while (idx < count);
    }
    if (outCount != 0)
        *outCount = 0;
    return 0;
}

// @ 0x009a8560
int* nSPCreatureAnim::GetAvailableDeformsForContextTarget(uint32_t* contextFlags, uint32_t* outCount)
{
    if ((*contextFlags & 0x101c03) == 0) {
        return rbtree_find((int*)&g_DeformTable, 8, (int)contextFlags[1], outCount);
    }
    if ((*contextFlags & 0x100003) == 1) {
        return rbtree_find((int*)&g_DeformTable, 8, 0x746f6f72, outCount);
    }
    if (outCount != 0)
        *outCount = 0;
    return 0;
}

// @ 0x009fc090
uint32 PackFourCC(const char* p)
{
    char buf[4] = {0, 0, 0, 0};
    if (p) {
        for (int i = 0; i < 4; ++i) {
            if (p[i] == 0)
                break;
            buf[i] = p[i];
        }
    }
    return (uint32)(uint8)buf[3] << 24 | (uint32)(uint8)buf[2] << 16
         | (uint32)(uint8)buf[1] << 8  | (uint32)(uint8)buf[0];
}

// @ 0x009fc3e0
void cCmdObj::InitDeform(int a, int b)
{
    this->f30 = b;
    this->SetAB(a, b);
    void* cmd = operator new[](0x10, "ArgScript/Deform", 0, 0, 0, 0);
    if (cmd) {
        ((CmdNew*)cmd)->mctor();
        *(void**)cmd = &vtbl_DeformCmd;
    } else {
        cmd = 0;
    }
    ((vt_v_ii)this->vtbl[0x18 / 4])(this, (int)(size_t)g_CmdDeformName, (int)(size_t)cmd);
}

// @ 0x009fc440
static inline char* CharStringUninitializedCopy_009fc440(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    DoInsertValue(pDestination, (void*)pSource, (int)(size_t)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}

static inline void RangeInitialize_009fc440(Elem14* self, const char* pBegin, const char* pEnd)
{
    const size_t n = (size_t)(pEnd - pBegin);
    self->RangeInitialize((int)(n + 1));
    self->e = CharStringUninitializedCopy_009fc440(pBegin, pEnd, (char*)self->b);
    *(char*)self->e = 0;
}

Elem14* Elem14::ElemCopy(const Elem14* src)
{
    this->b = 0;
    this->e = 0;
    this->c = 0;
    RangeInitialize_009fc440(this, (const char*)src->b, (const char*)src->e);
    this->val = src->val;
    return this;
}

// @ 0x009fc4a0
void RBTreeX::InsertIdx(void** out, void* where, uint32* key, char hint)
{
    RBTreeNode* whereNode = (RBTreeNode*)where;
    int left = (hint == 0 && where != mHead && *key >= whereNode->keys[0]) ? 1 : 0;
    RBTreeNode* node = (RBTreeNode*)operator new[](0x1c, (const char*)kAllocTagPartsCaps, 0, 0, (const char*)kEastlAllocFile, 0xd1);
    uint32* dst = node->keys;
    if (dst) {
        dst[0] = key[0];
        dst[1] = key[1];
        dst[2] = key[2];
    }
    RBTreeInsert_009216a0(node, where, &mHead, left);
    count = count + 1;
    *out = node;
    _ReadWriteBarrier();
}

struct ElemIter {
    Elem14* mIterator;
    ElemIter() {}
    ElemIter(Elem14* p) : mIterator(p) {}
    ElemIter(const ElemIter& x) : mIterator(x.mIterator) {}
    Elem14& operator*() const { return *mIterator; }
    ElemIter& operator++() { ++mIterator; return *this; }
    bool operator!=(const ElemIter& x) const { return mIterator != x.mIterator; }
};

// @ 0x009fc5b0
ElemIter ElemConstructRange(ElemIter first, ElemIter last, ElemIter dest)
{
    struct LocalStr {
        char* b;
        char* e;
        char* c;
        uint32 allocFlag;
        static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
        {
            DoInsertValue(pDestination, (void*)pSource, (int)(pSourceEnd - pSource));
            return pDestination + (pSourceEnd - pSource);
        }
        __forceinline char* DoAllocate(unsigned n)
        {
            return (char*)operator new[](n, kAllocTagPartsCaps, 0, 0, kEastlAllocFile, 0xd1);
        }
        __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
        {
            unsigned sz = (unsigned)(pEnd - pBegin) + 1;
            if (sz > 1) {
                b = DoAllocate(sz);
                e = b;
                c = b + sz;
            } else {
                b = g_emptyStr;
                e = g_emptyStr;
                c = g_emptyStr + 1;
            }
            e = CharStringUninitializedCopy(pBegin, pEnd, b);
            *e = 0;
        }
        __forceinline LocalStr(const LocalStr& o)
            : b(0), e(0), c(0)
        {
            RangeInitialize(o.b, o.e);
        }
    };
    struct LocalElem {
        LocalStr name;
        uint32 val;
        static __forceinline void* operator new(unsigned int, void* p) { return p; }
        __forceinline LocalElem(const LocalElem& o) : name(o.name), val(o.val) {}
    };
    ElemIter currentDest = dest;
    for (; first != last; ++first, ++currentDest)
        new ((void*)&*currentDest) LocalElem(*(const LocalElem*)&*first);
    return currentDest;}

// @ 0x009fc680
void ElemAssignFrom(Elem14* a, Elem14* b, Elem14* c)
{
    for (Elem14* p = a; p != b; ++p) {
        if (c != p)
            ((BasicString*)p)->assign((char const*)c->b, (char const*)c->e);
        p->val = c->val;
    }
}

// @ 0x009fc6c0
void ElemFill(Elem14* dst, unsigned n, Elem14* src)
{
    struct LocalStr {
        char* b;
        char* e;
        char* c;
        uint32 allocFlag;
        static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
        {
            DoInsertValue(pDestination, (void*)pSource, (int)(size_t)(pSourceEnd - pSource));
            return pDestination + (pSourceEnd - pSource);
        }
        __forceinline char* DoAllocate(unsigned n)
        {
            return (char*)operator new[](n, kAllocTagPartsCaps, 0, 0, kEastlAllocFile, 0xd1);
        }
        __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
        {
            unsigned sz = (unsigned)(pEnd - pBegin) + 1;
            if (sz > 1) {
                b = DoAllocate(sz);
                e = b;
                c = b + sz;
            } else {
                b = g_emptyStr;
                e = g_emptyStr;
                c = g_emptyStr + 1;
            }
            e = CharStringUninitializedCopy(pBegin, pEnd, b);
            *e = 0;
        }
        __forceinline LocalStr(const LocalStr& o)
            : b(0), e(0), c(0)
        {
            RangeInitialize(o.b, o.e);
        }
    };
    struct LocalElem {
        LocalStr name;
        uint32 val;
        static __forceinline void* operator new(size_t, void* p) { return p; }
        __forceinline LocalElem(const LocalElem& o)
            : name(o.name), val(o.val)
        {}
    };
    int z = 0;
    if (z) DoInsertValue(&dst, &dst, 0);
    LocalElem* d = (LocalElem*)dst;
    for (; n > 0; --n, ++d)
        new ((void*)d) LocalElem(*(const LocalElem*)src);
}

// @ 0x009fc8b0
// eastl::uninitialized_copy over raw pointers: copy-constructs each (string, value) element in place.
Elem14* ElemCopyRange(Elem14* a, Elem14* b, Elem14* c)
{
    struct LocalStr {
        char* b;
        char* e;
        char* c;
        uint32 allocFlag;
        static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
        {
            DoInsertValue(pDestination, (void*)pSource, (int)(pSourceEnd - pSource));
            return pDestination + (pSourceEnd - pSource);
        }
        __forceinline char* DoAllocate(unsigned n)
        {
            return (char*)operator new[](n, kAllocTagPartsCaps, 0, 0, kEastlAllocFile, 0xd1);
        }
        __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
        {
            unsigned sz = (unsigned)(pEnd - pBegin) + 1;
            if (sz > 1) {
                b = DoAllocate(sz);
                e = b;
                c = b + sz;
            } else {
                b = g_emptyStr;
                e = g_emptyStr;
                c = g_emptyStr + 1;
            }
            e = CharStringUninitializedCopy(pBegin, pEnd, b);
            *e = 0;
        }
        __forceinline LocalStr(const LocalStr& o)
            : b(0), e(0), c(0)
        {
            RangeInitialize(o.b, o.e);
        }
    };
    struct LocalElem {
        LocalStr name;
        uint32 val;
        static __forceinline void* operator new(unsigned int, void* p) { return p; }
        __forceinline LocalElem(const LocalElem& o) : name(o.name), val(o.val) {}
    };
    for (; a != b; ++a, ++c)
        new ((void*)c) LocalElem(*(const LocalElem*)a);
    return c;
}

// @ 0x009fc970
Elem14* ElemMove(Elem14* a, Elem14* b, Elem14* c)
{
    for (; a != b; ++a, ++c) {
        if (a != c)
            ((BasicString*)c)->assign((char const*)a->b, (char const*)a->e);
        c->val = a->val;
    }
    return c;
}

// @ 0x009fc9c0
void ElemHeapSiftUp(int base, int pos, int end, Elem14 v, bool (*cmp)(Elem14*, Elem14*))
{
    Elem14* arr = (Elem14*)base;
    int parent = (end - 1) >> 1;
    if (end > pos) {
        do {
            Elem14* pe = &arr[parent];
            if (!cmp(pe, &v))
                break;
            Elem14* endE = &arr[end];
            if (pe != endE)
                ((BasicString*)endE)->assign((char const*)pe->b, (char const*)pe->e);
            endE->val = pe->val;
            end = parent;
            parent = (parent - 1) >> 1;
        } while (end > pos);
    }
    Elem14* slot = &arr[end];
    if (&v != slot)
        ((BasicString*)slot)->assign((char const*)v.b, (char const*)v.e);
    slot->val = v.val;
    if ((int)((char*)v.c - (char*)v.b) > 1 && v.b)
        operator delete[](v.b);
}

// @ 0x009fdb00
void CapVec::DoInsertValues(CapName* pos, uint32 n, const CapName& value)
{
    struct VecA { CapName* begin; CapName* end; CapName* cap; };
    if (n <= (uint32)(cap - end)) {
        if (n > 0) {
            CapName temp(value);
            VecA* __restrict va = (VecA*)this;
            uint32 nExtra = (uint32)(va->end - pos);
            CapName* oldEnd = end;
            if (n < nExtra) {
                ElemConstructRange(ElemIter_s009f_db00((Elem14*)(oldEnd - n)), ElemIter_s009f_db00((Elem14*)oldEnd), ElemIter_s009f_db00((Elem14*)oldEnd), FalseType());
                end += n;
                copy_backward_elem((Elem14*)pos, (Elem14*)(oldEnd - n), (Elem14*)oldEnd);
                ElemAssignFrom((Elem14*)pos, (Elem14*)(pos + n), (Elem14*)&temp);
            }
            else {
                uint32 nNew = n - nExtra;
                ElemFill((Elem14*)oldEnd, nNew, (Elem14*)&temp, FalseType());
                end += nNew;
                ElemConstructRange(ElemIter_s009f_db00((Elem14*)pos), ElemIter_s009f_db00((Elem14*)oldEnd), ElemIter_s009f_db00((Elem14*)end), FalseType());
                end += nExtra;
                ElemAssignFrom((Elem14*)pos, (Elem14*)oldEnd, (Elem14*)&temp);
            }
            if ((int)((char*)temp.name.c - (char*)temp.name.b) > 1 && temp.name.b)
                operator delete[](temp.name.b);
        }
    }
    else {
        const uint32 nPrevSize = (uint32)(end - begin);
        const uint32 nGrowSize = nPrevSize ? 2 * nPrevSize : 1;
        const uint32 nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        CapName* const pNewData = nNewSize ? (CapName*)operator new[](nNewSize * sizeof(CapName), "Anim/partscaps/untagged", 0, 0, ALLOC_FILE, 0xd1) : 0;
        CapName* oldBegin = begin;
        CapName* pNewEnd = (CapName*)ElemCopyRange((Elem14*)oldBegin, (Elem14*)pos, (Elem14*)pNewData);
        FUN_009fc390(oldBegin, pos, pNewData);
        ElemFill((Elem14*)pNewEnd, n, (Elem14*)&value, FalseType());
        CapName* pTail = pNewEnd + n;
        CapName* pOldEnd = end;
        CapName* pRes = (CapName*)ElemCopyRange((Elem14*)pos, (Elem14*)pOldEnd, (Elem14*)pTail);
        FUN_009fc390(pos, pOldEnd, pTail);
        if (begin != 0 && *(uint32*)((char*)begin - 4) != 0)
            operator delete[](begin);
        begin = pNewData;
        end = pRes;
        cap = pNewData + nNewSize;
    }}

// @ 0x009fdd10
void quick_sort_elem(CapName* first, CapName* last, int nDepth, CapCmp compare)
{
    for (;;) {
        if ((last - first) <= 0x1c || nDepth <= 0) {
            if (nDepth == 0)
                partial_sort_elem(first, last, last, compare);
            return;
        }
        CapName* mid = first + (last - first) / 2;
        CapName* lastMinus = last - 1;
        CapName* pivot;
        if (compare(*first, *mid)) {
            if (compare(*mid, *lastMinus))
                pivot = mid;
            else if (compare(*first, *lastMinus))
                pivot = lastMinus;
            else
                pivot = first;
        }
        else {
            if (compare(*first, *lastMinus))
                pivot = first;
            else if (compare(*mid, *lastMinus))
                pivot = lastMinus;
            else
                pivot = mid;
        }
        struct LocalStr {
            char* b;
            char* e;
            char* c;
            uint32 allocFlag;
            static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
            {
                DoInsertValue(pDestination, (void*)pSource, (int)(size_t)(pSourceEnd - pSource));
                return pDestination + (pSourceEnd - pSource);
            }
            __forceinline char* DoAllocate(unsigned n)
            {
                return (char*)operator new[](n, kAllocTagPartsCaps, 0, 0, kEastlAllocFile, 0xd1);
            }
            __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
            {
                unsigned sz = (unsigned)(pEnd - pBegin) + 1;
                if (sz > 1) {
                    b = DoAllocate(sz);
                    e = b;
                    c = b + sz;
                } else {
                    b = g_emptyStr;
                    e = g_emptyStr;
                    c = g_emptyStr + 1;
                }
                e = CharStringUninitializedCopy(pBegin, pEnd, b);
                *e = 0;
            }
            __forceinline LocalStr(const LocalStr& o)
                : b(0), e(0), c(0)
            {
                RangeInitialize(o.b, o.e);
            }
        };
        struct LocalElem {
            LocalStr name;
            uint32 val;
            __forceinline LocalElem(const LocalElem& o)
                : name(o.name), val(o.val)
            {}
        };
        typedef void* (*GpeFn)(void*, void*, LocalElem, CapCmp);
        CapName* middle = (CapName*)((GpeFn)get_partition_elem)(first, last, LocalElem(*(const LocalElem*)pivot), compare);
        nDepth = nDepth - 1;
        quick_sort_elem(middle, last, nDepth, compare);
        last = middle;
    }
}

// @ 0x009fdec0
void cRemapCommand::Execute(ArgArgs* args)
{
    if (g_ThresholdLimit >= target->thr)
        return;
    void* tree = g_CapabilityNameMap;
    uint32* a = ((uint32*)((EA::ArgScript::cArguments*)args)->MainArguments(2));
    void* iter;
    uint32 hash;
    hash = EA::Hash::FNV1_String8((const char*)a[1], 0x811c9dc5, 1);
    ((TreeFind*)tree)->find(&iter, &hash);
    Node16* node = (Node16*)iter;
    if (iter == (void*)((char*)tree + 4)) {
        cErr16 buf;
        ErrorStringCtor((int*)&buf, "remap capability \"%s\" doesn't exist", a[1]);
        CxxThrowException(&buf, &g_TI_cError);
    }
    hash = EA::Hash::FNV1_String8((const char*)a[0], 0x811c9dc5, 1);
    uint32* v = (uint32*)((MapIdxA*)tree)->insert(hash);
    v[0] = node->v0;
    v[1] = node->v1;
}

// @ 0x009fdf80
void cDeformBlocksEnabledCommand::Execute(bool enable)
{
    ThresholdTarget* o = target;
    if (!enable) {
        if (o->thr > g_ThresholdLimit) {
            uint32 key = o->key;
            DeformBlockVec** n = (DeformBlockVec**)((MapIdxB*)g_DeformBlocksMap)->insert(key);
            *n = o->blocks;
            target->blocks = 0;
        }
        else {
            o->blocks = 0;
        }
        return;
    }
    DeformBlockVec* q = o->blocks;
    if (q != 0) {
        int* x = q->data;
        if (x != 0 && x[-1] != 0)
            operator delete[](x);
        operator delete[](q);
    }
    target->blocks = 0;
}

template <typename Size>
inline Size SortLog2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}

// @ 0x009fe010
void sort_elem(CapName* first, CapName* last, CapCmp compare)
{
    if (first != last) {

        quick_sort_elem(first, last, 2 * SortLog2(last - first), compare);
        if (last - first > 0x1c) {
            insertion_sort_elem(first, first + 0x1c, compare);
            insertion_sort_simple_elem(first + 0x1c, last, compare);
        } else {
            insertion_sort_elem(first, last, compare);
        }
    }
}

// @ 0x009fe1a0
void PurgeCapabilityTables()
{
    struct LocalCapVec {
        CapName* begin;
        CapName* end;
        CapName* cap;
        __forceinline void erase(CapName* first, CapName* last)
        {
            Elem14* r = ElemMove((Elem14*)last, (Elem14*)end, (Elem14*)first);
            ((VecErase*)this)->f(r, end);
            end -= (last - first);
        }
        __forceinline void clear()
        {
            erase(begin, end);
        }
    };
    struct LocalTree {
        void*        f0;
        RawTreeNode* anchor;
        RawTreeNode* minNode;
        RawTreeNode* root;
        uint8        color;
        uint32       size;
        __forceinline void clear1()
        {
            ((Nuke1*)this)->f(root);
            minNode = (RawTreeNode*)&anchor;
            root = 0;
            color = 0;
            size = 0;
            anchor = (RawTreeNode*)&anchor;
        }
        __forceinline void clear2()
        {
            ((Nuke2*)this)->DoNukeSubtree(root);
            root = 0;
            anchor = (RawTreeNode*)&anchor;
            minNode = (RawTreeNode*)&anchor;
            color = 0;
            size = 0;
        }
        __forceinline void clear3()
        {
            RawTreeNode* r = root;
            while (r != 0) {
                RawTreeNode* left = r->left;
                ((Nuke1*)this)->f(left);
                RawTreeNode* right = r->right;
                operator delete[](r);
                r = right;
            }
            color = 0;
            size = 0;
            minNode = (RawTreeNode*)&anchor;
            root = 0;
            anchor = (RawTreeNode*)&anchor;
        }
    };
    ((LocalCapVec*)g_CapabilitiesVec)->clear();
    ((LocalTree*)g_CapabilityNameMap)->clear1();
    ((LocalTree*)g_CapabilityExtraMap)->clear2();
    {
        RawTree* t = (RawTree*)g_DeformBlocksMap;
        RawTreeNode* anchor = (RawTreeNode*)&t->anchor;
        RawTreeNode* node = t->minNode;
        while (node != anchor) {
            int* v = node->value;
            if (v != 0) {
                int x = *v;
                if (x != 0 && *(int*)(x - 4) != 0)
                    operator delete[]((void*)x);
                operator delete[](v);
            }
            node = (RawTreeNode*)RBTreeIncrement((RBNode*)node);
        }
    }
    ((LocalTree*)g_DeformBlocksMap)->clear3();
}

// @ 0x009fe2d0
void CapVec::resize(uint32 n)
{
    if (n > (uint32)(int)(end - begin)) {
        CapName value;
        DoInsertValues(end, n - (uint32)(int)(end - begin), value);
    }
    else {
        erase(begin + n, end);
    }
}

// @ 0x009fe350
void cSetThresholdCommand::Execute(ArgArgs* args)
{
    uint32* a = ((uint32*)((EA::ArgScript::cArguments*)args)->MainArguments(1));
    pc->thr = ((Fn_fp)p4->vtbl[0x98 / 4])(p4, a[0]);
    if (g_ThresholdLimit < pc->thr)
        PurgeCapabilityTables();
}

// @ 0x009fe390
void cAddCapabilityCommand::Execute(ArgArgs* args)
{
    if (!(g_ThresholdLimit >= pc->thr)) {
        struct CapVal { uint32 val; uint32 idx; };
        CapVec* v = (CapVec*)g_CapabilitiesVec;
        const char** a = (const char**)((uint32*)((EA::ArgScript::cArguments*)args)->MainArguments(2));
        v->resize((uint32)(v->end - v->begin) + 1);
        v->end[-1].name = a[0];
        uint32 fourcc = PackFourCC(a[1]);
        v->end[-1].val = fourcc;
        uint32 idx = (uint32)(v->end - v->begin - 1);
        MapIdxA* map = (MapIdxA*)g_CapabilityNameMap;
        const char* s = (const char*)v->end[-1].name.b;
        uint32 h = EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
        CapVal val;
        val.val = fourcc;
        val.idx = idx;
        *(CapVal*)map->insert(h) = val;
        const char* s2 = a[1];
        h = EA::Hash::FNV1_String8(s2, 0x811c9dc5, 1);
        CapVal val2;
        val2.val = fourcc;
        val2.idx = idx;
        *(CapVal*)map->insert(h) = val2;
    }
}

// @ 0x009feb30
bool __cdecl RegisterSPSkinPaintCommands(void)
{
    if (g_resList->begin != g_resList->end)
        return true;

    CapKeyFilter filter;
    filter.typeID = 0x7c19aa7a;
    filter.mpBegin = 0;
    filter.mpEnd = 0;
    filter.mpCap = 0;
    bool found = ((ResMan*)SP::ResourceManager())->GetKeys(&filter.mpBegin, &filter, 0) > 0;
    if (found) {
        ParseOpts opts;
        opts.id = 0x1ff0ee3;
        opts.a = 0;
        opts.b = 0;
        opts.mpBegin = g_emptyStr;
        opts.mpEnd = g_emptyStr;
        opts.mpCapacity = g_emptyStr + 1;
        Parser* parser = CreateParser();
        if (parser)
            parser->AddRef();
        parser->Reset();
        parser->SetOptions(&opts);
        parser->SetMode(2, 4);

        parser->AddCommand(g_cmdPriName, new PriCmd);
        parser->AddCommand(g_cmdCapName, new CapCmd);
        parser->AddCommand(g_cmdAggName, new AggCmd);
        parser->AddCommand(g_cmdRmpName, new RmpCmd);
        parser->AddCommand(g_cmdDefName, new DefSpcBlkCmd);

        for (ResKey3* key = filter.mpBegin; key != filter.mpEnd; ++key) {
            CapRecord* rec = ((ResMan*)SP::ResourceManager())->Lookup(key);
            CapRecord* opened = 0;
            if (rec) {
                if (rec->Open(key, &opened, 1, 6, 1, 0)) {
                    CapStream* stream = opened->GetStream();
                    int tag;
                    ReadInt32(stream, &tag, 1, 0);
                    if (tag == 0x70637470) {
                        ReadPartsCapsBinary(stream);
                    } else {
                        stream->Seek(0, 0);
                        opts.duration = 0.0f;
                        parser->ParseStream(stream);
                        if (opts.duration > g_maxAnimTime)
                            g_maxAnimTime = opts.duration;
                    }
                    opened->Close();
                }
                if (opened)
                    ((CmdBase*)opened)->Execute();   // intrusive Release of the opened record
            }
        }
        sort_elem((CapName*)g_resList->begin, (CapName*)g_resList->end, (CapCmp)FUN_009fc080);
        g_registered = true;
        parser->v3();
        parser->v1();
        if (opts.mpCapacity - opts.mpBegin > 1 && opts.mpBegin)
            operator delete[](opts.mpBegin);
    }
    return found;
}
