// slice s0079f8d0 -- the eastl::vector<SP::cSplitModelElement> instance ops and the
// SP::cSplitManager::cSplitInstanceList element-vector ops (cl 15.00 /O2 /MD /Gy /EHsc /TP).
//
// Decompiled from the original PE (work/SporeApp.analysis.bin) and the Ghidra C
// (work/decomp_all/c/00790000.c, 007a0000.c).  Callees are masked relocations, so the
// declarations only need the right calling convention and argument sizes.  The original
// cSplitInstance / cSplitModelElement / cSplitInstanceList helpers clean their stack
// (ret N) and take their first argument in ecx; MSVC only allows __thiscall on members,
// so they are declared as members of a stub class `Tc` and reached through
// `((Tc*)recv)->m_00xxxxxx(...)`, where the member name carries the original VA.
#include "types.h"

typedef unsigned int uint;
typedef unsigned char uchar;

// ---------------------------------------------------------------------------
// types
// ---------------------------------------------------------------------------

// 0x38-byte transform member of a cSplitInstance element.
struct cSPTransform {
  unsigned short mFlags;              // +0x00
  unsigned short mModificationCount;  // +0x02
  unsigned char  pad04[0x0c];         // +0x04 mTranslation (cSPVector3)
  unsigned char  pad10[0x04];         // +0x10 mScale
  unsigned char  pad14[0x24];         // +0x14 mRotation (cSPMatrix3)
  cSPTransform& operator=(cSPTransform const&);  // 0x537dc0 (thiscall, ret4)
};

// 0x74-byte instance payload used by cSplitInstanceList.
struct cSplitInstance {
  unsigned char mFlags;               // +0x00
  cSPTransform  mInstanceTransform;   // +0x04
  cSPTransform  mFinalTransform;      // +0x3c
  cSplitInstance();                         // 0x7993a0 (thiscall, plain ret)
  cSplitInstance(cSplitInstance const&);    // 0x799450 (thiscall, ret4)
};

// 0x20-byte element of eastl::vector<SP::cString,...> used by FUN_0079fe20: a 0xe-length
// empty string header plus a refcounted tail pointer whose release runs at scope exit.
struct Elem20 {
  uint32_t m00, m04, m08, m0c, m10, m14;   // +0x00
  uint16_t m18, m1a;                        // +0x18
  void*    m1c;                             // +0x1c
  Elem20() {
    m00 = 0; m04 = 0; m08 = 0; m0c = 0xe; m10 = 0; m14 = 0; m18 = 0; m1a = 0; m1c = 0;
  }
  ~Elem20() {
    if (m1c != 0) (*(void(__thiscall*)(void*, int))*(void**)m1c)(m1c, 1);
  }
};

// 0x78-byte freelist element of a cSplitInstanceList.
struct cElement {
  int            mNextFree;           // +0x00
  cSplitInstance mData;               // +0x04
};

// POD mirror of a 0x78-byte element whose mBody is only ever constructed by the
// out-of-line cSplitInstance ctor; avoids the /GS cookie a char[] local would add.
struct Elem78 {
  int      mKey;                      // +0x00
  uint32_t mBody[0x1d];               // +0x04 .. +0x77
};

// A 0x14-byte editable split model element (the target vectors' value_type).
// Kept as typed words (no byte array) so locals do not attract a /GS cookie.
struct Elem14 {
  uint32_t m00, m04, m08, m0c, m10;   // +0x00 .. +0x13
};

// Generic 0x10-byte eastl vector header (retail layout).
struct VecBase {
  void* mpBegin;                      // +0x00
  void* mpEnd;                        // +0x04
  void* mpCapacity;                   // +0x08
  void* mAllocator;                   // +0x0c
};

// The 8-byte {refcounted*, index} pair pushed by FUN_0079fd20.
struct RefIndexPair {
  void* mPtr;                         // +0x00
  int   mIndex;                       // +0x04
};

