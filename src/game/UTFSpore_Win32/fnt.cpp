// src/game/UTFSpore_Win32/fnt.cpp -- migrated from slice(s) s008adac0, s008abc50 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/fnt.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <setjmp.h>
#include <stddef.h>
int util_FixMul(int, int);
int util_EuclidianDistance(int, int);
int util_FixDiv(unsigned int, unsigned int);

// External retail callees (retail addresses in comments)
int util_ShortFracMul(int a, short b);                                       // 0x008d1670
extern "C" unsigned int fnt_RoundToDoubleGrid(int unused, int d, int a);   // 0x008abfb0
extern "C" unsigned int fnt_RoundUpToGrid(int unused, int d, int a);       // 0x008ac010
extern "C" unsigned int fnt_RoundToGrid(int unused, int d, int a);         // 0x008ac040
extern "C" unsigned int fnt_RoundToHalfGrid(int unused, int d, int a);     // 0x008ac070
extern "C" short g_1432238[];                                              // fnt_AA's projection vectors, 20 rows of 4
extern "C" short g_14322d8[];                                              // and the distance of each
extern "C" int fnt_XProject(void* st, int x, int y);                       // 0x008ac360
extern "C" int fnt_YProject(void* st, int x, int y);                       // 0x010cca50

int util_FixMulDiv(int a, int b);                                          // 0x008d1600
extern "C" int FUN_008ac360(int a1, int a2) throw(...);                    // 0x008ac360

struct TTZone;
struct TTGraphicsState;
struct TTExecCtx;

typedef void (*TTInstrFn)(TTExecCtx*);
typedef void (*TTMovePointFn)(TTExecCtx*, TTZone*, int, int);
typedef int (*TTProjectFn)(TTExecCtx*, int, int);
typedef void (*TTInterpFn)(TTExecCtx*, unsigned char*, unsigned char*);
typedef int (*TTReadCvtFn)(TTExecCtx*, int);
typedef int (*TTSingleWidthFn)(TTExecCtx*);

extern "C" int fnt_SuperRound(TTExecCtx* st, int d, int a);                // 0x008ac0b0
extern "C" int fnt_Super45Round(TTExecCtx* st, int d, int a);              // 0x008ac100
static TTZone* fnt_SH_Common(TTExecCtx* c, int* dx, int* dy, int* point);  // 0x008ad850
static __declspec(noinline) void fnt_SHP_Common(TTExecCtx* c, int dx, int dy);  // 0x008ad950
static int fnt_GetCVTScale(TTExecCtx* s);                                  // 0x008ac370
void fnt_MovePoint(TTExecCtx* env, TTZone* zone, int idx, int delta); // 0x008ac1a0
unsigned int fnt_RoundDownToGrid(int unused, int d, int a);                // 0x008abfe0

struct TTZone {
  int* mOrgX;                                                              // +0x00 (current x)
  int* mOrgY;                                                              // +0x04 (current y)
  int* mCurX;                                                              // +0x08 (original scaled x)
  int* mCurY;                                                              // +0x0c (original scaled y)
  short* mUnscaledX;                                                       // +0x10 (unscaled x, one short per point)
  short* mUnscaledY;                                                       // +0x14 (unscaled y, one short per point)
  unsigned char* mFlags;                                                   // +0x18 (per-point on-curve flags)
  short mContourCount;                                                     // +0x1c
  short* mStartPts;                                                        // +0x20
  short* mEndPts;                                                          // +0x24
  unsigned char* mTouchFlags;                                              // +0x28 (bit 0: x touched, bit 1: y touched)
};

typedef char sizeof_check_TTZone[sizeof(TTZone) == 0x2c ? 1 : -1];

struct TTScanControl {
  union {
    unsigned int mScanCtrlWord;                                            // +0x00 (GS+0x64)
    struct {
      unsigned short mScanCtrl2;                                           // +0x00 (GS+0x64)
      unsigned short mScanType;                                            // +0x02 (GS+0x66)
    };
  };
};

struct TTParBlock {
  unsigned int mScanCtrl;                                                  // +0x00 (GS+0x58)
  int mSingleWidthCutIn;                                                   // +0x04 (GS+0x5c)
  int mSingleWidthValue;                                                   // +0x08 (GS+0x60)
  TTScanControl mScan;                                                     // +0x0c (GS+0x64)
};

struct TTGraphicsState {
  int* mStackBase;                                                         // +0x00
  int* mFreeVec;                                                           // +0x04 (storage area)
  int* mCvt;                                                               // +0x08 (control value table)
  unsigned short mSingleW;                                                 // +0x0c (pixels per em)
  unsigned short mLoopVal;                                                 // +0x0e (point size)
  int mFixedPpem;                                                          // +0x10
  int mFuncDefs[17];                                                       // +0x14..+0x57
  TTParBlock mParBlock;                                                    // +0x58..+0x67
  union {
    unsigned int mInstrCtrl;                                                 // +0x68
    struct {
      unsigned int mInstrBit0 : 1;
      unsigned int mInstrBit1 : 1;
    };
  };
  int mReserved6c;                                                         // +0x6c
  void* mRoundFunc;                                                        // +0x70
  int mPeriodMask;                                                         // +0x74
  int mPeriod45;                                                           // +0x78
  short mPeriod;                                                           // +0x7c
  short mPhase;                                                            // +0x7e
  short mThreshold;                                                        // +0x80
  short mDeltaBase;                                                        // +0x82
  short mDeltaShift;                                                       // +0x84
  short mMinDist;                                                          // +0x86
  short mSingleWidthFUnits;                                                // +0x88
  unsigned char mChanged;                                                  // +0x8a (autoFlip)
  TTInstrFn* mInstrTable;                                                  // +0x8c
  int* mStorageBase;                                                       // +0x90
  int mScaleArg;                                                           // +0x94
  int (*mRoundFn)(TTGraphicsState*, int);                                  // +0x98
  int mScaleMetrics[6];                                                    // +0x9c..+0xb3
  short mMetricsFlags;                                                     // +0xb4
  unsigned char mGray;                                                     // +0xb6 (identityTransformation)
  unsigned char mSubpixel;                                                 // +0xb7 (non90DegreeTransformation)
  int mXStretch;                                                           // +0xb8
  int mYStretch;                                                           // +0xbc
  union { short* mAaVec; int mAaVecAddr; };                                // +0xc0
  union { short* mAaDist; int mAaDistAddr; };                              // +0xc4
  unsigned char mBackend;                                                  // +0xc8 (init flag)
  unsigned char mPgmIndex;                                                 // +0xc9
  unsigned short mGlyphProgram;                                            // +0xca
};

typedef char offset_check_GS_mCvt[offsetof(TTGraphicsState, mCvt) == 0x08 ? 1 : -1];
typedef char offset_check_GS_mParBlock[offsetof(TTGraphicsState, mParBlock) == 0x58 ? 1 : -1];
typedef char offset_check_PB_mSingleWidthValue[offsetof(TTParBlock, mSingleWidthValue) == 0x08 ? 1 : -1];
typedef char offset_check_PB_mScan[offsetof(TTParBlock, mScan) == 0x0c ? 1 : -1];
typedef char offset_check_GS_mRoundFunc[offsetof(TTGraphicsState, mRoundFunc) == 0x70 ? 1 : -1];
typedef char offset_check_GS_mMinDist[offsetof(TTGraphicsState, mMinDist) == 0x86 ? 1 : -1];
typedef char offset_check_GS_mChanged[offsetof(TTGraphicsState, mChanged) == 0x8a ? 1 : -1];
typedef char offset_check_GS_mInstrTable[offsetof(TTGraphicsState, mInstrTable) == 0x8c ? 1 : -1];
typedef char offset_check_GS_mRoundFn[offsetof(TTGraphicsState, mRoundFn) == 0x98 ? 1 : -1];
typedef char offset_check_GS_mGray[offsetof(TTGraphicsState, mGray) == 0xb6 ? 1 : -1];
typedef char offset_check_GS_mXStretch[offsetof(TTGraphicsState, mXStretch) == 0xb8 ? 1 : -1];
typedef char offset_check_GS_mAaVec[offsetof(TTGraphicsState, mAaVec) == 0xc0 ? 1 : -1];
typedef char offset_check_GS_mBackend[offsetof(TTGraphicsState, mBackend) == 0xc8 ? 1 : -1];

struct TTVector {
  short x;
  short y;
};

struct TTExecCtx {
  unsigned char* mIP;                                                      // +0x00
  union {
    unsigned int mOpcode32;                                                // +0x04
    unsigned short mOpcode;                                                // +0x04
    unsigned char mOpcodeByte;                                             // +0x04
  };
  TTZone* mZp0;                                                            // +0x08
  TTZone* mZp1;                                                            // +0x0c
  TTZone* mZp2;                                                            // +0x10
  union {
    struct {
      short mVecX;                                                             // +0x14 (proj.x)
      short mVecY;                                                             // +0x16 (proj.y)
    };
    TTVector mProj;
  };
  union {
    struct {
      short mSingleX;                                                          // +0x18 (free.x)
      short mSingleY;                                                          // +0x1a (free.y)
    };
    TTVector mFree;
  };
  union {
    struct {
      short mOldProjX;                                                         // +0x1c (oldProj.x)
      short mOldProjY;                                                         // +0x1e (oldProj.y)
    };
    TTVector mOldProj;
  };
  int* mStack;                                                             // +0x20
  TTZone* mZp2Ref;                                                         // +0x24
  TTGraphicsState* mGS;                                                    // +0x28
  void (*mTraceFunc)(TTExecCtx*);                                          // +0x2c
  int mRefPt;                                                              // +0x30
  int mZp0Idx;                                                             // +0x34
  int mZp1Idx;                                                             // +0x38
  short mRoundMode;                                                        // +0x3c
  short mRepeat;                                                           // +0x3e
  short mAaField;                                                          // +0x40 (pfProj)
  short mReserved42;                                                       // +0x42
  union { TTMovePointFn mMoveFn; int mMoveFnAddr; };                       // +0x44
  union { TTProjectFn mProjFn; int mProjFnAddr; };                         // +0x48
  union { TTProjectFn mDualFn; int mDualFnAddr; };                         // +0x4c
  union { TTInterpFn mInterpFn; int mInterpFnAddr; };                      // +0x50
  union { TTReadCvtFn mReadFn; int mReadFnAddr; };                         // +0x54
  union { TTSingleWidthFn mSingleWidthFn; int mSingleWidthFnAddr; };       // +0x58
  int mJmpBuf[16];                                                         // +0x5c..+0x9b
};

