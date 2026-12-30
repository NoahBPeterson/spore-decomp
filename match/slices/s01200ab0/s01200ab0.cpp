// 0x01200ab0: RenderWare 4 pipeline node that poses a skeleton. Each bone's key (quaternion, translation) becomes
// a matrix, the bone hierarchy is walked with a matrix stack, and the world matrix of every bone that has a
// render state attached is set as that state's transform.
#include <xmmintrin.h>

struct Vec4 {
    __m128 v;
    Vec4() {}
    Vec4(const __m128& a) { v = a; }
    Vec4(const Vec4& o) { v = o.v; }
    Vec4& operator=(const Vec4& o) { v = o.v; return *this; }
};
struct Matrix44 {
    Vec4 x, y, z, w;
    Matrix44() {}
    Matrix44(const Vec4& a, const Vec4& b, const Vec4& c, const Vec4& d) : x(a), y(b), z(c), w(d) {}
    Matrix44(const Matrix44& m) : x(m.x), y(m.y), z(m.z), w(m.w) {}
    Matrix44& operator=(const Matrix44& m) { x = m.x; y = m.y; z = m.z; w = m.w; return *this; }
};
struct BoneKey {                // one bone of a sampled pose
    Vec4 rotation;            // unit quaternion
    Vec4 translation;
};

class Ctl {                     // the sampled pose
public:
    unsigned int pad00[5];
    unsigned int mNumBones;     // +0x14

    BoneKey* FrameAt(int frame);                                // 0x011fda50
};

namespace rw { namespace graphics {
class EmbeddedState {
public:
    void* GetMaterialColor();                                   // 0x011eda90
    void D3D9SetTransform(const float* m, int slot, int unused); // 0x011edc10
};
} }

struct BoneState {              // render state that follows a bone; the array is sorted by bone
    rw::graphics::EmbeddedState* mpState;
    unsigned int mBone;
};

struct Skeleton {
    const unsigned int* mpBoneFlags;    // low two bits: BoneFlags
};

enum BoneFlags {
    kBoneDescend = 0,           // the next bone is this one's child
    kBonePop = 1,               // last child of a parent whose siblings follow
    kBonePush = 2,              // has both a child and a sibling
    kBoneSibling = 3            // the next bone has the same parent
};

struct ArenaCtx {               // the node's inputs
    Ctl* mpPose;                            // +0x00
    unsigned int pad04;
    BoneState* mpStates;                    // +0x08
    rw::graphics::EmbeddedState* mpRoot;    // +0x0c  its transform is the root matrix, or none
    const Skeleton* mpSkeleton;             // +0x10
    unsigned int mNumStates;                // +0x14
};

static __forceinline Vec4 Splat(float f) { return Vec4(_mm_set_ps1(f)); }
static __forceinline Vec4 Zero() { return Vec4(_mm_setzero_ps()); }
static __forceinline Vec4 SplatX(const Vec4& a) { return Vec4(_mm_shuffle_ps(a.v, a.v, 0x00)); }
static __forceinline Vec4 SplatY(const Vec4& a) { return Vec4(_mm_shuffle_ps(a.v, a.v, 0x55)); }
static __forceinline Vec4 SplatZ(const Vec4& a) { return Vec4(_mm_shuffle_ps(a.v, a.v, 0xaa)); }
static __forceinline Vec4 Mul(const Vec4& a, const Vec4& b) { return Vec4(_mm_mul_ps(a.v, b.v)); }
static __forceinline Vec4 Add(const Vec4& a, const Vec4& b) { return Vec4(_mm_add_ps(a.v, b.v)); }
static __forceinline Vec4 Sub(const Vec4& a, const Vec4& b) { return Vec4(_mm_sub_ps(a.v, b.v)); }
static __forceinline Vec4 MulAdd(const Vec4& a, const Vec4& b, const Vec4& c) { return Vec4(_mm_add_ps(_mm_mul_ps(a.v, b.v), c.v)); }
template <int M> static __forceinline Vec4 Shuf(const Vec4& a, const Vec4& b) { return Vec4(_mm_shuffle_ps(a.v, b.v, M)); }
static __forceinline Vec4 Vector4(float x, float y, float z, float w)
{
    return Vec4(_mm_setr_ps(x, y, z, w));
}
static __forceinline Vec4 Rotate(const Matrix44& m, const Vec4& v)
{
    return MulAdd(m.z, SplatZ(v), MulAdd(m.y, SplatY(v), Mul(m.x, SplatX(v))));
}
static __forceinline Matrix44 Mult(const Matrix44& a, const Matrix44& m)
{
    Matrix44 r;
    r.x = Rotate(m, a.x);
    r.y = Rotate(m, a.y);
    r.z = Rotate(m, a.z);
    r.w = MulAdd(m.w, Splat(1.0f), Rotate(m, a.w));
    return r;
}
static __forceinline Matrix44 FromKey(const BoneKey& key)
{
    const Vec4 q = Mul(Splat(1.41421356f), key.rotation);
    const Vec4 cross = Mul(q, Shuf<0x09>(q, q));
    const Vec4 square = MulAdd(Sub(Zero(), q), q, Splat(0.5f));
    const Vec4 scaled = Mul(Shuf<0xff>(q, q), Shuf<0x12>(q, q));
    const Vec4 sum = Add(cross, scaled);
    const Vec4 diff = Sub(cross, scaled);
    const Vec4 diag = Add(square, Shuf<0x09>(square, square));
    return Matrix44(Shuf<0x28>(Shuf<0x01>(diag, sum), diff), Shuf<0x18>(Shuf<0x20>(diff, diag), sum),
                    Shuf<0x08>(Shuf<0x12>(sum, diff), diag), key.translation);
}
// @ 0x01200ab0
extern "C" int __cdecl FUN_01200ab0(BoneState* first, ArenaCtx* ctx)
{
    BoneState* state = first;
    if (!state)
        state = ctx->mpStates;

    Matrix44 stack[64];
    Matrix44 bones[256];
    Matrix44* top = &stack[1];
    int done = 0;
    Matrix44 parent;
    if (ctx->mpRoot) {
        const Matrix44* root = (const Matrix44*)ctx->mpRoot->GetMaterialColor();
        parent = Matrix44(root->x, root->y, root->z, root->w);
    } else {
        parent = Matrix44(Vector4(1.0f, 0.0f, 0.0f, 0.0f), Vector4(0.0f, 1.0f, 0.0f, 0.0f), Vector4(0.0f, 0.0f, 1.0f, 0.0f), Zero());
    }
    const unsigned int numBones = ctx->mpPose->mNumBones;
    for (unsigned int n = numBones; n != 0; ) {
        --n;
        bones[n] = FromKey(*ctx->mpPose->FrameAt(n));
    }

    for (unsigned int i = 0; i < numBones && !done; ++i) {
        const Matrix44 world = Mult(bones[i], parent);
        while (state->mBone == i) {
            if (state->mpState)
                state->mpState->D3D9SetTransform((const float*)&world, 3, 1);
            ++state;
            if (state >= ctx->mpStates + ctx->mNumStates) {
                done = 1;
                break;
            }
        }

        switch (ctx->mpSkeleton->mpBoneFlags[i] & 3) {
        case kBonePush:
            *top++ = parent;
            parent = world;
            break;
        case kBoneDescend:
            parent = world;
            break;
        case kBonePop:
            parent = *--top;
            break;
        }
    }
    return 1;
}