// SP::cSplitManager::cSplitInstanceList (retail 0x18 + trailing insert counter at +0x18).
struct cSplitInstanceList {
  int      mNextFree;                 // +0x00
  VecBase  mDataArray;                // +0x04 .. +0x13
  unsigned int mSize;                 // +0x14
  unsigned int mInsertCount;          // +0x18
};

// ---------------------------------------------------------------------------
// callee declarations
//
// Members of `Tc` reproduce the original __thiscall (first argument in ecx, callee-
// cleaned stack); the enclosing unnamed-namespace wrappers call them the way the
// original call sites did.  The m_00xxxxxx names carry the original VA for the
// callee resolver.
// ---------------------------------------------------------------------------
struct Tc {
  // --- 0x14-byte-element vector helpers: original __thiscall (receiver in ecx) ---
  void  m_0079a4a0(int a);                       // move-construct into this (1 stack arg)
  void  m_0079a6c0(int a);                       // shallow-copy-construct into this (1 stack arg)
  void  m_0079f640(int a);                       // copy-assign into this (1 stack arg)
  void  m_0079f4e0(int a, int b);                // push_back (2 stack args)
  int   m_0079ae00(int n, int a, int b);         // allocate n (3 stack args, ret 0xc)
  void  m_0079b0d0(int a, int b);                // destroy range (2 stack args)
  void  m_0079b150(int a);                       // construct a vector temp into this (1 stack arg, ret 4)
  void  m_01023030(int a, int b);                // destroy [a,b) 0x14-elements (2 stack args)
  int   m_00424cf0(int src, int nbytes);         // DoInsertValue: move nbytes to `this`
  // --- direct thiscall helpers on the target objects ---
  void  m_0537dc0(void* a);                 // cSPTransform::operator= (1 stack arg)
  void  m_07993a0();                        // cSplitInstance() (0 stack args)
  void  m_0799450(void* a);                 // cSplitInstance(copy) (1 stack arg)
  // --- sibling target functions (called as thiscall members / defined below) ---
  void  m_0079f8d0(int first, int last);         // ret 8
  void  m_0079fa20(int first, int last);
  void  m_0079fa70(int pos, int n, int value);
  __declspec(noinline) void m_007a0010(int n);
  void  m_007a0110(void* pos, int n, void* value);
  void* m_007a0460(void* other);
  void  m_007a0600(void* pos, void* value);
  int   m_0079ff40(void* src);
};

// --- free cdecl helpers: all arguments on the stack, no ecx, caller cleans ---
void  FUN_0079a710(int a, int b, int c, int d, int e);
void  FUN_0079a800(int a, int b, int c, int d, int e);
void  FUN_0079a8f0(int a, int b, int c);
void  FUN_0079aaa0(int a, int b, int c);
int   FUN_0079ab00(int a, int b, int c);
void  FUN_0079ab40(int a, int b, int c);
void  FUN_0079b190(int a, int b, int c);
void  FUN_0079b1c0(int a, int b, int c, int d, int e);
void  FUN_0079b2a0(int a, int b, int c, int d);
void  FUN_0079b470(int a, int b, int c);
int   FUN_0079f730(int a, int b, int c);         // returns dst
void  FUN_0079f770(int a, int b, int c);
void  FUN_0079fcc0(int a, int b, int c);
void  FUN_0799dc0(int a, int b, int c);

// cdecl callees
extern "C" void* operator_new(unsigned int size, const char* area, int a, int b,
                              const char* allocatorPath, int line);   // 0x00f473a0
extern "C" void  operator_delete(void* p);                            // 0x00f47380
void* FUN_011e0744(void* dst, const void* src, unsigned int n);       // 0x011e0744 byte-range copy
extern "C" const char g_allocatorPath[];                              // 0x013eb8a4
extern "C" const char g_allocatorFile[];                              // 0x013ebb38

