// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Write a key -> value tree to an archive: the count, then each key followed by its value.
struct cStreamPos { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                    virtual void v10(); virtual void v14(); virtual void* GetRaw(); /* +0x18 */ };
struct cArchive {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c_dummy();
    virtual cStreamPos* GetStream();   // +0x20
    // +0x1c is NextItem; declared below via a separate struct to keep the table readable
};
struct cArchiveOps {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void EndItem();            // +0x1c
    virtual cStreamPos* GetStream();   // +0x20
};
struct RBNode { RBNode* left; RBNode* right; RBNode* parent; int color; };
struct RBNodeKV : RBNode { unsigned int key; char value[1]; };
struct cKeyedTree {
    int pad0;
    RBNode  mAnchor;      // +0x04 (the sentinel; first node reached through mAnchor.left at +0x08 ... )
    unsigned int mCount;  // +0x14
};
extern "C" bool __cdecl FUN_0093aa70(void* stream, unsigned int* pValue, int count, int flag); // 0x0093aa70 EA::IO::WriteUint32
extern "C" void __cdecl FUN_00ae2e40(cArchiveOps* ar, void* value); // 0x00ae2e40
extern "C" RBNode* __cdecl FUN_00921580(RBNode* n);                 // 0x00921580 RBTreeIncrement

// Writes one 32-bit value to the archive's raw stream (inlined at each use).
static inline void WriteUint32(cStreamPos* s, unsigned int value)
{
    unsigned int v = value;
    void* raw = s->GetRaw();
    FUN_0093aa70(raw, &v, 1, 0);
}

// @ 0x00bf1bc0
extern "C" void __cdecl FUN_00bf1bc0(cArchiveOps* ar, cKeyedTree* tree)
{
    WriteUint32(ar->GetStream(), tree->mCount);
    for (RBNode* it = tree->mAnchor.right; it != &tree->mAnchor; it = FUN_00921580(it)) {
        WriteUint32(ar->GetStream(), ((RBNodeKV*)it)->key);
        ar->EndItem();
        FUN_00ae2e40(ar, ((RBNodeKV*)it)->value);
        ar->EndItem();
    }
    ar->EndItem();
}
