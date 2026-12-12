#include "game/types.h"
#include <new>

struct Node_s00bb_5b70;
struct Src_s00bb_5b70 {
    char pad[0xac];
    unsigned char mCount;                                   // 0xac
    void* GetEntry(int i);                                  // 0x00bbaa60
};
struct Entry_s00bb_5b70 { char pad[0x2c]; unsigned int mFlags; };   // 0x2c
struct Node_s00bb_5b70 {
#define PV(n) virtual void pv##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
    PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
    virtual void AddRef();   // slot 47, 0xbc
    virtual void Release();  // slot 48, 0xc0
    char pad[0x13c - 0xc4];
    void* mpEntry;                                          // 0x13c
    // vtable slot 0xbc / 0xc0 : AddRef / Release
};
struct NodePtr_s00bb_5b70;
struct NodePtr_s00bb_5b70 {
    Node_s00bb_5b70* p;
    NodePtr_s00bb_5b70(Node_s00bb_5b70* n) : p(n) { if (p) AddRefNode(p); }
    ~NodePtr_s00bb_5b70() { if (p) ReleaseNode(p); }
    static void AddRefNode(Node_s00bb_5b70* n) { n->AddRef(); }
    static void ReleaseNode(Node_s00bb_5b70* n) { n->Release(); }
};
struct NodeVec_s00bb_5b70 {
    void* pad0;
    NodePtr_s00bb_5b70* mpEnd;                              // 4
    NodePtr_s00bb_5b70* mpCap;                              // 8
    void push_slow(NodePtr_s00bb_5b70* pos, NodePtr_s00bb_5b70 const& v);   // 0x00bab900
    void push_back(NodePtr_s00bb_5b70 const& v) {
        if (mpEnd < mpCap) { if (mpEnd) new (mpEnd) NodePtr_s00bb_5b70(v); ++mpEnd; }
        else push_slow(mpEnd, v);
    }
};
struct Owner_s00bb_5b70 {
    char pad[0x50];
    Node_s00bb_5b70** mpBegin;                              // 0x50
    Node_s00bb_5b70** mpEnd;                                // 0x54
    void Prepare(Src_s00bb_5b70* src, int);                 // 0x00bb57b0
    Node_s00bb_5b70* Create(Src_s00bb_5b70* src, void* entry, Node_s00bb_5b70* parent);   // 0x00baf130
    void Build(Src_s00bb_5b70* src, NodeVec_s00bb_5b70* out);   // 0x00bb5b70
};

// @ 0x00bb5b70
void Owner_s00bb_5b70::Build(Src_s00bb_5b70* src, NodeVec_s00bb_5b70* out)
{
    Prepare(src, 0);
    Node_s00bb_5b70* prev = 0;
    for (int i = 0; i < src->mCount; ++i) {
        Entry_s00bb_5b70* entry = (Entry_s00bb_5b70*)src->GetEntry(i);
        Node_s00bb_5b70* found = 0;
        for (Node_s00bb_5b70** it = mpBegin; it != mpEnd; ++it) {
            if ((*it)->mpEntry == entry) { found = *it; break; }
        }
        if (found) {
            prev = (entry->mFlags & 4) ? found : 0;
            NodePtr_s00bb_5b70 ref(found);
            out->push_back(ref);
        } else if (prev && (entry->mFlags & 4)) {
            NodePtr_s00bb_5b70 ref(Create(src, entry, prev));
            out->push_back(ref);
            prev = 0;
        } else {
            NodePtr_s00bb_5b70 ref(prev = Create(src, entry, 0));
            out->push_back(ref);
        }
    }
}
