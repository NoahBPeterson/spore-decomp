// src/game/SPEditors/SPPlayMode_Path.cpp
// Object file: SPEditors/SPPlayMode_Path.obj.
//
// The A* grid the casual editor modes walk along: SP::cSPCasual_Path (a 64x64 grid of
// SP::PATHNODE_STRUCT plus an open list) and the neighbour search that drives the traversal.

#include <string.h>
#include "game/types.h"
#include <math.h>
#include <new>
#include "SP/Audio/cCityMusicNoteEditor.h"
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;

void operator delete(void* p);                      // 0x00f47380 (EASTL/EA allocator free)
inline float Length(const Vec2& v) { return sqrtf(v.x * v.x + v.y * v.y); }
// SP::cSPCasual_Path's canonical headers (SP/PATHNODE_STRUCT.h, cSPVector2.h, EA/RefCountVTemplate.h)
// declare constructors, which would make the grid members non-trivial and add ctor calls the retail
// ctor does not make.  These POD stand-ins keep the exact layout with trivial construction.
struct PathNode {
  Vec2 mPosition;            // +0x00
  PathNode* mLinks[8];       // +0x08
  PathNode* mParent;         // +0x28
  PathNode* mChild;          // +0x2c
  uint8_t mPassable;         // +0x30
  bool mProcessed;           // +0x31
  float mEstDistToGoal;      // +0x34
  float mDistFromStart;      // +0x38
  float mTotalDistance;      // +0x3c
};
struct NodeVector {
  PathNode** mpBegin;
  PathNode** mpEnd;
  PathNode** mpCapacity;
  ~NodeVector() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete(mpBegin); }
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  PathNode*& operator[](uint32_t i) { return mpBegin[i]; }
  void DoInsertValue(PathNode** pos, PathNode* const& value);
  // @ 0x0062dee0
  void push_back(PathNode* const& value) {
    if (mpEnd < mpCapacity) {
      new (mpEnd++) PathNode*(value);
    } else {
      DoInsertValue(mpEnd, value);
    }
  }
  PathNode** erase(PathNode** first, PathNode** last) {
    memcpy(first, last, (mpEnd - last) * sizeof(PathNode*));
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
};
class RefCountVTemplate {
 public:
  int mRefCount;
  RefCountVTemplate() : mRefCount(0) {}
  virtual ~RefCountVTemplate() {}
};
class cSPCasual_Path : public RefCountVTemplate {
 public:
  float mWidth;              // +0x08
  float mLength;             // +0x0c
  float mWidthIncr;          // +0x10
  float mLengthIncr;         // +0x14
  Vec2 mStartingOffset;      // +0x18
  Vec2 mPositionOffset;      // +0x20
  bool mPathFound;           // +0x28
  bool mDebugging;           // +0x29
  PathNode* mStartNode;      // +0x2c
  PathNode* mGoalNode;       // +0x30
  PathNode* mCurrentPathNode;// +0x34
  PathNode mGrid[64][64];    // +0x38
  NodeVector mOpenList;      // +0x40038

  cSPCasual_Path();
  virtual ~cSPCasual_Path();
  void SetPositionOffset(float x, float y);
  PathNode* FindPassableNeighbor(PathNode* node, PathNode* exclude);
  bool StartPath();
  void RemoveFromOpenList(PathNode* node);
  PathNode* GetBestOpenNode();
  void BlockCircle(float x, float y, float radius, bool blocked);
  bool GetNextPathPoint(Vec2* out);
  void ExpandNode(PathNode* node);
  bool FindPath(float sx, float sy, float gx, float gy);
};

// @ 0x0062db30
PathNode* cSPCasual_Path::FindPassableNeighbor(PathNode* node, PathNode* exclude)
{
  for (int i = 0; i < 8; i++) {
    PathNode* n = node->mLinks[i];
    if (n && n->mPassable == 0 && n != exclude) return n;
  }
  for (int i = 0; i < 8; i++) {
    PathNode* a = node->mLinks[i];
    if (a) {
      for (int j = 0; j < 8; j++) {
        PathNode* n = a->mLinks[j];
        if (n && n->mPassable == 0 && n != exclude) return n;
      }
    }
  }
  for (int i = 0; i < 8; i++) {
    PathNode* a = node->mLinks[i];
    if (a) {
      for (int j = 0; j < 8; j++) {
        PathNode* b = a->mLinks[j];
        if (b) {
          for (int k = 0; k < 8; k++) {
            PathNode* n = b->mLinks[k];
            if (n && n->mPassable == 0 && n != exclude) return n;
          }
        }
      }
    }
  }
  return 0;
}

