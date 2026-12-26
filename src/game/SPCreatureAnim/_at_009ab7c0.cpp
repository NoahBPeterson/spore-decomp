// The baked animation manager's EraseEntries and the baked animation cache's operator[] (from
// match/slices/s009ab620).  A file of their own: cl must not see the bodies of the functions they call.
// operator[] is built with /LTCG against the stubs in _at_009ab7c0/ltcg/009ab7c0.cpp.
#include "types.h"
#include "../include/nSPCreatureAnim/animation_helpers.h"
#include "../include/nSPCreatureAnim/creature_instance_data.h"

struct RBNode;
struct RefB { void Release(); };                                    // creature_static_data, 0x009c26a0
RBNode* RBTreeIncrement(RBNode*);                                   // 0x00921580
namespace eastl {
struct rbtree_node_base;
void RBTreeErase(rbtree_node_base*, rbtree_node_base*);             // 0x00921880
}
void __cdecl operator delete[](void* p);                            // 0x00f47380
struct S_009b3450 { int f(); };
struct S_0099c970 { int f(); };
struct S9a3630 { int f(); };
int __fastcall FUN_009ae1c0(int* p);
struct RefC;
struct GoalPool { void DoInsertValue(RefC** position, RefC* const* value); };   // 0x009ab170
struct S4Ref { S4Ref& operator=(const S4Ref& o); };                 // 0x009aa770
// The iterator both maps' erase take and return.
struct Iter {
    void* mpNode;
    explicit Iter(void* p) : mpNode(p) {}
    Iter(const Iter& x) : mpNode(x.mpNode) {}
    Iter& operator++() { mpNode = RBTreeIncrement((RBNode*)mpNode); return *this; }
    bool operator!=(const Iter& x) const { return mpNode != x.mpNode; }
    bool operator==(const Iter& x) const { return mpNode == x.mpNode; }
};
struct S4;
struct TreeP {
    Iter Erase(Iter n);                                             // 0x009aadb0
    Iter LowerBound(const S4* k);                                   // 0x009aa590
    Iter end() { return Iter((char*)this + 4); }
};
struct TreeQ { Iter Erase2(Iter n); };                              // 0x009ab150
extern unsigned int* gAnimObjectFreeList;                           // 0x0166c064

