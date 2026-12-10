// slice s00aa6880 (batch gold3, slice 55): particle ArgScript colour commands and
// the ParticlesDescription copy constructor.
//   0x00aa6880  FUN_00aa6880                       (colour command Execute)
//   0x00aa6960  cLoopBoxColorCommand::Execute
//   0x00aa6a60  cMetaParticleLoopBoxColorCommand::Execute
//   0x00aa6bf0  EA::Swarm::CreateParticlesDescriptionCommand
//   0x00aa6c60  Swarm::ParticlesDescription::ParticlesDescription(const&)
//   0x00aa7220  FUN_00aa7220                       (single-colour command Execute)
//   0x00aa72a0  FUN_00aa72a0                       (colour + delay/ramp command Execute)
//   0x00aa73b0  FUN_00aa73b0                       (Build/ensure-description)
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast  (scalar SSE, no /EHsc).
#include "types.h"
#include <xmmintrin.h>
#include <intrin.h>
#include <new>

extern "C" __declspec(dllimport) char* strstr(const char* s, const char* sub);
static inline float sqrtf(float v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v))); }

struct LoopBoxColor
{
  float r, g, b;
  LoopBoxColor(const LoopBoxColor& other) : r(other.r), g(other.g), b(other.b) {}
};

namespace EA {
namespace ArgScript {

class cArguments { public:
  const char** MainArguments(int* countOut, int minArgs, int maxArgs);
  const char** MainArguments(int minArgs);
  const char** MainArgumentsMin(const char** a, int minArgs);
  const char** OptionArguments(const char* name, int minArgs);
  const char** OptionArguments(const char* name, int* countOut, int minArgs, int maxArgs);
  bool  HasFlag(const char* name);
  const char* operator[](int index);
};

// Argument evaluator (+4 of the command): +0x98 float, +0xa8 Vector3, +0xb0 Vector3 into out.
struct cArgEval {
  virtual void e00(); virtual void e01(); virtual void e02(); virtual void e03();
  virtual void e04(); virtual void e05(); virtual void e06(); virtual void e07();
  virtual void e08(); virtual void e09(); virtual void e10(); virtual void e11();
  virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15();
  virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19();
  virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23();
  virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27();
  virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31();
  virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35();
  virtual void e36(); virtual void e37();
  virtual float  Evaluate(const char* text);                    // +0x98
  virtual void   e39(); virtual void e40(); virtual void e41();
  virtual float* EvaluateVector(float* out, const char* text);  // +0xa8
  virtual void   e43();
  virtual LoopBoxColor EvaluateColor(const char* text); // +0xb0, hidden result buffer
};

}  // namespace ArgScript
}  // namespace EA

using namespace EA::ArgScript;

// eastl::SimpleVector<float> / SpVector<float>: the original's class is at global scope
// (?resize@?$SpVector@M@@QAEXH@Z), not in SP::, so a member call binds to 0x004afc80.
template <class T> struct SpVector {
  T*  mpBegin;
  T*  mpEnd;
  T*  mpCapacity;
  void resize(int n);                  // 0x004afc80
  void DoInsertValue(T* end, const T& v) { (void)end; (void)v; }
};

namespace SP {
void BitDoInsertFloat(float* begin, float* end, int count);   // 0x011e0744
}  // namespace SP

// ---- external helpers ------------------------------------------------------------
void FUN_00aa3040(cArguments* args, int dst, void* eval);   // shared colour-atom parser
void FUN_004aa350(int n, int vec);                          // resize helper
void FUN_004afc80(int n);                                   // ?resize@?$SpVector@M@@QAEXH@Z
void FUN_007ecc30(uint32_t scale, int vec);                 // scale a float vector
struct DescInstaller { void Install(void* a, int b, void* desc); };  // 0x00a6f9c0 (__thiscall)
uint32_t g_descKeep1 = 0xff1e599d;   // 0x01679394
uint32_t g_descKeep2 = 0xff1a579e;   // 0x01679398
void FUN_006f50f0(void* v);
void FUN_00a87920(void* v);
void FUN_00a9a310(void* v);
void FUN_00a9a370(void* v);
void FUN_00a9a7f0(void* v);
void* operator_new(unsigned size, const char* tag, int a, int b, int c, int d);
void* EA_Swarm_ScaleCurve(void* end, void* value);          // 0x00a9xxxx
void* FUN_00aa2fe0(void* out, void* eval, void* a, void* b);

