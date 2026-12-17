extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x0088aa50
struct IAlloc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Free(void* p, unsigned size);
};

struct Node {
    char pad[0x1c];
    Node* mpNext;       // 0x1c
};

struct Iter {
    Node* mpNode;
    Node** mppBucket;
};

struct HashTable {
    char pad0[0xc];
    int mCount;         // 0xc
    char pad1[0x1c - 0x10];
    IAlloc* mpAlloc;    // 0x1c

    Iter* Erase(Iter* result, Node* node, Node** bucket);
};

Iter* HashTable::Erase(Iter* result, Node* node, Node** bucket)
{
    Node* nx = node->mpNext;
    result->mppBucket = bucket;
    result->mpNode = nx;
    if (!result->mpNode) {
        do {
            result->mppBucket += 1;
            result->mpNode = *result->mppBucket;
        } while (!result->mpNode);
    }

    Node* cur = *bucket;
    if (cur == node) {
        cur = cur->mpNext;
        _ReadWriteBarrier();
        *bucket = cur;
    } else {
        Node* next = cur->mpNext;
        while (next != node) {
            cur = next;
            next = next->mpNext;
        }
        cur->mpNext = next->mpNext;
    }
    mpAlloc->Free(node, 0x20);
    --mCount;
    return result;
}
