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
#include "EA/ArgScript/cIParser.h"
#include "EA/AutoRefCount.h"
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
struct __declspec(novtable) SwarmEffect {
  virtual ~SwarmEffect();
  int f04;  // reference count
  uint32_t f08;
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
  void AddRef() { ++f04; }
  void Release() {
    int n = f04 - 1;
    f04 = f04 - 1;
    if (n == 0) {
      f04 = 1;
      delete this;
    }
  }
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
class GroupModelCommand : public EA::ArgScript::cCommandBase {
 public:
  cEffectsParser_s00a6_f110__g7* mEffectsParser;  // +0xc
  virtual void Execute(EA::ArgScript::cArguments* args);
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

template<class T> __forceinline T& hs_bind_s007ec5e0(T& x) { T& r = x; return r; }
// @ 0x007ec5e0
SwarmEffect::SwarmEffect()
{
  float duration = 12.0f;
  SwarmEffect* self = this;
  *(void**)hs_bind_s007ec5e0(self) = g_1414388;   // retail's vtable
  int zero = 0;
  self->f04 = zero;
  self->f08 = zero;
  int* capacity = (int*)&self->f14;
  *capacity = (int)&g_1667bae;
  int empty = (int)&gEmptyString16;
  self->f0c = empty;
  self->f10 = empty;
  float* pDuration = &self->f28;
  *pDuration = duration;
  int none = -1;
  self->f20 = none;
  self->f24 = none;
  self->f30 = none;
  self->f34 = none;
  self->f38 = g_1639970;
  self->f3c = g_1639974;
  self->f40 = 0.0f;
  self->f44 = zero; self->f48 = zero; self->f4c = zero;
  self->f58 = zero; self->f5c = zero; self->f60 = zero;
  self->f6c = zero; self->f70 = zero; self->f74 = zero;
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
namespace EA { namespace IO { class IStream; } }
void * Ser250(EA::IO::IStream *, eastl::vector<float, eastl::allocator> const *);
namespace EA { namespace IO { bool WriteUint16(EA::IO::IStream *, unsigned short const *, unsigned int, int); } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace IO { bool WriteUint64(EA::IO::IStream *, unsigned __int64 const *, unsigned int, int); } }

struct il2c_vc0_s007ec6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
// @ 0x007ec6d0
extern "C" void WriteSwarmEffect(EA::IO::IStream* writer, char* e)
{
    int x8;
    int v_l8[2];
    int t1002 = (int)e;
    *(int*)&(x8) = (int)(((int)(*(int*)((char*)t1002 + 8))));
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)(((int)((int)&x8))), 1, 0);
    int t1013 = (*(int*)((char*)t1002 + 16) - *(int*)((char*)t1002 + 12)) >> 1;
    *(int*)&(x8) = t1013;
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)(((int)((int)&x8))), 1, 0);
    EA::IO::WriteUint16((EA::IO::IStream *)writer, (unsigned short const *)(((int)(*(int*)((char*)t1002 + 12)))), (unsigned int)t1013, 0);
    (v_l8[0]) = (int)(((int)(*(int*)((char*)t1002 + 32))));
    (v_l8[1]) = *(int*)((char*)t1002 + 36);
    EA::IO::WriteUint64((EA::IO::IStream *)writer, (unsigned __int64 const *)(((int)((int)&v_l8))), 1, 0);
    *(float*)&(x8) = *(float*)((char*)t1002 + 40);
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)(((int)((int)&x8))), 1, 0);
    (v_l8[0]) = (int)(((int)(*(int*)((char*)t1002 + 48))));
    (v_l8[1]) = *(int*)((char*)t1002 + 52);
    EA::IO::WriteUint64((EA::IO::IStream *)writer, (unsigned __int64 const *)(((int)((int)&v_l8))), 1, 0);
    ((il2c_vc0_s007ec6d0*)writer)->s14((int)(((int)(t1002 + 56))), 8);
    *(float*)&(x8) = *(float*)((char*)t1002 + 64);
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)(((int)((int)&x8))), 1, 0);
    WriteVec3Vec((void*)writer, (Vec3Vec*)(((int)(t1002 + 68))));
    Ser250((EA::IO::IStream *)writer, (eastl::vector<float, eastl::allocator> const *)(((int)(t1002 + 88))));
    Ser250((EA::IO::IStream *)writer, (eastl::vector<float, eastl::allocator> const *)(t1002 + 108));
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
void GroupModelCommand::Execute(EA::ArgScript::cArguments* args)
{
  int numArgs;
  char const* const* argv = args->MainArguments(&numArgs, 0, 0x7fffffff);
  if (numArgs == 0) {
    EA::AutoRefCount<SwarmEffect> effect(::new ("Swarm", 0, 0, 0, 0) SwarmEffect());
    char const* const* option = args->OptionArguments("string", 1);
    if (option) {
      effect->mStr.sprintf(L"%hs", *option);
      option = args->OptionArguments("size", 1);
      if (option)
        effect->f28 = mParser->ParseFloat(*option);
      if (args->HasFlag("parentScale"))
        effect->f08 |= 1;
      mEffectsParser->AddAnonDescription(args, 0x2f, (int)effect.get(), false);
      return;
    }
    throw EA::ArgScript::cError("Need at least -string for anonymous text effect");
  }
  mEffectsParser->AddDescription(args, argv[0], 0x2f, 0);
}

// globals this file uses, with the values the game starts with
float g_1639970 = 0.0f;  // 0x01639970
float g_1639974 = 0.0f;  // 0x01639974
