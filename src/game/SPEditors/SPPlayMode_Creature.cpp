// src/game/SPEditors/SPPlayMode_Creature.cpp -- migrated from slice(s) s0062da00, s0062ca80 by tools/migrate/rewrite.py
// Object file: SPEditors/SPPlayMode_Creature.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPPlayMode_Creature.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cSPPlayMode.h"
#include "cSPVector3.h"

// unnamed retail callees and globals (address in the comment)
extern const float kZeroA; // 0x1485378
extern const float kZeroB; // 0x1522600
#include <math.h>
#include <new>
#include "SP/cSPPlayMode_Creature.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
class cAnimatingCreature_s0063_7f80;
struct cVectorBase { void DtorSharedLibVec(); };   // 0x005c7f10, defined in SPEditors/SmallFunctions.cpp
struct cVec3 {
  float x, y, z;
  cVec3& operator=(const cVec3& other) { x = other.x; y = other.y; z = other.z; return *this; }
};
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
namespace rw { namespace math { namespace fpu { template <class T, int N> struct Vector3Template; } } }
float SignedAngleNormalized(const rw::math::fpu::Vector3Template<float, 0>* a, const rw::math::fpu::Vector3Template<float, 0>* b, const rw::math::fpu::Vector3Template<float, 0>* axis);   // 0x0069b760
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
struct SpRefSlot;
struct SpHandlerVec {  // defined in SPEditors/SmallFunctions.cpp
    void f(SpRefSlot*, SpRefSlot const&);  // 0x005c8480
};
namespace App { struct intrusive_ptr; }
namespace Simulator {
struct cAnimatedData {  // defined in SPEditors/SPEditorAnimatedCreatureManager.cpp
    void SetTargetAngle(float, char);  // 0x0059b2f0
}; }
namespace App {
struct TranslatorVector {  // defined in SPEngine/SPStringDetokenizer.cpp
    App::intrusive_ptr* erase(App::intrusive_ptr*);  // 0x006b5990
}; }
// 0x00436ce0: a header inline that retail keeps out of line; cl still sees that it only reads the vector passed in.
inline __declspec(noinline) cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v)
{
  const float length = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
  out->x = v->x / length;
  out->y = v->y / length;
  out->z = v->z / length;
  return out;
}

// ---- items of slice s0062ca80 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
extern const Vec3 kUp;    // 0x15f70e8
extern const Vec3 kFwd;   // 0x15f7164
extern const float kZeroA; // 0x1485378
extern const float kZeroB; // 0x1522600
struct RefCountObj {
  RefCountObj() : mnRefCount(0) {}
  virtual void slot0();
  virtual int AddRef();
  virtual int Release();
  int mnRefCount;
};
struct PathT : RefCountObj {
  Vec3 mTarget;
  Vec3 mTeleport;
  float mSpeed;
  float mReached;
  unsigned char mType, mCount, mPriority, mRoom;
  PathT() {}
};
template <class T> struct ARC {
  T* p;
  __forceinline ARC& operator=(T* q) {
    if (q != p) {
      T* old = p;
      if (q) q->AddRef();
      p = q;
      if (old) old->Release();
    }
    return *this;
  }
  __forceinline void Reset() {
    T* t = p;
    if (t) { p = 0; t->Release(); }
  }
};
struct PlayModeCreature;
struct AnimCreature { char pad0[4]; Vec3 mPosition; Quat mRotation; };
struct AnimData {
  char pad0[0x2c];                 // +0x00
  Vec3 mTargetPosition;            // +0x2c
  Vec3 mActualPosition;            // +0x38
  char pad1[0x4c - 0x44];          // +0x44
  float mMovementSpeed;            // +0x4c
  float mRotationSpeed;            // +0x50
};
struct PlayMode {
  char pad[0x7c];
  struct { ARC<PlayModeCreature>* mpBegin; ARC<PlayModeCreature>* mpEnd; } mCreatures;
  void StopWalk(AnimCreature* c, unsigned id);  // 0x62a1a0
  void FUN_00628960(cAnimatingCreature_s0063_7f80* c, unsigned id);  // 0x00628960
  __forceinline void FUN_00628960(AnimCreature* c, unsigned id) { FUN_00628960((cAnimatingCreature_s0063_7f80*)c, id); }
};
struct CasualPath {
};
struct PathVec {
  ARC<PathT>* mpBegin;
  ARC<PathT>* mpEnd;
  ARC<PathT>* mpCap;
};
struct PlayModeCreature : RefCountObj {
  AnimCreature* mAnimCreature;   // +8
  void* mEditorBaseMode;         // +0xc
  AnimData* mData;               // +0x10
  PlayMode* mPlayMode;           // +0x14
  CasualPath* mPath;             // +0x18
  unsigned mCreatureID;          // +0x1c
  float mCollisionRadius;        // +0x20
  bool mCollision;               // +0x24
  float mPathWaitTime;           // +0x28
  float mSaveSpeed;              // +0x2c
  float mSaveRot;                // +0x30
  float mWaitAfter;              // +0x34
  ARC<PathT> mPathInWaiting;     // +0x38
  PathVec mPathList;             // +0x3c