// the sibling target functions, declared as plain (this==nullptr) calls so the current
// definition stays out of line instead of being inlined/folded
void __fastcall FUN_0079fef0(void* self);
// free cdecl helpers (arguments on the stack, no ecx receiver)
void FUN_0079f7b0(void* elem);
void FUN_0079b6b0(int elem, int sub);

// ---------------------------------------------------------------------------
// helpers
// ---------------------------------------------------------------------------
static inline int count14(void* beg, void* end) {
  return (int)((char*)end - (char*)beg) / 0x14;   // signed /20, matches 0x66666667 reciprocal
}
static inline int count8(void* beg, void* end) {
  return (int)((char*)end - (char*)beg) >> 3;
}
static inline bool spNeedsDelete(void* p) {
  return p != 0 && *((int*)p - 1) != 0;
}

// ---------------------------------------------------------------------------
// @ 0x0079f8d0  vector<0x78-byte element>::append_range(first, last)
//   `self` is the vector, `first`/`last` are iterators (raw element pointers).
// ---------------------------------------------------------------------------
// @ 0x0079f8d0
void Tc::m_0079f8d0(int firstArg, int lastArg) {
  VecBase* v = (VecBase*)this;
  char* first = (char*)firstArg;
  char* last  = (char*)lastArg;
  char* end   = (char*)v->mpEnd;
  if (end == v->mpCapacity) {
    int units = (int)(end - (char*)v->mpBegin) / 0x78;
    int cap;
    if (units == 0) { cap = 1; }
    else { cap = units * 2; if (cap == 0) cap = 0; }
    char* nb;
    if (cap == 0) nb = 0;
    else nb = (char*)operator_new(cap * 0x78, "Graphics", 0, 0, g_allocatorFile, 0xd1);
    FUN_0799dc0((int)v->mpBegin, (int)first, (int)nb);   // uninitialized_move [begin,first)
    char* p = first;
    if (p != nb) { /* (only used for its side effect) */ }
    // the destination of the moved prefix is nb; the new element goes after it
    char* dst = nb + ((char*)first - (char*)v->mpBegin);
    if (dst != 0) {
      *(int*)dst = *(int*)last;
      ((Tc*)(dst + 4))->m_0799450(last + 4);                     // cSplitInstance copy ctor
    }
    char* moved = dst + 0x78;
    FUN_0799dc0((int)first, (int)v->mpEnd, (int)moved);  // uninitialized_move [first,end)
    if (spNeedsDelete(v->mpBegin)) operator_delete(v->mpBegin);
    v->mpEnd = moved + ((char*)v->mpEnd - first);
    v->mpBegin = nb;
    v->mpCapacity = nb + cap * 0x78;
    return;
  }
  if (last >= first && last < end) last += 0x78;
  if (end != 0) {
    *(int*)end = *(int*)(end - 0x78);
    ((Tc*)(end + 4))->m_0799450(end - 0x74);
  }
  FUN_0079aaa0((int)first, (int)v->mpEnd + -0x78, (int)v->mpEnd);
  *(int*)first = *(int*)last;
  first[4] = last[4];
  ((Tc*)(first + 8))->m_0537dc0(last + 8);
  ((Tc*)(first + 0x40))->m_0537dc0(last + 0x40);
  v->mpEnd = (char*)v->mpEnd + 0x78;
}

// ---------------------------------------------------------------------------
// helper: destroy [first,last) and shrink the vector to end at `first`.
// ---------------------------------------------------------------------------
void Tc::m_0079fa20(int first, int last) {
  VecBase* v = (VecBase*)this;
  char* res = (char*)FUN_0079ab00(last, (int)v->mpEnd, first);  // relink tail
  ((Tc*)this)->m_01023030((int)res, (int)v->mpEnd);                     // destroy range
  v->mpEnd = (char*)v->mpEnd + ((last - first) / 0x14) * 0x14;
}

