// Projections of skinned vertices to texture coordinates. Retail has one function for each mapping, format of the bone
// indices and format of the bone weights. All names are inferred from what the code does.
#pragma once
#include <math.h>

namespace VertexProjection {

struct Vector2 {
    float x, y;

    Vector2() {}
    Vector2(float x_, float y_) : x(x_), y(y_) {}
};
struct Vector3 {
    float x, y, z;

    Vector3() {}
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3(const Vector3& other) : x(other.x), y(other.y), z(other.z) {}
};

struct Buffer {
    virtual void AddRef();
    virtual void Release();
};

// One vertex element: where it starts in a locked buffer and how far apart the vertices are.
struct Stream {
    int mUnknown00;
    char* mpData;             // +0x04
    unsigned short mUnknown08;
    unsigned short mStride;   // +0x0a
    Buffer* mpBuffer;         // +0x0c

    Stream() : mUnknown00(0), mpData(0), mUnknown08(0), mStride(0), mpBuffer(0) {}
    Stream(const Stream& other)
        : mUnknown00(other.mUnknown00), mpData(other.mpData), mUnknown08(other.mUnknown08), mStride(other.mStride),
          mpBuffer(other.mpBuffer)
    {
        if (mpBuffer)
            mpBuffer->AddRef();
    }
    ~Stream()
    {
        if (mpBuffer)
            mpBuffer->Release();
    }
    Stream& operator=(const Stream& other);  // 0x00424f70

    template <class T>
    const T* At(int index) const { return reinterpret_cast<const T*>(mpData + mStride * index); }
};

// Local copy of the bone indices stream. Its buffer reference has the same lifetime
// as Stream::mpBuffer, but the member destructor handles the release.
struct BoneStream {
    struct BufferRef {
        Buffer* mpBuffer;

        explicit BufferRef(Buffer* const& buffer) : mpBuffer(buffer)
        {
            if (mpBuffer)
                mpBuffer->AddRef();
        }
        ~BufferRef()
        {
            if (mpBuffer)
                mpBuffer->Release();
        }
    };

    int mUnknown00;
    char* mpData;
    unsigned short mUnknown08;
    unsigned short mStride;
    BufferRef mBuffer;

    explicit BoneStream(const Stream& stream)
        : mUnknown00(stream.mUnknown00), mpData(stream.mpData), mUnknown08(stream.mUnknown08), mStride(stream.mStride),
          mBuffer(stream.mpBuffer) {}

    template <class T>
    const T* At(int index) const { return reinterpret_cast<const T*>(mpData + mStride * index); }

private:
    BoneStream(const BoneStream&);
    BoneStream& operator=(const BoneStream&);
};

struct Mesh {
    struct Element {
        int mUnknown00[4];
        Stream mStream;  // +0x10
    };
    int mUnknown00[2];
    Element* mpElements;  // +0x08