typedef char offset_check_Ctx_mStack[offsetof(TTExecCtx, mStack) == 0x20 ? 1 : -1];
typedef char offset_check_Ctx_mGS[offsetof(TTExecCtx, mGS) == 0x28 ? 1 : -1];
typedef char offset_check_Ctx_mRepeat[offsetof(TTExecCtx, mRepeat) == 0x3e ? 1 : -1];
typedef char offset_check_Ctx_mMoveFn[offsetof(TTExecCtx, mMoveFn) == 0x44 ? 1 : -1];
typedef char offset_check_Ctx_mReadFn[offsetof(TTExecCtx, mReadFn) == 0x54 ? 1 : -1];
typedef char offset_check_Ctx_mJmpBuf[offsetof(TTExecCtx, mJmpBuf) == 0x5c ? 1 : -1];

#define GS(c)   ((c)->mGS)
static inline int popInt(TTExecCtx* c) { c->mStack -= 1; return *c->mStack; }
static inline void pushInt(TTExecCtx* c, int v) { *c->mStack = v; c->mStack += 1; }

// @ 0x008abf90
void* fnt_SuperRound_Err(TTExecCtx* ctx)
{
  longjmp(ctx->mJmpBuf, 0x1101);
}

// @ 0x008abfb0
extern "C" unsigned int fnt_RoundToDoubleGrid(int unused, int d, int a)
{
  (void)unused;
  unsigned int r;
  if (d >= 0)
    r = static_cast<unsigned int>(d + a + 0x10) & 0xffffffe0u;
  else
    r = 0u - (static_cast<unsigned int>(0x10 + (a - d)) & 0xffffffe0u);
  if (static_cast<int>(r ^ static_cast<unsigned int>(d)) < 0 && d != 0)
    r = 0;
  return r;
}

// @ 0x008abfe0
unsigned int fnt_RoundDownToGrid(int unused, int d, int a)
{
  (void)unused;
  unsigned int r;
  if (d >= 0) {
    r = static_cast<unsigned int>(a + d) & 0xffffffc0u;
  } else {
    r = 0u - (static_cast<unsigned int>(a - d) & 0xffffffc0u);
  }
  if (static_cast<int>(r ^ static_cast<unsigned int>(d)) < 0 && d != 0)
    r = 0;
  return r;
}

// @ 0x008ac010
unsigned int fnt_RoundUpToGrid(int unused, int d, int a)
{
  (void)unused;
  unsigned int r;
  if (d >= 0)
    r = static_cast<unsigned int>(d + a + 0x3f) & 0xffffffc0u;
  else
    r = 0u - (static_cast<unsigned int>(0x3f + (a - d)) & 0xffffffc0u);
  if (static_cast<int>(r ^ static_cast<unsigned int>(d)) < 0 && d != 0)
    r = 0;
  return r;
}

// @ 0x008ac040
unsigned int fnt_RoundToGrid(int unused, int d, int a)
{
  (void)unused;
  unsigned int r;
  if (d >= 0)
    r = static_cast<unsigned int>(d + a + 0x20) & 0xffffffc0u;
  else
    r = 0u - (static_cast<unsigned int>(0x20 + (a - d)) & 0xffffffc0u);
  if (static_cast<int>(r ^ static_cast<unsigned int>(d)) < 0 && d != 0)
    r = 0;
  return r;
}

// @ 0x008ac070
unsigned int fnt_RoundToHalfGrid(int unused, int d, int a)
{
  (void)unused;
  unsigned int r;
  if (d >= 0)
    r = (static_cast<unsigned int>(a + d) & 0xffffffc0u) + 0x20;
  else
    r = 0xffffffe0u - (static_cast<unsigned int>(a - d) & 0xffffffc0u);
  if (static_cast<int>(r ^ static_cast<unsigned int>(d)) < 0 && d != 0)
    r = (d > 0) ? 0x20u : 0xffffffe0u;
  return r;
}
struct TTZone;
unsigned char * fnt_YMovePoint(int, TTZone *, int, int);
unsigned char * fnt_XMovePoint(int, TTZone *, int, int);

// @ 0x008ac0b0
int fnt_SuperRound(TTExecCtx* st, int d, int a)
{
    int t1011;
    int t1004 = *(int*)((char*)st + 40) + 88;
    if ((int)d >= 0) {
        int t1010 = ((((int)(((int)(*(short*)((char*)t1004 + 40))) - ((int)(*(short*)((char*)t1004 + 38))))) + (int)d) + (int)a) & *(int*)((char*)t1004 + 28);
        t1011 = t1010 + ((int)(*(short*)((char*)t1004 + 38)));
    } else {
        int t1014 = ((((int)(((int)(*(short*)((char*)t1004 + 40))) - ((int)(*(short*)((char*)t1004 + 38))))) - (int)d) + (int)a) & *(int*)((char*)t1004 + 28);
        t1011 = -(t1014 + ((int)(*(short*)((char*)t1004 + 38))));
    }
    if ((t1011 ^ (int)d) < 0) {
        if ((int)d != 0) {
            t1011 = *(short*)((char*)t1004 + 38);
            if ((int)d <= 0) {
                t1011 = -t1011;
            }
        }
    }
    return t1011;
}

struct Round_8ac100 { char pad0[0x20]; int mPeriod45; short pad1; short mPhase; short mThreshold; };
// @ 0x008ac100
int fnt_Super45Round(TTExecCtx* st, int d, int a)
{
  TTGraphicsState* gs = st->mGS;
  Round_8ac100* rs = (Round_8ac100*)((char*)gs + 0x58);
  int t = rs->mThreshold;
  int r;
  if (d >= 0) {
    r = t - rs->mPhase + d + a;
    r = util_FixDiv(r, rs->mPeriod45 >> 14) & static_cast<int>(0xffffffc0u);
    r = util_FixMul(r, rs->mPeriod45 >> 14);
    r += rs->mPhase;
  } else {
    r = t - rs->mPhase - d + a;
    r = util_FixDiv(r, rs->mPeriod45 >> 14) & static_cast<int>(0xffffffc0u);
    r = util_FixMul(r, rs->mPeriod45 >> 14);
    r += rs->mPhase;
    r = -r;
  }
  if ((r ^ d) < 0 && d != 0)
    r = (d > 0) ? rs->mPhase : -rs->mPhase;
  return r;
}

// @ 0x008ac1a0
void fnt_MovePoint(TTExecCtx* env, TTZone* zone, int idx, int delta)
{
  short fx = env->mSingleX;
  short proj = env->mAaField;
  short fy = env->mSingleY;

  if (proj != 0x4000) {
    if (fx != 0) {
      zone->mOrgX[idx] += (util_FixMul(delta, util_FixDiv(fx << 4, proj)) + 4) >> 4;
      zone->mTouchFlags[idx] |= 1;
    }
    if (fy != 0) {
      zone->mOrgY[idx] += (util_FixMul(delta, util_FixDiv(fy << 4, proj)) + 4) >> 4;
      zone->mTouchFlags[idx] |= 2;
    }
  } else {
    if (fx != 0) {
      zone->mOrgX[idx] += util_ShortFracMul(delta, fx);
      zone->mTouchFlags[idx] |= 1;
    }
    if (fy != 0) {
      zone->mOrgY[idx] += util_ShortFracMul(delta, fy);
      zone->mTouchFlags[idx] |= 2;
    }
  }
}

// @ 0x008ac2a0
unsigned char* fnt_XMovePoint(int unused, TTZone* zone, int idx, int delta)
{
  int* p = zone->mOrgX + idx;
  unsigned char* m;
  (void)unused;
  *p += delta;
  m = zone->mTouchFlags;
  m[idx] |= 1;
  return m + idx;
}

// @ 0x008ac2d0
unsigned char* fnt_YMovePoint(int unused, TTZone* zone, int idx, int delta)
{
  int* p = zone->mOrgY + idx;
  unsigned char* m;
  (void)unused;
  *p += delta;
  m = zone->mTouchFlags;
  m[idx] |= 2;
  return m + idx;
}

// @ 0x008ac300
int fnt_Project(TTExecCtx* st, int x, int y)
{
  return util_ShortFracMul(x, static_cast<unsigned short>(st->mVecX)) +
         util_ShortFracMul(y, static_cast<unsigned short>(st->mVecY));
}

// @ 0x008ac330
int fnt_OldProject(TTExecCtx* st, int x, int y)
{
  return util_ShortFracMul(x, static_cast<unsigned short>(st->mOldProjX)) +
         util_ShortFracMul(y, static_cast<unsigned short>(st->mOldProjY));
}

// @ 0x008ac370
static int fnt_GetCVTScale(TTExecCtx* s)
{
    int t1001 = (int)s;
    int t1002;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1023;
    int t1026;
    int t1030;
    int t1033;
    t1002 = (int)(*(unsigned short*)((char*)(t1001) + 20));
    t1004 = (int)(*(int*)((char*)(t1001) + 40));
    t1005 = (int)(*(unsigned short*)((char*)(t1001) + 22));
    if ((unsigned short)(t1005) != (unsigned short)0) {
        if ((unsigned short)(t1002) != (unsigned short)0) {
            t1007 = (int)((short)(t1005));
            t1008 = (int)(t1007);
            t1009 = (int)(t1008 * t1007);
            t1010 = (int)(t1009 + (int)8192);
            t1013 = util_ShortFracMul(*(int*)((char*)t1004 + 188), (short)(t1010 >> 14));
            t1017 = (int)(t1013);
            t1018 = (int)((short)(t1002));
            t1019 = (int)(t1018);
            t1020 = (int)(t1019 * t1018);
            t1021 = (int)(t1020 + (int)8192);
            t1023 = util_ShortFracMul(*(int*)((char*)t1004 + 184), (short)(t1021 >> 14));
            t1026 = (int)(t1023 + t1017);
            return (int)(t1026);
        }
        t1030 = (int)(*(int*)((char*)(t1004) + 188));
        return (int)(t1030);
    }
    t1033 = (int)(*(int*)((char*)(t1004) + 184));
    return (int)(t1033);
}

// @ 0x008ac3e0
int fnt_GetCVTEntryFast(TTExecCtx* s, int idx)
{
  return s->mGS->mCvt[idx];
}

// @ 0x008ac400
int fnt_GetCVTEntrySlow(TTExecCtx* s, int idx)
{
  int v = s->mGS->mCvt[idx];
  return (util_FixMul(v * 2, fnt_GetCVTScale(s)) + 1) >> 1;
}

// @ 0x008ac430
int fnt_GetSingleWidthFast(TTExecCtx* s)
{
  return s->mGS->mParBlock.mSingleWidthValue;
}

// @ 0x008ac440
int fnt_GetSingleWidthSlow(TTExecCtx* s)
{
  return util_FixMul(s->mGS->mParBlock.mSingleWidthValue, fnt_GetCVTScale(s));
}

// @ 0x008ac460
void fnt_ChangeCvt(TTExecCtx* s, int unused, int idx, int delta)
{
  (void)unused;
  if (s->mGS->mGray == 0) {
    int sc = fnt_GetCVTScale(s);
    if (sc != 0x10000 && sc != 0) {
      delta = (util_FixDiv(delta * 2, sc) + 1) >> 1;
    }
  }
  s->mGS->mCvt[idx] += delta;
}

