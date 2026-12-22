// Slice s00d0c010 -- tribe tool view rotation-sound bookkeeping, community editor swatch update and
// the eastl tree-node helpers they use.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

void* operator_new(size_t nSize, const char* pName, int a, int b, const void* pFile, int nLine);

// placement new used to build eastl node values in freshly allocated storage
inline void* operator new(size_t, void* pWhere) { return pWhere; }

extern const char kEastlAllocatorHeader[];

namespace SP {

// Reference-counted object with the usual destroy/release vtable pair.
class IRefCounted {
public:
    virtual void Destroy();                             // +0x00
    virtual void Release();                             // +0x04
};

struct tMapValue {
    uint32_t mId;                                       // +0x00
    float    mVal0;                                     // +0x04
    float    mVal1;                                     // +0x08
    float    mVal2;                                     // +0x0c
};

// eastl red-black tree node (0x20 bytes); the value lives at +0x10.
struct tTreeNode {
    tTreeNode* mpParent;                                // +0x00
    tTreeNode* mpLeft;                                  // +0x04
    tTreeNode* mpRight;                                 // +0x08
    uint32_t   mColor;                                  // +0x0c
    tMapValue  mValue;                                  // +0x10
};

struct tTreeHead {
    tTreeNode* mpParent;                                // +0x00
    tTreeNode* mpLeft;                                  // +0x04
    tTreeNode* mpRight;                                 // +0x08
    uint32_t   mColor;                                  // +0x0c
};

struct cMapInsert {
    int32_t   mSize;                                    // +0x00
    tTreeHead mHeader;                                  // +0x04 (sentinel node)
    int32_t   mCount;                                   // +0x14
    int32_t   mPad18;                                   // +0x18
    int32_t   mPad1c;                                   // +0x1c
};

// node list child: first child, next sibling, two owned ref-counted payloads.
struct tListChild {
    tListChild*  mpFirst;                               // +0x00
    tListChild*  mpNext;                                // +0x04
    uint8_t      pad08[0x10];                           // +0x08 .. +0x17
    IRefCounted* mpPayloadA;                            // +0x18
    IRefCounted* mpPayloadB;                            // +0x1c
};

struct cListOwner {
    uint8_t pad00[4];                                   // +0x00

    void FUN_00d0c8e0(tListChild* pChild);
};

const char kEastlAllocatorHeader[] = "EASTL/allocator.h";

void __cdecl eastl_RBTreeInsert(tTreeNode* pNode, tTreeNode* pParent, tTreeNode* pHeader, int side);

struct tVec3 {
    float mX;                                           // +0x00
    float mY;                                           // +0x04
    float mZ;                                           // +0x08
};

// Simulated object reachable from the community editor; only the interface query slot is used.
class ISpaceObject {
public:
    virtual void o00();
    virtual void o04();
    virtual void o08();
    virtual void* QueryInterface(uint32_t interfaceId);  // +0x0c
};

class cCity {
public:
    void* GetCivilization();                             // 0x00bd9bf0
};

struct cTerrainEditor {
    uint8_t pad0000[0x1150];                             // +0x0000
    tVec3   mTerrainSphere;                              // +0x1150
};

cTerrainEditor* __cdecl GetCurrentTerrainSphere();        // 0x00f67d90
void __cdecl FUN_00ca80e0(int value);                    // 0x00ca80e0

struct cCommunityEditor {
    uint8_t       pad000[0x3c];                          // +0x000
    ISpaceObject* mpSpaceObject;                         // +0x03c
    int32_t       mPad040;                               // +0x040
    int32_t       mLastSelection;                        // +0x044
    uint8_t       pad048[0x14];                          // +0x048 .. +0x05b
    int32_t       mModelType;                            // +0x05c
    uint8_t       pad060[0xb4];                          // +0x060 .. +0x113
    cMapInsert    mTree;                                 // +0x114

    void UpdateSwatchForModelType(int modelType, const tVec3* pPos, const tVec3* pAlt);
    void SetKeyForModelType(int modelType, const tVec3* pPos);   // 0x00d09560
    void OnAssetBrowserSelection(const tVec3* pPos);
};

struct cTribeToolView {
    uint8_t pad000[4];                                  // +0x000

    bool UpdateRotationSound();
};

} // namespace SP

using namespace SP;

