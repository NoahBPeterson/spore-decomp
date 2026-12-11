// Functions near 0x00a721a0 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3 operator-(const Vector3& o) const { return Vector3(x - o.x, y - o.y, z - o.z); }
    Vector3 operator+(const Vector3& o) const { return Vector3(x + o.x, y + o.y, z + o.z); }
    Vector3 operator*(float s) const { return Vector3(x * s, y * s, z * s); }
    float Dot(const Vector3& o) const { return x * o.x + y * o.y + z * o.z; }
    float Length() const { return (float)sqrt(x * x + z * z + y * y); }
};

static __forceinline float Clamp(float v, float lo, float hi) { return SseClamp(v, lo, hi); }

inline bool IsNaN(float f) {
    return (*(uint32_t*)&f & 0x7fffffff) > 0x7f800000;
}

struct EffectDesc {
    uint32_t mFlags;            // 0x00
    uint32_t mGroupMask;        // 0x04
    char pad8[0x1c - 8];
    float* mLodBegin;           // 0x1c  eastl::vector<float> LOD thresholds
    float* mLodEnd;             // 0x20
    char pad24[0x30 - 0x24];
    float mViewWeight;          // 0x30
    float mFacingWeight;        // 0x34
    float mDistWeight;          // 0x38
};

struct ViewLight {   // 0x1c
    Vector3 mDir;    // 0x00
    float mBend;     // 0x0c
    Vector3 mPos;    // 0x10
};

static inline void BendLight(ViewLight& l, const Vector3& base, const Vector3& pos) {
    Vector3 d = l.mPos - pos;
    float inv = 1.0f / (float)sqrt(d.x * d.x + d.z * d.z + d.y * d.y + 1e-8f);
    l.mDir = base + d * inv * l.mBend;
}

namespace EA { namespace Swarm {

struct cTransform {                 // 0x38 bytes
    uint16_t mFlags;                // 0x00
    uint16_t mModificationCount;    // 0x02
    float mTranslationX;            // 0x04
    float mTranslationY;            // 0x08
    float mTranslationZ;            // 0x0c
    float mScale;                   // 0x10
    float mRow0X;                   // 0x14
    float mRow0Y;                   // 0x18
    float mRow0Z;                   // 0x1c
    float mRow1X;                   // 0x20
    float mRow1Y;                   // 0x24
    float mRow1Z;                   // 0x28
    float mRow2X;                   // 0x2c
    float mRow2Y;                   // 0x30
    float mRow2Z;                   // 0x34
    void FixPoint(float* p);
};

bool __cdecl OpenEffectsFile(const char* file, const char* subName);

}}

extern char gEmptyString[];                                    // 0x01667bac

namespace eastl {

struct allocator_s0084_0250 { unsigned char pad[4]; };

struct string8_s0084_0250 {
    char* mpBegin;                 // 0x00
    char* mpEnd;                   // 0x04
    char* mpCapacity;              // 0x08
    allocator_s0084_0250 mAllocator;   // 0x0c
    string8_s0084_0250()
    {
        mpBegin = gEmptyString;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~string8_s0084_0250()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

}

void __cdecl Sprintf(eastl::string8_s0084_0250* out, const char* fmt, ...);   // 0x00840c20

namespace EA { namespace Process {
bool __cdecl SearchEnvironmentPath(const char* pName, char* pPath, const char* pExt);   // 0x00935e30
int  __cdecl Spawn(const char* pExe, const char* const* pArgv, bool bWait);             // 0x00935db0
}}

bool __cdecl Process_OpenFileA(const char* pPath);                                        // 0x00935f80

struct IntVector {
    int* mpBegin;                  // 0x00
    int* mpEnd;                    // 0x04
    int* mpCapacity;               // 0x08
    unsigned int mAllocator;       // 0x0c
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    int* insert(int* pos, unsigned int n, const int& value);   // 0x00a72db0
    void resize(unsigned int n);
};

void __stdcall DestroyIntRange(int* first, int* last);          // 0x00533500

// @ 0x00a730c0
void IntVector::resize(unsigned int n)
{
    if (n > size()) {
        insert(mpEnd, n - size(), 0);
    } else {
        DestroyIntRange(mpBegin + n, mpEnd);
    }
}
