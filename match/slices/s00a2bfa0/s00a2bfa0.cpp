// Slice s00a2bfa0 - EA::Audio resource/hashtable find-or-create helpers and System update.
// Compiled with /O2 /MD /Gy /EHsc /TP /GS- /arch:SSE /fp:fast
#include "types.h"
#include <stdlib.h>
#include <string.h>

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

#define EASTL_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define VFN(p, off) ((*(void***)(p))[(off) / 4])

extern void* g_pSystem;                                       // 0x0166d9f4

void* __cdecl eaNew(size_t size, const char* name, int flags, unsigned dbgFlags,
                    const char* file, int line);              // 0x00f473a0  EAAllocate
void  __cdecl operator_delete(void* p);                       // 0x00f47380
void* __cdecl ObjectError();                                  // 0x008de1a0

// ---------------------------------------------------------------------------
// eastl::hashtable-ish containers (bucket array at +4, bucket count at +8).
// ---------------------------------------------------------------------------
struct Key { u32 a, b, c; };                                  // EA::ResourceMan::Key (12 bytes)

struct HTex {                                                 // this+0x1189fc
    u32     f0;            // +0
    void**  buckets;       // +4
    u32     count;         // +8
    void find(void* iterOut, const Key* key);                 // 0x00833840
    void insert(void* iterOut, const void* pair, int flag);   // 0x00a26b00
};

struct HAudio {                                               // this+0x119bb8
    u32     f0;            // +0
    void**  buckets;       // +4
    u32     count;         // +8
    void find(void* iterOut, const u32* key);                 // 0x00645ed0
    void* GetOrInsert(const u32* key);                        // 0x00a2a150
};

// Object ctor used by the create paths: 0x00a145c0 (thiscall, returns object).
void* __cdecl CtorAudioObj(void* mem, u32 key);               // 0x00a145c0 (this in ecx via member below)
struct CtorT { void* ctor(u32 key); };

// ---------------------------------------------------------------------------
// Manager (retail layout: texture table +0x1189fc, audio table +0x119bb8,
// sound list +0x157438).
// ---------------------------------------------------------------------------
struct Sys {
    u8      pad0[0x1189fc];
    HTex    texTable;      // +0x1189fc
    u8      pad1[0x119bb8 - (0x1189fc + 0xc)];
    HAudio  audioTable;    // +0x119bb8
    u8      pad2[0x157438 - (0x119bb8 + 0xc)];
    void*   soundList;     // +0x157438 (intrusive list head)

    bool GetTextureInstance(const Key* key, void** out);      // 0x00a2bfa0
    void Update();                                            // 0x00a2c140
    bool GetAudioA(u32 key, u32 param);                       // 0x00a2c450
    bool GetAudioB(u32 key);                                  // 0x00a2c590
    void NotifyTex(const Key* key);                           // 0x00a28a20 (thiscall)
};

// @ 0x00a2bfa0
bool Sys::GetTextureInstance(const Key* key, void** out)
{
    void* iter[2];
    texTable.find(iter, key);
    if (iter[0] != texTable.buckets[texTable.count]) {
        void* val = *(void**)((char*)iter[0] + 0xc);
        if (!val) return false;
        if (out) {
            NotifyTex(key);
            ((void(__thiscall*)(void*))VFN(val, 0))(val);
            *out = val;
        }
        return true;
    }

    void* tmp = 0;
    void* err = ObjectError();
    if (tmp) ((void(__thiscall*)(void*))VFN(tmp, 4))(tmp);
    bool ok = ((bool(__thiscall*)(void*, const Key*, void**, int, int, int, int))VFN(err, 0xc))
                  (err, key, &tmp, 0, 0, 0, 0);

    struct Pair { Key k; void* v; } pair;
    pair.k = *key;
    pair.v = tmp;
    if (tmp) ((void(__thiscall*)(void*))VFN(tmp, 0))(tmp);
    u32 ins[2];
    texTable.insert(ins, &pair, 0);
    if (tmp) ((void(__thiscall*)(void*))VFN(tmp, 4))(tmp);

    if (!ok) {
        if (tmp) ((void(__thiscall*)(void*))VFN(tmp, 4))(tmp);
        return false;
    }
    if (out) {
        NotifyTex(key);
        ((void(__thiscall*)(void*))VFN(tmp, 0))(tmp);
        *out = tmp;
    }
    if (tmp) ((void(__thiscall*)(void*))VFN(tmp, 4))(tmp);
    return true;
}