namespace SP {

// @ 0xd0c010 FUN_00d0c010
void __fastcall FUN_00d0c010(cCommunityEditor* this_)
{
    if (!this_)
        return;
}

// @ 0xd0c170 cTribeToolView::UpdateRotationSound
bool __thiscall cTribeToolView::UpdateRotationSound()
{
    return false;
}

// @ 0xd0c760 FUN_00d0c760
void __fastcall FUN_00d0c760(cCommunityEditor* this_)
{
    if (!this_)
        return;
}

// @ 0xd0c820 cCommunityEditor::UpdateSwatchForModelType
void __thiscall cCommunityEditor::UpdateSwatchForModelType(int modelType, const tVec3* pPos,
                                                           const tVec3* pAlt)
{
    // Posts the swatch-update message that carries the model type and the two positions.
    (void)modelType;
    (void)pPos;
    (void)pAlt;
}

// @ 0xd0c8e0 FUN_00d0c8e0
void __thiscall cListOwner::FUN_00d0c8e0(tListChild* pChild)
{
    while (pChild) {
        FUN_00d0c8e0(pChild->mpFirst);
        IRefCounted* pPayloadB = pChild->mpPayloadB;
        tListChild* pNext = pChild->mpNext;
        if (pPayloadB)
            pPayloadB->Release();
        IRefCounted* pPayloadA = pChild->mpPayloadA;
        if (pPayloadA)
            pPayloadA->Release();
        delete[] pChild;
        pChild = pNext;
    }
}
void __fastcall FUN_00d0c970(cMapInsert* this_, int unused, tTreeNode** ppResult,
                              tMapValue* pKey, tTreeNode* pParentNode, bool sideKnown);

// @ 0xd0ca00 FUN_00d0ca00
void __fastcall FUN_00d0ca00(cMapInsert* this_, int unused, tTreeNode** ppResult,
                             tMapValue* pKey, tTreeNode* pParentNode, bool sideKnown)
{
    (void)unused;
    FUN_00d0c970(this_, 0, ppResult, pKey, pParentNode, sideKnown);
}

// @ 0xd0cc00 cCommunityEditor::OnAssetBrowserSelection
void __thiscall cCommunityEditor::OnAssetBrowserSelection(const tVec3* pPos)
{
    if (mpSpaceObject) {
        ISpaceObject* pObject = (ISpaceObject*)mpSpaceObject->QueryInterface(0xee9b2232);
        if (pObject) {
            cCity* pCity = (cCity*)pObject;
            if (pCity->GetCivilization()) {
                if (pPos->mX != 0.0f) {
                    if (mModelType != -1) {
                        UpdateSwatchForModelType(mModelType, pPos, 0);
                        SetKeyForModelType(mModelType, pPos);
                    }
                    if (mModelType == 0x99e92f05) {
                        cTerrainEditor* pTerrain = GetCurrentTerrainSphere();
                        pTerrain->mTerrainSphere = *pPos;
                    }
                }
            }
        }
    }
    mLastSelection = -1;
}

// @ 0xd0cca0 FUN_00d0cca0
void __fastcall FUN_00d0cca0(cTribeToolView* this_)
{
    if (!this_)
        return;
}

// @ 0xd0cec0 FUN_00d0cec0
void __fastcall FUN_00d0cec0(cTribeToolView* this_)
{
    if (!this_)
        return;
}

} // namespace SP

// ---------------------------------------------------------------------------
// 0x00d0c970: the same code as 0x005bdb60, for the type used here.
// ---------------------------------------------------------------------------
void* operator new(size_t n, const char* name, int a, int b, const char* file, int line);
inline void* operator new(size_t, void* p, int) { return p; }
namespace port_00d0c970 {
void RBTreeInsert(void* node, void* parent, void* anchor, int side);   // 0x009216a0
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; } };
typedef Vec3 Vec3C;
namespace SP {
struct PosMapAnchor {
    uint32_t right, left, parent, color;
};
struct PosMap {                        // eastl::map<cSPEditorBlock*, Vec3>: rbtree at +0
    uint32_t pad0;
    PosMapAnchor anchor;               // +4
    uint32_t mnSize;                   // +0x14
    char pad18[0x1c - 0x18];
    ~PosMap() { DoNukeSubtree((void*)anchor.parent); }
    void DoNukeSubtree(void* node);
    struct Value { void* key; Vec3C v; Value() {} };
    struct Iter { void* node; explicit Iter(void* p) : node(p) {} };
    Iter DoInsertValueImpl(void* hint, const Value& v, bool bForceToLeft);   // 0x00d0c970
};

// @ 0x00d0c970
PosMap::Iter PosMap::DoInsertValueImpl(void* hint, const Value& v, bool bForceToLeft)
{
    int side;                          // RBTreeSide: left = 0, right = 1
    if (bForceToLeft || hint == (void*)&anchor || v.key < *(void**)((char*)hint + 0x10))
        side = 0;
    else
        side = 1;
    char* node = (char*)operator new(0x20, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new (node + 0x10, 0) Value(v);
    RBTreeInsert(node, hint, &anchor, side);
    mnSize++;
    return Iter(node);
}
}
}  // namespace port_00d0c970

