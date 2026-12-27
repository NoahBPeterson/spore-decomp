// src/game/SPCreatureAnim/parts_caps.cpp
// Object file: SPCreatureAnim/parts_caps.obj.

#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include "game/types.h"
#include <math.h>
#include <string.h>
#include "EA/ResourceMan/KeyFilter.h"
#include "SP/Accessor.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/SPUILayoutHelpers.h"
#include "map_index.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "eastl/map.h"
#include "eastl/vector.h"
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace EA {
namespace ArgScript {
 } }
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
extern "C" int* ErrorStringCtor(int*, char const*, ...) throw(...);  // 0x0052df30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// helpers shared with the EASTL sort/heap instantiations (defined in the slice object)

using EA::ResourceMan::KeyFilter;

// addresses retail relocates here, named so the build relocates them too
extern "C" char kEastlAllocFile[];                                                // 0x013ebb38
extern "C" char kAllocTagPartsCaps[] = "Anim/partscaps/untagged";                                                 // 0x01448758

typedef unsigned char uint8;
typedef unsigned int  uint32;

// unnamed retail callees and globals (address in the comment)
extern "C" uint32 g_DeformTable[];                                                        // 0x015506c8
extern "C" void   RBTreeInsert_009216a0(void* node, void* where, void* head, int left) throw(...);            // 0x009216a0
char const* g_CmdDeformName = "deform";                                              // 0x01551774
extern void*  vtbl_DeformCmd;                                                         // 0x014487f4  vftable
extern void   operator delete[](void* p);                                             // 0x00f47380
extern "C" void*  g_TI_cError;                                                            // 0x014f9174
extern wchar_t gEmptyString16[];                                                  // 0x01667bac
#define g_emptyStr ((char*)gEmptyString16)
float g_ThresholdLimit = -0.1f;                                                       // 0x01550b84
void* g_CapabilitiesVec = 0;                                                      // 0x0166c070
void* g_CapabilityNameMap = 0;                                                    // 0x0166c074
void* g_DeformBlocksMap = 0;                                                      // 0x0166c078
void* g_CapabilityExtraMap = 0;                                                   // 0x0166c080
extern "C" void   FUN_009fc390(void* a, void* b, void* c) throw(...);                                // 0x009fc390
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

struct cCmdObj {
    void**   vtbl;
    uint32_t m04[11];
    int      f30;
    void SetAB(int a, int b);                 // 0x0083c780 (thiscall, ret 8)
    void InitDeform(int a, int b);            // 0x009fc3e0
};

struct cString8 { void RangeInitialize(int n); };   // 0x00475ab0, SPGonzago/InteractionAgent.cpp

struct Elem14_s009fcac0;
struct Elem14 {
    Elem14() {}
    Elem14(const Elem14_s009fcac0& o);        // copy of a heap element, inlined by adjust_heap_elem
    void*  b;
    void*  e;
    void*  c;
    uint32 allocFlag;
    uint32 val;
    Elem14* ElemCopy(const Elem14* src);      // 0x009fc440
    Elem14& operator=(const Elem14& o) { if (&o != this) ((::BasicString*)this)->assign((char const*)o.b, (char const*)o.e); val = o.val; return *this; }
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
extern void   partial_sort_elem(void* first, void* middle, void* last, CapCmp compare);             // 0x009fd620
struct Elem14_s009fcac0;
typedef bool (*ElemCmp_s009fcac0)(const Elem14_s009fcac0&, const Elem14_s009fcac0&);
extern void   make_heap_elem(Elem14_s009fcac0* first, Elem14_s009fcac0* last, ElemCmp_s009fcac0 compare);                              // 0x009fd3d0
extern void   adjust_heap_elem(Elem14_s009fcac0* first, int top, int heapSize, int pos, Elem14_s009fcac0 value, ElemCmp_s009fcac0 compare); // 0x009fd040
extern void   sort_heap_elem(Elem14_s009fcac0* first, Elem14_s009fcac0* last, ElemCmp_s009fcac0 compare);                              // 0x009fd4d0
extern void   swap_elem(Elem14_s009fcac0* a, Elem14_s009fcac0* b);                                  // 0x009fcac0

// Stand-in with the slice's exact capability_name shape, used by the byte-exact get_partition.
struct Elem14_s009fcdb0 {
    void* b; void* e; void* c; uint32 allocFlag; uint32 val;
    Elem14_s009fcdb0() {}
    Elem14_s009fcdb0(const Elem14_s009fcdb0& o);                 // 0x009fc440, inline in the slice
    ~Elem14_s009fcdb0() { if ((char*)c - (char*)b > 1 && b) ::operator delete[](b); }
    Elem14_s009fcdb0& operator=(const Elem14_s009fcdb0& o) { if (&o != this) ((BasicString*)this)->assign((const char*)o.b, (const char*)o.e); val = o.val; return *this; }
};
typedef bool (*ElemCmp_s009fcdb0)(const Elem14_s009fcdb0&, const Elem14_s009fcdb0&);
Elem14_s009fcdb0* get_partition_elem(Elem14_s009fcdb0* first, Elem14_s009fcdb0* last, Elem14_s009fcdb0 pivot, ElemCmp_s009fcdb0 compare); // 0x009fd5a0

struct CapVec {
    CapName* begin;
    CapName* end;
    CapName* cap;
    void resize(uint32 n);                                                       // 0x009fe2d0
    void DoInsertValues(CapName* pos, uint32 n, const CapName& value);           // 0x009fdb00
    void erase(CapName* first, CapName* last);                                   // 0x009fda60
};

struct RBNodeB;
struct RBNodeBaseB {
    RBNodeB* right;      // +0
    RBNodeB* left;       // +4
    RBNodeB* parent;     // +8
    char color;          // +0xc
};
struct RBNodeB : RBNodeBaseB {
    uint32 key;          // +0x10
    void* value;         // +0x14
};
struct RBIterB {
    RBNodeB* p;
    explicit RBIterB(RBNodeB* n) : p(n) {}
    RBIterB(const RBIterB& o) : p(o.p) {}
    bool operator==(const RBIterB& o) const { return p == o.p; }
};
struct RBTagB {};
struct RBValueB {
    uint32 key;
    void* value;
    RBValueB(uint32 k, void* v) : key(k), value(v) {}
};

struct MapIdxB {
    void* f0;            // +0
    union {
        struct {
            void* anchor0;       // +4
            void* anchor4;       // +8
            void* root;          // +0xc
            void* f10;           // +0x10
        };
        RBNodeBaseB mAnchor;     // +4
    };
    RBNodeB* anchor() { return (RBNodeB*)&mAnchor; }
    uint32 size;         // +0x14
    void* insert(const uint32& key);                                   // 0x009fd9e0