// ---------------------------------------------------------------------------
// @ 0x0079fd20  build a vector of {refcounted*, index} pairs from a vector<ptr*>.
// ---------------------------------------------------------------------------
// @ 0x0079fd20
void FUN_0079fd20(void* out, void* pvec) {
  VecBase* v = (VecBase*)out;
  VecBase* src = (VecBase*)pvec;
  v->mpBegin = 0; v->mpEnd = 0; v->mpCapacity = 0;
  uint n = (uint)((char*)src->mpEnd - (char*)src->mpBegin) >> 2;
  for (uint i = 0; i < n; i++) {
    void* p = ((void**)src->mpBegin)[i];
    if (p != 0) ((volatile int*)p)[1] = ((volatile int*)p)[1] + 1;
    RefIndexPair* end = (RefIndexPair*)v->mpEnd;
    if (end < (RefIndexPair*)v->mpCapacity) {
      v->mpEnd = end + 1;
      if (end != 0) {
        end->mPtr = p;
        if (p != 0) ((volatile int*)p)[1] = ((volatile int*)p)[1] + 1;
        end->mIndex = (int)i;
      }
    } else {
      ((Tc*)0)->m_0079f4e0((int)v->mpEnd, (int)&p);
    }
    if (p != 0) {
      volatile int* rc = (volatile int*)p + 1;
      int old = *rc;
      *rc = old - 1;
      if (old == 1) {
        *rc = 1;
        (*(void(__thiscall*)(void*, int))*(void**)p)(p, 1);
      }
    }
  }
}

// ---------------------------------------------------------------------------
// @ 0x0079fe20  push_back an empty 0x20-byte element (0xe = empty string length).
// ---------------------------------------------------------------------------
// @ 0x0079fe20
void __fastcall FUN_0079fe20(void* self) {
  VecBase* v = (VecBase*)self;
  char* end = (char*)v->mpEnd;
  if (end < (char*)v->mpCapacity) {
    v->mpEnd = end + 0x20;
    if (end != 0) {
      *(int*)(end + 0x00) = 0;
      *(int*)(end + 0x04) = 0;
      *(int*)(end + 0x08) = 0;
      *(int*)(end + 0x0c) = 0xe;
      *(int*)(end + 0x10) = 0;
      *(int*)(end + 0x14) = 0;
      *(unsigned short*)(end + 0x18) = 0;
      *(unsigned short*)(end + 0x1a) = 0;
      *(int*)(end + 0x1c) = 0;
      return;
    }
  } else {
    Elem20 tmp;
    ((Tc*)self)->m_00424cf0((int)v->mpEnd, (int)&tmp);   // append empty string element
  }
}

// ---------------------------------------------------------------------------
static __forceinline void PushBackSlowElem78(VecBase* v) {
  Elem78 tmp;
  tmp.mKey = -2;
  ((Tc*)(&tmp.mBody))->m_07993a0();
  ((Tc*)v)->m_0079f8d0((int)v->mpEnd, (int)&tmp);
}
// @ 0x0079fef0  eastl::vector<cElement>::push_back() -- one default 0x78-byte element.
// ---------------------------------------------------------------------------
// @ 0x0079fef0
void __fastcall FUN_0079fef0(void* self) {
  VecBase* v = (VecBase*)self;
  char* end = (char*)v->mpEnd;
  if (end < (char*)v->mpCapacity) {
    v->mpEnd = end + 0x78;
    if (end != 0) {
      ((Elem78*)end)->mKey = -2;                // kKeyDataValid
      ((Tc*)(end + 4))->m_07993a0();     // cSplitInstance() -- tail call
    }
    return;
  }
  PushBackSlowElem78(v);
}

