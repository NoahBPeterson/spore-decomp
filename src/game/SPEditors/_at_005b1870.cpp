// cl 15.00.  /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
// Kept apart from _at_005b0000.cpp: retail's registers are those of a caller that does not see the bodies of the drawing
// functions, and the vector's insert is declared noalias here.
#include "game/types.h"
#include "SP/cSPEditorModel.h"

struct FloatTriple { float x, y, z; };
struct Vec3_005b11e0 {
    float x, y, z;
    Vec3_005b11e0() {}
    Vec3_005b11e0(const FloatTriple& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_005b11e0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_005b11e0(const Vec3_005b11e0& o) : x(o.x), y(o.y), z(o.z) {}
};
// The sums go through a plain struct: a Vec3_005b11e0 built directly gives another order of the SSE operands.
inline Vec3_005b11e0 operator+(const Vec3_005b11e0& a, const Vec3_005b11e0& b)
{
    const float x = b.x + a.x, y = b.y + a.y, z = b.z + a.z;
    FloatTriple r = { x, y, z };
    return r;
}
inline Vec3_005b11e0 operator*(const Vec3_005b11e0& a, const float& k)
{
    Vec3_005b11e0 r(k * a.x, k * a.y, k * a.z);
    return r;
}
inline Vec3_005b11e0 operator-(const Vec3_005b11e0& a)
{
    const float x = -a.x, y = -a.y, z = -a.z;
    FloatTriple r = { x, y, z };
    return r;
}

void operator delete[](void*);                                    // 0x00f47380
struct SpUIntVector { __declspec(noalias) void DoInsertValue(unsigned int* position, const unsigned int& value); };   // 0x004558a0

struct cSPEditorBlock;
struct BoundingBoxF { Vec3_005b11e0 mMin, mMax; };
struct RetailEditorBlock { BoundingBoxF GetBBox(int type, bool a, bool b); };   // 0x0044ae00
namespace SP {
struct cSPEditorBlock_s004a_5970;
struct cSPEditorModel_s004a_5970;
namespace EditorUtils {
cSPEditorBlock_s004a_5970* FindRootSpine(cSPEditorModel_s004a_5970* model);          // 0x004a5a70
cSPEditorBlock_s004a_5970* FindSymmetricSpine(cSPEditorBlock_s004a_5970* block);     // 0x004a5970
float GetSkinRadius(cSPEditorBlock_s004a_5970* block);            // 0x004a5c40
}
}

struct BlockVector {
    cSPEditorBlock** mpBegin;
    cSPEditorBlock** mpEnd;
    cSPEditorBlock** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    cSPEditorBlock*& operator[](int i) { return mpBegin[i]; }
};
// The members of the editor block used here: its model and its child blocks.
struct SpineBlockView {
    uint8_t pad_00[0x28];
    SP::cSPEditorModel* mModel;                                   // +0x28
    uint8_t pad_2c[0x340 - 0x2c];
    BlockVector mChildren;                                        // +0x340
};

// eastl::vector<cSPEditorBlock*>
struct SpineBlocks : BlockVector {
    uint32_t mAllocator[2];
    SpineBlocks() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~SpineBlocks()
    {
        cSPEditorBlock** const p = mpBegin;
        if (p != 0 && ((int*)p)[-1] != 0)
            operator delete[](p);
    }
    void push_back(cSPEditorBlock* const& block)
    {
        if (mpEnd < mpCapacity) {
            cSPEditorBlock** const p = mpEnd++;
            if (p)
                *p = block;
        } else {
            ((SpUIntVector*)this)->DoInsertValue((unsigned int*)mpEnd, (const unsigned int&)block);
        }
    }
};

extern float g_15e97f8;                                           // 0x015e97f8, the first of three
extern float g_15e9874;                                           // 0x015e9874, the first of three

// The members are defined in _at_005b0000.cpp.
struct Sd0 {
    void FUN_005b11e0(Vec3_005b11e0 point, Vec3_005b11e0 normal, bool b);
    void FUN_005b1310(float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9);
    void FUN_005b15e0(cSPEditorBlock* block, cSPEditorBlock* other);
    void FUN_005b1870(cSPEditorBlock* block, cSPEditorBlock* other, Vec3_005b11e0 position, Vec3_005b11e0 direction);
};

// @ 0x005b1870
void Sd0::FUN_005b1870(cSPEditorBlock* block, cSPEditorBlock* other, Vec3_005b11e0 position, Vec3_005b11e0 direction)
{
    typedef void (Sd0::*Capsule)(Vec3_005b11e0, float, Vec3_005b11e0, float);
    typedef SP::cSPEditorBlock_s004a_5970 SpineBlock;

    SP::cSPEditorModel* const spineModel = ((const SpineBlockView*)block)->mModel;
    SpineBlocks spine;
    for (cSPEditorBlock* b = (cSPEditorBlock*)SP::EditorUtils::FindRootSpine((SP::cSPEditorModel_s004a_5970*)spineModel); b;
         b = (cSPEditorBlock*)SP::EditorUtils::FindSymmetricSpine((SpineBlock*)b))
        spine.push_back(b);

    const int count = spine.size();
    for (int i = 0; i < count; ++i) {
        BlockVector& children = ((SpineBlockView*)spine[i])->mChildren;
        const int childCount = children.size();
        for (int j = 0; j < childCount; ++j) {
            cSPEditorBlock* const child = children[j];
            FUN_005b15e0(child, other);
        }
        const BoundingBoxF box = ((RetailEditorBlock*)spine[i])->GetBBox(0, false, false);
        const float radius = SP::EditorUtils::GetSkinRadius((SpineBlock*)spine[i]);
        const Vec3_005b11e0& center = (box.mMax + box.mMin) * 0.5f;
        (this->*(Capsule)&Sd0::FUN_005b1310)(center, radius, Vec3_005b11e0(center.x, center.y, 200.0f), radius);
        (this->*(Capsule)&Sd0::FUN_005b1310)(center, radius, Vec3_005b11e0(center.x, center.y, 0.0f), radius * 0.5f);
    }

    const Vec3_005b11e0& up = (const Vec3_005b11e0&)g_15e97f8;
    const Vec3_005b11e0& axis = (const Vec3_005b11e0&)g_15e9874;
    FUN_005b11e0(Vec3_005b11e0(0.0f, 0.0f, 0.1f), up, false);
    if (SP::cSPEditorModel* const model = ((const SpineBlockView*)block)->mModel) {
        const float height = model->GetBounds();
        FUN_005b11e0(Vec3_005b11e0(0.0f, height, 0.0f) * 4.0f, -axis, true);
        FUN_005b11e0(Vec3_005b11e0(0.0f, -4.0f * height, 0.0f), axis, true);
        FUN_005b11e0(position + direction * height * 4.0f, -direction, true);
    }
}