    const Stream& GetStream(int element) const { return mpElements[element].mStream; }
};

// Indices of one vertex into the streams.
struct VertexIndices {
    int mPosition;  // +0x00
    int mUnknown04;
    int mWeights;   // +0x08
    int mBones;     // +0x0c
    int mUnknown10[2];
};

struct TextureInfo {
    float mUnknown00[4];
    float mScale;  // +0x10
};

// Formats of the bone indices. They count registers, of which a bone takes three.
template <class T>
struct Bones4 {
    template <class IndexStream>
    static void Read(int (&bones)[4], const IndexStream& stream, int index)
    {
        const T* registers = stream.template At<T>(index);
        const int bone3 = registers[3] / 3;
        const int bone2 = registers[2] / 3;
        const int bone1 = registers[1] / 3;
        const int bone0 = registers[0] / 3;
        bones[0] = bone0;
        bones[1] = bone1;
        bones[2] = bone2;
        bones[3] = bone3;
    }
};
struct ShortBones2 {
    static void Read(int (&bones)[4], const Stream& stream, int index)
    {
        const unsigned short* registers = stream.At<unsigned short>(index);
        const int bone1 = registers[1] / 3;
        const int bone0 = registers[0] / 3;
        bones[0] = bone0;
        bones[1] = bone1;
        bones[2] = 0;
        bones[3] = 0;
    }
};
typedef Bones4<unsigned char> ByteBones4;
typedef Bones4<unsigned short> ShortBones4;

// Formats of the bone weights.
struct NoWeights {
    enum { kBones = 1 };
    static void Read(float (&weights)[4], const Stream&, int)
    {
        weights[0] = 1.0f;
        weights[1] = 0.0f;
        weights[2] = 0.0f;
        weights[3] = 0.0f;
    }
};
template <int kCount>
struct FloatWeights {
    enum { kBones = kCount };
    static void Read(float (&weights)[4], const Stream& stream, int index)
    {
        const float* values = stream.At<float>(index);
        const float weight0 = values[0];
        const float weight1 = values[1];
        const float weight2 = kCount > 2 ? values[2] : 0.0f;
        const float weight3 = kCount > 3 ? values[3] : 0.0f;
        weights[0] = weight0;
        weights[1] = weight1;
        weights[2] = weight2;
        weights[3] = weight3;
    }
};
struct ByteWeights4 {
    enum { kBones = 4 };
    static void Read(float (&weights)[4], const Stream& stream, int index)
    {
        const unsigned char* values = stream.At<unsigned char>(index);
        const float weight0 = values[0] * (1.0f / 255.0f);
        const float weight1 = values[1] * (1.0f / 255.0f);
        const float weight2 = values[2] * (1.0f / 255.0f);
        const float weight3 = values[3] * (1.0f / 255.0f);
        weights[0] = weight0;
        weights[1] = weight1;
        weights[2] = weight2;
        weights[3] = weight3;
    }
};

// Transforms a position and a normal by the weighted sum of the bone matrices (rows of 3x4). Retail's versions for 1 to 4
// bones are 0x006c3550, 0x006c3780, 0x006c3b90 and 0x006c4200. This body is a plain reconstruction of what they do and does
// not compile to their bytes. Project needs a visible body: cl then knows that the arguments are only read, and stores
// their constant parts once, before the loop.
template <int kBones>
__declspec(noinline) Vector3 Skin(Vector3* normalOut, const Vector3& position, const Vector3& normal,
                                  const float (&weights)[4], const int (&bones)[4], const Stream* matrices)
{
    float matrix[12];
    for (int i = 0; i < 12; ++i) {
        matrix[i] = 0.0f;
        for (int bone = 0; bone < kBones; ++bone)
            matrix[i] += matrices->At<float>(bones[bone])[i] * weights[bone];
    }
    normalOut->x = matrix[0] * normal.x + matrix[1] * normal.y + matrix[2] * normal.z;
    normalOut->y = matrix[4] * normal.x + matrix[5] * normal.y + matrix[6] * normal.z;
    normalOut->z = matrix[8] * normal.x + matrix[9] * normal.y + matrix[10] * normal.z;
    return Vector3(matrix[0] * position.x + matrix[1] * position.y + matrix[2] * position.z + matrix[3],
                   matrix[4] * position.x + matrix[5] * position.y + matrix[6] * position.z + matrix[7],
                   matrix[8] * position.x + matrix[9] * position.y + matrix[10] * position.z + matrix[11]);
}

struct AxisX {
    static float Along(const Vector3& p) { return p.x; }
    static Vector2 Cross(const Vector3& p) { return Vector2(p.y, p.z); }
};
struct AxisY {
    static float Along(const Vector3& p) { return p.y; }
    static Vector2 Cross(const Vector3& p) { return Vector2(p.z, p.x); }
};
struct AxisZ {
    static float Along(const Vector3& p) { return p.z; }
    static Vector2 Cross(const Vector3& p) { return Vector2(p.x, p.y); }
};

// Wraps the texture around an axis: u is the angle (4 / pi = 1.2732406 for each radian), v the height.
template <class Axis>
struct Cylinder {
    float mAngleScale;
    float mHeightScale;
    float mCenterSide;
    float mCenterFront;

    static Vector2 Map(const Vector3& point, const Cylinder& cylinder, const TextureInfo& texture)
    {
        Vector2 uv;
        const Vector2& cross = Axis::Cross(point);
        const float side = cross.x - cylinder.mCenterSide;
        const float front = cross.y - cylinder.mCenterFront;
        uv.y = cylinder.mHeightScale * Axis::Along(point);
        float square = side * side;
        square += front * front;
        const float length = sqrtf(square);
        const float ratio = side / length;
        const float angle = acosf(ratio);
        uv.x = cylinder.mAngleScale * angle * 1.2732406f;
        uv.y = 1.0f - uv.y;
        const float scale = texture.mScale;
        uv.x *= scale;
        uv.y *= scale;
        return uv;
    }
};

// Wraps the texture around a point of the XY plane: u is the angle, v the distance.
struct Disc {
    float mAngleScale;
    float mDistanceScale;
    float mCenterX;
    float mCenterY;