// ---------------------------------------------------------------------------
// @ 0x0079ff40  cSplitInstanceList::insert(cSplitInstance const& src) -> int index
// ---------------------------------------------------------------------------
// @ 0x0079ff40
int Tc::m_0079ff40(void* src) {
  cSplitInstanceList* list = (cSplitInstanceList*)this;
  int idx = list->mNextFree;
  if (idx < 1) {
    char* beg = (char*)list->mDataArray.mpBegin;
    char* end = (char*)list->mDataArray.mpEnd;
    idx = (int)(end - beg) / 0x78;
    FUN_0079fef0(&list->mDataArray);
  } else {
    char* slot = (char*)list->mDataArray.mpBegin + idx * 0x78;
    list->mNextFree = *(int*)slot;
    *(int*)slot = -2;
  }
  // Two out-of-line cSplitInstance copies (locals kept POD to avoid a /GS cookie).
  Elem78 a;
  ((Tc*)(&a.mBody))->m_0799450(src);         // cSplitInstance(copy) from src
  Elem78 b;
  b.mKey = -2;
  ((Tc*)(&b.mBody))->m_0799450(&a.mBody);    // cSplitInstance(copy) from a
  char* slot = (char*)list->mDataArray.mpBegin + idx * 0x78;
  *(int*)slot = b.mKey;                      // 0xfffffffe
  slot[4] = ((unsigned char*)&b.mBody)[0];   // b.mFlags
  ((Tc*)(slot + 8))->m_0537dc0((char*)&b.mBody + 4);
  ((Tc*)(slot + 0x40))->m_0537dc0((char*)&b.mBody + 0x3c);
  list->mInsertCount++;
  return idx;
}

// ---------------------------------------------------------------------------
// @ 0x007a0010  Elem14-vector::resize(n)
// ---------------------------------------------------------------------------
// @ 0x007a0010
void Tc::m_007a0010(int n) {
  VecBase* v = (VecBase*)this;
  int size = count14(v->mpBegin, v->mpEnd);
  if ((uint)size < (uint)n) {
    Elem14 tmp;
    tmp.m00 = 0; tmp.m04 = 0; tmp.m08 = 0;   // only the first 3 words are cleared
    ((Tc*)this)->m_0079fa70((int)v->mpEnd, n - size, (int)&tmp);
  } else {
    ((Tc*)this)->m_0079fa20((int)v->mpBegin + n * 0x14, (int)v->mpEnd);
  }
}

// ---------------------------------------------------------------------------
// @ 0x007a0360  SP::`anonymous namespace'::CompileSplitModels(modelVec, transforms)
// ---------------------------------------------------------------------------
// @ 0x007a0360
void FUN_007a0360(void* p1, void* p2) {
  VecBase* v1 = (VecBase*)p1;
  VecBase* v2 = (VecBase*)p2;
  int local_4 = count14(v1->mpBegin, v1->mpEnd);
  ((Tc*)v2)->m_007a0010(local_4);
  local_4 = count14(v1->mpBegin, v1->mpEnd);
  if (local_4 > 0) {
    int local_8 = 0;
    do {
      char* trans = (char*)v2->mpBegin + local_8;
      char* elem  = (char*)v1->mpBegin + local_8;
      FUN_0079f7b0(trans);
      int c = count8(*(void**)(elem + 0), *(void**)(elem + 4));
      for (int j = 0; j < c; j++)
        FUN_0079b6b0((int)trans, (int)(*(char**)(elem + 0) + j * 8));
      local_8 += 0x14;
      local_4--;
    } while (local_4 != 0);
  }
}

// ---------------------------------------------------------------------------
// @ 0x007a0410  destroy each 0x14-byte element, then shrink to 0
// ---------------------------------------------------------------------------
// @ 0x007a0410
void FUN_007a0410(void* self) {
  VecBase* v = (VecBase*)self;
  int n = count14(v->mpBegin, v->mpEnd);
  for (int i = 0; i < n; i++)
    FUN_0079f7b0((void*)((char*)v->mpBegin + i * 0x14));
  ((Tc*)self)->m_007a0010(0);
}