// @ 0x008ac4c0
void fnt_InterpChars(TTExecCtx* st, unsigned char* ip, unsigned char* end)
{
  unsigned char* prev = st->mIP;
  TTGraphicsState* gs = st->mGS;
  st->mIP = ip;
  TTInstrFn* tbl = gs->mInstrTable;
  if (st->mTraceFunc != 0) {
    while (st->mIP < end) {
      void* f = gs->mRoundFunc;
      if (f == &fnt_RoundToGrid)
        st->mRoundMode = 1;
      else if (f == &fnt_RoundToHalfGrid)
        st->mRoundMode = 0;
      else if (f == &fnt_RoundToDoubleGrid)
        st->mRoundMode = 2;
      else if (f == &fnt_RoundDownToGrid)
        st->mRoundMode = 3;
      else if (f == &fnt_RoundUpToGrid)
        st->mRoundMode = 4;
      else if (f == &fnt_XProject)
        st->mRoundMode = 5;
      else if (f == &fnt_SuperRound)
        st->mRoundMode = 6;
      else if (f == &fnt_Super45Round)
        st->mRoundMode = 7;
      else
        st->mRoundMode = -1;
      st->mTraceFunc(st);
      if (st->mTraceFunc == 0)
        break;
      unsigned int op = *st->mIP;
      st->mOpcode32 = op;
      TTInstrFn handler = tbl[op];
      st->mIP += 1;
      handler(st);
    }
    st->mIP = prev;
  }
}

// @ 0x008ac5c0
void fnt_NoInterpChars(TTExecCtx* st, unsigned char* ip, unsigned char* end)
{
  unsigned char* prev = st->mIP;
  st->mIP = ip;
  TTInstrFn* tbl = st->mGS->mInstrTable;
  while (st->mIP < end) {
    unsigned int op = *st->mIP;
    st->mOpcode32 = op;
    TTInstrFn handler = tbl[op];
    st->mIP += 1;
    handler(st);
  }
  st->mIP = prev;
}

// @ 0x008ac600
int fnt_Execute(TTZone* ctx, unsigned char* ip, unsigned char* end, TTGraphicsState* env, void (*interp)(TTExecCtx*))
{
  TTExecCtx d;
  TTExecCtx* s = &d;
  int rc;
  TTZone* t;

  d.mGS = env;
  d.mZp2Ref = ctx;
  d.mZp1Idx = 0;
  d.mZp0Idx = 0;
  d.mRefPt = 0;
  t = ctx;
  if (env->mBackend == 0)
    t = ctx + 1;

  d.mZp0 = t;
  d.mZp1 = t;
  d.mZp2 = t;
  d.mOldProjX = 0x4000;
  d.mVecX = 0x4000;
  d.mSingleX = 0x4000;
  d.mOldProjY = 0;
  d.mVecY = 0;
  d.mSingleY = 0;
  d.mProjFn = reinterpret_cast<TTProjectFn>(fnt_XProject);
  d.mDualFn = reinterpret_cast<TTProjectFn>(fnt_XProject);
  d.mAaField = 0x4000;
  d.mMoveFn = reinterpret_cast<TTMovePointFn>(fnt_XMovePoint);
  d.mRepeat = 0;
  d.mReadFn = &fnt_GetCVTEntryFast;
  d.mSingleWidthFn = &fnt_GetSingleWidthFast;

  if (env->mPgmIndex != 1) {
    if (env->mSingleW <= 1)
      return 0;
    if (env->mGray == 0) {
      d.mReadFn = &fnt_GetCVTEntrySlow;
      d.mSingleWidthFn = &fnt_GetSingleWidthSlow;
      if (util_FixMul(env->mFixedPpem, env->mXStretch) <= 0x10000)
        return 0;
      if (util_FixMul(env->mFixedPpem, env->mYStretch) <= 0x10000)
        return 0;
    }
    if (env->mBackend == 0 && env->mSingleWidthFUnits != 0) {
      env->mParBlock.mSingleWidthValue = env->mRoundFn(env, env->mSingleWidthFUnits);
    }
  }

  d.mStack = env->mStackBase;
  rc = setjmp(d.mJmpBuf);
  if (rc == 0) {
    env->mGlyphProgram = 0;
    env->mAaVec = g_1432238;
    env->mAaDist = g_14322d8;
    s->mTraceFunc = interp;
    s->mInterpFn = interp != 0 ? &fnt_InterpChars : &fnt_NoInterpChars;
    s->mInterpFn(s, ip, end);
    return 0;
  }
  return rc;
}

