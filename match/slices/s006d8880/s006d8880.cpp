// Slice s006d8880: texture coordinates of skinned vertices, projected around a point, plus two
// container helpers used by the bake pipeline (RB-tree lookup/insert, vector insert).
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-
#include "../s006ccf50/s006ccf50.h"
#include "vertex_projection.h"

namespace VertexProjection {

// @ 0x006d8880 ??$Project@UDisc@VertexProjection@@U?$Bones4@G@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d8c00 ??$Project@UDisc@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d8f60 ??$Project@UDisc@VertexProjection@@UShortBones2@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones2, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d9280 ??$Project@UDisc@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection

// ---------------------------------------------------------------------------
// 0x006d95e0: eastl::rbtree lookup, inserting the key when absent.
// Node: left(+0) right(+4) parent(+8) colour(+c) key(+10) value(+14).
// Tree: anchor node embedded at +4 (anchor.parent == root at +c).
struct RBNode
{
    RBNode* mpLeft;     // +0
    RBNode* mpRight;    // +4
    RBNode* mpParent;   // +8
    uint32_t mColour;   // +c
    int mKey;           // +10   value follows at +14
};

struct RBTree
{
    uint32_t mPad;      // +0
    RBNode anchor;      // +4
    void* FindOrInsert(const int* pKey);   // 0x006d95e0
};

// The EASTL insert tag: a bool in a 1-byte struct, passed as one stack dword.
struct TrueTypeTag { bool b; };

// The inserted element is a (key, mapped value) pair; the node constructor copies both words
// into the node's payload (key then mapped value).
struct MapEntry
{
    int mKey;       // stored at node +0x10
    int mMapped;    // stored at node +0x14
};

// 0x006c4b50: eastl rbtree DoInsertValue(hint-iterator, value, true_type); `this` arrives in
// ecx and the four remaining dwords are (out, position, &value, tag), popped by the callee.
struct TreeInsert
{
    void* DoInsertValue(void** out, RBNode* position, const MapEntry* value, TrueTypeTag tag);
};

// @ 0x006d95e0
void* RBTree::FindOrInsert(const int* pKey)
{
    RBNode* endNode = &this->anchor;
    RBNode* lower = endNode;
    RBNode* node = this->anchor.mpParent;    // root
    if (node != 0)
    {
        do
        {
            if (node->mKey < *pKey)
                node = node->mpLeft;
            else
            {
                lower = node;
                node = node->mpRight;
            }
        } while (node != 0);
    }
    if (lower == endNode || *pKey < lower->mKey)
    {
        MapEntry entry = { *pKey, 0 };
        void* result = 0;
        TrueTypeTag tag;
        tag.b = false;
        ((TreeInsert*)this)->DoInsertValue(&result, lower, &entry, tag);
        return (char*)result + 0x14;
    }
    return (char*)lower + 0x14;
}

// ---------------------------------------------------------------------------
// 0x006d9660: eastl vector<T> insert (element stride 0x10, T owned via Handle).
struct VecElem
{
    void Destroy(void* elem);   // out-of-line helper 0x006c2ad0
    void Assign(const void* src);   // Handle::Assign 0x00424f70
    void Shift(void* first, void* last);   // 0x006df340
};
void* __cdecl FUN_006c2b10(void* first, void* last, void* dst);
void __cdecl FUN_0047d3f0(void* first, void* last, void* dst);
void __cdecl eastl_allocator_deallocate(void* p);
void* __cdecl eastl_allocator_allocate(uint32_t size, const char* tag, int a, int b,
                                       const char* file, int line);

struct HandleVec
{
    uint32_t mWords[5];
    void Insert(uint32_t position, uint32_t value);
};

// @ 0x006d9660
void HandleVec::Insert(uint32_t position, uint32_t value)
{
    uint32_t* self = mWords;
    uint32_t end = self[1];
    if (end != self[2])
    {
        if (position <= value && value < end)
            value += 0x10;
        if (end != 0)
            ((VecElem*)(uint32_t)end)->Destroy((void*)(end - 0x10));
        ((VecElem*)(uint32_t)position)->Shift((void*)(self[1] - 0x10), (void*)self[1]);
        ((VecElem*)(uint32_t)position)->Assign((const void*)value);
        self[1] = self[1] + 0x10;
        return;
    }

    int count = (int)(end - self[0]) >> 4;
    void* newBlock;
    if (count == 0)
    {
        count = 1;
    }
    else
    {
        count *= 2;
    }
    if (count == 0)
        newBlock = 0;
    else
        newBlock = eastl_allocator_allocate(count << 4, "Graphics", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);

    uint32_t begin = self[0];
    void* mid = FUN_006c2b10((void*)begin, (void*)position, newBlock);
    FUN_0047d3f0((void*)begin, (void*)position, newBlock);
    if (mid != 0)
        ((VecElem*)mid)->Destroy((void*)value);

    uint32_t oldEnd = self[1];
    void* newEnd = FUN_006c2b10((void*)position, (void*)oldEnd, (char*)mid + 0x10);
    FUN_0047d3f0((void*)position, (void*)oldEnd, (char*)mid + 0x10);

    uint32_t begin2 = self[0];
    if (begin2 != 0 && begin2 != self[4])
        eastl_allocator_deallocate((void*)begin2);
    self[0] = (uint32_t)newBlock;
    self[1] = (uint32_t)newEnd;
    self[2] = (uint32_t)newBlock + (count << 4);
}
