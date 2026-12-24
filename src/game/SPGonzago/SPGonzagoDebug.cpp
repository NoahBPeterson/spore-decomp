// src/game/SPGonzago/SPGonzagoDebug.cpp -- migrated from slice(s) s007ec220, s0061d240 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGonzagoDebug.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "SP/cPollinator.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "SP/cStringTokenTranslator.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cError.h"
#include "EA/Swarm/SerializeHelpers.h"
#include "eastl/string.h"
#include <xmmintrin.h>
extern "C" const char kAppZoneName[];
extern "C" void* const kRefCountBaseVtbl[];
extern wchar_t gEmptyString16[];
namespace EA { namespace ArgScript { class cArguments; } }
struct cEffectsParser_s00a6_f110__g7 {  // defined in Swarm/EffectsParser.cpp
    void AddDescription(EA::ArgScript::cArguments*, char const*, int, bool);  // 0x00a6fc30
public: void AddAnonDescription(EA::ArgScript::cArguments* args, int a, int b, bool c);
};
struct Vec3;
Vec3* CopyVec3Range(Vec3*, Vec3*, Vec3*);  // 0x007ec550
void* CopyVec12(void*, unsigned int, void const*);  // 0x006a4100

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(strlen)

// ---- items of slice s0061d240 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
namespace Pollen {
struct String8 {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  void* mAllocator;
  String8* erase(unsigned int position, unsigned int n);
};
}
}
// ---- items of slice s0061d240 end

// ---- items of slice s007ec220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_1414388[];
extern "C" int g_1667bae;  // 0x01667bae
extern float g_1639970, g_1639974;
#undef REGISTER_TEXT_CMD
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void* p);  // 0x00f47380
namespace EA {
namespace IO {
bool WriteUint16(IStream* pStream, const uint16_t* pData, uint32_t count, int endian);   // 0x0093a9d0
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian);   // 0x0093aa70
}
}
#define VSLOT(obj, off) (*(void***)(obj))[(off) / 4]
static float ArgToFloat(void* iface, void* arg) {
  typedef float(__thiscall * F0)(void*, void*);
  return ((F0)VSLOT(iface, 0x98))(iface, arg);
}
static void WriteBytes(void* writer, void* p, int n) {
  typedef void(__thiscall *F0)(void*, void*, int);
  ((F0)VSLOT(writer, 0x38))(writer, p, n);
}
struct Vec3 {
  float x, y, z;
};
struct Vec3Vec {
  Vec3* mpBegin;  // +0x0
  Vec3* mpEnd;    // +0x4
};
struct SwarmEffect {
  virtual ~SwarmEffect();
  uint32_t f04, f08;
  union {
    struct { uint32_t f0c, f10, f14, f18; };
    eastl::basic_string<wchar_t> mStr;   // +0xc: the anonymous text-effect name
  };
  uint32_t f1c, f20, f24;
  float f28;
  uint32_t f2c, f30, f34;
  float f38, f3c, f40;
  uint32_t f44, f48, f4c, f50, f54, f58, f5c,
      f60, f64, f68, f6c, f70, f74, f78, f7c;
  SwarmEffect();
  static void* operator new(size_t, void* p) { return p; }
};
struct Vec3VecFull {
  Vec3* mpBegin;  // +0x0
  Vec3* mpEnd;    // +0x4
  Vec3* mpCapacity;  // +0x8
  const char* mpName;  // +0xc
  uint32_t mFlags;     // +0x10
  uint32_t Vec3Insert(Vec3* position, uint32_t n, Vec3* value);
};
void Vec3Copy(Vec3* dst, Vec3* src) {
  dst->x = src->x;
  dst->y = src->y;
  dst->z = src->z;
}
struct GroupModelCommand {
  char pad0[0x10];
  void Execute(void* args);
};
struct cError_s007e_c220 {
  unsigned int mData[4];                    // sizeof 0x10, as retail's cError
  cError_s007e_c220(const char* fmt, ...);  // 0x0052DF30 (variadic: cdecl, this on the stack)
};
struct EffGuard {
  SwarmEffect* p;
  ~EffGuard() {
    if (p && --p->f04 == 0) {
      p->f04 = 1;
      ((void(__thiscall*)(void*, int))VSLOT(p, 0))(p, 1);
    }
  }
};
struct EffParserOps {
};
    void operator delete(void*); // 0x00f47380
// ---- items of slice s007ec220 end

template <typename T>
static inline const T& min_alt_0061e200(const T& a, const T& b)
{
  return b < a ? b : a;
}