// The description object a command mutates; offset-addressed.
struct Desc {
  uint8_t p[0x2d0];
  template <class T> T& at(unsigned off) { return *(T*)(p + off); }

  void pushFloat(unsigned endOff, unsigned capOff, float v)
  {
    float* end = at<float*>(endOff);
    if (end < at<float*>(capOff)) {
      at<float*>(endOff) = end + 1;
      if (end) *end = v;
    } else {
      SpVector<float> vec;
      vec.mpBegin = at<float*>(endOff - 4);
      vec.mpEnd = end;
      vec.mpCapacity = at<float*>(capOff);
      vec.DoInsertValue(end, v);
    }
  }

  // Clear the float vector at [off,off+8): eastl DoInsertValue(begin,end,0) then
  // mpEnd = begin.
  void clearFloat(unsigned off)
  {
    uint8_t* b = p + off;
    float* begin = *(float**)(b + 0);
    float* end   = *(float**)(b + 4);
    SP::BitDoInsertFloat(begin, end, 0);
    int n = (int)end - (int)begin;
    *(int*)(b + 4) = (int)end + (-((n >> 2) * 4));
  }
};

struct cCommand {
  uint8_t   pad00[0x04];
  cArgEval* mEval;      // +0x04
  uint8_t   pad08[0x04];
  Desc*     mDesc;      // +0x0c

  void ExecuteColorList(cArguments* args);
  void ExecuteLoopBoxColor(cArguments* args);
  void ExecuteMetaLoopBoxColor(cArguments* args);
  void ExecuteSingleColor(cArguments* args);
  void ExecuteColorRamp(cArguments* args);
  void BuildDescription(bool force);
};

struct FloatCurve
{
  float* mpBegin;
  float* mpEnd;
  float* mpCapacity;
  void DoInsertValue(float* position, const float& value); // 0x00455660
  __forceinline void erase(float* first, float* last)
  {
    SP::BitDoInsertFloat(first, last, (char*)mpEnd - (char*)last);
    mpEnd += -(last - first);
  }
  __forceinline void push_back(const float& value)
  {
    float* end = mpEnd;
    if (end < mpCapacity)
    {
      mpEnd = end + 1;
      if (end) *end = value;
    }
    else DoInsertValue(end, value);
  }
};

// ================================================================================
// @ 0x00aa6880
void cCommand::ExecuteColorList(cArguments* args)
{
  int count;
  const char** main = args->MainArguments(&count, 0, 0x7fffffff);
  if (count > 0)
  {
    FloatCurve* curve = (FloatCurve*)(mDesc->p + 0x70);
    curve->erase(curve->mpBegin, curve->mpEnd);
    for (int i = 0; i < count; ++i)
    {
      float value = mEval->Evaluate(main[i]);
      ((FloatCurve*)(mDesc->p + 0x70))->push_back(value);
    }
  }
  FUN_00aa3040(args, (int)(mDesc->p + 8), mEval);
}

struct LoopBoxColorCurve
{
  LoopBoxColor* begin;
  LoopBoxColor* end;
  LoopBoxColor* capacity;
  LoopBoxColor* erase(LoopBoxColor* first, LoopBoxColor* last); // 0x009e0480
  void Insert(LoopBoxColor* position, const LoopBoxColor& value); // 0x007ed1b0
  __forceinline void push_back(const LoopBoxColor& value)
  {
    LoopBoxColor* p = end;
    if (p < capacity)
    {
      end = p + 1;
      if (p) new (p) LoopBoxColor(value);
    }
    else Insert(p, value);
  }
};
extern float g_13eecd4; // 0x013eecd4: 1.0f / 255.0f
void ScaleLoopBoxColors(float scale, LoopBoxColorCurve* curve); // 0x007ecc30