// @ 0x008ac7a0
static void fnt_ComputeAndCheck_PF_Proj(TTExecCtx* s)
{
  int a = s->mSingleY * s->mVecY + 0x2000;
  int b = s->mSingleX * s->mVecX + 0x2000;
  short c = static_cast<short>((a >> 14) + (b >> 14));
  if (static_cast<unsigned short>(c + 0x3ff) <= 0x7fe)
    c = c < 0 ? -0x4000 : 0x4000;
  s->mAaField = c;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_010cca50(...);
// @ 0x008ac800
void fnt_SVTCA_0(TTExecCtx* s)
{
    *(unsigned short*)((char*)s + 20) = (unsigned short)(0);
    _ReadWriteBarrier();
    *(unsigned short*)((char*)s + 24) = (unsigned short)(0);
    *(unsigned short*)((char*)s + 22) = (unsigned short)(16384);
    int t1005 = (int)&FUN_010cca50;
    *(unsigned short*)((char*)s + 26) = (unsigned short)(16384);
    *(unsigned short*)((char*)s + 64) = (unsigned short)(16384);
    *(int*)((char*)s + 72) = t1005;
    *(int*)((char*)s + 76) = t1005;
    *(int*)((char*)s + 68) = (int)((int)&fnt_YMovePoint);
    *(unsigned short*)((char*)s + 64) = (unsigned short)(16384);
}

// @ 0x008ac840
void fnt_SVTCA_1(TTExecCtx* s)
{
    *(unsigned short*)((char*)s + 20) = (unsigned short)(16384);
    *(unsigned short*)((char*)s + 24) = (unsigned short)(16384);
    *(unsigned short*)((char*)s + 22) = (unsigned short)(0);
    int t1004 = (int)&FUN_008ac360;
    int* hs_p1 = (int*)((char*)s + 72);
    *hs_p1 = t1004;
    *(int*)((char*)s + 76) = t1004;
    *(unsigned short*)((char*)s + 26) = (unsigned short)(0);
    *(int*)((char*)s + 68) = (int)((int)&fnt_XMovePoint);
    *(unsigned short*)((char*)s + 64) = (unsigned short)(16384);
}

// @ 0x008ac880
void fnt_SPVTCA(TTExecCtx* s)
{
  if (s->mOpcodeByte & 1) {
    s->mVecX = 0x4000;
    s->mVecY = 0;
    s->mProjFn = reinterpret_cast<TTProjectFn>(fnt_XProject);
    s->mAaField = s->mSingleX;
  } else {
    s->mVecX = 0;
    s->mVecY = 0x4000;
    s->mProjFn = reinterpret_cast<TTProjectFn>(fnt_YProject);
    s->mAaField = s->mSingleY;
  }
  unsigned short c = static_cast<unsigned short>(s->mAaField);
  if (static_cast<unsigned short>(c + 0x3ff) <= 0x7fe)
    s->mAaField = static_cast<short>(static_cast<short>(c) < 0 ? -0x4000 : 0x4000);
  s->mMoveFn = fnt_MovePoint;
  s->mDualFn = s->mProjFn;
}

// @ 0x008ac900
void fnt_SFVTCA(TTExecCtx* s)
{
  if (s->mOpcodeByte & 1) {
    s->mSingleX = 0x4000;
    s->mSingleY = 0;
    s->mAaField = s->mVecX;
  } else {
    s->mSingleX = 0;
    s->mSingleY = 0x4000;
    s->mAaField = s->mVecY;
  }
  unsigned short c = static_cast<unsigned short>(s->mAaField);
  if (static_cast<unsigned short>(c + 0x3ff) <= 0x7fe)
    s->mAaField = static_cast<short>(static_cast<short>(c) < 0 ? -0x4000 : 0x4000);
  s->mMoveFn = fnt_MovePoint;
}

// Stores the unit vector (2.14) along (x, y).
static inline void fnt_Normalize(int x, int y, TTVector* v)
{
  x <<= 10;
  y <<= 10;
  int length = util_EuclidianDistance(x, y);
  if (length != 0) {
    x = util_FixDiv(x, length);
    y = util_FixDiv(y, length);
  }
  ++x;
  ++y;
  v->x = static_cast<short>(x >> 2);
  v->y = static_cast<short>(y >> 2);
}

// @ 0x008ac970
void fnt_SPVTL(TTExecCtx* s)
{
  int i2 = popInt(s);
  int i1 = popInt(s);
  fnt_Normalize(s->mZp1->mOrgX[i1] - s->mZp2->mOrgX[i2],
                s->mZp1->mOrgY[i1] - s->mZp2->mOrgY[i2],
                &s->mProj);
  if (s->mOpcodeByte & 1) {
    short t = s->mVecY;
    s->mVecY = s->mVecX;
    s->mVecX = -t;
  }
  fnt_ComputeAndCheck_PF_Proj(s);
  s->mMoveFn = fnt_MovePoint;
  s->mProjFn = fnt_Project;
  s->mDualFn = fnt_Project;
}

// @ 0x008aca20
void fnt_SDPVTL(TTExecCtx* s)
{
  int i2 = popInt(s);
  int i1 = popInt(s);
  fnt_Normalize(s->mZp1->mOrgX[i1] - s->mZp2->mOrgX[i2],
                s->mZp1->mOrgY[i1] - s->mZp2->mOrgY[i2],
                &s->mProj);
  fnt_Normalize(s->mZp1->mCurX[i1] - s->mZp2->mCurX[i2],
                s->mZp1->mCurY[i1] - s->mZp2->mCurY[i2],
                &s->mOldProj);
  if (s->mOpcodeByte & 1) {
    short t = s->mVecY;
    s->mVecY = s->mVecX;
    s->mVecX = -t;
    t = s->mOldProjY;
    s->mOldProjY = s->mOldProjX;
    s->mOldProjX = -t;
  }
  fnt_ComputeAndCheck_PF_Proj(s);
  s->mMoveFn = fnt_MovePoint;
  s->mProjFn = fnt_Project;
  s->mDualFn = fnt_OldProject;
}

// @ 0x008acb50
void fnt_SFVTL(TTExecCtx* s)
{
  int i2 = popInt(s);
  int i1 = popInt(s);
  fnt_Normalize(s->mZp1->mOrgX[i1] - s->mZp2->mOrgX[i2],
                s->mZp1->mOrgY[i1] - s->mZp2->mOrgY[i2],
                &s->mFree);
  if (s->mOpcodeByte & 1) {
    short t = s->mSingleY;
    s->mSingleY = s->mSingleX;
    s->mSingleX = -t;
  }
  fnt_ComputeAndCheck_PF_Proj(s);
  s->mMoveFn = fnt_MovePoint;
}

// IUP for one contour: every point no instruction touched moves with the touched points on either side of it.
static __forceinline void fnt_InterpolateContour(TTZone* zone, short contour, unsigned char* touched, int mask, int* org,
                                                 int* cur, short* unscaled)
{
#define NEXT_POINT(p) ((p) == end ? start : (p) + 1)
  int p = zone->mStartPts[contour];
  int start = p, end = zone->mEndPts[contour];
  while (!(touched[p] & mask) && p <= end)
    p++;
  if (p > end)
    return;
  const int first = p;
  do {
    int before, after;                                     // the touched points around the untouched run
    do {
      before = p;
      p = NEXT_POINT(p);
      if (first == p)
        return;
    } while (touched[p] & mask);
    after = p;
    do
      after = NEXT_POINT(after);
    while (!(touched[after] & mask));

    int low, high;
    if (unscaled[before] < unscaled[after]) {
      low = before;
      high = after;
    } else {
      low = after;
      high = before;
    }
    const int curLow = cur[low];
    const int orgLow = org[low];
    const int moveLow = curLow - orgLow;
    const int unscaledLow = unscaled[low];
    const int unscaledRange = unscaled[high] - unscaledLow;
    if (unscaledRange) {
      const int orgHigh = org[high];
      int curRange = cur[high];
      const int moveHigh = curRange - orgHigh;
      curRange -= curLow;
      if (unscaledRange < 0x8000 && curRange < 0x8000) {
        const int half = unscaledRange >> 1;
        while (p != after) {
          int v = org[p];
          if (v > orgLow && v < orgHigh) {
            cur[p] = ((unscaled[p] - unscaledLow) * curRange + half) / unscaledRange + curLow;
          } else {
            if (v >= orgHigh)
              v += moveHigh;
            else
              v += moveLow;
            cur[p] = v;
          }
          p = NEXT_POINT(p);
        }
      } else {
        int ratio = 0;
        int needRatio = 1;
        while (p != after) {
          int v = org[p];
          if (v <= orgLow) {
            v += moveLow;
          } else if (v >= orgHigh) {
            v += moveHigh;
          } else {
            if (needRatio) {
              ratio = util_FixDiv(curRange, unscaledRange);
              needRatio = 0;
            }
            v = unscaled[p] - unscaledLow;
            v = util_FixMul(v, ratio) + curLow;
          }
          cur[p] = v;
          p = NEXT_POINT(p);
        }
      }
    } else {
      while (p != after) {
        cur[p] += moveLow;
        p = NEXT_POINT(p);
      }
    }
  } while (p != first);
#undef NEXT_POINT
}

// @ 0x008ad590
void fnt_IUP(TTExecCtx* c)
{
  TTZone* zone = c->mZp2;
  unsigned char* touched = zone->mTouchFlags;
  int mask;
  int *org, *cur;
  short* unscaled;
  if (c->mOpcodeByte & 1) {
    cur = zone->mOrgX;
    org = zone->mCurX;
    unscaled = zone->mUnscaledX;
    mask = 1;
  } else {
    cur = zone->mOrgY;
    org = zone->mCurY;
    unscaled = zone->mUnscaledY;
    mask = 2;
  }
  for (short contour = 0; contour < zone->mContourCount; contour++)
    fnt_InterpolateContour(zone, contour, touched, mask, org, cur, unscaled);
}

// @ 0x008ad850
static TTZone* fnt_SH_Common(TTExecCtx* c, int* dx, int* dy, int* point)
{
  TTZone* z;
  int idx;
  if (c->mOpcode & 1) {
    idx = c->mZp0Idx;
    z = c->mZp0;
  } else {
    idx = c->mZp1Idx;
    z = c->mZp1;
  }

  int d = c->mProjFn(c, z->mOrgX[idx] - z->mCurX[idx],
                        z->mOrgY[idx] - z->mCurY[idx]);
  if (c->mAaField != 0x4000) {
    if (c->mSingleX != 0) {
      int f = util_FixDiv((int)c->mSingleX << 4, c->mAaField);
      *dx = (util_FixMul(d, f) + 4) >> 4;
    }
    if (c->mSingleY != 0) {
      int f = util_FixDiv((int)c->mSingleY << 4, c->mAaField);
      *dy = (util_FixMul(d, f) + 4) >> 4;
    }
  } else {
    if (c->mSingleX != 0)
      *dx = ((int (*)(int, unsigned short))util_ShortFracMul)(d, c->mSingleX);
    if (c->mSingleY != 0)
      *dy = ((int (*)(int, unsigned short))util_ShortFracMul)(d, c->mSingleY);
  }
  *point = idx;
  return z;
}

// @ 0x008ad9c0
// Retail's SHP handler; the name fnt_SHP is taken in this file by the 0x008aded0 function.
void FUN_008ad9c0(TTExecCtx* c)
{
  int dx, dy, point;
  fnt_SH_Common(c, &dx, &dy, &point);
  fnt_SHP_Common(c, dx, dy);
}

// @ 0x008ada00
void fnt_SHC(TTExecCtx* c)
{
  int dx, dy, point;
  TTZone* zone = fnt_SH_Common(c, &dx, &dy, &point);
  int moveX = 0;
  int moveY = 0;
  if (c->mSingleX) moveX = dx;
  if (c->mSingleY) moveY = dy;
  int contour = *--c->mStack;
  TTZone* target = c->mZp2;
  if (contour < target->mContourCount) {
    int p = target->mStartPts[contour];
    short remaining = target->mEndPts[contour] - p;
    for (; remaining >= 0; --remaining, ++p) {
      if (p != point || zone != target) {
        if (moveX != 0) {
          target->mOrgX[p] += moveX;
          target->mTouchFlags[p] |= 1;
        }
        if (moveY != 0) {
          target->mOrgY[p] += moveY;
          target->mTouchFlags[p] |= 2;
        }
      }
    }
  }
}

// @ 0x008adac0
void fnt_SHE(TTExecCtx* c)
{
  int dx, dy, point;
  TTZone* ref = fnt_SH_Common(c, &dx, &dy, &point);
  int idx = popInt(c);
  int n = c->mZp2Ref[idx].mContourCount;
  int end = c->mZp2Ref[idx].mEndPts[n - 1];
  int start = *c->mZp2Ref[idx].mStartPts;
  if (ref != &c->mZp2Ref[idx])
    point = -1;
  unsigned char touch = 0;
  if (c->mSingleX != 0) {
    int* p = c->mZp2Ref[idx].mOrgX + start;
    for (short k = static_cast<short>(point - start - 1); k >= 0; k--)
      *p++ += dx;
    short m;
    if (point == -1) {
      m = static_cast<short>(end - start);
    } else {
      m = static_cast<short>(end - point - 1);
      p++;
    }
    for (; m >= 0; m--)
      *p++ += dx;
    touch = 1;
  }
  if (c->mSingleY != 0) {
    int* p = c->mZp2Ref[idx].mOrgY + start;
    unsigned char* f = c->mZp2Ref[idx].mTouchFlags + start;
    for (short k = static_cast<short>(point - start - 1); k >= 0; k--) {
      *p++ += dy;
      *f++ |= touch;
    }
    short m;
    if (point == -1) {
      m = static_cast<short>(end - start);
    } else {
      m = static_cast<short>(end - point - 1);
      p++;
      f++;
    }
    touch |= 2;
    for (; m >= 0; m--) {
      *p++ += dy;
      *f++ |= touch;
    }
  }
}

// @ 0x008ad950
static __declspec(noinline) void fnt_SHP_Common(TTExecCtx* c, int dx, int dy)
{
  TTZone* z = c->mZp2;
  short reps = c->mRepeat;
  for (; reps >= 0; reps--) {
    c->mStack -= 1;
    int p = *c->mStack;
    if (c->mSingleX != 0) {
      z->mOrgX[p] += dx;
      z->mTouchFlags[p] |= 1;
    }
    if (c->mSingleY != 0) {
      z->mOrgY[p] += dy;
      z->mTouchFlags[p] |= 2;
    }
  }
  c->mRepeat = 0;
}

// @ 0x008adbe0
void fnt_SHPIX(TTExecCtx* c)
{
  int pix = popInt(c);
  int dy = 0;
  int dx = 0;
  int sx = static_cast<unsigned short>(c->mSingleX);
  if (static_cast<short>(sx) != 0)
    dx = util_ShortFracMul(pix, sx);
  int sy = static_cast<unsigned short>(c->mSingleY);
  if (static_cast<short>(sy) != 0)
    dy = util_ShortFracMul(pix, sy);
  fnt_SHP_Common(c, dx, dy);
}

// @ 0x008adc30
void fnt_IP(TTExecCtx* c)
{
  int zp0Idx = c->mZp0Idx;
  int idx = c->mZp1Idx;
  TTZone* zp0 = c->mZp0;
  TTZone* zp1 = c->mZp1;
  TTZone* zp2 = c->mZp2;
  int scale = 0x10000;
  int d1 = c->mProjFn(c, zp1->mOrgX[idx] - zp0->mOrgX[zp0Idx],
                         zp1->mOrgY[idx] - zp0->mOrgY[zp0Idx]);
  int d2 = c->mDualFn(c, zp1->mCurX[idx] - zp0->mCurX[zp0Idx],
                         zp1->mCurY[idx] - zp0->mCurY[zp0Idx]);
  if (d2 != 0)
    scale = util_FixDiv(d1, d2);
  for (short rep = c->mRepeat; rep >= 0; rep--) {
    int p = popInt(c);
    int dd = c->mDualFn(c, zp2->mCurX[p] - zp0->mCurX[zp0Idx],
                           zp2->mCurY[p] - zp0->mCurY[zp0Idx]);
    int moved = util_FixMul(dd, scale);
    int orig = c->mProjFn(c, zp2->mOrgX[p] - zp0->mOrgX[zp0Idx],
                             zp2->mOrgY[p] - zp0->mOrgY[zp0Idx]);
    c->mMoveFn(c, zp2, p, moved - orig);
  }
  c->mRepeat = 0;
}

// @ 0x008add80
void fnt_MSIRP(TTExecCtx* c)
{
  int refPt = c->mRefPt;
  TTZone* zp0 = c->mZp0;
  TTZone* zp1 = c->mZp1;
  int dist = popInt(c);
  int p = popInt(c);
  if (zp1 == c->mZp2Ref) {
    zp1->mCurX[p] = util_ShortFracMul(dist, static_cast<unsigned short>(c->mVecX)) + zp0->mCurX[refPt];
    zp1->mCurY[p] = util_ShortFracMul(dist, static_cast<unsigned short>(c->mVecY)) + zp0->mCurY[refPt];
    zp1->mOrgX[p] = zp1->mCurX[p];
    zp1->mOrgY[p] = zp1->mCurY[p];
  }
  c->mMoveFn(c, zp1, p, dist - c->mProjFn(c, zp1->mOrgX[p] - zp0->mOrgX[refPt],
                                         zp1->mOrgY[p] - zp0->mOrgY[refPt]));
  c->mZp0Idx = refPt;
  c->mZp1Idx = p;
  if (c->mOpcode & 1)
    c->mRefPt = p;
}

// @ 0x008ade50
void fnt_ALIGNRP(TTExecCtx* c)
{
  TTZone* zp0 = c->mZp0;
  TTZone* zp1 = c->mZp1;
  int baseX = zp0->mOrgX[c->mRefPt];
  int baseY = zp0->mOrgY[c->mRefPt];
  while (c->mRepeat >= 0) {
    int p = popInt(c);
    int d = c->mProjFn(c, zp1->mOrgX[p] - baseX, zp1->mOrgY[p] - baseY);
    c->mMoveFn(c, zp1, p, -d);
    c->mRepeat--;
  }
  c->mRepeat = 0;
}

// @ 0x008aded0
void fnt_SHP(TTExecCtx* c)
{
  int k1 = popInt(c);
  int k2 = popInt(c);
  int d = c->mProjFn(c, c->mZp0->mOrgX[k1] - c->mZp1->mOrgX[k2],
                        c->mZp0->mOrgY[k1] - c->mZp1->mOrgY[k2]);
  int half = d >> 1;
  c->mMoveFn(c, c->mZp0, k2, half);
  c->mMoveFn(c, c->mZp1, k1, half - d);
}

// @ 0x008adf40
void fnt_MDAP0(TTExecCtx* c)
{
  c->mStack -= 1;
  GS(c)->mMinDist = static_cast<short>(*c->mStack);
}

// @ 0x008adf60
void fnt_FLIPPT(TTExecCtx* c)
{
  unsigned char* const flags = c->mZp0->mFlags;
  int* p = c->mStack;
  for (short n = c->mRepeat; n >= 0; n--) {
    p--;
    long i = *p;
    flags[i] ^= 1;
  }
  c->mRepeat = 0;
  c->mStack = p;
}

// @ 0x008adfa0
void fnt_FLIPRGON(TTExecCtx* c)
{
  int* p = c->mStack;
  int hi = *--p;
  unsigned char* flags = c->mZp0->mFlags;
  int lo = *--p;
  flags += lo;
  for (short i = static_cast<short>(hi - lo); i >= 0; i--)
    *flags++ |= 1;
  c->mStack = p;
}

// @ 0x008adfe0
void fnt_FLIPRGOFF(TTExecCtx* c)
{
  unsigned char* flags = c->mZp0->mFlags;
  int hi = popInt(c);
  int lo = popInt(c);
  flags += lo;
  for (short i = static_cast<short>(hi - lo); i >= 0; i--)
    *flags++ &= 0xfe;
}

// @ 0x008ae020
void fnt_SCANCTRL(TTExecCtx* c)
{
  TTParBlock* const pb = &GS(c)->mParBlock;
  c->mStack -= 1;
  unsigned int old = pb->mScan.mScanCtrlWord;
  unsigned int v = static_cast<unsigned int>(*c->mStack);
  pb->mScan.mScanCtrlWord = (old & 0xffff0000u) | v;
}

// @ 0x008ae040
void fnt_INSTCTRL(TTExecCtx* c)
{
  c->mStack -= 1;
  unsigned int v = static_cast<unsigned int>(*c->mStack);
  TTScanControl* const sc = &GS(c)->mParBlock.mScan;
  if (v > 7)
    return;
  switch (v) {
  case 0: sc->mScanType = 5; return;
  case 1: sc->mScanType = 1; return;
  case 2:
  case 3:
  case 6:
  case 7: sc->mScanType = 0; return;
  case 4: sc->mScanType = 7; return;
  case 5: sc->mScanType = 3; return;
  }
}

// @ 0x008ae0b0
void fnt_SCFS(TTExecCtx* c)
{
  TTGraphicsState* gs = GS(c);
  c->mStack -= 1;
  unsigned int sel = static_cast<unsigned int>(*c->mStack);
  c->mStack -= 1;
  unsigned int val = static_cast<unsigned int>(*c->mStack);
  if (gs->mBackend != 0) {
    if (sel == 1) {
      gs->mInstrBit0 = val;
    } else if (sel == 2) {
      gs->mInstrBit1 = val >> 1;
    }
  }
}

// @ 0x008ae100
void fnt_AA(TTExecCtx* c)
{
  TTGraphicsState* g = GS(c);
  int saveX = c->mVecX;
  int saveY = c->mVecY;
  int p = popInt(c);
  int saveAa = c->mAaField;
  int vx = c->mZp1->mOrgX[p] - c->mZp0->mOrgX[c->mRefPt];
  int vy = c->mZp1->mOrgY[p] - c->mZp0->mOrgY[c->mRefPt];
  int negY;
  if (vy < 0) {
    vy = -vy;
    negY = 1;
  } else {
    negY = 0;
  }
  int negX;
  if (vx < 0) {
    vx = -vx;
    negX = 1;
  } else {
    negX = 0;
  }
  int swapped;
  if (vy > vx) {
    int t = vy;
    vy = vx;
    vx = t;
    swapped = 1;
  } else {
    swapped = 0;
  }

  TTVector dir;
  fnt_Normalize(-vy, vx, &dir);
  int rx = dir.x;
  int ry = dir.y;

  short* vecTable = g->mAaVec;
  short* distTable = g->mAaDist;
  int best = 0x280;
  int bestIdx = -1;
  short dist;
  for (short i = 0; i < 20 && (dist = *distTable++) < best; i++) {
    c->mVecX = *vecTable;
    vecTable += 2;
    c->mVecY = *vecTable;
    vecTable += 2;
    int dy = c->mVecY - ry;
    int dx = c->mVecX - rx;
    if (dx < 0) dx = -dx;
    if (dy < 0) dy = -dy;
    int score = (dx > dy) ? ((dy >> 1) + dx) : ((dx >> 1) + dy);
    if (score <= 0x0c9107b7) {
      int s = fnt_Project(c, vx, vy);
      if (s < 0) s = -s;
      int d = ((g->mMinDist * s) >> 6) + dist;
      if (d < best) {
        best = d;
        bestIdx = i;
      }
    }
  }
  int move = 0;
  if (bestIdx >= 0) {
    c->mVecX = g->mAaVec[bestIdx * 4];
    c->mVecY = g->mAaVec[bestIdx * 4 + 2];
    if (swapped) { int t = c->mVecY; c->mVecY = c->mVecX; c->mVecX = static_cast<short>(t); }
    if (negX) c->mVecX = -c->mVecX;
    if (negY) c->mVecY = -c->mVecY;
    fnt_ComputeAndCheck_PF_Proj(c);
    move = fnt_Project(c, c->mZp1->mOrgX[c->mRefPt] - c->mZp0->mOrgX[p],
                          c->mZp1->mOrgY[c->mRefPt] - c->mZp0->mOrgY[p]);
  }
  fnt_MovePoint(c, c->mZp1, p, move);
  c->mVecX = static_cast<short>(saveX);
  c->mVecY = static_cast<short>(saveY);
  c->mAaField = static_cast<short>(saveAa);
}

// @ 0x008ae420
void fnt_svtca_lo(TTExecCtx* c)
{
  int* out = c->mStack;
  unsigned char* in = c->mIP;
  for (short n = static_cast<short>(c->mOpcode - 0xb0); n >= 0; n--) {
    *out = *in;
    out++;
    in++;
  }
  c->mStack = out;
  c->mIP = in;
}

// @ 0x008ae460
void fnt_a0b0(TTExecCtx* c)
{
  unsigned char* in0 = c->mIP;
  short n = static_cast<unsigned short>(*in0);
  c->mIP = in0 + 1;
  int* out = c->mStack;
  unsigned char* in = c->mIP;
  n -= 1;
  if (n >= 0) {
    do {
      *out++ = *in++;
      n--;
    } while (n >= 0);
  }
  c->mStack = out;
  c->mIP = in;
}

// @ 0x008ae4a0
void fnt_a0b8(TTExecCtx* c)
{
  int* out = c->mStack;
  unsigned char* in = c->mIP;
  for (short n = static_cast<short>(c->mOpcode - 0xb8); n >= 0; n--) {
    unsigned short hi = *in++;
    *out++ = static_cast<short>((hi << 8) + *in++);
  }
  c->mStack = out;
  c->mIP = in;
}

// @ 0x008ae4f0
void fnt_a0b8b(TTExecCtx* c)
{
  unsigned char* in = c->mIP;
  short n = static_cast<unsigned short>(*in++);
  int* out = c->mStack;
  c->mIP = in;
  for (n--; n >= 0; n--) {
    unsigned short hi = *in++;
    *out++ = static_cast<short>((hi << 8) + *in++);
  }
  c->mStack = out;
  c->mIP = in;
}

// @ 0x008ae540
void fnt_MD1(TTExecCtx* c)
{
  int v = popInt(c);
  int idx = popInt(c);
  GS(c)->mFreeVec[idx] = v;
}

// @ 0x008ae560
void fnt_MD0(TTExecCtx* c)
{
  c->mStack -= 1;
  int* p = c->mStack;
  *p = GS(c)->mFreeVec[*p];
  c->mStack += 1;
}

// @ 0x008ae580
void fnt_WCVT(TTExecCtx* c)
{
  int scale = fnt_GetCVTScale(c);
  int v = popInt(c);
  int idx = popInt(c);
  if (scale != 0x10000 && scale != 0)
    GS(c)->mCvt[idx] = util_FixDiv(v, scale);
  else
    GS(c)->mCvt[idx] = v;
}

// @ 0x008ae5d0
void fnt_RS(TTExecCtx* c)
{
  int arg = popInt(c);
  int idx = popInt(c);
  TTGraphicsState* g = GS(c);
  g->mCvt[idx] = g->mRoundFn(g, arg);
}

// @ 0x008ae600
void fnt_ROUND(TTExecCtx* c)
{
  int v = c->mReadFn(c, popInt(c));
  *c->mStack = v;
  c->mStack += 1;
}

// @ 0x008ae630
void fnt_GC(TTExecCtx* c)
{
  c->mStack -= 1;
  int idx = *c->mStack;
  TTZone* z = c->mZp2;
  int v;
  if (c->mOpcode & 1)
    v = c->mDualFn(c, z->mCurX[idx], z->mCurY[idx]);
  else
    v = c->mProjFn(c, z->mOrgX[idx], z->mOrgY[idx]);
  *c->mStack = v;
  c->mStack += 1;
}

// @ 0x008ae690
void fnt_MD(TTExecCtx* c)
{
  int v = popInt(c);
  int idx = popInt(c);
  TTZone* z = c->mZp2;
  int d = c->mProjFn(c, z->mOrgX[idx], z->mOrgY[idx]);
  c->mMoveFn(c, z, idx, v - d);
  if (z == c->mZp2Ref) {
    z->mCurX[idx] = z->mOrgX[idx];
    z->mCurY[idx] = z->mOrgY[idx];
  }
}

// @ 0x008ae6f0
void fnt_MDRP(TTExecCtx* c)
{
  TTGraphicsState* gs = c->mGS;
  int* sp = c->mStack;
  int k = *--sp;
  int idx = *--sp;
  if ((c->mOpcode32 - 1) & 1) {
    int d = c->mDualFn(c, c->mZp0->mUnscaledX[idx] - c->mZp1->mUnscaledX[k],
                          c->mZp0->mUnscaledY[idx] - c->mZp1->mUnscaledY[k]);
    *sp++ = gs->mRoundFn(gs, d);
  } else {
    *sp++ = c->mProjFn(c, c->mZp0->mOrgX[idx] - c->mZp1->mOrgX[k], c->mZp0->mOrgY[idx] - c->mZp1->mOrgY[k]);
  }
  c->mStack = sp;}

// @ 0x008ae7a0
void fnt_MPPEM(TTExecCtx* c)
{
  TTGraphicsState* g = GS(c);
  unsigned short w = g->mSingleW;
  if (g->mGray == 0)
    w = static_cast<unsigned short>((util_FixMul(w * 2, fnt_GetCVTScale(c)) + 1) >> 1);
  pushInt(c, w);
}

// @ 0x008ae7f0
void fnt_MPS(TTExecCtx* c)
{
  pushInt(c, GS(c)->mLoopVal);
}

// @ 0x008ae810
void fnt_GETINFO(TTExecCtx* c)
{
  c->mStack -= 1;
  int* slot = c->mStack;
  unsigned int v = static_cast<unsigned int>(*slot);
  unsigned int r = 0;
  TTGraphicsState* gs = GS(c);
  if ((v & 1) != 0)
    r = 1;
  if ((v & 2) != 0 && (gs->mSubpixel & 1) != 0)
    r |= 0x100;
  if ((v & 4) != 0 && (gs->mSubpixel & 2) != 0)
    r |= 0x200;
  *slot = static_cast<int>(r);
  c->mStack += 1;
}

// @ 0x008ae860
void fnt_INSTRCTRL_ON(TTExecCtx* c)
{
  GS(c)->mChanged = 1;
}

// @ 0x008ae870
void fnt_INSTRCTRL_OFF(TTExecCtx* c)
{
  GS(c)->mChanged = 0;
}

// @ 0x008ae880
void fnt_POP_NOOP(TTExecCtx* c)
{
  c->mStack -= 1;
}

// @ 0x008ae890
void fnt_Arithmetic(TTExecCtx* c)
{
  int* st = c->mStack;
  int b = *--st;
  int a = *--st;
  switch (c->mOpcode32) {
  case 0x50: *st++ = a <  b; break;                       // LT
  case 0x51: *st++ = a <= b; break;                       // LTEQ
  case 0x52: *st++ = a >  b; break;                       // GT
  case 0x53: *st++ = a >= b; break;                       // GTEQ
  case 0x54: *st++ = a == b; break;                       // EQ
  case 0x55: *st++ = a != b; break;                       // NEQ
  case 0x5a: *st++ = (a != 0) && (b != 0); break;         // AND
  case 0x5b: *st++ = (a != 0) || (b != 0); break;         // OR
  case 0x60: *st++ = a + b; break;                        // ADD
  case 0x61: *st++ = a - b; break;                        // SUB
  case 0x63: *st++ = util_FixMulDiv(a, b); break;         // MUL
  case 0x62: *st++ = (a << 6) / b; break;                 // DIV
  case 0x8b: if (a < b) a = b; *st++ = a; break;          // MAX
  case 0x8c: if (a > b) a = b; *st++ = a; break;          // MIN
  default: break;
  }
  c->mStack = st;
}

// @ 0x008aea40
void fnt_UnaryOperand(TTExecCtx* c)
{
  int* sp = c->mStack;
  const int op = (int)c->mOpcode32; int arg = *--sp;
  switch (op) {
  case 0x56:
  case 0x57:
    arg = fnt_RoundToGrid((int)c, arg, 0);
    arg >>= 6;
    if (op == 0x56) arg++;
    *sp++ = ~arg & 1;
    break;
  case 0x5c:
    *sp++ = !arg;
    break;
  case 0x64:
    *sp++ = arg > 0 ? arg : -arg; break;
  case 0x65:
    *sp++ = -arg;
    break;
  case 0x67: arg += 0x3f; case 0x66: arg &= ~0x3f; *sp++ = arg; break;
  }
  c->mStack = sp;
}

// Skips over the operands of the opcode currently in c->mOpcode32.
// @ 0x008aeb00
static __declspec(noinline) void fnt_Skip(TTExecCtx* c)
{
  unsigned int op = c->mOpcode32;
  unsigned char* ip = c->mIP;
  switch (op) {
  case 0x40: // NPUSHB
    ip += *ip + 1;
    break;
  case 0x41: // NPUSHW
    ip += *ip * 2 + 1;
    break;
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
    ip += op - 0xb0 + 1;
    break;
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
    ip += (op - 0xb8 + 1) * 2;
    break;
  }
  c->mIP = ip;
}

// @ 0x008aec30
void fnt_Else(TTExecCtx* c)
{
  int nest = 1;
  do {
    unsigned int op = *c->mIP;
    c->mOpcode32 = op;
    c->mIP++;
    switch (op) {
    case 0x58:
      nest = nest + 1;
      break;
    case 0x59:
      nest = nest - 1;
      break;
    default:
      fnt_Skip(c);
      break;
    }
  } while (nest != 0);
}

// @ 0x008aec70
void fnt_JMPR(TTExecCtx* c)
{
  c->mStack--;
  c->mIP = c->mIP + (c->mStack[0] - 1);
}

// @ 0x008aec90
void fnt_JROT(TTExecCtx* c)
{
  int* t = c->mStack - 1;
  if (t[0] != 0) {
    t--;
    c->mIP = c->mIP + (t[0] - 1);
  }
  else {
    t--;
  }
  c->mStack = t;
}

// @ 0x008aecc0
void fnt_JROF(TTExecCtx* c)
{
  int* t = c->mStack - 1;
  if (t[0] != 0) {
    t--;
  }
  else {
    t--;
    c->mIP = c->mIP + (t[0] - 1);
  }
  c->mStack = t;
}

// The rounding function of the graphics state, seen from GS+0x58.
struct TTRoundState_s008aecf0 {
  int mHead[6];                                                            // +0x00 (GS+0x58)
  TTProjectFn mRound;                                                      // +0x18 (GS+0x70)
};

// @ 0x008aecf0
void fnt_Round(TTExecCtx* c)
{
  c->mStack--;
  TTRoundState_s008aecf0* rnd = reinterpret_cast<TTRoundState_s008aecf0*>(&c->mGS->mParBlock);
  int v = c->mStack[0];
  c->mStack[0] = rnd->mRound(c, v, 0);
  c->mStack++;
}

// @ 0x008aed20
void fnt_PopPush(TTExecCtx* c)
{
  *(int* volatile*)&c->mStack = c->mStack;
}

// @ 0x008acbf0
void fnt_WPV(TTExecCtx* c)
{
  c->mStack -= 1;
  c->mVecY = *(short*)c->mStack;
  c->mStack -= 1;
  c->mVecX = *(short*)c->mStack;
  fnt_ComputeAndCheck_PF_Proj(c);
  c->mMoveFn = fnt_MovePoint;
  c->mProjFn = fnt_Project;
  c->mDualFn = fnt_Project;
}

// @ 0x008acc30
void fnt_WFV(TTExecCtx* c)
{
  c->mStack -= 1;
  c->mSingleY = *(short*)c->mStack;
  c->mStack -= 1;
  c->mSingleX = *(short*)c->mStack;
  fnt_ComputeAndCheck_PF_Proj(c);
  c->mMoveFn = fnt_MovePoint;
}

// @ 0x008acc60
void fnt_GPV(TTExecCtx* c)
{
  *c->mStack++ = c->mVecX;
  *c->mStack++ = c->mVecY;
}

// @ 0x008acc90
void fnt_GFV(TTExecCtx* c)
{
  *c->mStack++ = c->mSingleX;
  *c->mStack++ = c->mSingleY;
}

// @ 0x008accc0
void fnt_SFVTPV(TTExecCtx* c)
{
  *(int*)&c->mSingleX = *(int*)&c->mVecX;
  c->mAaField = 0x4000;
  c->mMoveFn = fnt_MovePoint;
}

// @ 0x008acf70
void fnt_SCVTCI(TTExecCtx* c)
{
  c->mStack -= 1;
  c->mGS->mReserved6c = *c->mStack;
}

// @ 0x008acf90
void fnt_SSWCI(TTExecCtx* c)
{
  c->mStack -= 1;
  c->mGS->mParBlock.mScanCtrl = *c->mStack;
}

// @ 0x008acfb0
void fnt_SSW(TTExecCtx* c)
{
  c->mStack -= 1;
  c->mGS->mParBlock.mSingleWidthCutIn = *c->mStack;
}

// 0x008acfd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008acbf0/s008acbf0.cpp.
// @ 0x008acfd0
extern "C" void __cdecl FUN_008acfd0(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    *(int*)((char*)((int)(a4)) + 32) += (int)(-4);
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 40));
    t1003 = (int)(*(volatile int*)((char*)((int)(a4)) + 32));
    t1004 = (int)(*(unsigned short*)((char*)(t1003)));
    *(unsigned short*)((char*)(t1002) + 136) = (unsigned short)((unsigned short)(t1004));
    int* lq1 = (int*)((char*)(t1002) + 152);
    t1005 = (int)(*lq1);
    t1006 = (int)((short)(t1004));
    t1007 = (int)((int (__cdecl*)(int, int))(t1005))((int)(t1002), (int)(t1006));
    *(int*)((char*)(t1002) + 96) = (int)(t1007);
    return;
}