// @ 0x0061e200
namespace SP { namespace Pollen {
String8* String8::erase(unsigned int position, unsigned int n)
{
  unsigned int nRemaining = (unsigned int)(mpEnd - mpBegin) - position;
  char* pSrc = mpBegin + position + min_alt_0061e200(n, nRemaining);
  char* pDst = mpBegin + position;
  if (pDst != pSrc) {
    memmove(pDst, pSrc, (mpEnd - pSrc) + 1);
    mpEnd = (char*)mpEnd + (pDst - pSrc);
  }
  return this;
}
}}  // namespace SP::Pollen

// @ 0x007ec550
Vec3* CopyVec3Range(Vec3* first, Vec3* last, Vec3* result)
{
  for (; first != last; first = (Vec3*)((char*)first + 0xc)) {
    if (result) {
      result->x = first->x;
      result->y = first->y;
      result->z = first->z;
    }
    result = (Vec3*)((char*)result + 0xc);
  }
  return result;
}

// @ 0x007ec580
extern "C" void* WriteVec3Vec(void* writer, Vec3Vec* v)
{
  uint32_t size = (uint32_t)(v->mpEnd - v->mpBegin);
  uint32_t n = size;
  EA::IO::WriteUint32((EA::IO::IStream*)writer, &n, 1, 0);
  for (uint32_t i = 0; i < size; ++i)
    WriteBytes(writer, &v->mpBegin[i], 0xc);
  return writer;
}

// @ 0x007ec5e0
SwarmEffect::SwarmEffect()
: f04(0), f08(0),
      f0c((uint32_t)(size_t)&gEmptyString16),
      f10((uint32_t)(size_t)&gEmptyString16),
      f14((uint32_t)(size_t)&g_1667bae),
      f20(0xffffffff), f24(0xffffffff), f28(12.0f),
      f30(0xffffffff), f34(0xffffffff),
      f38(g_1639970), f3c(g_1639974), f40(0.0f),
      f44(0), f48(0), f4c(0), f58(0), f5c(0),
      f60(0), f6c(0), f70(0), f74(0)
{
  *(void**)this = g_1414388;   // retail's vtable
}

// unnamed retail callee and global used by 0x007ec660 (address in the name)
extern "C" int __cdecl FUN_00f47380(...);   // 0x00f47380 (operator delete)

// @ 0x007ec660
extern "C" int __fastcall FUN_007ec660(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 108));
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1003));
        }
    }
    t1007 = (int)(*(int*)((char*)(t1002) + 88));
    if (t1007 != (int)0) {
        if ((int)*(int*)((char*)(t1007) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1007));
        }
    }
    t1011 = (int)(*(int*)((char*)(t1002) + 68));
    if (t1011 != (int)0) {
        if ((int)*(int*)((char*)(t1011) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1011));
        }
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 12));
    t1016 = (int)(*(int*)((char*)(t1002) + 20));
    t1017 = (int)(t1016 - t1015);
    t1018 = (int)(t1017 & (int)(-2));
    if (t1018 > (int)2) {
        if (t1015 != (int)0) {
            t1015 = (int)FUN_00f47380((unsigned int)(t1015));
        }
    }
    *(int*)((char*)(t1002)) = (int)((int)kRefCountBaseVtbl);
    return (int)(t1015);
}

// @ 0x007ec6d0
extern "C" void WriteSwarmEffect(EA::IO::IStream* writer, char* e)
{
  uint32_t t = *(uint32_t*)(e + 8);
  EA::IO::WriteUint32(writer, &t, 1, 0);
  int32_t n = (*(int*)(e + 0x10) - *(int*)(e + 0xc)) >> 1;
  t = (uint32_t)n;
  EA::IO::WriteUint32(writer, &t, 1, 0);
  EA::IO::WriteUint16(writer, *(const uint16_t**)(e + 0xc), n, 0);
  int64_t v = *(int64_t*)(e + 0x20);
  EA::IO::WriteUint32(writer, (const uint32_t*)&v, 1, 0);
  EA::IO::WriteUint32(writer, (const uint32_t*)&v, 2, 0);
  t = *(uint32_t*)(e + 0x28);
  EA::IO::WriteUint32(writer, &t, 1, 0);
  v = *(int64_t*)(e + 0x30);
  EA::IO::WriteUint32(writer, (const uint32_t*)&v, 2, 0);
  WriteBytes(writer, e + 0x38, 8);
  uint32_t zero = 0;
  EA::IO::WriteUint32(writer, &zero, 1, 0);
  WriteVec3Vec(writer, (Vec3Vec*)(e + 0x44));
  Ser250(writer, (const eastl::vector<float>*)(e + 0x58));
  Ser250(writer, (const eastl::vector<float>*)(e + 0x6c));
}