// ---------------------------------------------------------------------------
// Global scratch vector used by Update (0x0166da14 begin / 18 end / 1c cap).
// ---------------------------------------------------------------------------
void** g_vecBegin;                                            // 0x0166da14
void** g_vecEnd;                                              // 0x0166da18
void** g_vecCap;                                              // 0x0166da1c
u32    g_vecInit;                                             // 0x0166da28

void __cdecl vecBoolClear(void** begin, void** end, int v);   // 0x011e0744
struct PtrVec { void DoInsertValue(void** pos, void** value); }; // 0x00a80dd0

bool  __cdecl fnA1af60(void* obj);                            // 0x00a1af60 (thiscall below)
int   __cdecl fnA1b3f0(void* obj);                            // 0x00a1b3f0
struct ObjFn { bool check(void); int check2(void); };
struct AtExitT { void reg(); };                               // 0x013c17f0
void __cdecl _atexit(void (*)(void));                         // 0x011e07ef

// @ 0x00a2c140
void Sys::Update()
{
    char* self = (char*)this;
    char* obj  = *(void**)(self + 0x157438) ? (char*)(*(void**)(self + 0x157438)) - 0x10 : 0;
    char* stop = self + 0x157438 - 0x10;

    while (obj != stop) {
        if (((*(u8*)(obj + 0xce4) & 0x10) != 0) &&
            ((ObjFn*)obj)->check() &&
            ((ObjFn*)obj)->check2() == 0) {
            if (!g_vecInit) {
                g_vecInit = 1;
                g_vecBegin = 0; g_vecEnd = 0; g_vecCap = 0;
                _atexit(0);                                   // 0x013c17f0
            }
            void** first = *(void***)(obj + 0xc7c);
            void** last  = *(void***)(obj + 0xc80);
            for (void** it = first; it != last; ++it) {
                void* e = *it;
                if (e) ((void(__thiscall*)(void*))VFN(e, 0))(e);
                bool keep = !((bool(__thiscall*)(void*, void*))VFN(e, 0xc4))(e, obj);
                if (keep) {
                    if (g_vecEnd < g_vecCap) {
                        *g_vecEnd++ = e;
                    } else {
                        ((PtrVec*)&g_vecBegin)->DoInsertValue(g_vecEnd, &e);
                    }
                }
                if (e) ((void(__thiscall*)(void*))VFN(e, 4))(e);
            }
            for (void** it = g_vecBegin; it != g_vecEnd; ++it) {
                void* e = *it;
                if (e) ((void(__thiscall*)(void*))VFN(e, 0))(e);
                ((void(__thiscall*)(void*))VFN(e, 0xc0))(e);
                if (e) ((void(__thiscall*)(void*))VFN(e, 4))(e);
            }
            vecBoolClear(g_vecBegin, g_vecEnd, 0);
            g_vecEnd -= (g_vecEnd - g_vecBegin);

            void* tmp = 0;
            if (((bool(__thiscall*)(void*, void**))VFN(this, 0x150))(this, &tmp)) {
                if (((*(u8*)(obj + 0xce4) & 0x20) != 0) && *(void**)(obj + 0x44)) {
                    void* p = *(void**)(obj + 0x44);
                    ((void(__thiscall*)(void*))VFN(p, 0x18))(p);
                    ((void(__thiscall*)(void*, int))VFN(p, 0x38))(p, 0);
                    if (p) { *(void**)(obj + 0x44) = 0;
                             ((void(__thiscall*)(void*))VFN(p, 4))(p); }
                    *(u32*)(obj + 0xce4) &= ~0x20u;
                }
                if ((*(u8*)(obj + 0xce4) & 8) != 0) {
                    *(u32*)(obj + 0xce4) &= ~8u;
                    ((void(__thiscall*)(void*, void*))VFN(this, 0x74))(this, obj);
                }
                void** f2 = *(void***)(obj + 0xc7c);
                void** l2 = *(void***)(obj + 0xc80);
                for (void** it = f2; it != l2; ++it) {
                    void* e = *it;
                    if (e) ((void(__thiscall*)(void*))VFN(e, 0))(e);
                    ((void(__thiscall*)(void*, int))VFN(e, 0xd4))(e, 0);
                    ((void(__thiscall*)(void*, void*))VFN(this, 0xb8))(this, e);
                    ((void(__thiscall*)(void*))VFN(e, 4))(e);
                }
                vecBoolClear(*(void***)(obj + 0xc7c), *(void***)(obj + 0xc80), 0);
                *(u32*)(obj + 0xc80) -= (*(u32*)(obj + 0xc80) - *(u32*)(obj + 0xc7c));
                ((void(__thiscall*)(void*, void*))VFN(tmp, 0xb8))(tmp, obj);
            }
            if (tmp) ((void(__thiscall*)(void*))VFN(tmp, 4))(tmp);
        }
        obj = *(void**)(obj + 0x10) ? (char*)(*(void**)(obj + 0x10)) - 0x10 : 0;
    }
}