// @ 0x008ad000
void fnt_SRP(TTExecCtx* c)
{
  c->mStack -= 1;
  int v = *c->mStack;
  switch (c->mOpcode32) {
  case 0x10: c->mRefPt = v; break;
  case 0x11: c->mZp0Idx = v; break;
  case 0x12: c->mZp1Idx = v; break;
  case 0x17: c->mRepeat = (short)(v - 1); break;
  }
}

// @ 0x008ad060
void fnt_SZP(TTExecCtx* c)
{
  c->mStack -= 1;
  int idx = *c->mStack;
  TTZone* z = c->mZp2Ref + idx;
  switch (c->mOpcode32) {
  case 0x16:
    *(TTZone* volatile*)&c->mZp2 = z;
    *(TTZone* volatile*)&c->mZp1 = z;
    // fall through: SZPS sets all three zone pointers, SZP0 only the first
  case 0x13:
    *(TTZone* volatile*)&c->mZp0 = z;
    break;
  case 0x14:
    *(TTZone* volatile*)&c->mZp1 = z;
    break;
  case 0x15:
    *(TTZone* volatile*)&c->mZp2 = z;
    break;
  }
}

// @ 0x008ad0b0
void fnt_SetRoundMode(TTExecCtx* c)
{
  void** p = &c->mGS->mRoundFunc;
  switch (c->mOpcode32) {
  case 0x18: *p = (void*)fnt_RoundToGrid; return;
  case 0x19: *p = (void*)fnt_RoundToHalfGrid; return;
  case 0x3d: *p = (void*)fnt_RoundToDoubleGrid; return;
  case 0x7a: *p = (void*)FUN_008ac360; return;
  case 0x7d: *p = (void*)fnt_RoundDownToGrid; return;
  case 0x7c: *p = (void*)fnt_RoundUpToGrid; return;
  }
}