// ================================================================================
// @ 0x00aa6960
void cCommand::ExecuteLoopBoxColor(cArguments* args)
{
  int count;
  const char** main = args->MainArguments(&count, 1, 0x7fffffff);
  LoopBoxColorCurve* curve = (LoopBoxColorCurve*)(mDesc->p + 0x18c);
  curve->erase(curve->begin, curve->end);
  for (int i = 0; i < count; ++i)
    ((LoopBoxColorCurve*)(mDesc->p + 0x18c))->push_back(mEval->EvaluateColor(main[i]));
  const char* text = (*args)[0];
  if (strstr(text, "255"))
    ScaleLoopBoxColors(g_13eecd4, (LoopBoxColorCurve*)(mDesc->p + 0x18c));
  mDesc->at<uint32_t>(0x10) |= 0x40000000;
  args->HasFlag("orient");
}

// ================================================================================
// @ 0x00aa6a60
// Meta-particle loop-box colour: colour list at +0x1a0, optional 1/255 rescale,
// flag 0x40000000, "orient".
void cCommand::ExecuteMetaLoopBoxColor(cArguments* args)
{
  int count = 0;
  const char** main = args->MainArguments(&count, 1, 0x7fffffff);
  Desc* d = mDesc;

  d->clearFloat(0x1a0);

  for (int i = 0; i < count; ++i)
    d->pushFloat(0x1a4, 0x1a8, mEval->Evaluate(main[i]));

  const char* a0 = (*args)[0];
  if (a0 && strstr(a0, "255")) {
    float* begin = d->at<float*>(0x1a0);
    int n = (int)(d->at<float*>(0x1a4) - begin);
    for (int i = 0; i < n; ++i)
      begin[i] = begin[i] * 0.003921569f;
  }

  d->at<uint32_t>(0x10) |= 0x40000000;
  args->HasFlag("orient");
}

// ================================================================================
extern "C" char g_1458dfc[];      // 0x01458dfc ParticleEffect command vftable
extern char gEmptyString16[];     // 0x01667bac eastl empty string sentinel
extern char gEmptyString16Cap[];  // 0x01667bad (sentinel + 1)
// @ 0x00aa6bf0
// A command object: vtable at +0, base AppPropsFields ctor, a nested ctor at +0x40,
// then a description pointer and magic tag.
struct AppPropsFields { char m[0x34]; AppPropsFields(); };           // ctor 0x0083cdd0
struct Mid38 { uint32_t tag38; char gap3c[4]; };                     // view at +0x38
struct Sub40 { char m[0x2b8 - 0x40]; void Ctor(); };                 // ctor 0x00aa3460
struct ParticleEffectCommand : AppPropsFields {
  uint32_t pad34;      // +0x34
  Mid38    mid38;      // +0x38 (tag38) .. +0x40
  Sub40    sub40;      // +0x40 .. +0x2b8
  uint32_t tag2b8;     // +0x2b8
  uint32_t tag2bc;     // +0x2bc
  uint32_t tag2c0;     // +0x2c0
};
void* CreateParticlesDescriptionCommand(void* param_1)
{
  ParticleEffectCommand* p = (ParticleEffectCommand*)operator_new(0x2d0, "ArgScript/ParticleEffect", 0, 0, 0, 0);
  if (p) {
    p->AppPropsFields::AppPropsFields();
    *(void**)p = g_1458dfc;
    p->pad34 = (uint32_t)(unsigned)param_1;
    _ReadWriteBarrier();
    p->mid38.tag38 = 0xeba93c76;
    p->sub40.Ctor();
    uint32_t tag = (uint32_t)gEmptyString16;
    p->tag2b8 = tag;
    p->tag2bc = tag;
    p->tag2c0 = (uint32_t)gEmptyString16Cap;
    return p;
  }
  return 0;
}

// ================================================================================
// @ 0x00aa6c60
// ParticlesDescription(const ParticlesDescription& src): copies src's plain dword
// fields and deep-copies each owned float vector (the +0x68/+0x88/+0xa0/+0xb8/
// +0xf4/+0x198/+0x240 vectors), then runs the nested sub-object copy helpers.
extern "C" char g_1458df8[];                           // 0x01458df8 vtbl_Swarm::ParticlesDescription

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);   // 0x011e0744