    static Vector2 Map(const Vector3& point, const Disc& disc, const TextureInfo& texture)
    {
        Vector2 uv;
        const float x = point.x - disc.mCenterX;
        const float y = point.y - disc.mCenterY;
        float square = x * x;
        square += y * y;
        const float length = sqrtf(square);
        uv.y = disc.mDistanceScale * length;
        const float ratio = x / length;
        const float angle = acosf(ratio);
        uv.x = disc.mAngleScale * angle * 1.2732406f;
        uv.y = 1.0f - uv.y;
        const float scale = texture.mScale;
        uv.x *= scale;
        uv.y *= scale;
        return uv;
    }
};

inline Vector2 operator*(const Vector2& v, float scale) { return Vector2(v.x * scale, v.y * scale); }
inline Vector2 operator*(const Vector2& a, const Vector2& b) { return Vector2(a.x * b.x, a.y * b.y); }

struct PlaneXY {
    static float U(const Vector3& p) { return p.x; }
    static float V(const Vector3& p) { return p.y; }
};
struct PlaneXZ {
    static float U(const Vector3& p) { return p.x; }
    static float V(const Vector3& p) { return p.z; }
};
struct PlaneYZ {
    static float U(const Vector3& p) { return p.y; }
    static float V(const Vector3& p) { return p.z; }
};

// Projects the texture straight onto a plane of two axes.
template <class Axes>
struct Planar {
    float mScaleU;
    float mScaleV;
    float mOffsetU;
    float mOffsetV;

    static Vector2 Map(const Vector3& point, const Planar& plane, const TextureInfo& texture)
    {
        const Vector2 position(Axes::U(point), Axes::V(point));
        const Vector2 planeScale(plane.mScaleU, plane.mScaleV);
        Vector2 uv(position * planeScale);
        const float offsetU = plane.mOffsetU;
        const float offsetV = plane.mOffsetV;
        uv.x += offsetU;
        uv.y += offsetV;
        uv.y = 1.0f - uv.y;
        const float scale = texture.mScale;
        uv = uv * scale;
        return uv;
    }
};

// Both stream types retain and release the same buffer. The planar projections with
// four indices and three float weights reload the weight buffer first on exit.
// Giving the bone buffer its own owner reproduces that order without changing the loop.
template <class Mapping, class BoneFormat, class WeightFormat>
struct BoneBinding {
    typedef Stream Type;
};

template <class T>
struct BoneBinding<Planar<PlaneXY>, Bones4<T>, FloatWeights<3> > {
    typedef BoneStream Type;
};

template <class T>
struct BoneBinding<Planar<PlaneXZ>, Bones4<T>, FloatWeights<3> > {
    typedef BoneStream Type;
};

template <class Mapping, class BoneFormat, class WeightFormat>
bool Project(Vector2* out, unsigned count, const Mesh* mesh, const VertexIndices* indices, const Stream* positions,
             const Mapping* mapping, const TextureInfo* texture, int boneElement, int weightElement, const Stream* matrices)
{
    typedef typename BoneBinding<Mapping, BoneFormat, WeightFormat>::Type BoneStreamType;
    BoneStreamType boneStream(mesh->GetStream(boneElement));
    Stream weightStream;
    if (weightElement >= 0)
        weightStream = mesh->GetStream(weightElement);

    for (unsigned i = 0; i < count; ++i) {
        int bones[4];
        BoneFormat::Read(bones, boneStream, indices[i].mBones);
        float weights[4];
        WeightFormat::Read(weights, weightStream, indices[i].mWeights);
        const Vector3 normal(1.0f, 0.0f, 0.0f);
        const Vector3 position(*positions->At<Vector3>(indices[i].mPosition));
        Vector3 skinnedNormal;
        const Vector3 skinned(Skin<WeightFormat::kBones>(&skinnedNormal, position, normal, weights, bones, matrices));
        out[i] = Mapping::Map(skinned, *mapping, *texture);
    }
    return true;
}

}  // namespace VertexProjection
