// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// eastl::map<Ref<IObj>, IObj*>::FindOrInsert: lower_bound on the pointer value of the key, and when
// the key is not there, insert (key, 0) with the lower bound as the hint. Returns the mapped slot.
#include "types.h"

struct IRef {
    virtual void AddRef();
    virtual void Release();      // +4
};
struct IObj : IRef {};
template <class T> struct Ref {
    T* mpObject;
    Ref(const Ref& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref() { if (mpObject) mpObject->Release(); }
};

struct NodeBase { NodeBase* mpRight; NodeBase* mpLeft; NodeBase* mpParent; uint32_t mColor; };
struct Node : NodeBase {
    IObj* mpKey;      // +0x10
    IObj* mpValue;    // +0x14
};
struct Iter {
    Node* n;
    Iter(Node* p) : n(p) {}
    Iter(const Iter& o) : n(o.n) {}
};
struct ValueType {
    Ref<IObj> first;
    IObj*     second;
};
struct TT { char c; };

struct MapRefIObj {
    char     pad0[4];
    NodeBase mAnchor;       // +4 (its parent, +0xc, is the root)
    Iter     Insert(Iter pos, const ValueType& v, TT tag);       // 0x00ceab60 (ret 0x10)
    IObj*&   FindOrInsert(const Ref<IObj>& key);                   // 0x00ceb2b0 (ret 4)
};

// @ 0x00ceb2b0
IObj*& MapRefIObj::FindOrInsert(const Ref<IObj>& key)
{
    Node* pAnchor = (Node*)&mAnchor;
    Node* pBound = pAnchor;
    Node* pNode = (Node*)mAnchor.mpParent;
    while (pNode) {
        if (!((uint32_t)pNode->mpKey < (uint32_t)key.mpObject)) {
            pBound = pNode;
            pNode = (Node*)pNode->mpLeft;
        } else {
            pNode = (Node*)pNode->mpRight;
        }
    }
    if (pBound == pAnchor || (uint32_t)key.mpObject < (uint32_t)pBound->mpKey) {
        ValueType v = { key, 0 };
        TT tag;
        tag.c = 0;
        pBound = Insert(Iter(pBound), v, tag).n;
    }
    return pBound->mpValue;
}