  __forceinline PathT* NewPath(const Vec3* pos, float speed, char type, float reached) {   // 0x62cb20
    return (PathT*)((SP::cSPPlayMode_Creature*)this)->CreatePathNode(*(cSPVector3*)pos, speed, type, reached);
  }
  bool AtFirstTarget(const Vec3* p);                                      // 0x62cbc0
  void BlockOthers();                                                      // 0x62ca80
  void AddPathTarget(PathT* p, bool replace);                              // 0x62ce00

  bool HandleCollision(const Vec3* position, float radius, bool go, bool follow);  // @ 0x0062d0f0
  void UpdateMovement(unsigned int milliseconds);              // @ 0x0062cef0
};
static inline bool Empty(const PathVec& v) { return v.mpEnd - v.mpBegin == 0; }
static __forceinline void Assign(Vec3& to, const Vec3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static __forceinline Vec3 operator+(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline Vec3 operator*(const Vec3& a, float s) { Vec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static __forceinline bool operator!=(const Vec3& a, const Vec3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
static __forceinline float Length(const Vec3& v) { return sqrtf(v.x * v.x + v.z * v.z + v.y * v.y); }
static __forceinline void Cross(Vec3& r, const Vec3& a, const Vec3& b)
{
  r.x = a.y * b.z - b.y * a.z;
  r.y = b.x * a.z - a.x * b.z;
  r.z = a.x * b.y - a.y * b.x;
}
static __forceinline Vec3 Normalized(const Vec3& v) { Vec3 r; return *(Vec3*)Vector3_Normalize((cSPVector3*)&r, (const cSPVector3*)&v); }
static __forceinline Vec3 ActualPosition(const AnimData* data) { return data->mActualPosition; }

static __forceinline void ReleaseLast(PathVec& v)
{
  v.mpEnd--;
  PathT* const path = v.mpEnd->p;
  if (path) path->Release();
}
static __forceinline void ReleaseAll(PathVec& v)
{
  const int count = v.mpEnd - v.mpBegin;
  for (int i = 0; i < count; ++i) ReleaseLast(v);
}
enum { kPathIdA = 0x452b634, kPathIdB = 0x452b64a };
// ---- items of slice s0062ca80 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern const Vec3 kUp;    // 0x15f70e8
extern const Vec3 kFwd;   // 0x15f7164

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __fastcall ClearPathList(void* self);  // 0x0062cb90 (stays in the slice: not this object's)

// ---- items of slice s0062da00 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete(void* p);                      // 0x00f47380 (EASTL/EA allocator free)
void* memcpy(void*, const void*, unsigned int); // 0x011e0744
struct Vec2 { float x, y; };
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
  bool empty() const { return mpEnd == mpBegin; }
  PathNode*& operator[](uint32_t i) { return mpBegin[i]; }
  void DoInsertValue(PathNode** pos, PathNode* const& value);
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
  bool GetNextPathPoint(SP::Audio::cCityMusicNoteEditor::Vec2* out);
  void ExpandNode(PathNode* node);
  bool FindPath(float sx, float sy, float gx, float gy);
};
// ---- items of slice s0062da00 end

// @ 0x0062cc20
void __fastcall FUN_0062cc20(void* self, int unused, const Vec3* p, int unused2)
{
  PlayModeCreature* c = (PlayModeCreature*)self;
  ((SP::cSPEditorAnimatedCreatureData*)c->mData)->SetTargetPosition((cSPVector3 const*)((cSPVector3 const*)p), 0, 1);
  AnimData* d = c->mData;
  Vec3 pos = d->mActualPosition;
  if (p->x == pos.x && p->y == pos.y && p->z == pos.z) return;
  float fx, fy, fz;
  if ((uintptr_t)c & 0x100) {
    fx = -kFwd.x;
    fy = -kFwd.y;
    fz = -kFwd.z;
  } else {
    fx = -kFwd.x;
    fy = -kFwd.y;
    fz = -kFwd.z;
  }
  struct DirHelper {
    static __forceinline cSPVector3 Make(const Vec3* p, const Vec3& pos, PlayModeCreature* c) {
      float ry, rz;
      if ((uintptr_t)c & 0x200) {
        ry = p->y;
        rz = p->z;
      } else {
        ry = p->y;
        rz = p->z;
      }
      return cSPVector3(p->x - pos.x, ry - pos.y, rz - pos.z);
    }
  };
  ((Simulator::cAnimatedData*)c->mData)->SetTargetAngle(
      -SignedAngleNormalized((const RwVector3*)&DirHelper::Make(p, pos, c),
                 (const RwVector3*)&cSPVector3(fx, fy, fz),
                 (const RwVector3*)&kUp),
      0);
}

extern void* gVt13fe1bc;    // 0x13fe1bc
extern void* gVt13ec458;    // 0x13ec458
void operator delete[](void*);  // 0x00f47380

struct Vec_0062cd30 {
  void* mpBegin;
  void* mpEnd;
  void* mpCap;
  __forceinline void Init() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
  void* erase(void* first, void* last); // 0x005c2170
  __forceinline void clear() { erase(mpBegin, mpEnd); }
};

struct Arc_0062cd30 {
  RefCountObj* p;
  __forceinline void Init() { p = 0; }
  __forceinline void Reset() {
    RefCountObj* t = p;
    if (t) { p = 0; t->Release(); }
  }
};

struct Obj_0062cd30 {
  void* vtbl;           // +0x00
  int mnRefCount;       // +0x04
  int f08, f0c, f10;    // +0x08..+0x10
  int f14;              // +0x14
  Arc_0062cd30 mp18;    // +0x18
  int f1c;              // +0x1c
  float f20;            // +0x20
  unsigned char f24;    // +0x24
  unsigned char pad25[3];
  float f28;            // +0x28
  int f2c, f30;         // +0x2c..+0x30
  float f34;            // +0x34
  Arc_0062cd30 mp38;    // +0x38
  Vec_0062cd30 mVec;    // +0x3c

  __forceinline void Clear() {
    f08 = 0;
    f0c = 0;
    f10 = 0;
    mp18.Reset();
    f1c = -1;
    f20 = 0.0f;
    f24 = 0;
    mp38.Reset();
    mVec.clear();
    f28 = 0.0f;
    f34 = 0.0f;
  }
};

// @ 0x0062cd30
void* __fastcall FUN_0062cd30(void* self)
{
  Obj_0062cd30* o = (Obj_0062cd30*)self;
  o->mnRefCount = 0;
  o->vtbl = (void*)&gVt13fe1bc;
  o->mp18.Init();
  o->mp38.Init();
  o->mVec.Init();
  o->Clear();
  return self;
}

struct RefObj_s0062_cdb0 {
    virtual void v00();
    virtual void v04();
    virtual void Release();                         // +0x08
};
struct Obj_s0062_cdb0 {
    void* mpVtable;                                 // +0x00
    char  pad04[0x14];
    RefObj_s0062_cdb0* mp18;                        // +0x18
    char  pad1c[0x1c];
    RefObj_s0062_cdb0* mp38;                        // +0x38
    void* FUN_0062cdb0(unsigned flag);
};

// @ 0x0062cdb0
void* Obj_s0062_cdb0::FUN_0062cdb0(unsigned flag)
{
  mpVtable = (void*)&gVt13fe1bc;
  ((cVectorBase*)((char*)this + 0x3c))->DtorSharedLibVec();
  if (mp38 != 0)
    mp38->Release();
  if (mp18 != 0)
    mp18->Release();
  mpVtable = (void*)&gVt13ec458;
  if (flag & 1)
    operator delete[](this);
  return this;
}
void __fastcall ClearPathList(void *);

struct il2c_vc0_s0062ce00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int, int, int);
};
struct il2c_vc1_s0062ce00 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s0062ce00 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s0062ce00 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct PathThunk_s0062ce00 {};
// @ 0x0062ce00
void PlayModeCreature::AddPathTarget(PathT* p, bool replace)
{
    int t1021;
    union { void (__fastcall* mFree)(void*, int, const Vec3*, int); void (PathThunk_s0062ce00::*mMember)(const Vec3*, int); } path;
    path.mFree = &FUN_0062cc20;
    if ((unsigned char)((*(int*)&replace)) != 0) {
        ClearPathList((void *)this);
    }
    int t1011 = (int)this + 60;
    if (((*(int*)((char*)this + 64) - *(int*)((char*)this + 60)) & (-4)) == 0) {
        ((il2c_vc0_s0062ce00*)(*(int*)&mAnimCreature))->s22(((int)&(*(int*)&replace)), 0, 0, 0);
        int t1020 = (int)((*(int*)&replace));
        do {
            if (t1020 != 72529460) {
                if (t1020 != 72529482) {
                    t1021 = (*(int*)&p) + 8;
                    (((PathThunk_s0062ce00*)this)->*path.mMember)((const Vec3*)t1021, 0);
                    ((PlayMode*)(*(int*)&mPlayMode))->FUN_00628960((cAnimatingCreature_s0063_7f80 *)(*(int*)&mAnimCreature), (unsigned int)mCreatureID);
                    break;
                }
            }
            t1021 = (*(int*)&p) + 8;
            (((PathThunk_s0062ce00*)this)->*path.mMember)((const Vec3*)t1021, 0);
        } while (0);
        int t1036 = *(int*)&mData;
        *(int*)t1021 = *(int*)((char*)t1036 + 44);
        *(int*)((char*)t1021 + 4) = *(int*)((char*)t1036 + 48);
        *(int*)((char*)t1021 + 8) = *(int*)((char*)t1036 + 52);
    }
    *(int*)&((*(int*)&replace)) = (int)((*(int*)&p));
    if ((*(int*)&p) != 0) {
        ((il2c_vc1_s0062ce00*)(*(int*)&p))->s1();
    }
    int t1047 = *(int*)((char*)t1011 + 4);
    if ((unsigned int)t1047 < (unsigned int)*(int*)((char*)t1011 + 8)) {
        *(int*)((char*)t1011 + 4) = (t1047 + 4);
        if (t1047 != 0) {
            *(int*)t1047 = (int)((*(int*)&p));
            if ((*(int*)&p) == 0) {
                return;
            }
            ((il2c_vc2_s0062ce00*)(*(int*)&p))->s1();
        }
    } else {
        ((SpHandlerVec*)t1011)->f((SpRefSlot *)t1047, *(SpRefSlot const*)((int)&(*(int*)&replace)));
        (*(int*)&p) = (int)((int)((*(int*)&replace)));
    }
    if ((*(int*)&p) != 0) {
        ((il2c_vc3_s0062ce00*)(*(int*)&p))->s2();
    }
}

typedef void (__thiscall* UpdateTarget)(PlayModeCreature* self, const Vec3* target, int teleport);   // 0x0062cc20
static __forceinline bool Reached(const AnimCreature* creature, const PathT* path)
{
  const float x = creature->mPosition.x - path->mTarget.x;
  const float y = creature->mPosition.y - path->mTarget.y;
  const float z = creature->mPosition.z - path->mTarget.z;
  return path->mReached >= sqrtf(x * x + y * y + z * z);
}
static __forceinline unsigned int PathCount(const PathVec& list) { return (unsigned int)(list.mpEnd - list.mpBegin); }
static __forceinline void PopFront(PathVec& list) { ((App::TranslatorVector*)&list)->erase((App::intrusive_ptr*)list.mpBegin); }
static __forceinline Vec3 TargetOf(const AnimData* data) { return data->mTargetPosition; }
// @ 0x0062cef0
void PlayModeCreature::UpdateMovement(unsigned int milliseconds)
{
  AnimCreature* const creature = mAnimCreature;
  if (!creature)
    return;
  const float seconds = milliseconds * 0.001f;
  if (mWaitAfter > 0.0f) {
    mWaitAfter -= seconds;
    if (mWaitAfter < 0.0f)
      mWaitAfter = 0.0f;
  }
  if (!Empty(mPathList)) {
    if (Reached(creature, mPathList.mpBegin[0].p)) {
      if (PathCount(mPathList) > 1) {
        ((UpdateTarget)&FUN_0062cc20)(this, &mPathList.mpBegin[1].p->mTarget, 0);
        mPathList.mpBegin[1].p->mTarget = TargetOf(mData);
      } else {
        if (mPathList.mpBegin[0].p->mType == 1)
          mWaitAfter = 2.0f;
        mPlayMode->StopWalk(creature, mCreatureID);
        mPathInWaiting.Reset();
      }
      PopFront(mPathList);
    }
  } else if (mPathInWaiting.p) {
    mPathWaitTime -= seconds;
    if (mPathWaitTime <= 0.0f) {
      mPathInWaiting.p->mReached += mPathInWaiting.p->mCount * 0.3f + 0.6f;
      if (Reached(mAnimCreature, mPathInWaiting.p)) {
        if (mPathInWaiting.p->mType == 1)
          mWaitAfter = 2.0f;
        mPlayMode->StopWalk(mAnimCreature, mCreatureID);
        mPathInWaiting.Reset();
      } else {
        ++mPathInWaiting.p->mCount;
        AddPathTarget(mPathInWaiting.p, false);
        mPathWaitTime = 0.5f;
      }
    }
  }
}

// @ 0x0062d0f0
bool PlayModeCreature::HandleCollision(const Vec3*, float, bool go, bool follow)
{
  if (!go) {
    if (Empty(mPathList)) return false;
    float spd = mData->mMovementSpeed;
    float rot = mData->mRotationSpeed;
    if (spd != kZeroA) {
      mSaveSpeed = spd;
      mSaveRot = rot;
      mPlayMode->StopWalk(mAnimCreature, mCreatureID);
    }
    AnimData* d = mData;
    d->mMovementSpeed = 0.0f;
    d->mRotationSpeed = rot;
    return true;
  }
  PlayModeCreature* other = mPlayMode->mCreatures.mpBegin[0].p;
  if (follow && !Empty(other->mPathList)) {
    if (!Empty(mPathList) && mPathList.mpBegin[0].p->mType == 1) return true;
    // Step to the side of the other creature's path, away from where it faces.
    const AnimData* const otherData = other->mData;
    Vec3 otherPosition;
    otherPosition = otherData->mActualPosition;
    Vec3 direction;
    {
      const PathT* const otherPath = other->mPathList.mpBegin[0].p;
      Vec3 target;
      target = otherPath->mTarget;
      Assign(direction, target - otherPosition);
    }
    direction.z = 0.0f;
    direction = Normalized(direction);
    Vec3 side;
    Cross(side, direction, kUp);
    side = Normalized(side);
    const Vec3 position = ActualPosition(mData);
    Vec3 toThis;
    Assign(toThis, position - otherPosition);
    toThis.z = 0.0f;
    toThis = Normalized(toThis);
    Vec3 facing;
    Assign(facing, kFwd);
    (cVec3&)facing = mig59acb0::port59aed0::Rotate((const cVec3&)facing, (const cQuat&)other->mAnimCreature->mRotation);
    facing = Normalized(facing);
    const float angle = SignedAngleNormalized((const RwVector3*)&facing, (const RwVector3*)&toThis, (const RwVector3*)&kUp);
    Vec3 offset;
    const float radius = other->mCollisionRadius + mCollisionRadius;
    offset.x = side.x * radius;
    offset.y = side.y * radius;
    offset.z = side.z * radius;
    {
      Vec3 target;
      if (kZeroB > angle) Assign(target, position + offset);
      else Assign(target, position - offset);
      if (Length(target) > 5.0f) {
        if (kZeroB > angle) Assign(target, position - offset * 2.0f);
        else Assign(target, position + offset * 2.0f);
      }
      PathT* path = NewPath(&target, 2.0f, 0, 0.2f);
      if (path) {
        path->mType = 1;
        path->mPriority = 1;
        AddPathTarget(path, 1);
      }
    }
    return true;
  }

  {
    const Vec3 position = mData->mActualPosition;
    if (Empty(mPathList)) {
      ((SP::cSPEditorAnimatedCreatureData*)mData)->SetTargetPosition((cSPVector3 const*)&position, 0, 1);
      return mPathInWaiting.p ? true : false;
    }
    unsigned i = 0;
    while (i < PathCount(mPathList) - 1 && mPathList.mpBegin[i].p->mPriority != 1) ++i;
    PathT* current = mPathList.mpBegin[i].p;
    int type = current->mType;
    int priority = current->mPriority;
    float speed = current->mSpeed;
    ((cSPCasual_Path*)mPath)->SetPositionOffset(position.x, position.y);
    BlockOthers();
    current = mPathList.mpBegin[i].p;
    if (((cSPCasual_Path*)mPath)->FindPath(position.x, position.y, current->mTarget.x, current->mTarget.y)) {
      ReleaseAll(mPathList);
      ((cSPCasual_Path*)mPath)->StartPath();
      Vec3 target;
      target.z = 0.0f;
      bool done;
      do {
        Vec2 point;
        cSPCasual_Path* const casualPath = (cSPCasual_Path*)mPath;
        done = casualPath->GetNextPathPoint((SP::Audio::cCityMusicNoteEditor::Vec2*)&point);
        target.x = point.x;
        target.y = point.y;
        if (target != position) {
          PathT* path = new ("Casual", 0, 0, 0, 0) PathT();
          path->mTarget = target;
          path->mSpeed = speed;
          path->mType = 0;
          path->mReached = 0.2f;
          path->mPriority = 0;
          path->mCount = 0;
          path->mRoom = 0;
          if (done) {
            path->mType = type;
            path->mPriority = priority;
          }
          AddPathTarget(path, 0);
        }
      } while (!done);
      return true;
    }
    ((SP::cSPEditorAnimatedCreatureData*)mData)->SetTargetPosition((cSPVector3 const*)&position, 0, 1);
    mPlayMode->StopWalk(mAnimCreature, mCreatureID);
    if (mPathList.mpBegin[i].p->mPriority == 1) {
      if (mPathInWaiting.p != 0) mPathInWaiting.Reset();
      PathT* path = NewPath(&mPathList.mpBegin[i].p->mTarget, 1.5f, 0, 0.2f);
      mPathInWaiting = path;
      mPathInWaiting.p->mSpeed = mPathList.mpBegin[i].p->mSpeed;
      mPathInWaiting.p->mType = mPathList.mpBegin[i].p->mType;
      mPathInWaiting.p->mPriority = mPathList.mpBegin[i].p->mPriority;
      mPathInWaiting.p->mReached = mPathList.mpBegin[i].p->mReached;
      mPathInWaiting.p->mRoom = mPathList.mpBegin[i].p->mRoom;
      const PathT* const source = mPathList.mpBegin[i].p;
      mPathInWaiting.p->mTeleport = source->mTeleport;
      mPathInWaiting.p->mCount = mPathList.mpBegin[i].p->mCount;
      mPathWaitTime = 0.5f;
    } else {
      mPathInWaiting.Reset();
    }
    ReleaseAll(mPathList);
    return true;
  }
}

struct GridCell {
  float x;                 // +0x00
  float y;                 // +0x04
  GridCell* n[8];          // +0x08  [0]=left [2]=down [4]=right [6]=up; odd slots null
  char pad28[8];           // +0x28
  unsigned char flag;      // +0x30
  char pad31[0x0f];        // +0x31
};
struct GridTable {
  char pad00[8];           // +0x00
  float mWidth;            // +0x08
  float mHeight;           // +0x0c
  float mStepX;            // +0x10
  float mStepY;            // +0x14
  float mOriginX;          // +0x18
  float mOriginY;          // +0x1c
  char pad20[0x18];        // +0x20
  GridCell mCells[64 * 64];  // +0x38

  void Build(float width, float height);  // 0x0062d8a0
};

// @ 0x0062d8a0
void GridTable::Build(float width, float height)
{
  mWidth = width;
  mHeight = height;
  mStepX = width / 63.0f;
  mStepY = height / 63.0f;
  mOriginX = width * -0.5f;
  mOriginY = height * -0.5f;
  for (int row = 0; row < 64; ++row) {
    for (int col = 0; col < 64; ++col) {
      mCells[row * 64 + col].x = (float)row * mStepX + mOriginX;
      mCells[row * 64 + col].y = (float)col * mStepY + mOriginY;
      mCells[row * 64 + col].flag = 0;
      for (int k = 0; k < 8; ++k) {
        switch (k) {
          case 0:
            if (col > 0)
              mCells[row * 64 + col].n[k] = &mCells[row * 64 + col - 1];
            else
              mCells[row * 64 + col].n[k] = 0;
            break;
          case 2:
            if (row < 63)
              mCells[row * 64 + col].n[k] = &mCells[(row + 1) * 64 + col];
            else
              mCells[row * 64 + col].n[k] = 0;
            break;
          case 4:
            if (col < 63)
              mCells[row * 64 + col].n[k] = &mCells[row * 64 + col + 1];
            else
              mCells[row * 64 + col].n[k] = 0;
            break;
          case 6:
            if (row > 0)
              mCells[row * 64 + col].n[k] = &mCells[(row - 1) * 64 + col];
            else
              mCells[row * 64 + col].n[k] = 0;
            break;
          case 1:
          case 3:
          case 5:
          case 7:
            mCells[row * 64 + col].n[k] = 0;
            break;
        }
      }
    }
  }
}

// @ 0x0062da00
void cSPCasual_Path::SetPositionOffset(float x, float y)
{
  for (int i = 0; i < 64; i++) {
    for (int j = 0; j < 64; j++) {
      if (mGrid[i][j].mPassable == 1) mGrid[i][j].mPassable = 0;
      mGrid[i][j].mProcessed = false;
      mGrid[i][j].mChild = 0;
    }
  }
  float cx = x;
  float cy = y;
  float hw = mWidthIncr * 0.5f;
  float hl = mLengthIncr * 0.5f;
  if (cx < mStartingOffset.x - hw) cx = mStartingOffset.x;
  if (cy < mStartingOffset.y - hl) cy = mStartingOffset.y;
  float maxX = mWidth + mStartingOffset.x;
  if (maxX + hw < cx) cx = maxX;
  float maxY = mLength + mStartingOffset.y;
  if (maxY + hl < cy) cy = maxY;
  PathNode* node = &mGrid[0][0] + ((int)(((cx - mStartingOffset.x) + hw) / mWidthIncr) * 64 +
                                   (int)(((cy - mStartingOffset.y) + hl) / mLengthIncr));
  if (node != 0) {
    mPositionOffset.x = x - node->mPosition.x;
    mPositionOffset.y = y - node->mPosition.y;
  } else {
    mPositionOffset.x = 0.0f;
    mPositionOffset.y = 0.0f;
  }
}
