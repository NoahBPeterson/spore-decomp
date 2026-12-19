// Slice s00a2a020 -- EA::Audio EASTL fixed_hash_map/set constructors,
// hashtable/rbtree teardown helpers and small audio vector helpers.
// Flags: /O2 /MD /Gy /EHsc /TP /GS- /arch:SSE /fp:fast
#include "types.h"
#include "fixed_hash_map.h"
#include <string.h>

typedef unsigned char u8;
typedef unsigned int  u32;

void* operator new(unsigned int);
void  operator_delete__(void*);          // 0x00f47380

// --- unresolved externals referenced by the originals -----------------------
unsigned int __stdcall FUN_009213c0(unsigned int);               // 0x009213c0
void __cdecl FUN_00a136f0(void*, void*, void*);                  // 0x00a136f0




struct HashBase {
    void ctorA(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23570
    void ctorB(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23620
    void ctorC(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23780
    void ctorD(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23c70
    void ctorE(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23e40
    void ctorF(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23f50
    void ctorG(u32, void*, void*, void*, u32, void*, void*);   // 0x00a23990
    void ctorH(u32, void*, void*, void*, u32, void*, void*);   // 0x00a24160
    void rehashA(u32);                                          // 0x00a22220
    void rehashB(u32);                                          // 0x00a22370
    void DoFreeNodes(void*, void*);                             // 0x00a1b6c0
};

template<class R> static inline R vc0(void* o, int off)
{ return ((R (__thiscall*)(void*))(*(void***)o)[off / 4])(o); }
template<class R, class A1> static inline R vc(void* o, int off, A1 a1)
{ return ((R (__thiscall*)(void*, A1))(*(void***)o)[off / 4])(o, a1); }

// ---------------------------------------------------------------------------
// 0x00a2a020  EA::Audio::System::ConnectSubmixTree
// ---------------------------------------------------------------------------
struct Submix {
    void* vftable;                       // +0
    void  DisconnectFromSubmix();        // 0x00a21390
    bool  ConnectToSubmix(Submix* o);    // 0x00a27ed0
};
struct SysLike { void* vftable; bool ConnectSubmixTree(); };

// @ 0x00a2a020
bool SysLike::ConnectSubmixTree()
{
    Submix* first = vc<Submix*>(this, 0x17c, (u32)0xf1cc1687);
    Submix** it  = *(Submix***)((char*)this + 0x119ba4);
    Submix** end = *(Submix***)((char*)this + 0x119ba8);
    int fail = 0;
    for (; it != end; ++it) {
        Submix* s = *it;
        if (s)
            ((void (__thiscall*)(void*))(*(void***)s)[0])(s);
        u32 id;
        char* nb = *(char**)((char*)s + 0x978);
        if (nb == *(char**)((char*)s + 0x97c) || nb == 0)
            id = 0xf1cc1687;
        else
            id = vc<u32>(this, 0xf4, nb);
        Submix* found = vc<Submix*>(this, 0x17c, id);
        if (found == 0) {
            ++fail;
        } else {
            ((void (__thiscall*)(void*))(*(void***)found)[0])(found);
            if (s != first) {
                s->DisconnectFromSubmix();
                if (!s->ConnectToSubmix(found))
                    ++fail;
            }
            ((void (__thiscall*)(void*))(*(void***)found)[1])(found);
        }
        if (s)
            ((void (__thiscall*)(void*))(*(void***)s)[1])(s);
    }
    return fail == 0;
}

// ---------------------------------------------------------------------------
// 0x00a2a150  hashtable operator[]-style helper
// ---------------------------------------------------------------------------
struct HashFindStub { void find(void* sret, const void* key); };   // 0x00645ed0
struct BoolTag { bool b; };                                        // 1-byte by-value tag
struct SmallStubs {
    int  GetOrInsert(int* key);
    void Insert(void* sret, const int* key, BoolTag tag);          // 0x00a136f0
    void Dtor();
    void DestroyBuckets(int param_2, u32 param_3);
    int  EraseRange(int param_2, int param_3);
    int* VecIntInsert(int* param_2, int* param_3);
};

// ---------------------------------------------------------------------------
// fixed_hash_map / fixed_hash_set constructors
// ---------------------------------------------------------------------------
using FixedHash::KeyEqual;
using FixedHash::KeyHash;

// Each map has its own hash table constructor, given after its type.
typedef FixedHash::FixedHashMap<200, 12> Map200x12;  // 0x00a23570
typedef FixedHash::FixedHashMap<40000, 12, 4001> Map40000x12;  // 0x00a23620
typedef FixedHash::FixedHashMap<10, 12> Map10x12;  // 0x00a23780
typedef FixedHash::FixedHashMap<1000, 8> Map1000x8;  // 0x00a23c70
typedef FixedHash::FixedHashMap<100, 8> Map100x8;  // 0x00a23e40
typedef FixedHash::FixedHashMap<10000, 12, 1001> Map10000x12;  // 0x00a23f50
typedef FixedHash::FixedHashMap<100, 12> Map100x12;  // 0x00a23990
typedef FixedHash::FixedHashMap<50, 8> Map50x8;  // 0x00a24160

// @ 0x00a2a210 ??0?$FixedHashMap@$0MI@$0M@$0MJ@U?$HashTable@$0MI@$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template Map200x12::FixedHashMap(const KeyHash&, const KeyEqual&);
// @ 0x00a2a310 ??0?$FixedHashMap@$0JMEA@$0M@$0PKB@U?$HashTable@$0JMEA@$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template Map40000x12::FixedHashMap(const KeyHash&, const KeyEqual&);
// @ 0x00a2a410 ??0?$FixedHashMap@$09$0M@$0L@U?$HashTable@$09$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template Map10x12::FixedHashMap(const KeyHash&, const KeyEqual&);
// @ 0x00a2a570 ??0?$FixedHashMap@$0DOI@$07$0DOJ@U?$HashTable@$0DOI@$07$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template Map1000x8::FixedHashMap(const KeyHash&, const KeyEqual&);
// @ 0x00a2a670 ??0?$FixedHashMap@$0GE@$07$0GF@U?$HashTable@$0GE@$07$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template Map100x8::FixedHashMap(const KeyHash&, const KeyEqual&);
// @ 0x00a2a770 ??0?$FixedHashMap@$0CHBA@$0M@$0DOJ@U?$HashTable@$0CHBA@$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template Map10000x12::FixedHashMap(const KeyHash&, const KeyEqual&);
// @ 0x00a2a870 ??0?$FixedHashMap@$0GE@$0M@$0GF@U?$HashTable@$0GE@$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template Map100x12::FixedHashMap(const KeyHash&, const KeyEqual&);
// @ 0x00a2a970 ??0?$FixedHashMap@$0DC@$07$0DD@U?$HashTable@$0DC@$07$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template Map50x8::FixedHashMap(const KeyHash&, const KeyEqual&);

// ---------------------------------------------------------------------------
// 0x00a2aa70  hashtable destructor
// ---------------------------------------------------------------------------
void SmallStubs::Dtor()
{
    char* hb = (char*)this + 4;
    HashBase* h = (HashBase*)hb;
    h->DoFreeNodes(*(void**)(hb + 4), *(void**)(hb + 8));
    void* p = *(void**)(hb + 4);
    *(void**)(hb + 0xc) = 0;
    if (*(u32*)(hb + 8) > 1 && p != *(void**)(hb + 0x30)) {
        if (p < *(void**)(hb + 0x24) || p >= *(void**)(hb + 0x28)) {
            operator_delete__(p);
        } else {
            *(void**)p = *(void**)(hb + 0x1c);
            *(void**)(hb + 0x1c) = p;
            return;
        }
    }
}

// ---------------------------------------------------------------------------
// 0x00a2ab40  eastl::vector<12-byte>::push_back(default)
// ---------------------------------------------------------------------------
struct E12 { u32 a, b, c; };
struct Vec12 {
    void* mpBegin;   // +0
    E12*  mpEnd;     // +4
    E12*  mpCap;     // +8
    void pushEmpty();
    void DoInsertValue(E12* pos, void* val);   // 0x00a27910
};

// @ 0x00a2ab40
void Vec12::pushEmpty()
{
    E12* e = mpEnd;
    if (e < mpCap) {
        mpEnd = e + 1;
        if (e) {
            e->a = 0; e->b = 0; e->c = 0;
            return;
        }
    } else {
        E12 tmp = {0, 0, 0};
        DoInsertValue(e, &tmp);
    }
}

// ---------------------------------------------------------------------------
// 0x00a2ab80  eastl::vector<18-byte>::push_back(default)
// ---------------------------------------------------------------------------
struct E18 { int a; int b; float f; int c; int d; int e; };
struct Vec18 {
    void* mpBegin;   // +0
    E18*  mpEnd;     // +4
    E18*  mpCap;     // +8
    void pushEmpty();
    void DoInsertValue(E18* pos, E18* val);   // 0x00a27a40
};

void Vec18::pushEmpty()
{
    E18* e = mpEnd;
    if (e < mpCap) {
        mpEnd = e + 1;
        if (e) {
            e->a = 0; e->b = 0; e->f = 0.0f;
            e->c = 0; e->d = 0; e->e = 0;
        }
    } else {
        E18 tmp;
        tmp.a = 0; tmp.b = 0; tmp.f = 0.0f;
        tmp.c = 0; tmp.d = 0; tmp.e = 0;
        DoInsertValue(e, &tmp);
    }
}

// ---------------------------------------------------------------------------
// 0x00a2abe0  eastl::vector<tInstrumentZone>::push_back
// ---------------------------------------------------------------------------
struct Zone { u32 d[0xb]; };
struct ZoneVec {
    void* mpBegin;   // +0
    u8*   mpEnd;     // +4
    u8*   mpCap;     // +8
    void push_back(const Zone* v);
    void DoInsertValue(u8* pos, const Zone* val);   // 0x00a27b90
};

void ZoneVec::push_back(const Zone* v)
{
    u8* e = mpEnd;
    if (e < mpCap) {
        mpEnd = e + 0x2c;
        if (e)
            *(Zone*)e = *v;
    } else {
        DoInsertValue(e, v);
    }
}

// ---------------------------------------------------------------------------
// 0x00a2add0  destroy an array of hash-bucket chains
// ---------------------------------------------------------------------------
struct RBTreeStub { void DoNukeSubtree(void*); };   // 0x009a9600

// @ 0x00a2add0
void SmallStubs::DestroyBuckets(int param_2, u32 param_3)
{
    for (u32 i = 0; i < param_3; i++) {
        void* puVar1 = *(void**)(param_2 + i * 4);
        while (puVar1) {
            void* puVar4 = puVar1;
            puVar1 = *(void**)((char*)puVar4 + 0x24);
            void* puVar3 = *(void**)((char*)puVar4 + 0x14);
            while (puVar3) {
                ((RBTreeStub*)((char*)puVar4 + 8))->DoNukeSubtree(*(void**)puVar3);
                void* next = *(void**)((char*)puVar3 + 4);
                operator_delete__(puVar3);
                puVar3 = next;
            }
            if (puVar4 != *(void**)((char*)this + 0x30)) {
                if (puVar4 < *(void**)((char*)this + 0x24) ||
                    *(void**)((char*)this + 0x28) <= puVar4) {
                    operator_delete__(puVar4);
                } else {
                    *(void**)puVar4 = *(void**)((char*)this + 0x1c);
                    *(void**)((char*)this + 0x1c) = puVar4;
                }
            }
        }
        *(void**)(param_2 + i * 4) = 0;
    }
}

// ---------------------------------------------------------------------------
// 0x00a2ae90  erase a range of 0x14-byte ref-counted elements
// ---------------------------------------------------------------------------
void* ARCopy(void* a, void* b, void* c);   // 0x00a22730

// 0x00a2ae90: not byte-exact; the byte-exact version is in src/game/SPAudio/AudioSystem.cpp
int SmallStubs::EraseRange(int param_2, int param_3)
{
    u32 u = (u32)(size_t)ARCopy((void*)param_3,
                              *(void**)((char*)this + 4), (void*)param_2);
    u32 end = *(u32*)((char*)this + 4);
    if (u < end) {
        void** p = (void**)(u + 0x10);
        int n = (int)(((end - u) - 1) / 0x14) + 1;
        do {
            if (*p != 0)
                ((void (__thiscall*)(void*))(*(void***)*p)[1])(*p);
            p += 5;
            --n;
        } while (n);
    }
    *(int*)((char*)this + 4) -= ((param_3 - param_2) / 0x14) * 0x14;
    return param_2;
}

// ---------------------------------------------------------------------------
// 0x00a2ac20: the same code as 0x00b84e90, for the type used here.
// ---------------------------------------------------------------------------
inline void operator delete(void*, void*) {}
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00a2ac20 {
extern "C" void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern "C" void __cdecl Deallocate(void* p);                        // 0x00f47380
static const char kAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char kAllocatorName[] = "ArgScript";
struct RefObject {
    virtual void Method0();
    virtual void AddRef();
    virtual void Release();
};
struct Element {
    RefObject* mpObject;
    Element(const Element& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Element() { if (mpObject) mpObject->Release(); }
    Element& operator=(const Element& x)
    {
        RefObject* const pNew = x.mpObject;
        RefObject* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
Element* CopyBackward(Element* first, Element* last, Element* resultEnd);
static __forceinline Element* Relocate(Element* first, Element* last, Element* dest)
{
    return (Element*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x00a2ac20
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Element);
            pNewData = (Element*)Allocate(nBytes, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = Relocate(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        ++pNewEnd;
        pNewEnd = Relocate(position, mpEnd, pNewEnd);
        if (mpBegin)
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_00a2ac20

// ---------------------------------------------------------------------------
// 0x00a2a150: the same code as 0x00a2a150, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00a2a150 {
struct Object {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct ObjectRef {
    Object* mpObject;
    ObjectRef() : mpObject(0) {}
    ObjectRef(const ObjectRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectRef() { if (mpObject) mpObject->Release(); }
};
struct Node;
struct Value {
    unsigned first;
    ObjectRef    second;                // +0x04
    Value(const unsigned& key, const ObjectRef& object) : first(key), second(object) {}
};
struct Node : Value { Node* mpNext; };
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Node* operator->() const { return mpNode; }
};
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
struct InsertResult {
    Iterator first;
    bool     second;
};
struct TrueType {};
// eastl::hash_map
struct ObjectMap {
    int    mnHash;
    Node** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    // The body is here, as in the original template: cl then knows that the search keeps nothing.
    __declspec(noinline) Iterator find(const unsigned& key)                             // 0x00645ed0
    {
        const unsigned n = key % (unsigned)mnBucketCount;
        Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    InsertResult DoInsertValue(const Value& value, TrueType);        // 0x00a136f0
    InsertResult insert(const Value& value) { return DoInsertValue(value, TrueType()); }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    ObjectRef& operator[](const unsigned& key);
};

// @ 0x00a2a150
ObjectRef& ObjectMap::operator[](const unsigned& key)
{
    const Iterator it = find(key);
    if (it != end())
        return it->second;
    return insert(Value(key, ObjectRef())).first->second;
}
}  // namespace port_00a2a150
