// src/game/SPEditors/SPEditorSpineRoutes.cpp -- the two curves along the top and the bottom of the creature's spine, built
// from one circle per vertebra.  In a file of its own, as in the original: the compiler sees here that the functions the
// circle list is passed to do not keep its address, and does not see the bodies of the path shape functions.

#include "game/types.h"
#include <math.h>
#include <new>
#include "SP/cPerimeterRoute.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorSpine.h"
#include "SPEditors/SpinePathShape.h"
#include "cSPVector2.h"
#include "cSPMatrix3.h"

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void operator delete(void* p);                                                                                          // 0x00f47380

namespace SP {
struct cSPEditorBlock_s004a_5970;
namespace EditorUtils { cSPEditorBlock_s004a_5970* FindSymmetricSpine(cSPEditorBlock_s004a_5970* block); }              // 0x004a5970
struct Elem24;
Elem24* RelocateElem24Backward(Elem24* first, Elem24* last, Elem24* dest);                                              // 0x005d1450
extern "C" Elem24* CopyElem24(Elem24* first, Elem24* last, Elem24* dest) throw(...);                                    // 0x005d13f0

struct Vec2;
struct SpineNode;
struct SpineHandle {  // defined in SPEditors/SPEditorSpine.cpp
  Vec2* NearestParam(Vec2* result, SpineNode* block);                                                                   // 0x005cf110
};
}  // namespace SP
bool CrossSideCcw(float* a, float* b, float* c);                                                                         // 0x005d4ff0
extern "C" void FUN_005cf7f0(void* first, void* last, void* dest);                                                      // 0x005cf7f0

// The direction from the first vertebra to the last in a vertebra's own space.
namespace SPB {
float gDirX = 0.0f;   // 0x01517f44
float gDirY = 1.0f;   // 0x01517f48
float gDirZ = 0.0f;   // 0x01517f4c
}

namespace {
struct VertebraBlock {
  char mPad0[0x60];
  float mRotation[3][3];      // +0x60
  char mPad84[0xdc0 - 0x84];
  int mSpineCoordinates[2];   // +0xdc0, copied as two words
};

inline VertebraBlock* FirstVertebra(SP::cSPEditorSpine* spine) { return (VertebraBlock*)spine->mFirstVertebra.mpObject; }
inline VertebraBlock* LastVertebra(SP::cSPEditorSpine* spine) { return (VertebraBlock*)spine->mLastVertebra.mpObject; }
inline VertebraBlock* NextVertebra(VertebraBlock* block)
{
  return (VertebraBlock*)SP::EditorUtils::FindSymmetricSpine((SP::cSPEditorBlock_s004a_5970*)block);
}

typedef eastl::vector<SP::cVertebraCircle, eastl::sp_vector_allocator> CircleVector;
inline const cSPVector2& ToPoint(const Vector2& v) { return reinterpret_cast<const cSPVector2&>(v); }

inline void AddArc(cPathSegmentList& route, const Vector2& center, float radius, const Vector2& start, float sweep)
{
  route.AddArc((const Point2&)center, radius, (const Point2&)start, sweep);
}
inline void AddLine(cPathSegmentList& route, const Vector2& start, const Vector2& end)
{
  route.AddLine((const Point2&)start, (const Point2&)end);
}

// The circle list as the type it is built as.  Used at each access: a local reference would make the list escape.
inline eastl::sp_vector<cPathShape>& Shapes(CircleVector& list) { return reinterpret_cast<eastl::sp_vector<cPathShape>&>(list); }

// Tests the route's word, not the pointer: with only pointer accesses the compiler lets a float store pass a load of it.
inline bool IsSet(cPathSegmentList* const& route) { return reinterpret_cast<const int&>(route) != 0; }
__forceinline void Recreate(cPathSegmentList*& route)
{
  if (IsSet(route))
    delete route;
  route = new ("Editor", 0, 0, 0, 0) cPathSegmentList();
}
}  // namespace

// The circles of the vertebrae, in order from the first to the last.
class cPathShapeList : public eastl::sp_vector<cPathShape> {
 public:
  cPathShapeList() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
  ~cPathShapeList()
  {
    DoDestroyValues(mpBegin, mpEnd);
    DoFree();
  }
  void DoDestroyValues(cPathShape* first, cPathShape* last)
  {
    for (; first < last; ++first)
      first->~cPathShape();
  }
};