// ---------------------------------------------------------------------------
// @ 0x007a0460  Elem14-vector::operator=(Elem14-vector const&)
// ---------------------------------------------------------------------------
// @ 0x007a0460
void* Tc::m_007a0460(void* other_) {
  VecBase* self = (VecBase*)this;
  VecBase* other = (VecBase*)other_;
  if (other == self) return self;
  char* oBegin = (char*)other->mpBegin;
  char* oEnd   = (char*)other->mpEnd;
  uint uVar2 = (uint)count14(oBegin, oEnd);
  if ((uint)count14(self->mpBegin, self->mpCapacity) < uVar2) {
    char* nb = (char*)((Tc*)self)->m_0079ae00((int)uVar2, (int)oBegin, (int)oEnd);
    ((Tc*)self)->m_0079b0d0((int)self->mpBegin, (int)self->mpEnd);
    if (spNeedsDelete(self->mpBegin)) operator_delete(self->mpBegin);
    self->mpCapacity = nb + uVar2 * 0x14;
    self->mpBegin = nb;
    self->mpEnd = nb + uVar2 * 0x14;
    return self;
  }
  uint uVar3 = (uint)count14(self->mpBegin, self->mpEnd);
  if (uVar3 < uVar2) {
    FUN_0079f730((int)oBegin, (int)(oBegin + uVar3 * 0x14), (int)self->mpBegin);
    char* p = (char*)other->mpEnd;
    FUN_0079a710((int)&p,
                         (int)(oBegin + count14(self->mpBegin, self->mpEnd) * 0x14),
                         (int)p, (int)self->mpEnd, (int)p);
    self->mpEnd = (char*)self->mpBegin + uVar2 * 0x14;
    return self;
  }
  char* dst = (char*)FUN_0079f730((int)oBegin, (int)oEnd, (int)self->mpBegin);
  ((Tc*)self)->m_0079b0d0((int)dst, (int)self->mpEnd);
  self->mpEnd = (char*)self->mpBegin + uVar2 * 0x14;
  return self;
}