// A small vector of 4-byte elements (evector<cSPEditorPart*>): begin, end, capacity and the allocator word.
struct PDVec4 {
  unsigned* mpBegin;
  unsigned* mpEnd;
  unsigned* mpCapacity;
  unsigned  mAlloc;
  PDVec4* Construct(unsigned n, const unsigned& a);    // 0x004aa350 (thiscall, 2 args)
};
struct PDBlock32 { unsigned m[8]; };
struct PDVec12 {                                       // vector of 12-byte elements, 0x14 bytes
  unsigned m[5];
  PDVec12* CopyFrom(const PDVec12* src);               // 0x006f50f0 (thiscall, 1 arg)
};
struct PDRecVec1 {
  unsigned m[5];
  PDRecVec1* reserveFill(const PDRecVec1* src);        // 0x00a9a310 (thiscall, 1 arg)
};
struct PDRecVec2 {
  unsigned m[5];
  PDRecVec2* reserveFill2(const PDRecVec2* src);       // 0x00a9a370 (thiscall, 1 arg)
};
struct PDVecAssigner {
  unsigned m[5];
  PDVecAssigner* Assign(const PDVecAssigner* src);     // 0x00a87920 (thiscall, 1 arg)
};
struct PDElemVector {
  unsigned m[13];
  PDElemVector* Assign(const PDElemVector* src);       // 0x00a9a7f0 (thiscall, 1 arg)
};

// Deep copy of one vector (the original builds the copy with 004aa350, memcpy's the elements and
// sets the end pointer from the SOURCE's begin).
static inline void PDCopyVec4(PDVec4& d, const PDVec4& s)
{
  int n = (int)(s.mpEnd - s.mpBegin);
  d.Construct((unsigned)n, s.mAlloc);
  int bytes = (int)((char*)s.mpEnd - (char*)s.mpBegin);
  memcpy(d.mpBegin, s.mpBegin, (size_t)bytes);
  d.mpEnd = s.mpBegin + (bytes >> 2);
}

// Swarm::ParticlesDescription, 0x270 bytes.
struct ParticlesDescription {
  void*    mpVtbl;            // +0x00
  unsigned mRef;              // +0x04
  unsigned m08, m0c;
  float    f10[22];           // +0x10 .. +0x64
  PDVec4   v68;               // +0x68
  unsigned m78;
  float    f7c;
  unsigned short s80;
  unsigned short pad82;
  float    f84;
  PDVec4   v88;               // +0x88
  unsigned m98;
  float    f9c;
  PDVec4   va0;               // +0xa0
  unsigned mb0;
  float    fb4;
  PDVec4   vb8;               // +0xb8
  unsigned mc8;
  float    fcc, fd0;
  PDVec12  vd4;               // +0xd4
  float    fe8, fec, ff0;
  PDVec4   vf4;               // +0xf4
  unsigned m104;
  float    f108;
  unsigned m10c;
  PDBlock32 blk110;           // +0x110
  unsigned char b130[8];      // +0x130
  float    f138[13];          // +0x138 .. +0x168
  PDRecVec1 r16c;             // +0x16c
  unsigned char b180[4];      // +0x180
  PDVec12  v184;              // +0x184
  PDVec4   v198;              // +0x198
  unsigned m1a8;
  PDVecAssigner a1ac;         // +0x1ac
  float    f1c0[9];           // +0x1c0 .. +0x1e0
  unsigned m1e4;
  unsigned d1e8[6];           // +0x1e8 .. +0x1fc
  PDElemVector e200;          // +0x200
  float    f234, f238, f23c;
  PDVec4   v240;              // +0x240
  unsigned m250;
  float    f254, f258;
  PDRecVec2 r25c;             // +0x25c
  ParticlesDescription(const ParticlesDescription& src);
};
typedef char PD_size_check[(sizeof(ParticlesDescription) == 0x270) ? 1 : -1];
typedef char PD_vec_check[(sizeof(PDVec4) == 0x10 && sizeof(PDRecVec2) == 0x14) ? 1 : -1];