// eastl::vector<Vec3> helpers retail calls (cdecl; the copy helpers return their end through *out and read four of
// the five words pushed)
extern "C" char kEastlAllocFile[];   // EASTL allocator.h path  // 0x013ebb38
extern "C" void __cdecl FUN_00951740(Vec3** out, Vec3* first, Vec3* last, Vec3* dst, Vec3* tag);   // 0x00951740
extern "C" void __cdecl FUN_00abced0(Vec3* first, Vec3* last, Vec3* destEnd);                      // 0x00abced0 copy_backward
extern "C" void __cdecl FUN_00a177f0(Vec3* first, Vec3* last, const Vec3* value);                  // 0x00a177f0 fill

// @ 0x007ec7f0
#pragma warning(disable:4716)
uint32_t Vec3VecFull::Vec3Insert(Vec3* position, uint32_t n, Vec3* value)
{
  // retail divides the byte distance as signed ptrdiff_t by 12 (the 0x2aaaaaab magic)
  uint32_t nFree = (uint32_t)(((char*)mpCapacity - (char*)mpEnd) / 0xc);
  if (n <= nFree) {
    if (n > 0) {
      Vec3 temp;
      temp.x = value->x; temp.y = value->y; temp.z = value->z;
      uint32_t nAfter = (uint32_t)(((char*)mpEnd - (char*)position) / 0xc);
      Vec3* oldEnd = mpEnd;
      Vec3* res;
      if (n < nAfter) {
        Vec3* split = oldEnd - n;
        FUN_00951740(&res, split, oldEnd, oldEnd, position);
        mpEnd += n;
        FUN_00abced0(position, split, oldEnd);
        FUN_00a177f0(position, position + n, &temp);
      } else {
        CopyVec12(oldEnd, n - nAfter, &temp);
        mpEnd += n - nAfter;
        FUN_00951740(&res, position, oldEnd, mpEnd, position);
        mpEnd += nAfter;
        FUN_00a177f0(position, oldEnd, &temp);
      }
    }
  } else {
    uint32_t nCount = (uint32_t)(((char*)mpEnd - (char*)mpBegin) / 0xc);
    uint32_t nNewCap = nCount > 0 ? nCount * 2 : 1;
    uint32_t nNeed = nNewCap > nCount + n ? nNewCap : nCount + n;
    Vec3* data = nNeed ? (Vec3*)operator new[](nNeed * 0xc, kAppZoneName, 0, 0, kEastlAllocFile, 0xd1) : 0;
    Vec3* mid = CopyVec3Range(mpBegin, position, data);
    CopyVec12(mid, n, value);
    Vec3* tail = CopyVec3Range(position, mpEnd, mid + n);
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete(mpBegin);
    mpBegin = data;
    mpEnd = tail;
    mpCapacity = data + nNeed;
  }
}
#pragma warning(default:4716)

// @ 0x007ec9e0
void GroupModelCommand::Execute(void* args)
{
  void* subArgs;
  GroupModelCommand* cmd = this;
  EA::ArgScript::cArguments* A = (EA::ArgScript::cArguments*)args;
  void** p = ((void**)A->MainArguments((int*)&subArgs, 0, 0x7fffffff));
  if (subArgs == 0) {
    SwarmEffect* eff = (SwarmEffect*)operator new(0x80, (const char*)0x13f1fdc, 0, 0, 0, 0);
    if (eff) new ((void*)eff) SwarmEffect();  // 0x007EC5E0
    if (eff) ++eff->f04;
    {
      EffGuard guard = {eff};
      void** opt = ((void**)A->OptionArguments((const char*)0x1408a34, 1));
      if (!opt) throw cError_s007e_c220("Need at least -string for anonymous text effect");
      eff->mStr.sprintf((const wchar_t*)0x13f3da0, (int)*opt);
      void** q = ((void**)A->OptionArguments((const char*)0x13f293c, 1));
      if (q) eff->f28 = ArgToFloat(*(void**)((char*)this + 4), *q);
      if (A->HasFlag((const char*)0x14143bc)) eff->f08 |= 1;
      ((cEffectsParser_s00a6_f110__g7*)((EffParserOps*)*(void**)((char*)this + 0xc)))->AddAnonDescription((EA::ArgScript::cArguments *)(args), (int)(0x2f), (int)(eff), (bool)(0));
    }
    return;
  }
  ((cEffectsParser_s00a6_f110__g7*)*(void**)((char*)cmd + 0xc))->AddDescription((EA::ArgScript::cArguments*)args, (char const*)(*p), 0x2f, 0);
}

// globals this file uses, with the values the game starts with
float g_1639970 = 0.0f;  // 0x01639970
float g_1639974 = 0.0f;  // 0x01639974
