// The outline of the creature editor's spine: the vertebra circles, where they cross, and the curve built from them.
// Shared by SPEditors/SPEditorSpine.cpp and SPEditors/SPEditorSpineRoutes.cpp.
#ifndef GAME_SPEDITORS_SPINEPATHSHAPE_H
#define GAME_SPEDITORS_SPINEPATHSHAPE_H
#include <math.h>
#include <new>

void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete[](void* p);                                         // 0x00f47380

struct Vector2 {
  float x, y;
  Vector2() {}
  Vector2(float x_, float y_) : x(x_), y(y_) {}
  Vector2(const Vector2& v) : x(v.x), y(v.y) {}
  Vector2& operator+=(const Vector2& v) { x += v.x; y += v.y; return *this; }
};
inline Vector2 operator+(const Vector2& a, const Vector2& b) { return Vector2(a) += b; }
inline Vector2 operator-(const Vector2& a, Vector2 b) { return Vector2(a.x - b.x, a.y - b.y); }
inline float Dot(const Vector2& a, const Vector2& b) { return a.x * b.x + a.y * b.y; }
inline float Length(const Vector2& v) { return sqrtf(Dot(v, v)); }
struct Point2 {
  float x, y;
};
namespace eastl {
template <typename T>
inline const T& min(const T& a, const T& b) {
  return (b < a) ? b : a;
}
}
namespace eastl {
template <typename T>
inline const T& max(const T& a, const T& b) {
  return (a < b) ? b : a;
}
}
namespace eastl {
template <typename T>
T* uninitialized_copy_ptr(T* first, T* last, T* result);  // 0x005d5120

template <typename T>
class sp_vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_vector() {}
  sp_vector(const sp_vector& other);              // 0x005d1240 for PathIntersection
  sp_vector& operator=(const sp_vector& other);   // 0x005d12c0 for PathIntersection
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  T* DoAllocate(unsigned int n) {
    return n ? (T*)operator new[](n * sizeof(T), "Editor", 0, 0,
                                  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
             : 0;
  }
  void DoFree(T* p) {
    if (p && ((int*)p)[-1] != 0)
      operator delete[](p);
  }
  void DoFree() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
  T& operator[](unsigned int i) { return mpBegin[i]; }
  void DoInsertValue(T* position, const T& value);
  void push_back(const T& value);
  void push_back_inline(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
};
}
class cPathShape;
struct PathIntersection {
  PathIntersection() {}
  PathIntersection(cPathShape* shape, cPathShape* other, const Vector2& position, int flags)
      : mpShape(shape), mpOther(other), mFlags(flags) {
    mPosition = position;
  }
  cPathShape* mpShape;   // +0x0
  cPathShape* mpOther;   // +0x4
  Vector2 mPosition;     // +0x8
  int mFlags;            // +0x10
};
extern "C" int CircleLineIntersection(Vector2 p1, Vector2 p2, Vector2 center, float radius, float* result) throw(...);
struct Circle_s005d_53e0 {
  Vector2 mCenter;
  float mRadius;
  Circle_s005d_53e0() {}
  Circle_s005d_53e0(const Circle_s005d_53e0& other) : mCenter(other.mCenter), mRadius(other.mRadius) {}
  int Intersect(const Circle_s005d_53e0& other, Vector2* points);  // 0x005d5250
};
class cPathShape {
 public:
  cPathShape(int type, const void* desc);
  cPathShape(const cPathShape& other) : mType(other.mType), mCircle(other.mCircle), mIntersections(other.mIntersections) {}
  ~cPathShape() { mIntersections.DoFree(); }
  float FindNextIntersection(const Vector2& point, bool clockwise, PathIntersection** result);
  void AddIntersection(const Vector2& position, int flags, cPathShape* other);
  void IntersectWith(cPathShape* other);
  void IntersectLine(const Vector2& p1, const Vector2& p2, cPathShape* other);

  int mType;                                       // +0x0
  Circle_s005d_53e0 mCircle;                                  // +0x4
  eastl::sp_vector<PathIntersection> mIntersections;  // +0x10
};
class cPathSegment {
 public:
  virtual float GetLength() = 0;
};
class cArcSegment : public cPathSegment {
 public:
  cArcSegment(const Point2& center, float sweep, const Point2& start, float radius)
      : mCenter(center), mStart(start), mRadius(radius), mSweep(sweep) {}
  virtual float GetLength();
  Point2 mCenter;  // +0x4
  Point2 mStart;   // +0xc
  float mRadius;    // +0x14
  float mSweep;     // +0x18
};
class cLineSegment : public cPathSegment {
 public:
  cLineSegment(const Point2& start, const Point2& end) : mStart(start), mEnd(end) {}
  virtual float GetLength();
  Point2 mStart;  // +0x4
  Point2 mEnd;    // +0xc
};
class cPathSegmentList {
 public:
  cPathSegmentList();
  ~cPathSegmentList();
  void AddArc(const Point2& center, float sweep, const Point2& start, float radius);
  void AddLine(const Point2& start, const Point2& end);

  eastl::sp_vector<cPathSegment*> mSegments;  // +0x0
  float mLength;                              // +0x14
};

#endif
