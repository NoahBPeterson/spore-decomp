// Slice s007ee060: SP::cVolumeDescription (Swarm volume effect descriptor) and
// its ArgScript commands, volume serialization, and the cVolumeEffectCommand
// registration helper.
// Flags: /O2 /MD /Gy /EHsc /TP for most rows; 007eea90 adds /GS- (the original has no /GS
// cookie, and with /GS cl emits a different EH frame around the five placement-new commands).
#include "types.h"

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags,
                     const char* file, int line);
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags,
                   const char* file, int line); // 0x00f473a0
void operator delete(void* p);
void operator delete[](void* p);
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags,
                     const char* file, int line);  // 0x00f47410
inline void* operator new(size_t, void* p) throw() { return p; }

namespace EA {
namespace IO {
void ReadInt32(void* r, void* d, int n, int f);
void ReadTriple(void* r, void* d, int n, int f);   // 0x0093A800
void WriteUint32(void* w, void* s, int n, int f);
}  // namespace IO
namespace ArgScript {
// 0x00838320: a cArguments member (ecx=args, one stack arg), not a free function.
class cArguments {
 public:
  void** MainArguments(int n) const;
};
}  // namespace ArgScript
}  // namespace EA

#define VSLOT(obj, off) (*(void***)(obj))[(off) / 4]
static float ArgToFloat(void* iface, void* arg) {
  typedef float(__thiscall * F0)(void*, void*);
  return ((F0)VSLOT(iface, 0x98))(iface, arg);
}
static void* ArgToVec3(void* iface, void* dst, void* arg) {
  typedef void*(__thiscall * F0)(void*, void*);
  return ((F0)VSLOT(iface, 0xb0))(dst, arg);
}
static void WriteBytes(void* w, void* p, int n) {
  typedef void(__thiscall *F0)(void*, void*, int);
  ((F0)VSLOT(w, 0x38))(w, p, n);
}
static void ReadBytes(void* r, void* p, int n) {
  typedef void(__thiscall *F0)(void*, void*, int);
  ((F0)VSLOT(r, 0x30))(r, p, n);
}

struct Vec3f {
  float x, y, z;
};
struct VolumeCorner {
  Vec3f mPos;    // +0x0
  Vec3f mNormal; // +0xc
};

namespace EA {
namespace Swarm {
class cDescription { public:
  virtual ~cDescription();
  int mRefCount;
  cDescription() : mRefCount(0) {}
};
}  // namespace Swarm
}  // namespace EA

namespace SP {
struct cVolumeDescription : public EA::Swarm::cDescription {
  Vec3f mSeedPoint;               // +0x8
  float mSliceSpacing;            // +0x14
  Vec3f mColor;                   // +0x18
  float mAlpha;                   // +0x24
  uint64_t mResourceID;           // +0x28
  VolumeCorner mCorners[8];       // +0x30
  cVolumeDescription();
};
}  // namespace SP

// the host that owns running effects (SPGraphicsEffectsRenderer's object)
struct EffectHost {
  void Method79b0(int index, float f2, float f3, float f4, float f5, float f6, float f7,
                  float f8, float f9, float f10, float f11);  // 0x006E79B0
};
struct EffectString {
  char mData[0x14];
  const wchar_t* GetText();  // 0x006B55C0
};
// a curve of floats (eastl vector plus allocator) in an effect's description
struct FloatCurve {
  float* mpBegin;
  float* mpEnd;
  float* mpCapacity;
  uint32_t mAllocator;
  uint32_t f10;
};
// a curve of 3-float samples
struct Vec3Curve {
  Vec3f* mpBegin;
  Vec3f* mpEnd;
  Vec3f* mpCapacity;
  uint32_t mAllocator;
  uint32_t f10;
};
struct EffectDescription {
  void* vt;           // +0x00
  uint32_t f04;       // +0x04
  uint32_t mFlags;    // +0x08
  uint32_t f0c;       // +0x0c
  uint32_t f10;       // +0x10
  uint32_t f14;       // +0x14
  uint32_t f18;       // +0x18
  uint32_t f1c;       // +0x1c
  uint32_t mMaskLo;   // +0x20
  uint32_t mMaskHi;   // +0x24
  float f28;          // +0x28
  uint32_t f2c;       // +0x2c
  uint32_t f30;       // +0x30
  uint32_t f34;       // +0x34
  float f38;          // +0x38
  float f3c;          // +0x3c
  float mSpeed;       // +0x40
  Vec3Curve mColor;   // +0x44
  FloatCurve mAlpha;  // +0x58
  FloatCurve mScale;  // +0x6c
};