// @ 0x008ad2f0
int fnt_ContourTailDelta(TTExecCtx* c)
{
  TTZone* z = c->mZp2Ref + 1;
  int* org = z->mCurX;
  int n = z->mContourCount;
  short* ends = z->mEndPts;
  int p = ends[n - 1] + 1;
  int delta = org[p + 1] - org[p];
  *c->mStack = delta;
  c->mStack += 1;
  return p;
}

// @ 0x008ad320
void fnt_DUP(TTExecCtx* c)
{
  *c->mStack = c->mStack[-1];
  c->mStack += 1;
}

// @ 0x008ad340
void fnt_CLEAR(TTExecCtx* c)
{
  c->mStack = c->mGS->mStackBase;
}

// @ 0x008ad350
void fnt_SWAP(TTExecCtx* c)
{
  c->mStack -= 1;
  int a = *c->mStack;
  c->mStack -= 1;
  int b = *c->mStack;
  c->mStack[0] = a;
  c->mStack += 1;
  *c->mStack = b;
  c->mStack += 1;
}

// @ 0x008ad380
void fnt_DEPTH(TTExecCtx* c)
{
  *c->mStack = static_cast<int>(c->mStack - c->mGS->mStackBase);
  c->mStack += 1;
}

// @ 0x008ad3a0
void fnt_CINDEX(TTExecCtx* c)
{
  c->mStack -= 1;
  int* p = c->mStack;
  p[0] = p[-p[0]];
  c->mStack += 1;
}