// @ 0x0062dbf0
bool cSPCasual_Path::StartPath()
{
  if (!mPathFound) return false;
  mCurrentPathNode = mStartNode;
  return true;
}

// @ 0x0062dc10
void cSPCasual_Path::RemoveFromOpenList(PathNode* node)
{
  int n = (int)mOpenList.size();
  int i = 0;
  if (0 < n) {
    PathNode** p = mOpenList.mpBegin;
    do {
      if (node == *p) break;
      i++;
      p++;
    } while (i < n);
  }
  if (i != n) {
    for (; i < n - 1; i++) mOpenList[i] = mOpenList[i + 1];
    mOpenList.mpEnd--;
  }
}

// @ 0x0062dc70
PathNode* cSPCasual_Path::GetBestOpenNode()
{
  if (mOpenList.size() == 0) return 0;
  PathNode* best = mOpenList[0];
  for (uint32_t i = 1; i < mOpenList.size(); i++) {
    PathNode* n = mOpenList[i];
    if (best->mTotalDistance > n->mTotalDistance) best = n;
  }
  return best;
}

inline float PathDistance(const Vec2& v) { return (float)sqrt(v.x * v.x + v.y * v.y); }
inline Vec2 PathSum(const Vec2& a, const Vec2& b)
{
  Vec2 r;
  r.x = a.x + b.x;
  r.y = a.y + b.y;
  return r;
}
inline Vec2 PathDifference(const Vec2& a, const Vec2& b)
{
  Vec2 r;
  r.x = a.x - b.x;
  r.y = a.y - b.y;
  return r;
}
// @ 0x0062dce0
void cSPCasual_Path::BlockCircle(float x, float y, float radius, bool blocked)
{
  uint8_t value = 2;
  if (blocked) value = 1;
  Vec2 p;
  p.x = x;
  p.y = y;
  const float& startX = mStartingOffset.x;
  const float& startY = mStartingOffset.y;
  const float hw = mWidthIncr * 0.5f;
  const float hl = mLengthIncr * 0.5f;
  if (p.x < mStartingOffset.x - hw) p.x = mStartingOffset.x;
  if (p.y < mStartingOffset.y - hl) p.y = mStartingOffset.y;
  const float maxX = mWidth + mStartingOffset.x;
  if (maxX + hw < p.x) p.x = maxX;
  const float maxY = mLength + mStartingOffset.y;
  if (maxY + hl < p.y) p.y = maxY;
  PathNode* const node = &mGrid[(int)((p.x - startX + hw) / mWidthIncr)][(int)((p.y - startY + hl) / mLengthIncr)];
  if (node) node->mPassable = value;
  PathNode* n = &mGrid[0][0];
  for (int i = 0; i < 64; i++) {
    for (int j = 0; j < 64; j++) {
      const Vec2 pos = PathSum(mPositionOffset, n->mPosition);
      Vec2 d;
      d.x = pos.x - x;
      d.y = pos.y - y;
      if (PathDistance(d) <= radius) n->mPassable = value;
      n++;
    }
  }
}

// @ 0x0062de30
bool cSPCasual_Path::GetNextPathPoint(Vec2* out)
{
  PathNode* node = mCurrentPathNode;
  bool atGoal = false;
  if (node == mGoalNode) atGoal = true;
  Vec2 pos = PathSum(node->mPosition, mPositionOffset);
  float x = pos.x;
  float y = node->mPosition.y + mPositionOffset.y;
  out->x = x;
  out->y = y;
  mCurrentPathNode = mCurrentPathNode->mChild;
  return atGoal;
}

// @ 0x0062de70
cSPCasual_Path::cSPCasual_Path()
{
  mPathFound = false;
  mDebugging = false;
  mOpenList.mpBegin = 0;
  mOpenList.mpEnd = 0;
  mOpenList.mpCapacity = 0;
}

// @ 0x0062dea0
cSPCasual_Path::~cSPCasual_Path()
{}