struct EffectObject {
  EffectObject(void* record);                       // 0x007EE400, ecx = the new object
  void Prepare();                                   // 0x007EDD80
  void Update(float dt, int unused1, int unused2);  // 0x007EE060
  void* vt;                    // +0x00
  uint32_t f04;                // +0x04
  uint32_t f08;                // +0x08
  EffectDescription* mpDesc;   // +0x0c
  EffectHost* mpHost;          // +0x10
  uint32_t f14;                // +0x14
  int mIndex;                  // +0x18
  float mScale;                // +0x1c
  float mPos[3];               // +0x20
  float mTime;                 // +0x2c
  EffectString mName;          // +0x30
  void* mRecord;               // +0x44
};

// a curve sampled at t (0..1); the sample count is unsigned
static inline float SampleFloatCurve(const FloatCurve& c, float t) {
  uint32_t last = (uint32_t)(c.mpEnd - c.mpBegin) - 1;
  if (last == 0) return c.mpBegin[0];
  float pos = (float)last * t;
  int k = (int)pos;
  float frac = pos - (float)k;
  if (frac > 0.0f) {
    float a = c.mpBegin[k];
    return (c.mpBegin[k + 1] - a) * frac + a;
  }
  return c.mpBegin[k];
}

// @ 0x007EE060  effect update: sample the description's curves at the current time and hand
// the result to the host; stop (or hold at the end) when the time runs out
void EffectObject::Update(float dt, int unused1, int unused2) {
  if (mIndex < 0) {
    Prepare();
    if (mIndex < 0) {
      typedef void(__thiscall * F0)(void*, int);
      ((F0)VSLOT(this, 0xc))(this, 1);
      return;
    }
  }
  float scale = mScale;
  if (mpDesc->mScale.mpBegin != mpDesc->mScale.mpEnd)
    scale = SampleFloatCurve(mpDesc->mScale, mTime) * scale;
  if (mRecord == 0 && (mpDesc->mMaskLo & mpDesc->mMaskHi) != 0xffffffff) mName.GetText();

  float r = 1.0f, g = 1.0f, b = 1.0f, a = 1.0f;
  if (mpDesc->mColor.mpBegin != mpDesc->mColor.mpEnd) {
    EffectDescription* d = mpDesc;
    uint32_t last = (uint32_t)(d->mColor.mpEnd - d->mColor.mpBegin) - 1;
    Vec3f c;
    if (last == 0) {
      c = d->mColor.mpBegin[0];
    } else {
      float pos = (float)last * mTime;
      int k = (int)pos;
      float frac = pos - (float)k;
      const Vec3f& s = d->mColor.mpBegin[k];
      if (frac > 0.0f) {
        const Vec3f& n = d->mColor.mpBegin[k + 1];
        c.x = s.x + (n.x - s.x) * frac;
        c.y = s.y + (n.y - s.y) * frac;
        c.z = s.z + (n.z - s.z) * frac;
      } else {
        c = s;
      }
    }
    r = c.x;
    g = c.y;
    b = c.z;
  }
  if (mpDesc->mAlpha.mpBegin != mpDesc->mAlpha.mpEnd) a = SampleFloatCurve(mpDesc->mAlpha, mTime);

  mpHost->Method79b0(mIndex, mPos[0], mPos[1], mPos[2], scale, r, g, b, a, mpDesc->f38,
                     mpDesc->f3c);

  mTime = mpDesc->mSpeed * dt + mTime;
  if (mTime >= 1.0f) {
    if ((mpDesc->mFlags >> 1) & 1) {
      mTime = 1.0f;
      return;
    }
    typedef void(__thiscall * F0)(void*, int);
    ((F0)VSLOT(this, 0xc))(this, 0);
  }
}