namespace port_009aba80 {
struct NodeBase;
struct Object {
    void AddRef() { ((::S_009b3450*)this)->f(); }
    void Release() { ((::RefB*)this)->Release(); }
};
struct Anim {
    void Stop() { ((nSPCreatureAnim::creature_instance_data*)this)->Deactivate(); }
    void Release() { ((nSPCreatureAnim::creature_instance_data*)this)->Release(); }
};
struct Track {
    void AddRef() { ((::S_0099c970*)this)->f(); }
    void Release() { ((::S9a3630*)this)->f(); }
    void Stop(int n) { ((nSPCreatureAnim::SAnim*)this)->Reset((char)n); }
};
struct DataInfo {
    int mnData00;
    int mnSize;                     // +0x04
};
struct Data {
    DataInfo* mpInfo;
    void Release() { ::FUN_009ae1c0((int*)this); }
};
template <typename T>
struct Ref {
    T* mpObject;
    Ref() : mpObject(0) {}
    Ref(T* p) : mpObject(p) { p->AddRef(); }
    ~Ref() { if (mpObject) mpObject->Release(); }
    void Clear()
    {
        T* const p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
    }
};
struct TrackPool {
    int     mnData00;
    Track** mpEnd;                  // +0x04
    Track** mpCapacity;
    void push_back(const Ref<Track>& value)
    {
        if (mpEnd < mpCapacity) {
            Track** const p = mpEnd++;
            if (p) {
                *p = value.mpObject;
                if (*p)
                    (*p)->AddRef();
            }
        }
        else
            ((::GoalPool*)this)->DoInsertValue((::RefC**)mpEnd, (::RefC* const*)&value);
    }
};
struct Key {
    Ref<Object> mObject;
    int         mnId;               // +0x04
    int         mnData08[2];
};
struct Value {
    Key        first;
    Ref<Track> mTrack;              // +0x10
    Ref<Data>  mData;               // +0x14
    __forceinline ~Value() {}
};
struct Node {
    int   mnBase[4];
    Value mValue;                   // +0x10
};
static inline Value* ValueOf(const ::Iter& it) { return &((Node*)it.mpNode)->mValue; }
// eastl::map
struct EntryMap {
    int   mnCompare;
    Node* mpRight;                  // +0x04
    Node* mpLeft;
    int   mnData0c[2];
    int   mnSize;                   // +0x14
    ::Iter begin() { return ::Iter(mpLeft); }
    ::Iter end() { return ::Iter(&mpRight); }
};
struct AnimValue {
    Ref<Object> first;
    Ref<Anim>   second;             // +0x04
    __forceinline ~AnimValue() {}
};
struct AnimNode {
    int       mnBase[4];
    AnimValue mValue;               // +0x10
};
static inline AnimValue* AnimValueOf(const ::Iter& it) { return &((AnimNode*)it.mpNode)->mValue; }
// eastl::map
struct AnimMap {
    int       mnCompare;
    AnimNode* mpRight;              // +0x04
    AnimNode* mpLeft;
    int       mnData0c[2];
    int       mnSize;               // +0x14
    ::Iter begin() { return ::Iter(mpLeft); }
    ::Iter end() { return ::Iter(&mpRight); }
    // The body is here, as in the original template: cl then knows that the search leaves the key alone.
    __declspec(noinline) ::Iter find(const Ref<Object>& key)  // 0x00e5c780
    {
        AnimNode* pCurrent = (AnimNode*)mnData0c[0];
        AnimNode* pRangeEnd = (AnimNode*)&mpRight;
        while (pCurrent) {
            if (!(pCurrent->mValue.first.mpObject < key.mpObject)) {
                pRangeEnd = pCurrent;
                pCurrent = (AnimNode*)pCurrent->mnBase[1];
            }
            else
                pCurrent = (AnimNode*)pCurrent->mnBase[0];
        }
        if (pRangeEnd != (AnimNode*)&mpRight && !(key.mpObject < pRangeEnd->mValue.first.mpObject))
            return ::Iter(pRangeEnd);
        return ::Iter(&mpRight);
    }
};
struct Current {
    int mnData[4];
    Current()
    {
        mnData[0] = 0;
        mnData[1] = 0;
        mnData[2] = 0;
        mnData[3] = 0;
    }
    void Set(const Current& x) { *(::S4Ref*)this = *(const ::S4Ref*)&x; }
};
struct BakedManager {
    int      mnTotal;
    EntryMap mEntries;              // +0x04
    int      mnData1c;
    AnimMap  mAnims;                // +0x20
    int      mnData38;
    Current  mCurrent;              // +0x3c
    // The body is here, as in the original file: cl then knows that the call leaves the iterator alone.
    __declspec(noinline) void OnRemove(const ::Iter& it)          // 0x009ab4a0
    {
        if (ValueOf(it)->mTrack.mpObject) {
            ValueOf(it)->mTrack.mpObject->Stop(0);
            if (gAnimObjectFreeList)
                ((TrackPool*)gAnimObjectFreeList)->push_back(ValueOf(it)->mTrack);
            ValueOf(it)->mTrack.Clear();
        }
        if (ValueOf(it)->mData.mpObject) {
            if (ValueOf(it)->mData.mpObject->mpInfo)
                mnTotal -= ValueOf(it)->mData.mpObject->mpInfo->mnSize;
            ValueOf(it)->mData.Clear();
        }
    }
    unsigned EraseEntries(Object* pObject, unsigned nLimit);
};

// @ 0x009aba80
unsigned BakedManager::EraseEntries(Object* pObject, unsigned nLimit)
{
    unsigned nErased = 0;
    if (!pObject || nLimit == 0)
        return 0;
    if (mCurrent.mnData[0] == (int)pObject)
        mCurrent.Set(Current());
    ::Iter itAnim = mAnims.find(Ref<Object>(pObject));
    if (itAnim != mAnims.end()) {
        ::Iter it = mEntries.begin();
        while (it != mEntries.end()) {
            if (ValueOf(it)->first.mObject.mpObject == pObject) {
                OnRemove(it);
                ::Iter itNext(((::TreeP*)&mEntries)->Erase(it));
                it = itNext;
                ++nErased;
                if (nErased == nLimit)
                    break;
            }
            else
                ++it;
        }
        if (it == mEntries.end() && nErased < nLimit) {
            AnimValueOf(itAnim)->second.mpObject->Stop();
            ((::TreeQ*)&mAnims)->Erase2(itAnim);
            ++nErased;
        }
    }
    return nErased;
}
}  // namespace port_009aba80