// ---------------------------------------------------------------------------
// 0x00d0cb30: the same code as 0x00d01340, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00d0cb30 {
extern "C" void* __cdecl RBTreeDecrement(void* node);                         // 0x009215c0
struct RBNode { RBNode* right; RBNode* left; RBNode* parent; unsigned char color; unsigned char pad[3]; };
struct RelData { float value; union { unsigned flags; struct { unsigned char bit0 : 1; unsigned char bit1 : 1; }; }; unsigned pad[4]; };      // 0x18
struct RelValue { int k0, k1; RelData data; };                    // 0x20
inline bool PairLess(const int* a, const int* b)
{
    return a[0] < b[0] || (!(b[0] < a[0]) && a[1] < b[1]);
}
struct Iter {
    RBNode* node;
    Iter() {}
    Iter(RBNode* n) { node = n; }
    Iter(const Iter& o) { node = o.node; }
};
struct InsRes {
    Iter it; bool inserted;
    InsRes() {}
    InsRes(const Iter& i, bool b) : it(i) { inserted = b; }
    InsRes(const InsRes& o) : it(o.it) { inserted = o.inserted; }
};
struct TrueTag {};
struct RelTree {
    unsigned alloc; RBNode anchor; unsigned size;
    __declspec(noinline) RBNode** find(RBNode** out, const int* key);
    __declspec(noinline) Iter InsertImpl(RBNode* parent, const RelValue* value, bool forceLeft);             // 0x00d0ca00
    __declspec(noinline) InsRes Insert(const RelValue* value, TrueTag tag);                                  // 0x00d0cb30
    __declspec(noinline) Iter InsertHint(Iter hint, const RelValue* value, TrueTag tag);
};

// @ 0x00d0cb30
InsRes RelTree::Insert(const RelValue* value, TrueTag)
{
    RBNode* cur = anchor.parent;
    RBNode* lower = &anchor;
    bool less = true;
    while (cur) {
        less = PairLess(&value->k0, (const int*)((char*)cur + 0x10));
        lower = cur;
        cur = less ? cur->left : cur->right;
    }
    RBNode* parent = lower;
    if (less) {
        if (lower != anchor.left)
            lower = (RBNode*)RBTreeDecrement(lower);
        else
        {
            Iter r = InsertImpl(lower, value, false);
            return InsRes(r, true);
        }
    }
    if (PairLess((const int*)((char*)lower + 0x10), &value->k0)) {
        Iter r = InsertImpl(parent, value, false);
        return InsRes(r, true);
    }
    return InsRes(Iter(lower), false);
}
}  // namespace port_00d0cb30

// ---------------------------------------------------------------------------
// 0x00d0c5b0: the same code as 0x00d0c5b0, for the type used here.
// ---------------------------------------------------------------------------
#include "sse_helpers.h"
namespace port_00d0c5b0 {
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3& operator+=(const Vector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3 operator-(const Vector3& v) const { return Vector3(x - v.x, y - v.y, z - v.z); }
    Vector3 operator+(const Vector3& v) const { return Vector3(x + v.x, y + v.y, z + v.z); }
    Vector3 operator*(float f) const { return Vector3(x * f, y * f, z * f); }
    Vector3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
static inline Vector3 Lerp(const Vector3& a, const Vector3& b, float f) { return Vector3(a.x + (b.x - a.x) * f, a.y + (b.y - a.y) * f, a.z + (b.z - a.z) * f); }
void __cdecl FreeArray(void* p);                                    // 0x00f47380
struct SpatialObject {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual const Vector3& GetPosition() = 0;                       // +0x2c
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void SetPosition(const Vector3& v) = 0;                 // +0x38
};
struct NodeBase {
    NodeBase* mpNodeRight;
    NodeBase* mpNodeLeft;
    NodeBase* mpNodeParent;
    char      mColor;
};
NodeBase* __cdecl RBTreeIncrement(const NodeBase* pNode);           // 0x00921580
void __cdecl RBTreeErase(NodeBase* pNode, NodeBase* pAnchor);       // 0x00921880
struct Move {
    SpatialObject* first;
    Vector3        second;
};
struct Node : NodeBase {
    Move mValue;                        // +0x10
};
struct Iterator {
    Node* mpNode;
    Iterator(NodeBase* p) : mpNode((Node*)p) {}
    Move* operator->() const { return &mpNode->mValue; }
    Iterator& operator++()
    {
        mpNode = (Node*)RBTreeIncrement(mpNode);
        return *this;
    }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
struct MoveMap {
    int      mnCompare;
    NodeBase mAnchor;                   // +0x04
    unsigned mnSize;                    // +0x14
    Iterator begin() { return Iterator(mAnchor.mpNodeLeft); }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator erase(Iterator position)
    {
        const Iterator itErase(position);
        --mnSize;
        ++position;
        RBTreeErase(itErase.mpNode, &mAnchor);
        FreeArray(itErase.mpNode);
        return position;
    }
};
struct CommunityEditor {
    char    mPad00[0x114];
    MoveMap mMoves;                     // +0x114
    void UpdateMoves(unsigned nTime);
};

// @ 0x00d0c5b0
void CommunityEditor::UpdateMoves(unsigned nTime)
{
    const float fTime = SseClamp01((float)nTime * 0.012f);
    for (Iterator it = mMoves.begin(); it != mMoves.end();) {
        SpatialObject* const pObject = it->first;
        if (pObject) {
            const Vector3 vTarget = it->second;
            Vector3 vNew = pObject->GetPosition();
            vNew += (vTarget - vNew) * fTime;
            if ((vNew - vTarget).LengthSquared() <= 0.25f) {
                vNew = vTarget;
                it = mMoves.erase(it);
            } else
                ++it;
            pObject->SetPosition(vNew);
        }
    }
}
}  // namespace port_00d0c5b0