// @ 0x0062df10
void cSPCasual_Path::ExpandNode(PathNode* node)
{
  struct H { static __forceinline PathNode* I(PathNode* p) { return p; } };
  PathNode* pn = node;
  PathNode* par = node->mParent;
  node->mProcessed = true;
  if (par != 0) {
    par->mChild = node;
  } else {
    node->mDistFromStart = 0.0f;
    node->mEstDistToGoal = 0.0f;
    node->mTotalDistance = 0.0f;
  }
  RemoveFromOpenList(node);
  PathNode** volatile* ppl = (PathNode** volatile*)&node;
  int i = 0;
  *ppl = &pn->mLinks[0];
  do {
    PathNode* cur = **ppl;
    PathNode* const& tr = H::I(cur);
    if (cur == mGoalNode) {
      cur->mParent = pn;
      pn->mChild = cur;
      mPathFound = true;
      return;
    }
    if (cur != 0 && cur->mPassable == 0 && !cur->mProcessed) {
      cur->mParent = pn;
      float dx = cur->mPosition.x - mGoalNode->mPosition.x;
      float dy = cur->mPosition.y - mGoalNode->mPosition.y;
      cur->mEstDistToGoal = sqrtf(dy * dy + dx * dx);
      volatile Vec2* vp = &cur->mPosition;
      float ex = vp->x - pn->mPosition.x;
      float ey = vp->y - pn->mPosition.y;
      float d = sqrtf(ey * ey + ex * ex) + pn->mDistFromStart;
      cur->mDistFromStart = d;
      cur->mTotalDistance = d + cur->mEstDistToGoal;
      *(volatile bool*)&cur->mProcessed = true;
      NodeVector* ol = &mOpenList;
      if (ol->mpEnd < ol->mpCapacity) {
        new (ol->mpEnd++) PathNode*(cur);
      } else {
        ol->DoInsertValue(ol->mpEnd, tr);
      }
    }
    *ppl += 1;
    i++;
  } while (i < 8);
}

// @ 0x0062e010
bool cSPCasual_Path::FindPath(float sx, float sy, float gx, float gy)
{
  struct Local {
    static __forceinline PathNode* FindNode(cSPCasual_Path* p, float x, float y) {
      float hw = p->mWidthIncr * 0.5f;
      float hl = p->mLengthIncr * 0.5f;
      if (x < p->mStartingOffset.x - hw) x = p->mStartingOffset.x;
      if (y < p->mStartingOffset.y - hl) y = p->mStartingOffset.y;
      if (p->mWidth + p->mStartingOffset.x + hw < x) x = p->mWidth + p->mStartingOffset.x;
      if (p->mLength + p->mStartingOffset.y + hl < y) y = p->mLength + p->mStartingOffset.y;
      int ix = (int)(-((x - p->mStartingOffset.x) + hw) / p->mWidthIncr);
      int iy = (int)(-((y - p->mStartingOffset.y) + hl) / p->mLengthIncr);
      return &p->mGrid[0][0] - (ix * 64 + iy);
    }
  };
  mStartNode = Local::FindNode(this, sx, sy);
  PathNode* start = mStartNode;
  mGoalNode = Local::FindNode(this, gx, gy);
  PathNode* goal = mGoalNode;
  if (start == 0 || goal == 0 || start == goal) return false;
  if (goal->mPassable != 0) {
    PathNode* n = FindPassableNeighbor(goal, start);
    if (n == 0) return false;
    mGoalNode = n;
  }
  if (start->mPassable != 0) {
    PathNode* n = FindPassableNeighbor(start, 0);
    if (n != 0) mStartNode = n;
  }
  NodeVector& ol = mOpenList;
  {
    PathNode** first = ol.mpBegin;
    PathNode** last = ol.mpEnd;
    memcpy(first, last, (uint32_t)((char*)ol.mpEnd - (char*)last));
    ol.mpEnd -= (last - first);
  }
  ol.push_back(mStartNode);
  PathNode* cur = mStartNode;
  mPathFound = false;
  cur->mParent = 0;
  while (!mPathFound) {
    ExpandNode(cur);
    if (mPathFound) {
      PathNode* n = mGoalNode;
      while (n != mStartNode) {
        n->mParent->mChild = n;
        n = n->mParent;
      }
      return true;
    }
    cur = GetBestOpenNode();
    if (cur == 0) return false;
  }
  return true;
}