// ================================================================================
// @ 0x00aa7220
// Single flat colour: forces a 1-entry colour vector at +0x70, stores the value,
// sets flag bit 0 and the default alpha/params, then runs the shared parser.
void cCommand::ExecuteSingleColor(cArguments* args)
{
  const char** main = args->MainArguments(1);

  ((SpVector<float>*)(mDesc->p + 0x70))->resize(1);
  float* dst = mDesc->at<float*>(0x70);
  *dst = mEval->Evaluate(main[0]);

  mDesc->at<uint32_t>(0x10) |= 1;
  mDesc->at<float>(0x84) = 0.01f;
  _ReadWriteBarrier();          // the original re-reads mDesc for the +0x88 store
  mDesc->at<uint16_t>(0x88) = 1;

  FUN_00aa3040(args, (int)(mDesc->p + 8), mEval);
}

// ================================================================================
// @ 0x00aa72a0
// Colour ramp: 1-entry colour at +0x70, flag 0x2, optional "delay" (+0x24/+0x28),
// and a "hold"/"kill" option setting flag 0x10000000 or 0x8000000 + bit 0x14:1.
void cCommand::ExecuteColorRamp(cArguments* args)
{
  const char** main = args->MainArgumentsMin((const char**)0, 1);
  Desc* d = mDesc;

  FUN_004afc80(1);
  float* dst = d->at<float*>(0x70);
  *dst = mEval->Evaluate(main[0]);

  d->at<uint32_t>(0x10) |= 2;

  {
    int cnt = 0;
    const char** dl = args->OptionArguments("delay", &cnt, 1, 2);
    if (dl) {
      float v[2];
      float* r = (float*)FUN_00aa2fe0(v, mEval, (void*)0, (void*)0);
      d->at<float>(0x24) = r[0];
      d->at<float>(0x28) = r[1];
    }
  }

  int rcnt = 0;
  const char** ramp = args->OptionArguments("hold", &rcnt, 1, 0x7fffffff);
  if (ramp == 0) {
    int cnt = 0;
    ramp = args->OptionArguments("kill", &cnt, 1, 2);
    if (ramp == 0)
      return;
    d->at<uint32_t>(0x10) |= 0x8000000;
    d->at<uint32_t>(0x14) |= 1;
  } else {
    d->at<uint32_t>(0x10) |= 0x10000000;
  }

  d->at<float>(0x84) = mEval->Evaluate(ramp[0]);
  d->at<uint16_t>(0x88) = 1;
}

// ================================================================================
// @ 0x00aa73b0
// Build/refresh the description: unless forced, latch the effect state byte at
// +0x170, allocate a 0x270-byte ParticlesDescription copy-constructed from the
// object at +0x40, install it, then terminate the pending byte vector at +0x2b8.
void cCommand::BuildDescription(bool force)
{
  uint8_t* self = (uint8_t*)this;
  if (!force) {
    if (*(uint8_t*)(self + 0x2c8))
      *(uint32_t*)(self + 0x48) |= 0x80000000;
    if (*(uint8_t*)(self + 0x170) == 0) {
      if (*(bool*)(self + 0x2c8) != 0) {
        *(uint8_t*)(self + 0x170) = 2;
      } else {
        if (((g_descKeep2 & *(uint32_t*)(self + 0x4c)) |
             (g_descKeep1 & *(uint32_t*)(self + 0x48))) != 0)
          *(uint8_t*)(self + 0x170) = 1;
      }
    }
    void* p = operator_new(0x270, "Swarm/ParticlesDescription", 0, 0, 0, 0);
    ParticlesDescription* desc =
        p ? ::new ((void*)p) ParticlesDescription(*(const ParticlesDescription*)(self + 0x40))
          : (ParticlesDescription*)0;
    ((DescInstaller*)*(void**)(self + 0x30))->Install(*(void**)(self + 0x2b8),
                                                      *(int*)(self + 0x34), desc);
  }
  if (*(uint8_t**)(self + 0x2b8) != *(uint8_t**)(self + 0x2bc)) {
    **(uint8_t**)(self + 0x2b8) = 0;
    *(uint32_t*)(self + 0x2bc) = (uint32_t)(unsigned)*(uint8_t**)(self + 0x2b8);
  }
}