// @ 0x008ad3c0
void fnt_MINDEX(TTExecCtx* c)
{
  int* p = c->mStack - 1;
  int n = p[0];
  int* q = p - n;
  int v = *q;
  if (n != 0) {
    do {
      *q = q[1];
      q++;
      n--;
    } while (n != 0);
    p--;
  }
  *p = v;
  c->mStack = p + 1;
}

// @ 0x008ad400
void fnt_ROLL(TTExecCtx* c)
{
  int* q = c->mStack;
  int a = *--q;
  int b = *--q;
  *q = a;
  int d = *--q;
  *q = b;
  q[2] = d;
}

// 0x008ad430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008acbf0/s008acbf0.cpp.
// @ 0x008ad430
extern "C" void __cdecl FUN_008ad430(int a4, int a8, int a12, int a16)
{
    int t1006;
    int t1008;
    int t1009;
    unsigned char t1;
    int t17;
    int t1022;
    int t1031;
    int t1032;
    *(int*)((char*)((int)(a4)) + 32) += (int)(-4);
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1008 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 32))))));
    int* hs_p1 = (int*)((char*)((int)(a4)) + 40);
    t1009 = (int)(((int)(*hs_p1)) + (int)88);
    t1 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 4) & (unsigned char)1);
    *(int*)((char*)((int)(a4)) + 52) = (int)(t1008);
    *(int*)((char*)((int)(a4)) + 48) = (int)(t1008);
    if (t1 != (unsigned char)0) {
        t17 = (int)((int (__cdecl*)(int, int, int))(((int)(*(int*)((char*)((int)(a4)) + 72)))))((int)((int)(a4)), (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006))))) + (t1008)*4)))), (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006) + 4)))) + (t1008)*4)))));
        t1022 = (int)(((int)((int (__cdecl*)(int, int, int))(((int)(*(int*)((char*)(t1009) + 24)))))((int)((int)(a4)), (int)(t17), (int)((int)0))) - t17);
    } else {
        t1022 = (int)((int)0);
    }
    ((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a4)) + 68)))))((int)((int)(a4)), (int)(t1006), (int)(t1008), (int)(t1022));
    return;
}

// The rounding part of the graphics state, seen from GS+0x58.
struct TTRoundState_s008ad4b0 {
  int mCutIn;                                                              // +0x00 (GS+0x58)
  char mPad04[0x14];
  int (*mRound)(TTExecCtx*, int, int);                                     // +0x18 (GS+0x70)
};

int util_ShortFracMul(int a, short b);                                     // 0x008d1670
typedef int (*TTShortFracMulFn_s008ad4b0)(int, unsigned short);

// @ 0x008ad4b0
void fnt_MIAP(TTExecCtx* c)
{
  TTRoundState_s008ad4b0* gs = reinterpret_cast<TTRoundState_s008ad4b0*>(&c->mGS->mParBlock);
  TTZone* z = c->mZp0;
  c->mStack -= 1;
  int dist = c->mReadFn(c, *c->mStack);
  c->mStack -= 1;
  int p = *c->mStack;
  c->mZp0Idx = p;
  c->mRefPt = p;

  if (z == c->mZp2Ref) {
    TTShortFracMulFn_s008ad4b0 mul =
        reinterpret_cast<TTShortFracMulFn_s008ad4b0>(static_cast<int (*)(int, short)>(util_ShortFracMul));
    z->mCurX[p] = mul(dist, static_cast<unsigned short>(c->mVecX));
    z->mOrgX[p] = z->mCurX[p];
    z->mCurY[p] = mul(dist, static_cast<unsigned short>(c->mVecY));
    z->mOrgY[p] = z->mCurY[p];
  }

  int v = c->mProjFn(c, z->mOrgX[p], z->mOrgY[p]);
  if (c->mOpcode & 1) {
    int d = dist - v;
    if (d < 0)
      d = -d;
    dist = (d > gs->mCutIn) ? v : dist;
    dist = gs->mRound(c, dist, 0);
  }
  c->mMoveFn(c, z, p, dist - v);
}

// 0x008aebe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008aea40/s008aea40.cpp.
struct C_008aeb00 { int FUN_008aeb00(); };

// @ 0x008aebe0
extern "C" void __cdecl FUN_008aebe0(int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    *(int*)((char*)((int)(a4)) + 32) += (int)(-4);
    t1002 = (int)(*(volatile int*)((char*)((int)(a4)) + 32));
    if ((int)*(int*)((char*)(t1002)) == (int)0) {
        t1004 = (int)((int)1);
        do {
            t1005 = (int)(*(int*)((char*)((int)(a4))));
            t1006 = (int)(*(unsigned char*)((char*)(t1005)));
            t1007 = (int)(t1005 + (int)1);
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1006);
            *(int*)((char*)((int)(a4))) = (int)(t1007);
            switch ((unsigned int)(t1006)) {
              default:
                t1002 = (int)((C_008aeb00*)(t1007))->FUN_008aeb00();
                break;
              case 89:
                t1004 = (int)(t1004 - (int)1);
                break;
              case 88:
                t1004 = (int)(t1004 + (int)1);
                break;
              case 27:
                if (t1004 == (int)1) {
                    return;
                }
            }
        } while (t1004 != (int)0);
    }
    return;
}

// The interpreter operators below (from interp.obj).  The graphics state also holds the function and
// instruction definitions; TTGraphicsState names those members differently, so they are cast here.