// @ 0x007EE3E0  VolumeEffectSetup  allocate + construct a volume-effect object
// A `new` expression with the six-argument Swarm allocator: cl keeps the allocation in the EH
// frame's slot, sets the try level before the null check and calls the constructor (0x007EE400)
// only when the allocation succeeded.  The constructor's result is the function's result, and a
// failed allocation gives 0.
void* VolumeEffectSetup(void* record, void* arg, void* param, unsigned int flags) {
  (void)arg;
  (void)param;
  (void)flags;
  return new ("Swarm", 0, 0u, (const char*)0, 0) EffectObject(record);
}

// @ 0x007EE450  register the volume-effect factory
extern void* g_1676498;  // 0x01676498: the factory's resource-creation callback
extern void* g_167649c;
extern uint32_t g_16764a8, g_16764ac;
extern "C" void RegisterVolumeFactory() {
  g_1676498 = (void*)&VolumeEffectSetup;
  extern void FUN_007edbc0();
  g_167649c = (void*)&FUN_007edbc0;
  g_16764a8 = 1;
  g_16764ac = 1;
}

// @ 0x007EE480  write a cVolumeDescription
extern "C" void WriteVolumeDescription(int iface, int* writer) {
  WriteBytes(writer, (void*)(iface + 8), 0xc);
  uint32_t zero = 0;
  EA::IO::WriteUint32(writer, &zero, 1, 0);
  EA::IO::WriteUint32(writer, &zero, 2, 0);
  int p = iface + 0x3c;
  int n = 8;
  do {
    WriteBytes(writer, (void*)(p - 0xc), 0xc);
    WriteBytes(writer, (void*)p, 0xc);
    p += 0x18;
    --n;
  } while (n != 0);
}

// @ 0x007EE540  cVolumeDescription::cVolumeDescription
SP::cVolumeDescription::cVolumeDescription() {
  mSeedPoint.x = 0.0f;
  mSeedPoint.y = 0.0f;
  mSeedPoint.z = 0.0f;
  mSliceSpacing = 0.25f;
  mColor.x = 1.0f;
  mColor.y = 1.0f;
  mColor.z = 1.0f;
  mAlpha = 1.0f;
  mResourceID = 0x554771e5;
  for (uint32_t u = 0; u < 8; ++u) {
    mCorners[u].mPos.x = (u & 1) ? 1.0f : -1.0f;
    mCorners[u].mPos.y = (u & 2) ? 1.0f : -1.0f;
    mCorners[u].mPos.z = (u & 4) ? 1.0f : -1.0f;
    mCorners[u].mNormal.x = (u & 1) ? 1.0f : 0.0f;
    mCorners[u].mNormal.y = (u & 2) ? 1.0f : 0.0f;
    mCorners[u].mNormal.z = (u & 4) ? 1.0f : 0.0f;
  }
}

// 0x007ee630: not byte-exact; the byte-exact version is the lifted one in match/slices/s007ee630/s007ee630.cpp  SP::VolumeRead
extern "C" void* VolumeRead(int* reader) {
  SP::cVolumeDescription* v = (SP::cVolumeDescription*)operator new(0xf0, "Swarm", 0, 0, 0, 0);
  if (v) new (v) SP::cVolumeDescription();
  ReadBytes(reader, (char*)v + 8, 0xc);
  EA::IO::ReadInt32(reader, (char*)v + 0x14, 1, 0);
  EA::IO::ReadTriple(reader, (char*)v + 0x28, 1, 0);
  int p = (int)v + 0x3c;
  int n = 8;
  do {
    ReadBytes(reader, (void*)(p - 0xc), 0xc);
    ReadBytes(reader, (void*)p, 0xc);
    p += 0x18;
    --n;
  } while (n != 0);
  return v;
}

// @ 0x007EE6D0  copy six floats (user element-copy callback)
struct SixFloats {
  float v[6];
  SixFloats* Assign(const SixFloats* src) {
    for (int i = 0; i < 6; ++i) v[i] = src->v[i];
    return this;
  }
};
extern "C" void CopySix(void* dst, void* src) {
  ((SixFloats*)dst)->Assign((const SixFloats*)src);
}
// 0x007EE6D0: the element-copy callback vector() invokes (thiscall, ecx=dst).
void FUN_007ee6d0();

// The live effect state edited by the volume ArgScript commands (VolumeCmd's +0x0c target).
struct VolumeEffectParams {
  uint8_t mUnknown00[0x1c]; // +0x00
  float mSliceSpacing;      // +0x1c
  Vec3f mColor;             // +0x20
  float mAlpha;             // +0x2c
};