// ---------------------------------------------------------------------------
// 0x00a2c590: the same code as 0x00a2c590, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00a2c590 {
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual int Init() = 0;                                         // +0x20
    virtual void Slot09() = 0;
    virtual bool Handle(void* pMessage) = 0;                        // +0x28
};
struct Group : Object {
    int mnData04[0x61c];
    Group(unsigned nId);                                            // 0x00a145c0
    int AddRef();
    int Release();
    void Slot02();
    void Slot03();
    void Slot04();
    void Slot05();
    void Slot06();
    void Slot07();
    int Init();
    void Slot09();
    bool Handle(void* pMessage);
    static void* operator new(unsigned n, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);                // 0x00f473a0
    static void operator delete(void* p, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);
};
struct GroupRef {
    Object* mpObject;
    GroupRef() : mpObject(0) {}
    GroupRef(Object* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~GroupRef() { if (mpObject) mpObject->Release(); }
    GroupRef& operator=(Object* p)
    {
        Object* const pOld = mpObject;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    Object* operator->() const { return mpObject; }
};
struct Node {
    unsigned  first;
    Object*  second;                    // +0x04
    Node* mpNext;
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator() {}
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Node* operator->() const { return mpNode; }
};
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
// eastl::hash_map
struct HashMap {
    int    mnHash;
    Node** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    __declspec(noinline) Iterator find(const unsigned& key)                 // 0x00645ed0
    {
        const unsigned n = (unsigned)key % (unsigned)mnBucketCount;
        Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    GroupRef& operator[](const unsigned& key);                      // 0x00a2a150
};
struct System {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1a() = 0;
    virtual void Slot1b() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot1d() = 0;
    virtual void Slot1e() = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot2d() = 0;
    virtual void Slot2e() = 0;
    virtual void Slot2f() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual void Slot37() = 0;
    virtual void Slot38() = 0;
    virtual void Slot39() = 0;
    virtual void Slot3a() = 0;
    virtual void Slot3b() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot3d() = 0;
    virtual void Slot3e() = 0;
    virtual void Slot3f() = 0;
    virtual void Slot40() = 0;
    virtual void Slot41() = 0;
    virtual void Slot42() = 0;
    virtual void Slot43() = 0;
    virtual void Slot44() = 0;
    virtual void Slot45() = 0;
    virtual void Slot46() = 0;
    virtual void Slot47() = 0;
    virtual void Slot48() = 0;
    virtual void Slot49() = 0;
    virtual void Slot4a() = 0;
    virtual void Slot4b() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot4d() = 0;
    virtual void Slot4e() = 0;
    virtual void Slot4f() = 0;
    virtual void Slot50() = 0;
    virtual void Slot51() = 0;
    virtual void Slot52() = 0;
    virtual void Slot53() = 0;
    virtual void Slot54() = 0;
    virtual void Slot55() = 0;
    virtual void Slot56() = 0;
    virtual void Slot57() = 0;
    virtual void Slot58() = 0;
    virtual void Slot59() = 0;
    virtual void Slot5a() = 0;
    virtual void OnGroupAdded(Object* pGroup) = 0;                  // +0x16c
    char    mnData04[0x119bb4];
    HashMap mGroups;                // +0x119bb8
    bool AddGroup(unsigned nId);
};

// @ 0x00a2c590
bool System::AddGroup(unsigned nId)
{
    const Iterator it = mGroups.find(nId);
    if (it != mGroups.end())
        return false;
    GroupRef group(new ("EA::Audio::Group", 0, 0, 0, 0) Group(nId));
    group->Init();
    mGroups[nId] = group.mpObject;
    OnGroupAdded(group.mpObject);
    return true;
}
}  // namespace port_00a2c590

// ---------------------------------------------------------------------------
// 0x00a2c450: the same code as 0x00a2c450, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00a2c450 {
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual int Init() = 0;                                         // +0x20
    virtual void Slot09() = 0;
    virtual bool Handle(void* pMessage) = 0;                        // +0x28
};
struct Group : Object {
    int mnData04[0x61c];
    Group(unsigned nId);                                            // 0x00a145c0
    int AddRef();
    int Release();
    void Slot02();
    void Slot03();
    void Slot04();
    void Slot05();
    void Slot06();
    void Slot07();
    int Init();
    void Slot09();
    bool Handle(void* pMessage);
    static void* operator new(unsigned n, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);                // 0x00f473a0
    static void operator delete(void* p, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);
};
struct GroupRef {
    Object* mpObject;
    GroupRef() : mpObject(0) {}
    GroupRef(Object* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~GroupRef() { if (mpObject) mpObject->Release(); }
    GroupRef& operator=(Object* p)
    {
        Object* const pOld = mpObject;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    Object* operator->() const { return mpObject; }
};
struct Node {
    unsigned  first;
    Object*  second;                    // +0x04
    Node* mpNext;
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator() {}
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Node* operator->() const { return mpNode; }
};
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
// eastl::hash_map
struct HashMap {
    int    mnHash;
    Node** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    __declspec(noinline) Iterator find(const unsigned& key)                 // 0x00645ed0
    {
        const unsigned n = (unsigned)key % (unsigned)mnBucketCount;
        Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? Iterator(pNode, mpBucketArray + n) : Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    GroupRef& operator[](const unsigned& key);                      // 0x00a2a150
};
struct System {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1a() = 0;
    virtual void Slot1b() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot1d() = 0;
    virtual void Slot1e() = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot2d() = 0;
    virtual void Slot2e() = 0;
    virtual void Slot2f() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual void Slot37() = 0;
    virtual void Slot38() = 0;
    virtual void Slot39() = 0;
    virtual void Slot3a() = 0;
    virtual void Slot3b() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot3d() = 0;
    virtual void Slot3e() = 0;
    virtual void Slot3f() = 0;
    virtual void Slot40() = 0;
    virtual void Slot41() = 0;
    virtual void Slot42() = 0;
    virtual void Slot43() = 0;
    virtual void Slot44() = 0;
    virtual void Slot45() = 0;
    virtual void Slot46() = 0;
    virtual void Slot47() = 0;
    virtual void Slot48() = 0;
    virtual void Slot49() = 0;
    virtual void Slot4a() = 0;
    virtual void Slot4b() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot4d() = 0;
    virtual void Slot4e() = 0;
    virtual void Slot4f() = 0;
    virtual void Slot50() = 0;
    virtual void Slot51() = 0;
    virtual void Slot52() = 0;
    virtual void Slot53() = 0;
    virtual void Slot54() = 0;
    virtual void Slot55() = 0;
    virtual void Slot56() = 0;
    virtual void Slot57() = 0;
    virtual void Slot58() = 0;
    virtual void Slot59() = 0;
    virtual void Slot5a() = 0;
    virtual void OnGroupAdded(Object* pGroup) = 0;                  // +0x16c
    char    mnData04[0x119bb4];
    HashMap mGroups;                // +0x119bb8
    bool SendToGroup(unsigned nId, void* pMessage);
};

// @ 0x00a2c450
bool System::SendToGroup(unsigned nId, void* pMessage)
{
    GroupRef group;
    const Iterator it = mGroups.find(nId);
    if (it == mGroups.end()) {
        group = new ("EA::Audio::Group", 0, 0, 0, 0) Group(nId);
        group->Init();
        mGroups[nId] = group.mpObject;
        OnGroupAdded(group.mpObject);
    }
    else
        group = it->second;
    return group->Handle(pMessage);
}
}  // namespace port_00a2c450