struct RefC;                                       // animation instance
struct RefD;                                       // baked animation

// The map's key, mapped value and pair; key and value release their references when they go out of scope.
struct S4 {
    RefB* p; uint32_t a, b, c;
    ~S4() { if (p) p->Release(); }
};
struct AnimRef_s009ab7c0 {
    RefC* mp;
    AnimRef_s009ab7c0() : mp(0) {}
    ~AnimRef_s009ab7c0() { if (mp) ((S9a3630*)mp)->f(); }
};
struct BakedRef_s009ab7c0 {
    RefD* mp;
    BakedRef_s009ab7c0() : mp(0) {}
    ~BakedRef_s009ab7c0() { if (mp) FUN_009ae1c0((int*)mp); }
};
struct S3 {
    AnimRef_s009ab7c0 p;
    BakedRef_s009ab7c0 q;
    int r;
    S3() : r(0) {}
};
struct Pair {
    S4 first;
    S3 second;
    Pair(const S4& k, const S3& v);                // 0x009aa9f0
};
struct Node { Node* right; Node* left; Node* parent; int color; };
struct NodeP : Node { S4 key; char value[0xc]; };
namespace port_009ab2c0 {
struct EmptyTag {};
struct MapKey;
struct ValueNode;
struct Iterator {
    ValueNode* mpNode;
    Iterator(ValueNode* pNode) : mpNode(pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
};
struct Tree {
    Iterator DoInsertValue(Iterator position, const MapKey& value, EmptyTag);   // 0x009ab2c0
};
}  // namespace port_009ab2c0

// The map's hinted insert, as the container's inline insert() calls it.
static inline port_009ab2c0::Iterator Insert_s009ab7c0(void* map, port_009ab2c0::Iterator position, const Pair& value) {
    return ((port_009ab2c0::Tree*)map)->DoInsertValue(position, (const port_009ab2c0::MapKey&)value,
                                                      port_009ab2c0::EmptyTag());
}

static inline bool KeyLess(const S4& a, const S4& b) {
    if ((uint32_t)a.p < (uint32_t)b.p) return true;
    if ((uint32_t)a.p == (uint32_t)b.p) {
        if (a.a < b.a) return true;
        if (a.a == b.a) return a.c < b.c;
    }
    return false;
}

// @ 0x009ab7c0  lower_bound + hint insert of a default-valued entry; returns its value
void* __fastcall InsertBakedCacheEntry(void* self, void* edxUnused, const void* keyPtr) {
    (void)edxUnused;
    const S4& key = *(const S4*)keyPtr;
    TreeP* map = (TreeP*)self;
    Iter found = map->LowerBound(&key);
    port_009ab2c0::Iterator it((port_009ab2c0::ValueNode*)found.mpNode);
    if (found == map->end() || KeyLess(key, ((NodeP*)found.mpNode)->key))
        it = Insert_s009ab7c0(self, it, Pair(key, S3()));
    return &((NodeP*)it.mpNode)->value;
}