struct VolumeCmd {
  uint8_t mUnknown00[0x04];    // +0x00
  void* mArgConverter;         // +0x04  ArgScript value converter (vtable +0x98 float, +0xb0 Vec3)
  uint8_t mUnknown08[0x04];    // +0x08
  VolumeEffectParams* mParams; // +0x0c  live effect being edited
  void Alpha(EA::ArgScript::cArguments* args);
  void Color(EA::ArgScript::cArguments* args);
  void SliceSpacing(EA::ArgScript::cArguments* args);
};

// @ 0x007EE700  "alpha" command
void VolumeCmd::Alpha(EA::ArgScript::cArguments* args) {
  void** p = args->MainArguments(1);
  mParams->mAlpha = ArgToFloat(mArgConverter, *p);
}

// @ 0x007EE730  "color" command
void VolumeCmd::Color(EA::ArgScript::cArguments* args) {
  void** p = args->MainArguments(1);
  Vec3f tmp;
  Vec3f* r = (Vec3f*)ArgToVec3(mArgConverter, &tmp, *p);
  mParams->mColor = *r;
}

// @ 0x007EE780  "slicespacing" command
void VolumeCmd::SliceSpacing(EA::ArgScript::cArguments* args) {  typedef float(__thiscall * F0)(void*, void*);
  mParams->mSliceSpacing = ((F0)VSLOT(mArgConverter, 0x98))(mArgConverter, *args->MainArguments(1));}

// 0x007ee7b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s007ee7b0/s007ee7b0.cpp  "material" command (resource id)
extern "C" void VolumeMaterialCommand(int* self, EA::ArgScript::cArguments* args) {
  void** p = args->MainArguments(1);
  extern uint32_t HashName(const char*, uint32_t, int);   // 0x00932e80 (equiv t3)
  void* arg = *p;
  uint32_t h = HashName((const char*)arg, 0x811c9dc5, 1);
  int dst = *(int*)((char*)self + 0xc);
  *(uint32_t*)(dst + 0x30) = h;
  *(uint32_t*)(dst + 0x34) = 0;
}

// @ 0x007EE7F0  copy a cVolumeDescription (0xe8 bytes)
extern "C" void CopyVolumeDescription(int dst, int src) {
  for (int off = 8; off <= 0xe8; off += 4) *(uint32_t*)(dst + off) = *(uint32_t*)(src + off);
}

// @ 0x007EE9F0  cVolumeDescription copy-constructor
struct MapDescription {
  void* vt;
  int refcount;
  uint32_t f08;
  uint32_t f0c;
  uint32_t f10;
  uint32_t f14;
  uint32_t f18;
  uint32_t f1c;
  uint32_t f20;
  uint32_t f24;
  uint32_t f28;
  uint32_t f2c;
  VolumeCorner corners[8];
  void* Copy(int src);
};
void* MapDescription::Copy(int src) {
  MapDescription* self = this;
  self->refcount = 0;
  self->vt = (void*)0x01453948;
  self->f08 = *(uint32_t*)(src + 8);
  self->f0c = *(uint32_t*)(src + 0xc);
  self->f10 = *(uint32_t*)(src + 0x10);
  self->f14 = *(uint32_t*)(src + 0x14);
  self->f18 = *(uint32_t*)(src + 0x18);
  self->f1c = *(uint32_t*)(src + 0x1c);
  self->f20 = *(uint32_t*)(src + 0x20);
  self->f24 = *(uint32_t*)(src + 0x24);
  self->f28 = *(uint32_t*)(src + 0x28);
  self->f2c = *(uint32_t*)(src + 0x2c);
  extern void __stdcall CopyArray(void*, void*, int, int, void*);
  CopyArray(&self->corners, (void*)(src + 0x30), 0x18, 8, (void*)&FUN_007ee6d0);
  return self;
}

// ArgScript command base + per-command vtables used by cVolumeEffectCommand::OnRegister (0x007EEA90).
namespace EA {
namespace ArgScript {
class cCommandBase { public:
  void* mVtbl;    // +0x00
  void* mParser;  // +0x04
  void* mF8;      // +0x08
  void* mChild;   // +0x0c
  cCommandBase();                              // 0x0083c800
  void OnRegister(void* arg, void* state);     // 0x0083c780
  void SetChildState(void* state);             // 0x00fd9450
};
}  // namespace ArgScript
}  // namespace EA