    struct InsertResult {
        RBIterB first;
        bool second;
        InsertResult(const RBIterB& a, bool b) : first(a), second(b) {}
    };
    __declspec(noinline) RBIterB DoInsertValueImpl(RBNodeB* pParent, const RBValueB& value, bool bForceToLeft)
    {
        int side;
        if (bForceToLeft || pParent == anchor() || value.key < pParent->key)
            side = 0;
        else
            side = 1;
        RBNodeB* node = (RBNodeB*)operator new[](sizeof(RBNodeB), kAllocTagPartsCaps, 0, 0, kEastlAllocFile, 0xd1);
        node->key = value.key;
        node->value = value.value;
        RBTreeInsert_009216a0(node, pParent, (RBNodeB*)anchor(), side);
        size++;
        return RBIterB(node);
    }
    __declspec(noinline) InsertResult DoInsertValue(const RBValueB& value, RBTagB)
    {
        RBNodeB* pCurrent = mAnchor.parent;
        RBNodeB* pLowerBound = anchor();
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = value.key < pCurrent->key;
            pLowerBound = pCurrent;
            pCurrent = bValueLessThanNode ? pCurrent->left : pCurrent->right;
        }
        RBNodeB* pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound == (RBNodeB*)mAnchor.left)
                return InsertResult(DoInsertValueImpl(pLowerBound, value, false), true);
            pLowerBound = (RBNodeB *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
        }
        if (pLowerBound->key < value.key)
            return InsertResult(DoInsertValueImpl(pParent, value, false), true);
        return InsertResult(RBIterB(pLowerBound), false);
    }
    __declspec(noinline) RBIterB DoInsertValue(RBIterB position, const RBValueB& value, RBTagB)
    {
        if (position.p != (RBNodeB*)mAnchor.right && position.p != anchor()) {
            RBIterB itNext(position);
            itNext.p = (RBNodeB *)(RBTreeIncrement((RBNode *)itNext.p));
            if (position.p->key < value.key && value.key < itNext.p->key) {
                if (position.p->right)
                    return DoInsertValueImpl(itNext.p, value, true);
                return DoInsertValueImpl(position.p, value, false);
            }
            return DoInsertValue(value, RBTagB()).first;
        }
        if (size && ((RBNodeB*)mAnchor.right)->key < value.key)
            return DoInsertValueImpl((RBNodeB*)mAnchor.right, value, false);
        return DoInsertValue(value, RBTagB()).first;
    }
    RBIterB insert_hint(RBIterB position, const RBValueB& value)
    {
        return DoInsertValue(position, value, RBTagB());
    }
    RBIterB end() { return RBIterB(anchor()); }
    RBIterB lower_bound(const uint32& key)
    {
        RBNodeB* pCurrent = mAnchor.parent;
        RBNodeB* pRangeEnd = anchor();
        while (pCurrent) {
            if (!(pCurrent->key < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->left;
            } else
                pCurrent = pCurrent->right;
        }
        return RBIterB(pRangeEnd);
    }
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

struct CapRecord {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual EA::IO::IStream* GetStream();         // slot 6 (+0x18)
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
    virtual void ParseStream(EA::IO::IStream* s);             // 0x4c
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
bool ReadPartsCapsBinary(EA::IO::IStream* stream);                                       // 0x009fe6c0

struct ResList { ResKey3* begin; ResKey3* end; };

uint32 PackFourCC(const char* p);
void ElemAssignFrom(Elem14* a, Elem14* b, Elem14* c);
void ElemFill(Elem14* dst, unsigned n, Elem14* src);
struct FalseType { FalseType() {} };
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

// @ 0x009a84f0
extern "C" int __cdecl FUN_009a84f0(int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1011;
    int t6;
    int t1012;
    int t1013;
    int t1014;
    int t7;
    int t8;
    int t1015;
    int t11;
    int t1016;
    int t1017;
    int t12;
    int t13;
    int t1018;
    t1000 = (int)((int)(a8));
    t1002 = 0;
    if ((unsigned int)(t1000) > (unsigned int)0) {
        t1004 = (int)((int)(a4));
        t1005 = (int)((int)(a12));
        t1006 = (int)(t1004);
        do {
            if (*(int*)((char*)(t1006)) == t1005) {
                t1011 = (int)((int)(a16));
                if (t1011 != 0) {
                    t6 = (int)(t1002 << (int)3);
                    t1012 = (int)(t6);
                    t1013 = 0;
                    t1014 = (int)(t1012 - t1002);
                    t7 = (int)(t1014 << (int)2);
                    t8 = (int)(t1004 + t7);
                    t1015 = (int)(t8 + 4);
                    while (*(int*)((char*)(t1015)) != 0 && (t1013 = (int)(t1013 + 1), t1015 = (int)(t1015 + 4), (unsigned int)(t1013) < (unsigned int)6)) {
                    }
                    *(int*)((char*)(t1011)) = t1013;
                }
                t11 = (int)(t1002 << (int)3);
                t1016 = (int)(t11);
                t1017 = (int)(t1016 - t1002);
                t12 = (int)(t1017 << (int)2);
                t13 = (int)(t1004 + t12);
                t1018 = (int)(t13 + 4);
                return (int)(t1018);
            }
            t1002 = (int)(t1002 + 1);
            t1006 = (int)(t1006 + 28);
        } while ((unsigned int)(t1002) < (unsigned int)(t1000));
    }
    t1007 = (int)((int)(a16));
    if (t1007 != 0) {
        *(int*)((char*)(t1007)) = 0;
    }
    t1009 = 0;
    return (int)(t1009);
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

// declarations shared with _at_009f0000.cpp (moved with the functions below)
struct RBFind { void find(uint32* out, const uint32* key); };   // 0x00e5c780 (thiscall, ret 8)
namespace nSPCreatureAnim { struct creature_part_caps_holder { uint32_t mUnk0[2]; uint32_t mSlots[0x20]; unsigned char mSlotFlags[0x20]; void RecomputeCreature(); }; } using ::nSPCreatureAnim::creature_part_caps_holder;                // 0x009b3010 (thiscall)
extern void* gFeedbackNameTree;
extern void* gBehaviorKeyTree;
extern void* gDefaultBehavior;
extern void* gBehaviorGroupTree;

// @ 0x009fc0f0
int FeedbackLookupName(const char* name)
{
    if (!name)
        return 0;
    uint32 out;
    uint32 h = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    RBFind* tree = (RBFind*)gFeedbackNameTree;
    tree->find(&out, &h);
    if ((void*)out != (char*)tree + 4)
        return *(int*)(out + 0x14);
    return 0;
}

// behaviour group id -> the behaviour ids it expands to
struct BehaviorGroupMap : eastl::map<uint32, eastl::vector<uint32> > {
    __forceinline iterator lookup(const uint32& key)
    {
        node_type* current = (node_type*)mAnchor.mpNodeParent;
        eastl::rbtree_node_base* lower = &mAnchor;
        while (current) {
            if (!(current->mValue.first < key)) {
                lower = current;
                current = (node_type*)current->mpNodeLeft;
            } else {
                current = (node_type*)current->mpNodeRight;
            }
        }
        iterator it(lower);
        if (it == end() || key < it->first)
            it = end();
        return it;
    }
};

// @ 0x009fc140
// self is a creature_part_caps_holder, cast at each use: a local pointer copy of it moves count's stack home.
void BehaviorTableExpand(int self)
{
    int count;  // left unset when every slot is taken, as in retail
    for (int i = 0; i < 0x20; ++i) {
        if (((creature_part_caps_holder*)self)->mSlots[i] == 0) {
            count = i;
            break;
        }
    }
    for (int j = 0; j < 0x20; ++j) {
        const uint32 key = ((creature_part_caps_holder*)self)->mSlots[j];
        if (key == 0)
            break;
        BehaviorGroupMap* groups = (BehaviorGroupMap*)gBehaviorGroupTree;
        BehaviorGroupMap::iterator it = groups->lookup(key);
        if (it != groups->end()) {
            for (uint32 k = 0; k < it->second.size(); ++k) {
                ((creature_part_caps_holder*)self)->mSlots[count] = it->second[k];
                ((creature_part_caps_holder*)self)->mSlotFlags[count] = ((creature_part_caps_holder*)self)->mSlotFlags[j];
                ++count;
            }
        }
    }
    ((creature_part_caps_holder*)self)->RecomputeCreature();
}

// @ 0x009fc220
extern "C" void BehaviorTableDedup(int self) throw(...)
{
    struct BT {
        int pad[2];
        int slots[0x20];
        uint8 flags[0x20];
        static inline const uint8& maxb(const uint8& a, const uint8& b) {
            return a < b ? b : a;
        }
        __forceinline void dedup() {
            for (int n = 0; n < 0x20; ++n) {
                int v = slots[n];
                if (v == 0)
                    continue;
                for (int k = n + 1; k < 0x20; ++k) {
                    if (slots[k] != 0 && v == slots[k]) {
                        slots[k] = 0;
                        flags[n] = maxb(flags[n], flags[k]);
                    }
                }
            }
            int hi = 0x1f;
            for (int lo = 0; lo < hi; ++lo) {
                if (slots[lo] == 0 && hi > lo) {
                    for (; hi > lo; --hi) {
                        if (slots[hi] != 0) {
                            slots[lo] = slots[hi];
                            flags[lo] = flags[hi];
                            slots[hi] = 0;
                            --hi;
                            break;
                        }
                    }
                }
            }
        }
    };
    BehaviorTableExpand(self);
    ((BT*)self)->dedup();
    ((creature_part_caps_holder*)self)->RecomputeCreature();
}

// @ 0x009fc310
int BehaviorLookup(uint32* p)
{
    uint32 key;
    switch (p[0] & 0x100003) {
    case 1:
        key = 0x746f6f72;
        break;
    case 0:
        key = p[1];
        break;
    default:
        return (int)(size_t)gDefaultBehavior;
    }
    uint32 sel = p[0] & 0x801c00;
    if (sel == 0x1800 || sel == 0x1c00 || sel == 0x800400)
        key = p[2];
    if (key) {
        RBFind* tree = (RBFind*)gBehaviorKeyTree;
        uint32 k = key;
        uint32 out;
        tree->find(&out, &k);
        if ((void*)out != (char*)tree + 4)
            return *(int*)(out + 0x14);
    }
    return (int)(size_t)gDefaultBehavior;
}

// @ 0x009fc3e0
void cCmdObj::InitDeform(int a, int b)
{
    this->f30 = b;
    this->SetAB(a, b);
    void* cmd = operator new[](0x10, "ArgScript/Deform", 0, 0, 0, 0);
    if (cmd) {
        ((EA::ArgScript::cCommandBase*)cmd)->EA::ArgScript::cCommandBase::cCommandBase();
        *(void**)cmd = &vtbl_DeformCmd;
    } else {
        cmd = 0;
    }
    ((vt_v_ii)this->vtbl[0x18 / 4])(this, (int)(size_t)g_CmdDeformName, (int)(size_t)cmd);
}

// @ 0x009fc440
static inline char* CharStringUninitializedCopy_009fc440(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, (void*)pSource, (int)(size_t)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}

static inline void RangeInitialize_009fc440(Elem14* self, const char* pBegin, const char* pEnd)
{
    const size_t n = (size_t)(pEnd - pBegin);
    reinterpret_cast<cString8*>(self)->RangeInitialize((int)(n + 1));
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
            memcpy(pDestination, (void*)pSource, (int)(pSourceEnd - pSource));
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
            memcpy(pDestination, (void*)pSource, (int)(size_t)(pSourceEnd - pSource));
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
    if (z) memmove(&dst, &dst, 0);
    LocalElem* d = (LocalElem*)dst;
    for (; n > 0; --n, ++d)
        new ((void*)d) LocalElem(*(const LocalElem*)src);
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_01448758[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
// @ 0x009fc8b0
Elem14* ElemCopyRange(Elem14* a, Elem14* b, Elem14* c)
{
    int t1025;
    if ((*(int*)&a) != (int)b) {
        do {
            int t1006 = 0;
            if ((*(int*)&c) != t1006) {
                *(int*)((char*)((*(int*)&c))) = t1006;
                *(int*)((char*)((*(int*)&c)) + 4) = (int)((int)(*(int*)((char*)((*(int*)&c)))));
                *(int*)((char*)((*(int*)&c)) + 8) = t1006;
                int t1019 = *(int*)((char*)((*(int*)&a)) + 4);
                int t1008 = *(int*)((char*)((*(int*)&a)));
                int t1010 = ((int)(t1019 - t1008)) + 1;
                if ((unsigned int)t1010 > 1) {
                    int t1011 = (int)operator new[]((unsigned int)t1010, (char const *)g_01448758, (int)t1006, (unsigned int)t1006, (char const *)g_013ebb38, 209);
                    *(int*)((char*)((*(int*)&c))) = t1011;
                    *(int*)((char*)((*(int*)&c)) + 4) = (int)((int)(*(int*)((char*)((*(int*)&c)))));
                    *(int*)((char*)((*(int*)&c)) + 8) = (t1011 + t1010);
                } else {
                    *(int*)((char*)((*(int*)&c))) = (int)g_01667bac;
                    *(int*)((char*)((*(int*)&c)) + 4) = (int)g_01667bac;
                    *(int*)((char*)((*(int*)&c)) + 8) = (int)g_01667bad;
                }
                int t1015 = *(int*)((char*)((*(int*)&c)));
                memcpy((void*)t1015, (const void*)t1008, (unsigned int)((unsigned int)(((int)(t1019 - t1008)))));
                *(int*)((char*)((*(int*)&c)) + 4) = ((t1015 - t1008) + t1019);
                *(unsigned char*)((char*)((int)(*(int*)((char*)((*(int*)&c)) + 4)))) = 0;
                *(int*)((char*)((*(int*)&c)) + 16) = (int)(((int)(*(int*)((char*)((*(int*)&a)) + 16))));
            }
            (*(int*)&a) = (int)((*(int*)&a) + 20);
            (*(int*)&c) = (int)((*(int*)&c) + 20);
        } while ((*(int*)&a) != (int)b);
    }
    return (Elem14*)((int)((*(int*)&c)));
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

// @ 0x009fca70
extern "C" Elem14* copy_backward_elem(Elem14* first, Elem14* last, Elem14* result) throw(...)
{
    while (last != first) {
        --last;
        --result;
        *result = *last;
    }
    return result;
}

// inlined capability_name copy construction, as used by the EASTL sort instantiations
static inline void ElemInitCopyLocal(CapName* d, const CapName& s)
{
    uint32 n = (uint32)((char*)s.name.e - (char*)s.name.b);
    d->name.b = d->name.e = d->name.c = 0;
    if (n + 1 > 1) {
        d->name.b = operator new[](n + 1, kAllocTagPartsCaps, 0, 0, kEastlAllocFile, 0xd1);
        d->name.c = (char*)d->name.b + (n + 1);
    } else {
        d->name.b = g_emptyStr;
        d->name.c = g_emptyStr + 1;
    }
    d->name.e = d->name.b;
    memcpy(d->name.b, s.name.b, n);
    d->name.e = (char*)d->name.b + n;
    *(char*)d->name.e = 0;
    d->val = s.val;
}

static __forceinline char* CopyCharacters_009fcdb0(const char* first, const char* last, char* result)
{
    memcpy(result, first, (size_t)(last - first));
    return result + (last - first);
}
struct NameString_009fcdb0 {
    char* mpBegin;   // +0x00
    char* mpEnd;   // +0x04
    char* mpCapacity;   // +0x08
    unsigned int mAllocator;   // +0x0c
    __forceinline void AllocateSelf(unsigned int n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kAllocTagPartsCaps, 0, 0, kEastlAllocFile, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)g_emptyStr;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* first, const char* last)
    {
        const unsigned int n = (unsigned int)(last - first);
        AllocateSelf(n + 1);
        mpEnd = CopyCharacters_009fcdb0(first, last, mpBegin);
        *mpEnd = 0;
    }
    __forceinline NameString_009fcdb0(const NameString_009fcdb0& other) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(other.mpBegin, other.mpEnd); }
    __forceinline ~NameString_009fcdb0()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline NameString_009fcdb0& operator=(const NameString_009fcdb0& other)
    {
        if (&other != this)
            ((BasicString*)this)->assign(other.mpBegin, other.mpEnd);
        return *this;
    }
};
struct NamedValue_009fcdb0 {
    NameString_009fcdb0 mName;   // +0x00
    unsigned int mnValue;   // +0x10
    __forceinline NamedValue_009fcdb0(const NamedValue_009fcdb0& other) : mName(other.mName), mnValue(other.mnValue) {}
    __forceinline NamedValue_009fcdb0& operator=(const NamedValue_009fcdb0& other)
    {
        mName = other.mName;
        mnValue = other.mnValue;
        return *this;
    }
};
// EASTL heap/sort instantiations for capability elements (slice s009fca70).
// Local stand-in with the slice's exact 0x14-byte element shape and inlined string copy.
struct Elem14_s009fcac0 {
    void* b; void* e; void* c; uint32 pad; uint32 val;
    Elem14_s009fcac0() {}
    Elem14_s009fcac0(const Elem14_s009fcac0& o);
    ~Elem14_s009fcac0() { if ((char*)c - (char*)b > 1 && b != 0) ::operator delete[](b); }
    Elem14_s009fcac0& operator=(const Elem14_s009fcac0& o) { if (&o != this) ((BasicString*)this)->assign((const char*)o.b, (const char*)o.e); val = o.val; return *this; }
};
static __forceinline void ElemInitCopy_s009fcac0(Elem14_s009fcac0* d, const Elem14_s009fcac0& s)
{
    uint32 n = (uint32)((char*)s.e - (char*)s.b);
    d->b = d->e = d->c = 0;
    if (n + 1 > 1) {
        d->b = operator new[](n + 1, kAllocTagPartsCaps, 0, 0, kEastlAllocFile, 0xd1);
        d->c = (char*)d->b + (n + 1);
    } else {
        d->b = g_emptyStr;
        d->c = g_emptyStr + 1;
    }
    d->e = d->b;
    memcpy(d->b, s.b, (int)n);
    d->e = (char*)d->b + n;
    *(char*)d->e = 0;
    d->val = s.val;
}
inline Elem14_s009fcac0::Elem14_s009fcac0(const Elem14_s009fcac0& o) { ElemInitCopy_s009fcac0(this, o); }

// @ 0x009fcac0
void swap_elem(Elem14_s009fcac0* a, Elem14_s009fcac0* b)
{
    Elem14_s009fcac0 tmp(*a);
    if (b != a) ((BasicString*)a)->assign((const char*)b->b, (const char*)b->e);
    a->val = b->val;
    if (&tmp != b) ((BasicString*)b)->assign((const char*)tmp.b, (const char*)tmp.e);
    b->val = tmp.val;
}

struct cDeformSpecBlockCommand_s009fcb30 {
    char pad[0x34];
    void Execute(ArgArgs* args);                 // 0x009fcb30
};

// @ 0x009fcb30
void cDeformSpecBlockCommand_s009fcb30::Execute(ArgArgs* args)
{
    typedef void (__thiscall *Fn_vp_s009fcb30)(void*, void*);
    if (g_ThresholdLimit < *(float*)((char*)(*(void**)((char*)this + 0x30)) + 0x1c)) {
        uint32* a = (uint32*)((EA::ArgScript::cArguments*)args)->MainArguments(1);
        uint32 name = *a;
        uint32 fourcc = PackFourCC((const char*)name);
        void* tree = g_CapabilityNameMap;
        uint32 hash = EA::Hash::FNV1_String8((const char*)name, 0x811c9dc5, 1);
        void* iter;
        ((TreeFind*)tree)->find(&iter, &hash);
        if (iter == (void*)((char*)tree + 4)) {
            cErr16 buf;
            ErrorStringCtor((int*)&buf, "deformSpec capability \"%s\" doesn't exist", *a);
            _CxxThrowException(&buf, reinterpret_cast<_ThrowInfo*>(&g_TI_cError));
            __assume(0);
        }
        *(uint32*)((char*)(*(void**)((char*)this + 0x30)) + 4) = fourcc;
        void* p = operator new[](0x14, "Anim/partscaps/deformdesc", 0, 0, 0, 0);
        if (p != 0) { p = (char*)p; *(uint32*)p = 0; *(uint32*)((char*)p + 4) = 0; *(uint32*)((char*)p + 8) = 0; }
        else p = 0;
        *(void**)((char*)(*(void**)((char*)this + 0x30)) + 8) = p;
    }
    void* base = *(void**)((char*)this + 4);
    ((Fn_vp_s009fcb30)(*(void***)base)[0x8c / 4])(base, this);
}

struct Desc16_s009fcc10 { uint32 f0; float f4, f8; uint32 fc; };
struct DescVec16_s009fcc10 {
    Desc16_s009fcc10* begin; Desc16_s009fcc10* end; Desc16_s009fcc10* cap;
    void DoInsertValues(Desc16_s009fcc10* pos, uint32 n, const Desc16_s009fcc10& value);   // 0x009fcc10
    void FUN_009fd530(uint32 n);                 // 0x009fd530 (ret 4)
    int mAllocator[2];
    DescVec16_s009fcc10() : begin(0), end(0), cap(0) {}
    static void* operator new(unsigned int size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    uint32 size() const { return (uint32)(end - begin); }
    Desc16_s009fcc10& operator[](uint32 n) { return begin[n]; }
    static __forceinline Desc16_s009fcc10* Copy(const Desc16_s009fcc10* first, const Desc16_s009fcc10* last, Desc16_s009fcc10* result)
    {
        for (; first != last; ++first, ++result)
            *result = *first;
        return result;
    }
    static __forceinline void Destroy(Desc16_s009fcc10* first, Desc16_s009fcc10* last)
    {
        for (; first < last; ++first)
            first->~Desc16_s009fcc10();
    }
    __forceinline Desc16_s009fcc10* erase(Desc16_s009fcc10* first, Desc16_s009fcc10* last)
    {
        Desc16_s009fcc10* const position = Copy(last, end, first);
        Destroy(position, end);
        end -= last - first;
        return first;
    }
    __forceinline void resize(uint32 n)
    {
        if (n > size())
            DoInsertValues(end, n - size(), Desc16_s009fcc10());
        else
            erase(begin + n, end);
    }
};
struct InsertIter16_s009fcc10 { Desc16_s009fcc10* mpCurrent; InsertIter16_s009fcc10() : mpCurrent(0) {} };
struct InsertTag16_s009fcc10 {};
extern "C" InsertIter16_s009fcc10 UninitCopy16(const Desc16_s009fcc10* first, const Desc16_s009fcc10* last, Desc16_s009fcc10* dest, InsertTag16_s009fcc10);   // 0x007f1890
extern "C" void FUN_0088f820(Desc16_s009fcc10* dest, unsigned n, const Desc16_s009fcc10* value, InsertTag16_s009fcc10);   // 0x0088f820
extern int *UninitMove16_s009fcc10(int *first, int *last, int *dst);   // 0x00c7ea30
extern "C" void do_copy_00edba80(void* dst, void* first, void* last);   // 0x00edba80
extern "C" void FUN_00898580(void* first, void* last, const void* value);   // 0x00898580
static __forceinline Desc16_s009fcc10* UninitCopyTail_s009fcc10(Desc16_s009fcc10* first, Desc16_s009fcc10* last, Desc16_s009fcc10* dest)
{
    InsertTag16_s009fcc10 tag;
    const InsertIter16_s009fcc10 i(UninitCopy16(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline Desc16_s009fcc10* CopyTail_s009fcc10(Desc16_s009fcc10* first, Desc16_s009fcc10* last, Desc16_s009fcc10* dest) { return (Desc16_s009fcc10*)UninitMove16_s009fcc10((int *)first, (int *)last, (int *)dest); }
static __forceinline void UninitFillTail_s009fcc10(Desc16_s009fcc10* dest, unsigned n, const Desc16_s009fcc10* value)
{
    InsertTag16_s009fcc10 tag;
    FUN_0088f820(dest, n, value, tag);
}

// @ 0x009fcc10
void DescVec16_s009fcc10::DoInsertValues(Desc16_s009fcc10* position, uint32 n, const Desc16_s009fcc10& value)
{
    if (n <= (unsigned)(cap - end)) {
        if (n > 0) {
            const Desc16_s009fcc10 temp = value;
            const unsigned nExtra = (unsigned)(end - position);
            Desc16_s009fcc10* const pEnd = end;
            if (n < nExtra) {
                UninitCopyTail_s009fcc10(pEnd - n, pEnd, pEnd);
                end += n;
                do_copy_00edba80(position, pEnd - n, pEnd);
                FUN_00898580(position, position + n, &temp);
            } else {
                UninitFillTail_s009fcc10(pEnd, n - nExtra, &temp);
                end += n - nExtra;
                UninitCopyTail_s009fcc10(position, pEnd, end);
                end += nExtra;
                FUN_00898580(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(end - begin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        Desc16_s009fcc10* const pNewData = nNewSize ? (Desc16_s009fcc10*)operator new[](nNewSize * sizeof(Desc16_s009fcc10), kAllocTagPartsCaps, 0, 0, kEastlAllocFile, 0xd1) : 0;
        Desc16_s009fcc10* pNewEnd = CopyTail_s009fcc10(begin, position, pNewData);
        UninitFillTail_s009fcc10(pNewEnd, n, &value);
        pNewEnd = CopyTail_s009fcc10(position, end, pNewEnd + n);
        if (begin && ((const int*)begin)[-1] != 0)
            ::operator delete[](begin);
        begin = pNewData;
        end = pNewEnd;
        cap = pNewData + nNewSize;
    }
}

static __forceinline void ElemInitRange_s009fd3d0(Elem14_s009fcac0* d, const char* first, const char* last)
{
    const uint32 n = (uint32)(last - first) + 1;
    if (n > 1) {
        d->b = operator new[](n, kAllocTagPartsCaps, 0, 0, kEastlAllocFile, 0xd1);
        d->e = d->b;
        d->c = (char*)d->b + n;
    } else {
        d->b = g_emptyStr;
        d->e = d->b;
        d->c = (char*)d->b + 1;
    }
    char* const dest = (char*)d->b;
    memcpy(dest, (void*)first, (int)(last - first));
    d->e = dest + (last - first);
    *(char*)d->e = 0;
}
__forceinline Elem14::Elem14(const Elem14_s009fcac0& o)
{
    b = 0; e = 0; c = 0;
    ElemInitRange_s009fd3d0((Elem14_s009fcac0*)this, (const char*)o.b, (const char*)o.e);
    val = o.val;
}

// @ 0x009fd040
void adjust_heap_elem(Elem14_s009fcac0* first, int topPosition, int heapSize, int position, Elem14_s009fcac0 value, ElemCmp_s009fcac0 compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(first[childPosition], first[childPosition - 1]))
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
    }
    if (childPosition == heapSize) {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    ElemHeapSiftUp((int)first, topPosition, position, value, (bool (*)(Elem14*, Elem14*))compare);
}

// @ 0x009fd1a0
void pop_heap_elem(Elem14_s009fcac0* first, Elem14_s009fcac0* last, ElemCmp_s009fcac0 compare)
{
    Elem14_s009fcac0 tempBottom(*(last - 1));
    *(last - 1) = *first;
    adjust_heap_elem(first, 0, (int)(last - first) - 1, 0, tempBottom, compare);
}

struct HeapElem14_s009fd3d0 : Elem14_s009fcac0 {
    __forceinline HeapElem14_s009fd3d0(const Elem14_s009fcac0& o) { b = 0; e = 0; c = 0; ElemInitRange_s009fd3d0(this, (const char*)o.b, (const char*)o.e); val = o.val; }
    ~HeapElem14_s009fd3d0() {}
};
typedef void (*AdjustHeap_s009fd3d0)(Elem14_s009fcac0* first, int topPosition, int heapSize, int position, HeapElem14_s009fd3d0 value, ElemCmp_s009fcac0 compare);

// @ 0x009fd3d0
void make_heap_elem(Elem14_s009fcac0* first, Elem14_s009fcac0* last, ElemCmp_s009fcac0 compare)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            reinterpret_cast<AdjustHeap_s009fd3d0>(&adjust_heap_elem)(first, parentPosition, heapSize, parentPosition, HeapElem14_s009fd3d0(first[parentPosition]), compare);
        } while (parentPosition != 0);
    }
}

// @ 0x009fd4d0
void sort_heap_elem(Elem14_s009fcac0* first, Elem14_s009fcac0* last, ElemCmp_s009fcac0 compare)
{
    while ((int)(last - first) > 1) {
        pop_heap_elem(first, last, compare);
        --last;
    }
}

namespace nSPCreatureAnim { extern const float kOne; }                               // 0x01485720
typedef int   (__thiscall *Fn_iv_s009fd840)(void*);
typedef int   (__thiscall *Fn_ii_s009fd840)(void*, int);
typedef float (__thiscall *Fn_fi_s009fd840)(void*, int);
struct cDeformBlockCommand_s009fd840 {
    char pad[0x10];
    void Execute(ArgArgs* args);                 // 0x009fd840
};

#include "EA/ArgScript/cIParser.h"
struct DeformData_s009fd840 { char pad0[8]; DescVec16_s009fcc10* mpDescs; char padC[0x10]; float mLimit; };

// @ 0x009fd840
void cDeformBlockCommand_s009fd840::Execute(ArgArgs* args)
{
    struct View { int vt; EA::ArgScript::cIParser* mpParser; int pad8; DeformData_s009fd840* mpData; };
    View* self = (View*)this;
    if (!(g_ThresholdLimit >= self->mpData->mLimit)) {
        int r = self->mpParser->Version();
        char const* const* a = (char const* const*)((EA::ArgScript::cArguments*)args)->MainArguments(4 + (r >= 3));
        DescVec16_s009fcc10* v = self->mpData->mpDescs;
        v->FUN_009fd530((uint32)(v->end - v->begin) + 1);
        Desc16_s009fcc10* d = self->mpData->mpDescs->end - 1;
        const char* n = (const char*)a[0]; d->f0 = EA::Hash::FNV1_String8(n, 0x811c9dc5, 1);
        int i = 1;
        *(float*)&d->f4 = self->mpParser->ParseFloat((const char*)a[1]);
        if (r >= 3) {
            i = 2;
            *(float*)&d->f8 = self->mpParser->ParseFloat((const char*)a[2]);
        }
        else {
            *(float*)&d->f8 = nSPCreatureAnim::kOne;
        }
        d->fc = 0;
        d->fc |= (self->mpParser->ParseInt((const char*)a[++i]) == 0) ? 1 : 0;
        d->fc |= (self->mpParser->ParseInt((const char*)a[++i]) != 0) ? 2 : 0;
    }
}

// @ 0x009fcdb0
void insertion_sort_elem(void* first, void* last, CapCmp compare)
{
    typedef bool (*Compare_009fcdb0)(const NamedValue_009fcdb0&, const NamedValue_009fcdb0&);
    NamedValue_009fcdb0* const begin = (NamedValue_009fcdb0*)first;
    NamedValue_009fcdb0* const end = (NamedValue_009fcdb0*)last;
    if (begin != end) {
        NamedValue_009fcdb0* iSorted = begin;
        for (++iSorted; iSorted != end; ++iSorted) {
            const NamedValue_009fcdb0 temp(*iSorted);
            NamedValue_009fcdb0* iNext = iSorted;
            NamedValue_009fcdb0* iCurrent = iSorted;
            for (--iCurrent; (iNext != begin) && ((Compare_009fcdb0)compare)(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x009fcef0
void insertion_sort_simple_elem(void* first, void* last, CapCmp compare)
{
    typedef bool (*Compare_009fcef0)(const NamedValue_009fcdb0&, const NamedValue_009fcdb0&);
    for (NamedValue_009fcdb0* current = (NamedValue_009fcdb0*)first; current != (NamedValue_009fcdb0*)last; ++current) {
        NamedValue_009fcdb0* end = current;
        NamedValue_009fcdb0* prev = current;
        const NamedValue_009fcdb0 value(*current);
        for (--prev; ((Compare_009fcef0)compare)(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x009fd5a0
Elem14_s009fcdb0* get_partition_elem(Elem14_s009fcdb0* first, Elem14_s009fcdb0* last, Elem14_s009fcdb0 pivot, ElemCmp_s009fcdb0 compare)
{
    for (;; ++first) {
        while (compare(*first, pivot))
            ++first;
        --last;
        while (compare(pivot, *last))
            --last;
        if (first >= last)
            return first;
        swap_elem(reinterpret_cast<Elem14_s009fcac0*>(first), reinterpret_cast<Elem14_s009fcac0*>(last));
    }
}

// @ 0x009fd620
void partial_sort_elem(void* first, void* middle, void* last, CapCmp compare)
{
    typedef bool (*Compare_009fd620)(const NamedValue_009fcdb0&, const NamedValue_009fcdb0&);
    typedef void (*AdjustHeap_009fd620)(void* first, int top, int heapSize, int position, NamedValue_009fcdb0 value, CapCmp compare);
    make_heap_elem(static_cast<Elem14_s009fcac0*>(first), static_cast<Elem14_s009fcac0*>(middle), reinterpret_cast<ElemCmp_s009fcac0>(compare));
    for (NamedValue_009fcdb0* i = (NamedValue_009fcdb0*)middle; i < (NamedValue_009fcdb0*)last; ++i) {
        if (((Compare_009fd620)compare)(*i, *(NamedValue_009fcdb0*)first)) {
            const NamedValue_009fcdb0 temp(*i);
            *i = *(NamedValue_009fcdb0*)first;
            ((AdjustHeap_009fd620)adjust_heap_elem)(first, 0, (int)((NamedValue_009fcdb0*)middle - (NamedValue_009fcdb0*)first), 0, temp, compare);
        }
    }
    sort_heap_elem(static_cast<Elem14_s009fcac0*>(first), static_cast<Elem14_s009fcac0*>(middle), reinterpret_cast<ElemCmp_s009fcac0>(compare));
}

// tagged-vector copy instantiation (slice s009fd7f0)
namespace tagged_vector {
struct AllocationState_s009fd7f0 { uint32 mWords[2]; };
struct CopyVectorStorage_s009fd7f0 {
    uint32* mpBegin; uint32* mpEnd; uint32* mpCapacity;
    AllocationState_s009fd7f0 mAllocator;
    void FUN_004aa350(uint32 count, const AllocationState_s009fd7f0& allocator);  // 0x004aa350
    CopyVectorStorage_s009fd7f0(uint32 count, const AllocationState_s009fd7f0& allocator)
    {
        FUN_004aa350(count, allocator);
    }
};
template <class T> static __forceinline T* CopyRange_s009fd7f0(const T* first, const T* last, T* destination)
{
    return (T*)memcpy(destination, first, (uint32)((const char*)last - (const char*)first)) + (last - first);
}
struct CopyVector_s009fd7f0 : CopyVectorStorage_s009fd7f0 {
    CopyVector_s009fd7f0(const CopyVector_s009fd7f0& source)
        : CopyVectorStorage_s009fd7f0((uint32)(source.mpEnd - source.mpBegin), source.mAllocator)
    {
        uint32* end = CopyRange_s009fd7f0(source.mpBegin, source.mpEnd, mpBegin);
        mpEnd = end;
    }
};
struct TaggedVectorCopy {
    uint32 mKey;
    CopyVector_s009fd7f0 mValues;
    TaggedVectorCopy(const TaggedVectorCopy& source);
};
// @ 0x009fd7f0
TaggedVectorCopy::TaggedVectorCopy(const TaggedVectorCopy& source)
    : mKey(source.mKey), mValues(source.mValues)
{}
} // namespace tagged_vector

// @ 0x009fd950
struct UintPair {
    uint32 first;
    uint32 second;
    UintPair() : first(0), second(0) {}
};
template UintPair& MapIndex::Map<uint32, UintPair>::operator[](const uint32&);

// @ 0x009fd9e0
void* MapIdxB::insert(const uint32& key)
{
    RBIterB itLower(lower_bound(key));
    if ((itLower == end()) || key < itLower.p->key)
        itLower = insert_hint(itLower, RBValueB(key, 0));
    return &itLower.p->value;
}

// four-word vector copy instantiation (slice s009fca70)
struct AllocState_s009fdab0 { uint32 mWords[4]; };
struct Raw4_s009fdab0 { uint32* b; uint32* e; uint32* c; AllocState_s009fdab0 alloc; };
template <class T> static __forceinline T* CopyRange_s009fdab0(const T* first, const T* last, T* destination)
{
    return (T*)memcpy(destination, first, (uint32)((const char*)last - (const char*)first)) + (last - first);
}
struct VecStorage_s009fdab0 {
    uint32* begin; uint32* end; uint32* cap;
    AllocState_s009fdab0 alloc;
    VecStorage_s009fdab0() {}
    VecStorage_s009fdab0(uint32 count, const AllocState_s009fdab0& allocSrc);  // 0x004aa350
};
struct VecCopy_s009fdab0 : VecStorage_s009fdab0 {
    VecCopy_s009fdab0() {}
    VecCopy_s009fdab0(const Raw4_s009fdab0& s)
        : VecStorage_s009fdab0((uint32)(s.e - s.b), s.alloc)
    {
        uint32* pEnd = CopyRange_s009fdab0(s.b, s.e, begin);
        end = pEnd;
    }
};
struct Vec4_s009fdab0 {
    uint32 tag;
    VecCopy_s009fdab0 vec;
    Vec4_s009fdab0(const Vec4_s009fdab0& s);
    Vec4_s009fdab0(const uint32* tagSrc, const Raw4_s009fdab0* v);
};
// @ 0x009fdab0 ??0Vec4@@QAE@PBIPBURaw4@@@Z
Vec4_s009fdab0::Vec4_s009fdab0(const uint32* tagSrc, const Raw4_s009fdab0* v)
    : tag(*tagSrc), vec(*v)
{
}

struct ElemIter_s009f_db00 {
    Elem14* mIterator;
    ElemIter_s009f_db00(Elem14* p) : mIterator(p) {}
};
typedef ElemIter_s009f_db00 (*ElemConstructRange_s009fc5b0)(ElemIter_s009f_db00 first, ElemIter_s009f_db00 last, ElemIter_s009f_db00 dest, FalseType);
typedef void (*ElemFill_s009fc6c0)(Elem14* dst, unsigned n, Elem14* src, FalseType);

// @ 0x009fdb00
void CapVec::DoInsertValues(CapName* pos, uint32 n, const CapName& value)
{
    struct VecA { CapName* begin; CapName* end; CapName* cap; };
    if (n <= (uint32)(cap - end)) {
        if (n > 0) {
            Elem14 tempStorage;
            tempStorage.ElemCopy(reinterpret_cast<const Elem14*>(&value));
            CapName& temp = reinterpret_cast<CapName&>(tempStorage);
            VecA* __restrict va = (VecA*)this;
            uint32 nExtra = (uint32)(va->end - pos);
            CapName* oldEnd = end;
            if (n < nExtra) {
                reinterpret_cast<ElemConstructRange_s009fc5b0>(&ElemConstructRange)(ElemIter_s009f_db00((Elem14*)(oldEnd - n)), ElemIter_s009f_db00((Elem14*)oldEnd), ElemIter_s009f_db00((Elem14*)oldEnd), FalseType());
                end += n;
                copy_backward_elem((Elem14*)pos, (Elem14*)(oldEnd - n), (Elem14*)oldEnd);
                ElemAssignFrom((Elem14*)pos, (Elem14*)(pos + n), (Elem14*)&temp);
            }
            else {
                uint32 nNew = n - nExtra;
                reinterpret_cast<ElemFill_s009fc6c0>(&ElemFill)((Elem14*)oldEnd, nNew, (Elem14*)&temp, FalseType());
                end += nNew;
                reinterpret_cast<ElemConstructRange_s009fc5b0>(&ElemConstructRange)(ElemIter_s009f_db00((Elem14*)pos), ElemIter_s009f_db00((Elem14*)oldEnd), ElemIter_s009f_db00((Elem14*)end), FalseType());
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
        reinterpret_cast<ElemFill_s009fc6c0>(&ElemFill)((Elem14*)pNewEnd, n, (Elem14*)&value, FalseType());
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
                memcpy(pDestination, (void*)pSource, (int)(size_t)(pSourceEnd - pSource));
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

extern "C" unsigned char g_01448854[];
extern "C" unsigned char g_014f9174[];
extern "C" unsigned char g_01550b84[];
extern "C" unsigned char g_0166c074[];
struct C_00e5c780_s009fdec0 { void FUN_00e5c780(unsigned int, unsigned int); };
extern "C" void __stdcall FUN_011e0912(unsigned int, unsigned int);
// @ 0x009fdec0
void cRemapCommand::Execute(ArgArgs* args)
{
    if (!(*(float*)g_01550b84 >= *(float*)((char*)(*(int*)&target) + 28))) {
        int x4;
        int v_l20;
        int t1006 = (int)(*(int*)g_0166c074);
        int t1008 = (int)((EA::ArgScript::cArguments*)args)->MainArguments(2);
        int t1012 = *(int*)((char*)t1008 + 4);
        *(int*)&(x4) = (int)EA::Hash::FNV1_String8((char const *)t1012, (unsigned int)(-2128831035), 1);
        ((C_00e5c780_s009fdec0*)t1006)->FUN_00e5c780((unsigned int)(((int)((int)&v_l20))), (unsigned int)(((int)((int)&x4))));
        int t1022 = v_l20;
        if (t1022 == ((int)(t1006 + 4))) {
            int v_l16[4];
            ErrorStringCtor((int*)&v_l16, (const char*)g_01448854, *(int*)((char*)t1008 + 4));
            FUN_011e0912((unsigned int)(((int)((int)&v_l16))), (unsigned int)g_014f9174);
        }
        int t1033 = *(int*)t1008;
        *(int*)&(x4) = (int)EA::Hash::FNV1_String8((char const *)t1033, (unsigned int)(-2128831035), 1);
        int t1039 = (int)&(*(MapIndex::Map<uint32, UintPair>*)t1006)[*(const uint32*)&x4];
        *(int*)t1039 = (int)(((int)(*(int*)((char*)t1022 + 20))));
        *(int*)((char*)t1039 + 4) = (int)(((int)(*(int*)((char*)t1022 + 24))));
    }
}

// @ 0x009fdf80
void cDeformBlocksEnabledCommand::Execute(bool enable)
{
    if (!enable) {
        if (target->thr > g_ThresholdLimit) {
            const int key = (int)target->key;
            *(DeformBlockVec**)((MapIdxB*)g_DeformBlocksMap)->insert(key) = target->blocks;
        }
    }
    else {
        DeformBlockVec* q = target->blocks;
        if (q != 0) {
            int* x = q->data;
            if (x != 0 && x[-1] != 0)
                operator delete[](x);
            operator delete[](q);
        }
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
        eastl::rbtree_node_base* root;
        uint8        color;
        uint32       size;
        __forceinline void clear1()
        {
            ((WorldMapStorage*)this)->DoNukeSubtree(root);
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
            eastl::rbtree_node_base* r = root;
            while (r != 0) {
                eastl::rbtree_node_base* left = r->mpNodeRight;
                ((WorldMapStorage*)this)->DoNukeSubtree(left);
                eastl::rbtree_node_base* right = r->mpNodeLeft;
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
        MapIndex::Map<uint32, UintPair>* map = (MapIndex::Map<uint32, UintPair>*)g_CapabilityNameMap;
        const char* s = (const char*)v->end[-1].name.b;
        uint32 h = EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
        CapVal val;
        val.val = fourcc;
        val.idx = idx;
        *(CapVal*)&(*map)[h] = val;
        const char* s2 = a[1];
        h = EA::Hash::FNV1_String8(s2, 0x811c9dc5, 1);
        CapVal val2;
        val2.val = fourcc;
        val2.idx = idx;
        *(CapVal*)&(*map)[h] = val2;
    }
}

// declarations shared with _at_009f0000.cpp (moved with MapIdxC::insert below)
struct SimpleVec32 {
    struct Alloc { Alloc() {} };
    uint32* begin;
    uint32* end;
    uint32* cap;
    void DoInsertValue(uint32* pos, const uint32* value);              // 0x004558a0
    void DoAllocate(uint32 n, const Alloc& allocSrc);                  // 0x004aa350
    SimpleVec32() : begin(0), end(0), cap(0) {}
    SimpleVec32(const SimpleVec32& x) {
        Alloc a;
        DoAllocate(0, a);
        end = (uint32*)memcpy(begin, x.begin, (unsigned)((char*)x.end - (char*)x.begin));
    }
    ~SimpleVec32() {
        if (begin != 0 && *(int*)((char*)begin - 4) != 0)
            operator delete[](begin);
    }
};
struct MapIdxC {
    struct Node {
        Node* right;
        Node* left;
        Node* parent;
        uint32 color;
        uint32 key;
        SimpleVec32 value;
    };
    struct Iter {
        Node* p;
        explicit Iter(Node* n) : p(n) {}
        Iter(const Iter& o) : p(o.p) {}
        bool operator==(const Iter& o) const { return p == o.p; }
    };
    struct Tag {};
    struct Value {
        uint32 key;
        SimpleVec32 value;
        Value(uint32 k, const SimpleVec32& v) : key(k), value(v) {}
    };
    void* f0;
    void* anchor0;
    void* anchor1;
    void* root;
    void* f10;
    uint32 size;
    Node* anchorNode() { return reinterpret_cast<Node*>(&anchor0); }
    Iter end() { return Iter(anchorNode()); }
    Iter lower_bound(const uint32& key) {
        Node* pCurrent = (Node*)root;
        Node* pRangeEnd = anchorNode();
        while (pCurrent) {
            if (!(pCurrent->key < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->left;
            } else {
                pCurrent = pCurrent->right;
            }
        }
        return Iter(pRangeEnd);
    }
    uint32* insert(const uint32& key);                                 // 0x009fe560
    Iter insertImpl(Iter position, const Value& value, Tag);           // 0x009fe490
    Iter insert(Iter position, const Value& value) {
        return insertImpl(position, value, Tag());
    }
};

// @ 0x009fe560
uint32* MapIdxC::insert(const uint32& key)
{
    Iter itLower(lower_bound(key));
    if (itLower == end() || key < itLower.p->key) {
        struct Val24 {
            uint32 key;
            uint32* begin;
            uint32* end;
            uint32* cap;
            int pad[2];
        } v;
        v.key = key;
        ((SimpleVec32*)&v.begin)->DoAllocate(0, *(SimpleVec32::Alloc*)&v.cap);
        v.end = (uint32*)memcpy(v.begin, 0, 0);
        itLower = insert(itLower, *(Value*)&v);
        if (v.begin != 0 && *(int*)((char*)v.begin - 4) != 0)
            operator delete[](v.begin);
    }
    return (uint32*)&itLower.p->value;
}

struct SpUIntVector {
    uint32* begin; uint32* end; uint32* cap;
    void DoInsertValue(uint32* pos, const uint32& value);                // 0x004558a0
};

union Int32Bits { int32_t i; uint32 u; float f; };

// 0x00838320 overload used by the capabilities command (returns the argument count through n)
struct cSetCapabilitiesCommand_s009fe610 {
    char pad4[4];
    void* p4;
    char pad8[4];
    ThresholdTarget* pc;
    void Execute(ArgArgs* args);                // 0x009fe610
};

// @ 0x009fe610
void cSetCapabilitiesCommand_s009fe610::Execute(ArgArgs* args)
{
    if (g_ThresholdLimit >= pc->thr)
        return;
    int n;
    const char** a = (const char **)(((EA::ArgScript::cArguments*)args)->MainArguments(&n, 0, 0x7fffffff));
    uint32 fourcc = PackFourCC(a[0]);
    for (int i = 1; i < n; ++i) {
        uint32 val = fourcc;
        uint32 k = PackFourCC(a[i]);
        SpUIntVector* v = (SpUIntVector*)((MapIdxC*)g_CapabilityExtraMap)->insert(k);
        uint32* p = v->end;
        if (p < v->cap) {
            v->end = p + 1;
            if (p != 0)
                *p = fourcc;
        }
        else {
            v->DoInsertValue(p, val);
        }
    }
}

// @ 0x009fe6c0
bool ReadPartsCapsBinary(EA::IO::IStream* stream)
{
    Int32Bits version;
    EA::IO::ReadInt32(stream, &version.i, 1, 0);
    if (version.u >= 2) {
        Int32Bits threshold;
        threshold.f = 0.0f;
        if (version.u >= 4)
            EA::IO::ReadInt32(stream, &threshold.i, 1, 0);
        if (threshold.f > g_ThresholdLimit) {
            g_ThresholdLimit = threshold.f;
            PurgeCapabilityTables();

            int32_t nCaps;
            EA::IO::ReadInt32(stream, &nCaps, 1, 0);
            CapVec* caps = (CapVec*)g_CapabilitiesVec;
            for (uint32 i = 0; i < (uint32)nCaps; ++i) {
                caps->resize((uint32)(caps->end - caps->begin) + 1);
                char buf[512];
                EA::IO::ReadString(stream, buf, 0x200, 0);
                caps->end[-1].name = buf;
                int32_t v;
                EA::IO::ReadInt32(stream, &v, 1, 0);
                caps->end[-1].val = v;
            }

            int32_t nRemap;
            EA::IO::ReadInt32(stream, &nRemap, 1, 0);
            MapIndex::Map<uint32, UintPair>* names = (MapIndex::Map<uint32, UintPair>*)g_CapabilityNameMap;
            for (uint32 i = 0; i < (uint32)nRemap; ++i) {
                Int32Bits key, first, second;
                EA::IO::ReadInt32(stream, &key.i, 1, 0);
                EA::IO::ReadInt32(stream, &first.i, 1, 0);
                EA::IO::ReadInt32(stream, &second.i, 1, 0);
                UintPair pair;
                pair.first = first.u;
                pair.second = second.u;
                (*names)[key.u] = pair;
            }

            int32_t nBehav;
            EA::IO::ReadInt32(stream, &nBehav, 1, 0);
            for (uint32 i = 0; i < (uint32)nBehav; ++i) {
                Int32Bits key, count;
                EA::IO::ReadInt32(stream, &key.i, 1, 0);
                EA::IO::ReadInt32(stream, &count.i, 1, 0);
                SpUIntVector* values = (SpUIntVector*)((MapIdxC*)g_CapabilityExtraMap)->insert(key.u);
                for (uint32 j = 0; j < count.u; ++j) {
                    Int32Bits value;
                    EA::IO::ReadInt32(stream, &value.i, 1, 0);
                    uint32* p = values->end;
                    if (p < values->cap) {
                        values->end = p + 1;
                        if (p)
                            *p = value.u;
                    }
                    else {
                        values->DoInsertValue(p, value.u);
                    }
                }
            }

            int32_t nGroups;
            EA::IO::ReadInt32(stream, &nGroups, 1, 0);
            MapIdxB* blocks = (MapIdxB*)g_DeformBlocksMap;
            for (uint32 i = 0; i < (uint32)nGroups; ++i) {
                Int32Bits key, added;
                EA::IO::ReadInt32(stream, &key.i, 1, 0);
                EA::IO::ReadInt32(stream, &added.i, 1, 0);
                uint32 count = 0;
                if (*(DescVec16_s009fcc10**)blocks->insert(key.u) == 0) {
                    DescVec16_s009fcc10* made = new ("Anim/deformdesc") DescVec16_s009fcc10;
                    *(DescVec16_s009fcc10**)blocks->insert(key.u) = made;
                }
                else {
                    count = (*(DescVec16_s009fcc10**)blocks->insert(key.u))->size();
                }
                (*(DescVec16_s009fcc10**)blocks->insert(key.u))->resize(count + added.u);
                DescVec16_s009fcc10** slot = (DescVec16_s009fcc10**)blocks->insert(key.u);
                DescVec16_s009fcc10& descs = **slot;
                for (uint32 j = count; j < count + added.u; ++j) {
                    Int32Bits a0, a1, a2, a3;
                    EA::IO::ReadInt32(stream, &a0.i, 1, 0);
                    descs[j].f0 = a0.u;
                    EA::IO::ReadInt32(stream, &a1.i, 1, 0);
                    descs[j].f4 = a1.f;
                    if (version.u >= 3) {
                        EA::IO::ReadInt32(stream, &a2.i, 1, 0);
                        descs[j].f8 = a2.f;
                    }
                    else {
                        descs[j].f8 = 1.0f;
                    }
                    EA::IO::ReadInt32(stream, &a3.i, 1, 0);
                    descs[j].fc = a3.u;
                }
            }
            return true;
        }
    }
    return false;
}

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb428[];
extern "C" unsigned char g_01448770[];
extern "C" unsigned char g_01448788[];
extern "C" unsigned char g_014487a0[];
extern "C" unsigned char g_014487b8[];
extern "C" unsigned char g_014487d0[];
extern "C" unsigned char g_01448888[];
extern "C" unsigned char g_0144889c[];
extern "C" unsigned char g_014488a8[];
extern "C" unsigned char g_014488b4[];
extern "C" unsigned char g_014488c0[];
extern "C" unsigned char g_0155176c[];
extern "C" unsigned char g_01551770[];
extern "C" unsigned char g_01551778[];
extern "C" unsigned char g_01551780[];
extern "C" unsigned char g_01551784[];
extern "C" unsigned char g_0166c070[];
extern "C" unsigned char g_0166cbd0[];
struct il2c_fr0_009feb30 {
    int v_l68;
    int v_l64;
    int v_l60[2];
    int v_l52[5];
    int v_l32[5];
    int v_l12;
    char pad0[4];
    float v_l4;
};
struct il2c_vc0_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual int s14(int, int, int);
};
struct il2c_vc1_009feb30 {
    virtual void s0();
};
struct il2c_vc2_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};
struct il2c_vc4_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc5_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc6_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc7_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc8_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc9_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc10_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22(int);
};
struct il2c_vc11_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc12_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc13_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc14_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int);
};
struct il2c_vc15_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
};
struct il2c_vc16_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc17_009feb30 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc18_009feb30 {
    virtual void s0();
    virtual void s1();
};

struct AppPropsFields { AppPropsFields(); };   // UTFSpore_Win32/instantiate.cpp, 0x0083cdd0
// @ 0x009feb30
bool __cdecl RegisterSPSkinPaintCommands(void)
{
    int t1000;
    int t1001;
    bool t1002;
    int t1004;
    int t1005;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    unsigned char t1016;
    unsigned char v_l69;
    int t1017;
    int t1019;
    int t1022;
    int t1025;
    int t1033;
    int t1039;
    int t1040;
    int t1046;
    int t1050;
    int t1053;
    int t1054;
    int t1058;
    int t1061;
    int t1065;
    int t1068;
    int t1069;
    int t1073;
    int t1076;
    int t1080;
    int t1083;
    int t1084;
    int t1088;
    int t1091;
    int t1095;
    int t1098;
    int t1099;
    int t1103;
    int t1106;
    int t1110;
    int t1113;
    int t1114;
    int t1118;
    int t1121;
    int t1125;
    int t1126;
    int t1130;
    int t1132;
    int t1137;
    int t1138;
    int t1139;
    int t1142;
    int t1145;
    int t1148;
    int t1149;
    int t1158;
    float t1163;
    int t1166;
    float t1162;
    int t1170;
    int t1176;
    int t1182;
    int t1183;
    int t1184;
    int t1190;
    int t1196;
    int t1200;
    int t1202;
    int t1204;
    int t1211;
    int t1212;
    int t1213;
    int t1218;
    unsigned char t1222;
    il2c_fr0_009feb30 fr0;
    t1000 = (int)((int)(*(int*)g_0166c070));
    t1001 = (int)(*(int*)((char*)(t1000)));
    if (t1001 != (int)*(int*)((char*)(t1000) + 4)) {
        t1002 = true;
        return (unsigned char)(t1002);
    }
    t1004 = (int)((int)0);
    (*(int*)&fr0.v_l52[0]) = (int)(t1004);
    (*(int*)&fr0.v_l52[1]) = (int)(t1004);
    (*(int*)&fr0.v_l52[2]) = (int)(t1004);
    (*(int*)&fr0.v_l60[0]) = (int)((int)g_013eb428);
    (*(int*)&fr0.v_l60[1]) = (int)((int)2082056826);
    t1005 = (int)SP::ResourceManager();
    t1010 = (int)((int)&fr0.v_l60);
    t1011 = (int)((int)&fr0.v_l52);
    t1012 = (int)(t1005);
    t1013 = (int)((il2c_vc0_009feb30*)(t1012))->s14((int)(t1011), (int)(t1010), (int)(t1004));
    t1016 = (unsigned char)((unsigned int)(t1013) > (unsigned int)((int)0));
    v_l69 = (unsigned char)(t1016);
    if (t1016 != (unsigned char)(t1004)) {
        t1017 = (int)((int)g_01667bac);
        (*(int*)&fr0.v_l32[0]) = (int)((int)33492707);
        (*(int*)&fr0.v_l32[1]) = (int)(t1004);
        (*(int*)&fr0.v_l32[2]) = (int)(t1004);
        (*(int*)&fr0.v_l32[3]) = (int)(t1017);
        (*(int*)&fr0.v_l32[4]) = (int)(t1017);
        fr0.v_l12 = (int)((int)g_01667bad);
        t1019 = (int)CreateParser();
        t1022 = (int)(t1019);
        if (t1022 != t1004) {
            t1025 = (int)(t1022);
            ((il2c_vc1_009feb30*)(t1025))->s0();
        }
        t1033 = (int)(t1022);
        ((il2c_vc2_009feb30*)(t1033))->s2();
        t1039 = (int)((int)&fr0.v_l32);
        t1040 = (int)(t1022);
        ((il2c_vc3_009feb30*)(t1040))->s4((int)(t1039));
        t1046 = (int)(t1022);
        ((il2c_vc4_009feb30*)(t1046))->s10((int)((int)2), (int)((int)4));
        t1050 = (int)operator new[](16, (const char*)g_014488c0, 0, 0, 0, 0);
        t1053 = (int)(t1050);
        if (t1053 != t1004) {
            t1054 = (int)(t1053);
            ((EA::ArgScript::cCommandBase*)t1054)->EA::ArgScript::cCommandBase::cCommandBase();
            *(int*)((char*)(t1053)) = (int)((int)g_01448770);
        } else {
            t1053 = (int)((int)0);
        }
        t1058 = (int)((int)(*(int*)g_01551780));
        t1061 = (int)(t1022);
        ((il2c_vc5_009feb30*)(t1061))->s5((int)(t1058), (int)(t1053));
        t1065 = (int)operator new[](16, (const char*)g_014488b4, 0, 0, 0, 0);
        t1068 = (int)(t1065);
        if (t1068 != t1004) {
            t1069 = (int)(t1068);
            ((EA::ArgScript::cCommandBase*)t1069)->EA::ArgScript::cCommandBase::cCommandBase();
            *(int*)((char*)(t1068)) = (int)((int)g_01448788);
        } else {
            t1068 = (int)((int)0);
        }
        t1073 = (int)((int)(*(int*)g_01551770));
        t1076 = (int)(t1022);
        ((il2c_vc6_009feb30*)(t1076))->s5((int)(t1073), (int)(t1068));
        t1080 = (int)operator new[](16, (const char*)g_014488a8, 0, 0, 0, 0);
        t1083 = (int)(t1080);
        if (t1083 != t1004) {
            t1084 = (int)(t1083);
            ((EA::ArgScript::cCommandBase*)t1084)->EA::ArgScript::cCommandBase::cCommandBase();
            *(int*)((char*)(t1083)) = (int)((int)g_014487a0);
        } else {
            t1083 = (int)((int)0);
        }
        t1088 = (int)((int)(*(int*)g_0155176c));
        t1091 = (int)(t1022);
        ((il2c_vc7_009feb30*)(t1091))->s5((int)(t1088), (int)(t1083));
        t1095 = (int)operator new[](16, (const char*)g_0144889c, 0, 0, 0, 0);
        t1098 = (int)(t1095);
        if (t1098 != t1004) {
            t1099 = (int)(t1098);
            ((EA::ArgScript::cCommandBase*)t1099)->EA::ArgScript::cCommandBase::cCommandBase();
            *(int*)((char*)(t1098)) = (int)((int)g_014487b8);
        } else {
            t1098 = (int)((int)0);
        }
        t1103 = (int)((int)(*(int*)g_01551784));
        t1106 = (int)(t1022);
        ((il2c_vc8_009feb30*)(t1106))->s5((int)(t1103), (int)(t1098));
        t1110 = (int)operator new[](52, (const char*)g_01448888, 0, 0, 0, 0);
        t1113 = (int)(t1110);
        if (t1113 != t1004) {
            t1114 = (int)(t1113);
            ((AppPropsFields*)t1114)->AppPropsFields::AppPropsFields();
            *(int*)((char*)(t1113)) = (int)((int)g_014487d0);
        } else {
            t1113 = (int)((int)0);
        }
        t1118 = (int)((int)(*(int*)g_01551778));
        t1121 = (int)(t1022);
        ((il2c_vc9_009feb30*)(t1121))->s5((int)(t1118), (int)(t1113));
        t1125 = (int)((*(int*)&fr0.v_l52[0]));
        if (t1125 != (*(int*)&fr0.v_l52[1])) {
            do {
                t1126 = (int)SP::ResourceManager();
                t1130 = (int)(t1126);
                t1132 = (int)((il2c_vc10_009feb30*)(t1130))->s22((int)(t1125));
                fr0.v_l68 = (int)(t1004);
                if (t1132 != t1004) {
                    t1137 = (int)((int)&fr0.v_l68);
                    t1138 = (int)(t1132);
                    t1139 = (int)((il2c_vc11_009feb30*)(t1138))->s13((int)(t1125), (int)(t1137), (int)((int)1), (int)((int)6), (int)((int)1), (int)(t1004));
                    if ((unsigned char)(t1139) != (unsigned char)0) {
                        t1142 = (int)(fr0.v_l68);
                        t1145 = (int)((il2c_vc12_009feb30*)(t1142))->s6();
                        t1148 = (int)(t1145);
                        t1149 = (int)((int)&fr0.v_l64);
                        EA::IO::ReadInt32((EA::IO::IStream*)t1148, (int*)t1149, 1, t1004);
                        if (fr0.v_l64 == (int)1885566064) {
                            ReadPartsCapsBinary((EA::IO::IStream*)t1148);
                        } else {
                            t1158 = (int)(t1148);
                            ((il2c_vc13_009feb30*)(t1158))->s10((int)(t1004), (int)(t1004));
                            t1163 = (float)((float)0);
                            fr0.v_l4 = (float)(t1163);
                            t1166 = (int)(t1022);
                            ((il2c_vc14_009feb30*)(t1166))->s19((int)(t1148));
                            t1162 = (float)(fr0.v_l4);
                            if (t1162 > (float)(*(float*)g_01550b84)) {
                                *(float*)g_01550b84 = (float)(t1162);
                            }
                        }
                        t1170 = (int)(fr0.v_l68);
                        ((il2c_vc15_009feb30*)(t1170))->s9();
                    }
                    t1176 = (int)(fr0.v_l68);
                    if (t1176 != t1004) {
                        ((il2c_vc16_009feb30*)(t1176))->s2();
                    }
                }
                t1125 = (int)(t1125 + (int)12);
            } while (t1125 != (*(int*)&fr0.v_l52[1]));
        }
        t1182 = (int)((int)(*(int*)g_0166c070));
        t1183 = (int)(*(int*)((char*)(t1182) + 4));
        t1184 = (int)(*(int*)((char*)(t1182)));
        sort_elem((CapName*)t1184, (CapName*)t1183, (CapCmp)FUN_009fc080);
        *(unsigned char*)g_0166cbd0 = (unsigned char)((int)1);
        t1190 = (int)(t1022);
        ((il2c_vc17_009feb30*)(t1190))->s3();
        t1196 = (int)(t1022);
        ((il2c_vc18_009feb30*)(t1196))->s1();
        t1200 = (int)((*(int*)&fr0.v_l32[2]));
        t1202 = (int)(t1200);
        if (t1200 != t1004) {
            t1204 = (int)(*(int*)((char*)(t1200)));
            if (t1204 != t1004) {
                if ((int)*(int*)((char*)(t1204) - 4) != t1004) {
                    operator delete[]((void*)t1204);
                }
            }
            operator delete[]((void*)t1202);
        }
        t1211 = (int)(fr0.v_l12);
        t1212 = (int)((*(int*)&fr0.v_l32[3]));
        t1213 = (int)(t1211 - t1212);
        if (t1213 > (int)1) {
            if (t1212 != t1004) {
                operator delete[]((void*)t1212);
            }
        }
    }
    t1218 = (int)((*(int*)&fr0.v_l52[0]));
    (*(int*)&fr0.v_l60[0]) = (int)((int)g_013eb394);
    if (t1218 != t1004) {
        if ((int)*(int*)((char*)(t1218) - 4) != t1004) {
            operator delete[]((void*)t1218);
        }
    }
    t1222 = (unsigned char)(v_l69);
    return *(bool*)&t1222;
}