// One function or instruction definition (FDEF / IDEF).
struct TTFuncDef_s008af1d0 {
  int mOffset;                                                             // +0x00 byte offset of the body
  unsigned short mLength;                                                  // +0x04 body length
  union {
    unsigned short mPgmWord;                                               // +0x06 (word access)
    struct {
      unsigned char mPgm;                                                  // +0x06 code-block index
      signed char mOpcodeId;                                               // +0x07 defined opcode
    };
  };
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x008af1d0
void fnt_LOOPCALL(TTExecCtx* c)
{
  short count;
  TTFuncDef_s008af1d0* fd = &reinterpret_cast<TTFuncDef_s008af1d0*>(c->mGS->mStorageBase)[*--c->mStack];
  int base = c->mGS->mScaleMetrics[fd->mPgmWord];
  int start = fd->mOffset + base;
  int end = fd->mLength + fd->mOffset + base;
  TTInterpFn func = c->mInterpFn;
  for (count = static_cast<short>(*--c->mStack - 1); count >= 0; --count)
    func(c, reinterpret_cast<unsigned char*>(start), reinterpret_cast<unsigned char*>(end));
}

// The instruction definition (IDEF) of an opcode, or 0.
static inline TTFuncDef_s008af1d0* fnt_FindIDef(TTGraphicsState* gs, signed char opcode)
{
  TTFuncDef_s008af1d0* def = reinterpret_cast<TTFuncDef_s008af1d0*>(gs->mScaleArg);
  short count = gs->mGlyphProgram;
  while (--count >= 0) {
    if (def->mOpcodeId == opcode) return def;
    def++;
  }
  return 0;
}

// @ 0x008af2a0
void fnt_SHZ(TTExecCtx* c)
{
  signed char opcode = static_cast<signed char>(*--c->mStack);
  TTGraphicsState* gs = c->mGS;
  TTFuncDef_s008af1d0* def = fnt_FindIDef(gs, opcode);
  int pgm = gs->mPgmIndex;
  unsigned char* base = reinterpret_cast<unsigned char*>(gs->mScaleMetrics[pgm]);
  unsigned char* start = c->mIP;
  if (def == 0) {
    _ReadWriteBarrier();
    def = &reinterpret_cast<TTFuncDef_s008af1d0*>(gs->mScaleArg)[static_cast<short>(gs->mGlyphProgram++)];
  }
  def->mPgm = static_cast<unsigned char>(pgm);
  def->mOpcodeId = opcode;
  def->mOffset = static_cast<int>(c->mIP - base);
  while ((c->mOpcode32 = *c->mIP) != 0x2d) {
    c->mIP++;
    fnt_Skip(c);
  }
  c->mIP++;
  def->mLength = static_cast<unsigned short>(c->mIP - start - 1);
}

// @ 0x008af360
void fnt_ClearPointFlags(TTExecCtx* c)
{
  c->mStack -= 1;
  int point = c->mStack[0];
  unsigned char* flags = c->mZp0->mTouchFlags;
  if (c->mSingleX != 0)
    flags[point] = static_cast<unsigned char>(flags[point] & 0xfe);
  if (c->mSingleY != 0)
    flags[point] = static_cast<unsigned char>(flags[point] & 0xfd);
}

// @ 0x008af390
void fnt_SetRp0(TTExecCtx* c)
{
  c->mStack -= 1;
  c->mGS->mDeltaBase = static_cast<short>(c->mStack[0]);
}

// @ 0x008af3b0
void fnt_SetRp1(TTExecCtx* c)
{
  c->mStack -= 1;
  c->mGS->mDeltaShift = static_cast<short>(c->mStack[0]);
}

// Applies a DELTAP/DELTAC nibble run.  Static, so the compiler passes the context in esi as retail does.
// @ 0x008af3d0
static __declspec(noinline) void fnt_DeltaEngine(TTExecCtx* c, TTMovePointFn moveFunc, short deltaBase, short shift)
{
  int count = *--c->mStack * 2;
  c->mStack -= count;
  TTGraphicsState* gs = c->mGS;
  int x = gs->mSingleW;  // reused below as the search index
  if (gs->mGray == 0) {
    int scale = fnt_GetCVTScale(c);
    x = (util_FixMul(x * 2, scale) + 1) >> 1;
  }
  x -= deltaBase;
  int key = x;
  if (static_cast<unsigned int>(key) <= 0xf) {
    int step = (count >> 1) & ~1;
    key <<= 4;
    x = 0;
    while (step > 2) {
      if (static_cast<int>(c->mStack[x + step] & 0xfffffff0) < key)
        x += step;
      step = (step >> 1) & ~1;
    }
    for (; x < count; x += 2) {
      int v = c->mStack[x] & 0xfffffff0;
      if (v == key) {
        int point = c->mStack[x + 1];
        int nib = c->mStack[x] & 0xf;
        nib -= nib < 8 ? 8 : 7;
        moveFunc(c, c->mZp0, point, (nib << 6) >> shift);
      }
      else if (v > key) {
        return;
      }
    }
  }
}

// The delta part of the graphics state, seen from GS+0x58.
struct TTDeltaState_s008af4a0 {
  char mPad00[0x2a];
  unsigned short mDeltaBase;                                               // +0x2a (GS+0x82)
  unsigned short mDeltaShift;                                              // +0x2c (GS+0x84)
};

// @ 0x008af4a0
void fnt_DeltaP1(TTExecCtx* c)
{
  TTDeltaState_s008af4a0* gs = reinterpret_cast<TTDeltaState_s008af4a0*>(&c->mGS->mParBlock);
  int shift = gs->mDeltaShift;
  int deltaBase = gs->mDeltaBase;
  TTMovePointFn fn = c->mMoveFn;
  fnt_DeltaEngine(c, fn, deltaBase, shift);
}

// @ 0x008af4d0
void fnt_DeltaP2(TTExecCtx* c)
{
  TTDeltaState_s008af4a0* gs = reinterpret_cast<TTDeltaState_s008af4a0*>(&c->mGS->mParBlock);
  int deltaBase = static_cast<unsigned short>(gs->mDeltaBase + 0x10);
  int shift = gs->mDeltaShift;
  TTMovePointFn fn = c->mMoveFn;
  fnt_DeltaEngine(c, fn, deltaBase, shift);
}

// @ 0x008af500
void fnt_DeltaP3(TTExecCtx* c)
{
  TTDeltaState_s008af4a0* gs = reinterpret_cast<TTDeltaState_s008af4a0*>(&c->mGS->mParBlock);
  int deltaBase = static_cast<unsigned short>(gs->mDeltaBase + 0x20);
  int shift = gs->mDeltaShift;
  TTMovePointFn fn = c->mMoveFn;
  fnt_DeltaEngine(c, fn, deltaBase, shift);
}

// @ 0x008af530
void fnt_DeltaC1(TTExecCtx* c)
{
  TTDeltaState_s008af4a0* gs = reinterpret_cast<TTDeltaState_s008af4a0*>(&c->mGS->mParBlock);
  int shift = gs->mDeltaShift;
  int deltaBase = gs->mDeltaBase;
  fnt_DeltaEngine(c, reinterpret_cast<TTMovePointFn>(fnt_ChangeCvt), deltaBase, shift);
}

// One function definition (FDEF), as the table at GS+0x90 holds it.
struct TTFuncDef_s008af120 {
  int offset;                                                              // +0x00 byte offset of the body
  unsigned short length;                                                   // +0x04 body length
  unsigned short opIdx;                                                    // +0x06 code-block index
};

// @ 0x008af120
void fnt_CALL(TTExecCtx* c)
{
  c->mStack--;
  TTGraphicsState* g = c->mGS;
  TTFuncDef_s008af120* fd = reinterpret_cast<TTFuncDef_s008af120*>(g->mStorageBase) + c->mStack[0];
  int start = g->mScaleMetrics[fd->opIdx] + fd->offset;
  c->mInterpFn(c, (unsigned char*)start, (unsigned char*)((int)fd->length + start));
}

// @ 0x008af160
void fnt_FDEF(TTExecCtx* c)
{
  c->mStack--;
  TTGraphicsState* g = c->mGS;
  TTFuncDef_s008af120* fd = reinterpret_cast<TTFuncDef_s008af120*>(g->mStorageBase) + c->mStack[0];
  fd->opIdx = g->mPgmIndex;
  fd->offset = (int)(c->mIP - (unsigned char*)g->mScaleMetrics[fd->opIdx]);
  unsigned char* start = c->mIP;
  while ((c->mOpcode32 = *c->mIP) != 0x2d) {
    c->mIP++;
    fnt_Skip(c);
  }
  c->mIP++;
  fd->length = (unsigned short)((unsigned short)(unsigned long)c->mIP - (unsigned short)(unsigned long)start - 1);
}

// DELTAC / round-state instructions and the interpreter table setup.
extern TTInstrFn g_1432300[];                                              // 0x01432300
extern float FntAnglePoint[];                                              // 0x01432238
extern unsigned short FntAngleDistance[];                                  // 0x014322d8
struct fnt_GlobalGraphicStateType;                                         // t2ktt.cpp's name for TTGraphicsState

// The round state: the part of TTGraphicsState from +0x58 (mParBlock) on, which these address through its own pointer.
struct RoundState_s008af560 {
  char pad00[0x18];
  void* mRoundFunc;                                                        // +0x18 (GS+0x70)
  int mPeriodMask;                                                         // +0x1c (GS+0x74)
  int mPeriod45;                                                           // +0x20 (GS+0x78)
  short mPeriod;                                                           // +0x24 (GS+0x7c)
  short mPhase;                                                            // +0x26 (GS+0x7e)
  short mThreshold;                                                        // +0x28 (GS+0x80)
  unsigned short mDeltaBase;                                               // +0x2a (GS+0x82)
  unsigned short mDeltaShift;                                              // +0x2c (GS+0x84)
};

// @ 0x008af560
void fnt_DeltaC2(TTExecCtx* ctx)
{
  RoundState_s008af560* block = reinterpret_cast<RoundState_s008af560*>(&ctx->mGS->mParBlock);
  int rp0 = static_cast<unsigned short>(block->mDeltaBase + 0x10);
  int shift = block->mDeltaShift;
  fnt_DeltaEngine(ctx, reinterpret_cast<TTMovePointFn>(&fnt_ChangeCvt), rp0, shift);
}

// @ 0x008af5a0
void fnt_DeltaC3(TTExecCtx* ctx)
{
  RoundState_s008af560* block = reinterpret_cast<RoundState_s008af560*>(&ctx->mGS->mParBlock);
  int rp0 = static_cast<unsigned short>(block->mDeltaBase + 0x20);
  int shift = block->mDeltaShift;
  fnt_DeltaEngine(ctx, reinterpret_cast<TTMovePointFn>(&fnt_ChangeCvt), rp0, shift);
}

// @ 0x008af5e0
void fnt_Init(fnt_GlobalGraphicStateType* gs)
{
  TTGraphicsState* state = reinterpret_cast<TTGraphicsState*>(gs);
  state->mInstrTable = g_1432300;
  state->mAaVec = reinterpret_cast<short*>(FntAnglePoint);
  state->mAaDist = reinterpret_cast<short*>(FntAngleDistance);
}

// Sets period, phase and threshold of the super rounding from the instruction's operand. With `grid` the period is a
// power of two in 26.6 pixels, else it is a multiple of sqrt(2) / 2.
// @ 0x008ad190
static void fnt_SetRoundValues(TTExecCtx* ctx, int selector, int grid)
{
  RoundState_s008af560* block = reinterpret_cast<RoundState_s008af560*>(&ctx->mGS->mParBlock);
  int part = selector & 0xc0;

  if (grid) {
    switch (part) {
    case 0x00: block->mPeriod = 0x20; break;
    case 0x40: block->mPeriod = 0x40; break;
    case 0x80: block->mPeriod = 0x80; break;
    default:   block->mPeriod = 999; break;
    }
    block->mPeriodMask = ~(block->mPeriod - 1);
  } else {
    block->mPeriod45 = 0x2d413ccd;
    switch (part) {
    case 0x00: block->mPeriod45 = 0x16a09e66; break;
    case 0x40: break;
    case 0x80: block->mPeriod45 = 0x5a82799a; break;
    default:   block->mPeriod45 = 999; break;
    }
    block->mPeriod = (short)((block->mPeriod45 + 0x800000) >> 24);
  }

  part = selector & 0x30;
  switch (part) {
  case 0x00: block->mPhase = 0; break;
  case 0x10: block->mPhase = (short)((block->mPeriod + 2) >> 2); break;
  case 0x20: block->mPhase = (short)((block->mPeriod + 1) >> 1); break;
  case 0x30: block->mPhase = (short)((block->mPeriod * 3 + 2) >> 2); break;
  }

  part = selector & 0x0f;
  if (part == 0)
    block->mThreshold = (short)(block->mPeriod - 1);
  else
    block->mThreshold = (short)(((part - 4) * block->mPeriod + 4) >> 3);
}

// @ 0x008af610
void fnt_Round1(TTExecCtx* ctx)
{
  ctx->mStack--;
  int value = ctx->mStack[0];
  RoundState_s008af560* block = reinterpret_cast<RoundState_s008af560*>(&ctx->mGS->mParBlock);
  fnt_SetRoundValues(ctx, value, 1);
  block->mRoundFunc = &fnt_SuperRound;
}

// @ 0x008af640
void fnt_Round0(TTExecCtx* ctx)
{
  ctx->mStack--;
  int value = ctx->mStack[0];
  RoundState_s008af560* block = reinterpret_cast<RoundState_s008af560*>(&ctx->mGS->mParBlock);
  fnt_SetRoundValues(ctx, value, 0);
  block->mRoundFunc = &fnt_Super45Round;
}