namespace eastl {
template <> __declspec(noinline) void sp_vector<cPathShape>::DoInsertValue(cPathShape* position, const cPathShape& value)
{
  if (mpEnd != mpCapacity) {
    const cPathShape* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    ::new (mpEnd) cPathShape(*(mpEnd - 1));
    SP::RelocateElem24Backward((SP::Elem24*)position, (SP::Elem24*)(mpEnd - 1), (SP::Elem24*)mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const int nPrevSize = (int)(mpEnd - mpBegin);
    const int nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
    cPathShape* const pNewData = DoAllocate(nNewSize);
    cPathShape* pNewEnd = (cPathShape*)SP::CopyElem24((SP::Elem24*)mpBegin, (SP::Elem24*)position, (SP::Elem24*)pNewData);
    FUN_005cf7f0(mpBegin, position, pNewData);
    ::new (pNewEnd) cPathShape(value);
    ++pNewEnd;
    cPathShape* const pEnd = (cPathShape*)SP::CopyElem24((SP::Elem24*)position, (SP::Elem24*)mpEnd, (SP::Elem24*)pNewEnd);
    FUN_005cf7f0(position, mpEnd, pNewEnd);
    DoFree(mpBegin);
    mpBegin = pNewData;
    mpEnd = pEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
}  // namespace eastl

// Finds where the line from `start` along `direction` leaves the outline of the vertebra circles: the first circle,
// from the front or the back of the list, whose exit point on that side lies inside no other circle.
// @ 0x005ce7b0
namespace SP {
__declspec(noinline) bool FindBestPoint(eastl::sp_vector<cPathShape>& circles, const Vector2& direction, const cPathShape& start,
                   bool fromFront, Vector2& outPoint, int& outId)
{
  for (unsigned int i = 0; i < circles.size(); ++i) {
    unsigned int index = fromFront ? i : circles.size() - i - 1;
    cPathShape& circle = circles[index];
    Vector2 hits[2];
    if (CircleLineIntersection(start.mCircle.mCenter, start.mCircle.mCenter + direction, circle.mCircle.mCenter,
                               circle.mCircle.mRadius, &hits[0].x) == 2) {
      Vector2 point;
      if (Dot(direction, hits[0] - circle.mCircle.mCenter) > 0.0f)
        point = hits[0];
      else
        point = hits[1];

      bool isOutside = true;
      for (unsigned int j = 0; j < circles.size(); ++j) {
        if (index != j) {
          Vector2 offset(point - circles[j].mCircle.mCenter);
          if (Length(offset) < circles[j].mCircle.mRadius - 1.5258789e-05f) {
            isOutside = false;
            break;
          }
        }
      }
      if (isOutside) {
        outPoint = point;
        outId = circle.mType;
        return true;
      }
    }
  }
  return false;
}
}  // namespace SP

inline Vector2 operator*(const Vector2& a, float b)
{
  return Vector2(a.x * b, a.y * b);
}

inline float DotV(Vector2 a, Vector2 b)
{
  return a.x * b.x + a.y * b.y;
}

inline Vector2 Translated(Vector2 a, const Vector2& b)
{
  return Vector2(a.x + b.x, a.y + b.y);
}

// `v` scaled to length 1. The small term keeps a zero vector from dividing by zero.
inline Vector2 Normalized(const Vector2& v)
{
  const float length = sqrtf(Dot(v, v) + 1e-8f);
  return Vector2(v) * (1.0f / length);
}

// The angle at the center of the first circle between the line of centers and the point where the outer tangent of both
// circles touches it.
inline float TangentAngle(float a, float b, float distance)
{
  return acosf(fabsf(a - b) / distance);
}

static const float kEpsilon = 1.5258789e-05f;

// Ends the line at `hit` when that lies ahead of `from` and nearer than the nearest point so far.
__forceinline void TestHit(const Vector2& hit, const Vector2& from, const Vector2& line, cPathShape* other, float& nearest,
                           Vector2& end, cPathShape*& next)
{
  const Vector2 offset(hit - from);
  if (Dot(offset, line) > -1.5258789e-05f) {
    const float length = sqrtf(DotV(offset, offset));
    if (length > kEpsilon && nearest > length) {
      nearest = length;
      end = hit;
      next = other;
    }
  }
}

// Follows the circles from `start` around the outline, clockwise or counterclockwise, and adds the arcs and the lines it
// walks to `route`.
// @ 0x005ce9b0
bool SP::cSPEditorSpine::CalcSpineRoute(SP::cPerimeterRoute& perimeter, eastl::vector<SP::cVertebraCircle, eastl::sp_vector_allocator>& list,
                                        int start, cSPVector2 startPoint, bool clockwise)
{
  cPathSegmentList& route = reinterpret_cast<cPathSegmentList&>(perimeter);
  cPathShape* circle = &Shapes(list)[start];
  Vector2 point(startPoint.x, startPoint.y);
  for (;;) {
    const int type = circle->mType;
    cPathShape* next = 0;
    PathIntersection* hit;
    const float angle = circle->FindNextIntersection(point, clockwise, &hit);
    const int kind = hit->mFlags;
    if (kind == 2) {
      AddArc(route, Vector2(circle->mCircle.mCenter), circle->mCircle.mRadius, point, angle);
      return true;
    }
    if (kind == 0) {
      next = hit->mpShape->mType == type ? hit->mpOther : hit->mpShape;
      AddArc(route, Vector2(circle->mCircle.mCenter), circle->mCircle.mRadius, point, angle);
      point = hit->mPosition;
    }
    if (kind == 1) {
      // The next circle that is not inside this one.
      unsigned int index = hit->mpOther->mType;
      const unsigned int count = Shapes(list).size();
      float distance;
      Vector2 delta;
      do {
        if (index >= count)
          return false;
        next = &Shapes(list)[index];
        delta = Vector2(next->mCircle.mCenter) - circle->mCircle.mCenter;
        distance = Length(delta);
        ++index;
        const float reach = circle->mCircle.mRadius;
        if (!(reach > distance))
          break;
      } while (true);
      // The line that touches both circles.
      float turn = TangentAngle(next->mCircle.mRadius, circle->mCircle.mRadius, distance);
      const float radius = circle->mCircle.mRadius;
      const float nextRadius = next->mCircle.mRadius;
      if (radius < nextRadius)
        turn = 3.14159265f - turn;
      if (!clockwise)
        turn = -turn;
      const float cosine = cosf(turn), sine = sinf(turn);
      const float turnedX = delta.x * cosine - delta.y * sine, turnedY = delta.x * sine + delta.y * cosine;
      const Vector2 turned(turnedX, turnedY);
      const Vector2 direction(Normalized(turned));
      Vector2 from(circle->mCircle.mCenter + direction * circle->mCircle.mRadius);
      const Vector2 to(Translated(next->mCircle.mCenter, direction * next->mCircle.mRadius));
      const Vector2 pointDirection(Normalized(point - circle->mCircle.mCenter));
      Vector2 pivot(circle->mCircle.mCenter);
      bool isAhead = CrossSideCcw(&pivot.x, &point.x, &from.x);
      if (!clockwise)
        isAhead = !isAhead;
      if (isAhead) {
        float sweep = acosf(Dot(pointDirection, direction));
        if (!clockwise)
          sweep = -sweep;
        AddArc(route, Vector2(circle->mCircle.mCenter), circle->mCircle.mRadius, point, sweep);
      } else {
        from = point;
      }
      // Stop where the line first runs into another circle.
      const Vector2 line(to - from);
      float nearest = Length(line);
      Vector2 end(to);
      for (unsigned int i = 0; i < Shapes(list).size(); ++i) {
        if (i != (unsigned int)circle->mType) {
          cPathShape* other = &Shapes(list)[i];
          Vector2 hits[2];
          if (CircleLineIntersection(from, to, other->mCircle.mCenter, other->mCircle.mRadius, &hits[0].x) == 2) {
            TestHit(hits[0], from, line, other, nearest, end, next);
            TestHit(hits[1], from, line, other, nearest, end, next);
          }
        }
      }
      AddLine(route, from, end);
      point = end;
    }
    circle = next;
    if ((int)route.mSegments.size() > (int)Shapes(list).size() * 4)
      return false;
  }
}

// Builds the two curves between the ends of the spine and gives every vertebra its place on them.  False, with no curves,
// when an end of the spine lies inside one of the circles.
// @ 0x005d4970
bool SP::cSPEditorSpine::CalcSpineSurfaceRoutes()
{
  cPathShapeList circles;
  {
    int i = 0;
    VertebraBlock* block = FirstVertebra(this);
    while (block) {
      cPathShape circle(i, block);
      circles.push_back_inline(circle);
      block = NextVertebra(block);
      ++i;
    }
  }

  const unsigned int count = circles.size();
  for (unsigned int i = 0; i < count; ++i) {
    for (unsigned int j = i + 1; j < count; ++j)
      circles[i].IntersectWith(&circles[j]);
    for (unsigned int j = 0; j < count - 1; ++j)
      circles[i].IntersectLine(Vector2(circles[j].mCircle.mCenter), Vector2(circles[j + 1].mCircle.mCenter), &circles[j + 1]);
  }

  Vector2 lastPoint;
  int lastCircle;
  {
    const cPathShape& last = circles[count - 1];
    const VertebraBlock* const block = LastVertebra(this);
    float x = block->mRotation[1][1] * SPB::gDirY;
    x += block->mRotation[2][1] * SPB::gDirZ;
    x += block->mRotation[0][1] * SPB::gDirX;
    float y = block->mRotation[1][2] * SPB::gDirY;
    y += block->mRotation[2][2] * SPB::gDirZ;
    y += block->mRotation[0][2] * SPB::gDirX;
    if (!FindBestPoint(circles, Vector2(x, y), last, false, lastPoint, lastCircle))
      return false;
  }
  circles[lastCircle].AddIntersection(lastPoint, 2, 0);

  Vector2 firstPoint;
  int firstCircle;
  {
    const VertebraBlock* const block = FirstVertebra(this);
    const float negX = -SPB::gDirX, negY = -SPB::gDirY, negZ = -SPB::gDirZ;
    float x = block->mRotation[0][1] * negX;
    x += block->mRotation[1][1] * negY;
    x += block->mRotation[2][1] * negZ;
    float y = block->mRotation[0][2] * negX;
    y += block->mRotation[1][2] * negY;
    y += block->mRotation[2][2] * negZ;
    if (!FindBestPoint(circles, Vector2(x, y), circles[0], true, firstPoint, firstCircle))
      return false;
  }

  for (unsigned int i = 0; i < count; ++i) {
    const cPathShape& circle = circles[i];
    if (circle.mType != firstCircle) {
      const float distance = Length(circle.mCircle.mCenter - firstPoint);
      const float reach = circle.mCircle.mRadius + 1.5258789e-05f;
      if (reach > distance)
        return false;
    }
    if (circle.mType != lastCircle) {
      const float distance = Length(circle.mCircle.mCenter - lastPoint);
      const float reach = circle.mCircle.mRadius + 1.5258789e-05f;
      if (reach > distance)
        return false;
    }
  }

  CircleVector& list = (CircleVector&)circles;
  bool isComplete = true;
  Recreate((cPathSegmentList*&)mTopRoute);
  isComplete &= CalcSpineRoute(*mTopRoute, list, firstCircle, ToPoint(firstPoint), true);
  Recreate((cPathSegmentList*&)mBottomRoute);
  isComplete &= CalcSpineRoute(*mBottomRoute, list, firstCircle, ToPoint(firstPoint), false);
  if (isComplete) {
    for (VertebraBlock* block = FirstVertebra(this); block; block = NextVertebra(block)) {
      Vector2 coordinates;
      const int* const result = (const int*)((SP::SpineHandle*)this)->NearestParam((SP::Vec2*)&coordinates, (SP::SpineNode*)block);
      block->mSpineCoordinates[0] = result[0];
      block->mSpineCoordinates[1] = result[1];
    }
  } else {
    if (IsSet((cPathSegmentList*&)mTopRoute))
      delete (cPathSegmentList*&)mTopRoute;
    mTopRoute = 0;
    if (IsSet((cPathSegmentList*&)mBottomRoute))
      delete (cPathSegmentList*&)mBottomRoute;
    mBottomRoute = 0;
  }
  return isComplete;
}