// ---------------------------------------------------------------------------
// 0x0079fa70: the same code as 0x00759540, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0079fa70 {
struct Elem14Vec {
    Elem14* mBegin; Elem14* mEnd; Elem14* mCap; int x, y;
    void InsertN(void* pos, unsigned n, void* val);
};
extern "C" void* __cdecl FUN_00f473a0(unsigned size, const char* name, int, int, const char* file, int line);
extern "C" void  __cdecl FUN_00f47380(void* p);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);
extern const char g_Tag[];      // 0x013eb8a4
extern const char g_File[];     // 0x013ebb38 (EASTL/allocator.h)
struct InsertBuffer14 {                        // an eastl vector of trivial elements
    int *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator[2];
    InsertBuffer14(const InsertBuffer14& o);            // 0x0079a6c0
    ~InsertBuffer14() { if (mpBegin && mpBegin[-1] != 0) FUN_00f47380(mpBegin); }
};
struct InsertVec14 { InsertBuffer14 *mpBegin, *mpEnd, *mpCapacity; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter14 { InsertBuffer14* mpCurrent; InsertIter14() : mpCurrent(0) {} };
struct InsertTag14 {};
InsertIter14 InsertUninitCopy(const InsertBuffer14* first, const InsertBuffer14* last, InsertBuffer14* dest, InsertTag14);   // 0x0079a800
void InsertUninitFillN(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value, InsertTag14);   // 0x0079a8f0
void InsertCopyBackward(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* destEnd);   // 0x0079ab40
void InsertFill(InsertBuffer14* first, InsertBuffer14* last, const InsertBuffer14* value);   // 0x0079b190
static __forceinline InsertBuffer14* InsertUninitMove(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest)
{
    return (InsertBuffer14*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline InsertBuffer14* UninitCopyTail(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest)
{
    InsertTag14 tag;
    const InsertIter14 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value)
{
    InsertTag14 tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertBuffer14* UninitMoveTail(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertValues14(InsertVec14* v, InsertBuffer14* position, unsigned n, const InsertBuffer14& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertBuffer14 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertBuffer14* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertBuffer14* const pNewData = nNewSize ? (InsertBuffer14*)FUN_00f473a0(nNewSize * sizeof(InsertBuffer14), g_Tag, 0, 0, g_File, 0xd1) : 0;
        InsertBuffer14* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            FUN_00f47380(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0079fa70
void Elem14Vec::InsertN(void* posv, unsigned n, void* valv)
{
    InsertValues14((InsertVec14*)this, (InsertBuffer14*)posv, n, *(const InsertBuffer14*)valv);
}
}  // namespace port_0079fa70

// ---------------------------------------------------------------------------
// 0x007a0110: the same code as 0x00759540, for the type used here.
// ---------------------------------------------------------------------------
namespace port_007a0110 {
struct Elem14Vec {
    Elem14* mBegin; Elem14* mEnd; Elem14* mCap; int x, y;
    void InsertN(void* pos, unsigned n, void* val);
};
extern "C" void* __cdecl FUN_00f473a0(unsigned size, const char* name, int, int, const char* file, int line);
extern "C" void  __cdecl FUN_00f47380(void* p);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);
extern const char g_Tag[];      // 0x013eb8a4
extern const char g_File[];     // 0x013ebb38 (EASTL/allocator.h)
struct InsertBuffer14 {                        // an eastl vector of trivial elements
    int *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator[2];
    InsertBuffer14(const InsertBuffer14& o);            // 0x0079b150
    ~InsertBuffer14() { if (mpBegin && mpBegin[-1] != 0) FUN_00f47380(mpBegin); }
};
struct InsertVec14 { InsertBuffer14 *mpBegin, *mpEnd, *mpCapacity; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter14 { InsertBuffer14* mpCurrent; InsertIter14() : mpCurrent(0) {} };
struct InsertTag14 {};
InsertIter14 InsertUninitCopy(const InsertBuffer14* first, const InsertBuffer14* last, InsertBuffer14* dest, InsertTag14);   // 0x0079b1c0
void InsertUninitFillN(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value, InsertTag14);   // 0x0079b2a0
void InsertCopyBackward(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* destEnd);   // 0x0079b470
void InsertFill(InsertBuffer14* first, InsertBuffer14* last, const InsertBuffer14* value);   // 0x0079fcc0
static __forceinline InsertBuffer14* InsertUninitMove(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest)
{
    return (InsertBuffer14*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline InsertBuffer14* UninitCopyTail(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest)
{
    InsertTag14 tag;
    const InsertIter14 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value)
{
    InsertTag14 tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertBuffer14* UninitMoveTail(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertValues14(InsertVec14* v, InsertBuffer14* position, unsigned n, const InsertBuffer14& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertBuffer14 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertBuffer14* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertBuffer14* const pNewData = nNewSize ? (InsertBuffer14*)FUN_00f473a0(nNewSize * sizeof(InsertBuffer14), g_Tag, 0, 0, g_File, 0xd1) : 0;
        InsertBuffer14* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            FUN_00f47380(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x007a0110
void Elem14Vec::InsertN(void* posv, unsigned n, void* valv)
{
    InsertValues14((InsertVec14*)this, (InsertBuffer14*)posv, n, *(const InsertBuffer14*)valv);
}
}  // namespace port_007a0110

// ---------------------------------------------------------------------------
// 0x007a0600: the same code as 0x00b84e90, for the type used here.
// ---------------------------------------------------------------------------
inline void operator delete(void*, void*) {}
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_007a0600 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                        // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element {
    int mData[5];
    Element(const Element& x);
    ~Element();
    Element& operator=(const Element& x);
};
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
Element* CopyBackward(Element* first, Element* last, Element* resultEnd);
static __forceinline Element* Relocate(Element* first, Element* last, Element* dest)
{
    return (Element*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x007a0600
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Element);
            pNewData = (Element*)Allocate(nBytes, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = Relocate(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        ++pNewEnd;
        pNewEnd = Relocate(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_007a0600