// ================================================================================
// ParticlesDescription(const ParticlesDescription&) — see declaration at 0x00aa6c60.
ParticlesDescription::ParticlesDescription(const ParticlesDescription& src)
{
  mRef = 0;
  mpVtbl = (void*)g_1458df8;
  m08 = src.m08;
  m0c = src.m0c;
  f10[0] = src.f10[0];
  f10[1] = src.f10[1];
  f10[2] = src.f10[2];
  f10[3] = src.f10[3];
  f10[4] = src.f10[4];
  f10[5] = src.f10[5];
  f10[6] = src.f10[6];
  f10[7] = src.f10[7];
  f10[8] = src.f10[8];
  f10[9] = src.f10[9];
  f10[10] = src.f10[10];
  f10[11] = src.f10[11];
  f10[12] = src.f10[12];
  f10[13] = src.f10[13];
  f10[14] = src.f10[14];
  f10[15] = src.f10[15];
  f10[16] = src.f10[16];
  f10[17] = src.f10[17];
  f10[18] = src.f10[18];
  f10[19] = src.f10[19];
  f10[20] = src.f10[20];
  f10[21] = src.f10[21];
  PDCopyVec4(v68, src.v68);
  f7c = src.f7c;
  s80 = src.s80;
  f84 = src.f84;
  PDCopyVec4(v88, src.v88);
  f9c = src.f9c;
  PDCopyVec4(va0, src.va0);
  fb4 = src.fb4;
  PDCopyVec4(vb8, src.vb8);
  fcc = src.fcc;
  fd0 = src.fd0;
  vd4.CopyFrom(&src.vd4);
  fe8 = src.fe8;
  fec = src.fec;
  ff0 = src.ff0;
  PDCopyVec4(vf4, src.vf4);
  f108 = src.f108;
  blk110 = src.blk110;
  b130[0] = src.b130[0];
  b130[1] = src.b130[1];
  b130[2] = src.b130[2];
  b130[3] = src.b130[3];
  b130[4] = src.b130[4];
  b130[5] = src.b130[5];
  b130[6] = src.b130[6];
  b130[7] = src.b130[7];
  f138[0] = src.f138[0];
  f138[1] = src.f138[1];
  f138[2] = src.f138[2];
  f138[3] = src.f138[3];
  f138[4] = src.f138[4];
  f138[5] = src.f138[5];
  f138[6] = src.f138[6];
  f138[7] = src.f138[7];
  f138[8] = src.f138[8];
  f138[9] = src.f138[9];
  f138[10] = src.f138[10];
  f138[11] = src.f138[11];
  f138[12] = src.f138[12];
  r16c.reserveFill(&src.r16c);
  b180[0] = src.b180[0];
  b180[1] = src.b180[1];
  b180[2] = src.b180[2];
  b180[3] = src.b180[3];
  v184.CopyFrom(&src.v184);
  PDCopyVec4(v198, src.v198);
  a1ac.Assign(&src.a1ac);
  f1c0[0] = src.f1c0[0];
  f1c0[1] = src.f1c0[1];
  f1c0[2] = src.f1c0[2];
  f1c0[3] = src.f1c0[3];
  f1c0[4] = src.f1c0[4];
  f1c0[5] = src.f1c0[5];
  f1c0[6] = src.f1c0[6];
  f1c0[7] = src.f1c0[7];
  f1c0[8] = src.f1c0[8];
  d1e8[0] = src.d1e8[0];
  d1e8[1] = src.d1e8[1];
  d1e8[2] = src.d1e8[2];
  d1e8[3] = src.d1e8[3];
  d1e8[4] = src.d1e8[4];
  d1e8[5] = src.d1e8[5];
  e200.Assign(&src.e200);
  f234 = src.f234;
  f238 = src.f238;
  f23c = src.f23c;
  PDCopyVec4(v240, src.v240);
  f254 = src.f254;
  f258 = src.f258;
  r25c.reserveFill2(&src.r25c);
}