extern char VtblAlpha;     // 0x01414768
extern char VtblColor;     // 0x01414780
extern char VtblSlice;     // 0x01414798
extern char VtblMaterial;  // 0x014147b0
extern char VtblSet;       // 0x014147c8
extern void* g_CommandNames[5];  // 0x01540390

#define VOL_CMD(type, base, vtbl) \
  struct type : base {            \
    type() { *(void**)this = &vtbl; } \
  }

VOL_CMD(CmdAlpha, EA::ArgScript::cCommandBase, VtblAlpha);
VOL_CMD(CmdColor, EA::ArgScript::cCommandBase, VtblColor);
VOL_CMD(CmdSlice, EA::ArgScript::cCommandBase, VtblSlice);
VOL_CMD(CmdMaterial, EA::ArgScript::cCommandBase, VtblMaterial);
VOL_CMD(CmdSet, EA::ArgScript::cCommandBase, VtblSet);

// @ 0x007EEA90  cVolumeEffectCommand::OnRegister (register the five ArgScript commands)
// __thiscall member: `this` in ecx, callee pops the two stack args (ret 8).  Building it as a
// free cdecl function makes cl drop the new-expression EH state stores entirely (an `extern "C"`
// function never gets them), so it must stay a member of a C++-linkage class.
struct cVolumeEffectCommand {
  void OnRegister(void* arg, void* param3);
};
void cVolumeEffectCommand::OnRegister(void* arg, void* param3) {
  char* font = (char*)this;
  *(int*)(font + 0x30) = param3 ? (int)((char*)param3 - 0xc) : 0;
  ((EA::ArgScript::cCommandBase*)font)->OnRegister(arg, param3);
  ((EA::ArgScript::cCommandBase*)font)->SetChildState(font + 0x38);
  typedef void(__thiscall * AddCmdFn)(void*, const void*, void*);
  CmdAlpha* p0 = new ("ArgScript/VolumeAlpha", 0, 0, 0, 0) CmdAlpha();
  ((AddCmdFn)VSLOT(font, 0x18))(font, g_CommandNames[0], p0);
  CmdColor* p1 = new ("ArgScript/VolumeColor", 0, 0, 0, 0) CmdColor();
  ((AddCmdFn)VSLOT(font, 0x18))(font, g_CommandNames[1], p1);
  CmdSlice* p2 = new ("ArgScript/VolumeSliceSpacing", 0, 0, 0, 0) CmdSlice();
  ((AddCmdFn)VSLOT(font, 0x18))(font, g_CommandNames[2], p2);
  CmdMaterial* p3 = new ("ArgScript/VolumeMaterial", 0, 0, 0, 0) CmdMaterial();
  ((AddCmdFn)VSLOT(font, 0x18))(font, g_CommandNames[3], p3);
  CmdSet* p4 = new ("ArgScript/VolumeSet", 0, 0, 0, 0) CmdSet();
  ((AddCmdFn)VSLOT(font, 0x18))(font, g_CommandNames[4], p4);
}

struct VolumeRegistrar {
  void Register(char flag);
};
// @ 0x007EEC80  register a cVolumeDescription on the manager (if newly created)
void VolumeRegistrar::Register(char flag) {
  int self = (int)(size_t)this;
  if (flag == 0) {
    char* p = (char*)operator new(0xf0, "Swarm", 0, 0, 0, 0);
    void* v = p ? ((MapDescription*)p)->Copy(self + 0x40) : 0;
    extern void FUN_00a6f9c0(int, int, void*);
    FUN_00a6f9c0(*(int*)(self + 0x130), 0x28, v);
  }
}
// --- equivalence checker address annotations
    void* operator new(unsigned int, char*, int, unsigned int, char*, int); // 0x00f473a0

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
struct EA {
    void* MainArguments(int); // 0x00838320
};
}

// @ 0x01217240 __unwindfunclet$?OnRegister@cVolumeEffectCommand@@QAEXPAX0@Z$0
// (the unwind funclet the compiler emits for the function at 0x007eea90)
