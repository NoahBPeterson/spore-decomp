// src/game/Swarm/LightDescription.cpp -- migrated from slice(s) s00a987c0, s00a978d0 by tools/migrate/rewrite.py
// Object file: Swarm/LightDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/IO/IStream.h"
#include "eastl/vector.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <string.h>
#include "EA/IO/StreamAdapter.h"
extern wchar_t gEmptyString16[];
struct Vec0C {  // defined in SPEngine/_at_006f0000.cpp
    Vec0C& Assign(Vec0C const*);  // 0x006f5cd0
};
namespace EA {
namespace Swarm {
struct cEffectsParser_s535880 {  // defined in Swarm/EffectsParser.cpp
    int GetInheritedDescription(int, int, void*);  // 0x00a6f090
}; } }
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};

// unnamed retail callees and globals (address in the comment)
namespace EA { namespace IO {
bool WriteUint32(IStream* stream, const unsigned int* in, unsigned int count, int endian);   // 0x0093aa70
}}
extern "C" void  WriteVec3Vec(void* stream, void* v) throw(...);                         // (0x7ec580)
extern void* Ser250(EA::IO::IStream* s, const eastl::vector<float>* vec); // (0x7d0250)
static const float g_realOne = 1.0f;             // (0x1485720)
extern "C" char kRefCountBaseVtbl[];          // (0x13ef094) SP::Audio::IEventModifier
extern char vtable_Light0[];          // (0x145884c)
extern char vtable_Light1[];          // (0x1458848)

// ---- items of slice s00a978d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
typedef unsigned char  u8;
typedef unsigned int   u32;
extern "C" void  WriteVec3Vec(void* stream, void* v) throw(...);                         // (0x7ec580)
extern void* Ser250(EA::IO::IStream* s, const eastl::vector<float>* vec); // (0x7d0250)
// (0x1485720)
extern "C" u16     g_1667bad[];   // (0x1667bad)
extern char vtable_Light0[];          // (0x145884c)
extern char vtable_Light1[];          // (0x1458848)
struct Str16                          // eastl::string16-ish (0xc bytes)
{
	const void* mpBegin;               // +0x00
	const void* mpEnd;                 // +0x04
	u32         mCapacity;             // +0x08
};
static inline void DestroySpVector(void* mpBegin)
{
	if (mpBegin && ((int*)mpBegin)[-1])
		operator delete[](mpBegin);
}
struct EffectObjB
{
	void* mpVtbl;                      // +0x00
	char  pad04[0x14];                 // +0x04
	void* mpVec18;                     // +0x18
	char  pad1c[0x10];                 // +0x1c
	void* mpVec2c;                     // +0x2c
	char  pad30[0x10];                 // +0x30
	void* mpVec40;                     // +0x40

	void Destroy();
};
struct EffectObjB2
{
	void* mpVtbl;                      // +0x00
	char  pad04[4];                    // +0x04
	u32   mn08;                        // +0x08
	u8    mb0c;                        // +0x0c
	char  pad0d[3];                    // +0x0d
	float mf10;                        // +0x10
	u16   mw14;                        // +0x14
	char  pad16[2];                    // +0x16
	void* mVec18[3];                   // +0x18
	char  pad24[8];                    // +0x24
	void* mVec2c[3];                   // +0x2c
	char  pad38[8];                    // +0x38
	void* mVec40[3];                   // +0x40
	char  pad4c[8];                    // +0x4c
	float mf54;                        // +0x54
};
namespace ArgScript {
struct LightEffect
{
	void*  mpVtbl;                     // +0x00
	char   pad04[0x30];                // +0x04
	u32    mn34;                       // +0x34
	void*  mpVtbl2;                    // +0x38
	u32    mn3c;                       // +0x3c
	u32    mn40;                       // +0x40
	u8     mb44;                       // +0x44
	char   pad45[3];                   // +0x45
	float  mf48;                       // +0x48
	u16    mw4c;                       // +0x4c
	char   pad4e[2];                   // +0x4e
	u32    mV1a;                       // +0x50
	u32    mV1b;                       // +0x54
	u32    mV1c;                       // +0x58
	char   pad5c[8];                   // +0x5c
	u32    mV2a;                       // +0x64
	u32    mV2b;                       // +0x68
	u32    mV2c;                       // +0x6c
	char   pad70[8];                   // +0x70
	u32    mV3a;                       // +0x78
	u32    mV3b;                       // +0x7c
	u32    mV3c;                       // +0x80
	char   pad84[8];                   // +0x84
	float  mf8c;                       // +0x8c
	Str16  mStr90;                     // +0x90

	LightEffect();
};  // namespace ArgScript
}
struct LifeSub                         // *(cmd+0x0c) + 4
{
	char  pad00[8];                    // +0x00
	u32   mFlags;                      // +0x08
	char  pad0c[4];                    // +0x0c
	float mf10;                        // +0x10
	u16   mw14;                        // +0x14
};
struct LifeData
{
	char   pad00[4];                   // +0x00
	LifeSub sub;                       // +0x04  (the object reached through cmd+0x0c, +4)
};
struct LifeHost                        // the object at command+0x04 (+0x98 returns float, +0xa0 returns u16)
{
	void* mpVtbl;                      // +0x00
};
struct cCameraLifeCommand
{
	void*      mpVtbl;                 // +0x00
	LifeHost*  mpHost;                 // +0x04
	char       pad08[4];               // +0x08
	LifeData*  mpData;                 // +0x0c

	void Execute(void* args);
};
// ---- items of slice s00a978d0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" u16     g_1667bad[];   // (0x1667bad)

// ---- items of slice s00a987c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// Script keywords the light parser registers its commands under (one table in retail).
const char* gLightScriptKeywords[7] = { "light", "type", "life", "color", "strength", "size", "spotWidth" };
extern const char g_str_LightType[] = "ArgScript/LightType";         // 0x01458974
extern const char g_str_LightLife[] = "ArgScript/LightLife";         // 0x01458960
extern const char g_str_LightColor[] = "ArgScript/LightColor";        // 0x01458948
extern const char g_str_LightStrength[] = "ArgScript/LightStrength";     // 0x01458930
extern const char g_str_LightSize[] = "ArgScript/LightSize";         // 0x0145891c
extern const char g_str_LightSpotWidth[] = "ArgScript/LightSpotWidth";    // 0x01458900
extern const char g_str_LightEffect[] = "ArgScript/LightEffect";       // 0x014589a0
extern const char g_str_GroupLight[] = "ArgScript/GroupLight";        // 0x01458988
struct LightTypeName { const char* mpName; int mType; };
LightTypeName g_str_ambient[] = {            // 0x01565248
    { "ambient", 0 }, { "dir", 1 }, { "directional", 1 }, { "point", 2 }, { "spot", 3 }, { "area", 4 }, { 0, 0 } };
extern const char g_str_penumbra[] = "penumbra";          // 0x014589b8
extern const char g_str_Swarm[] = "Swarm";             // 0x013f1fdc
extern void* g_vtbl_LightType;      // 0x01458870
extern void* g_vtbl_LightLife;      // 0x01458888
extern void* g_vtbl_LightColor;     // 0x014588a0
extern void* g_vtbl_LightStrength;  // 0x014588b8
extern void* g_vtbl_LightSize;      // 0x014588d0
extern void* g_vtbl_LightSpotWidth; // 0x014588e8
extern void* g_vtbl_LightEffectSub;  // 0x01458848
extern char g_vtbl_GroupLight[];   // 0x01458830
extern void __stdcall Vec0C_erase(void* first, void* last);   // 0x9e0480 (ret 8)
extern void __stdcall VecClear3(void* vec, void* p1, int zero);   // 0x11e0744
void __stdcall ArgScript_Text_SetUserData(void* self, void* p);      // 0xfd9450
void __stdcall ArgScript_cCommandBase_ctor(void* p);                 // 0x83c800
void __stdcall ArgScript_cCommandBase_OnRegister(void* self, void* p1, void* p2); // 0x83c780
struct AppPropsFieldsOps {
    void ctor();                                                             // 0x0083cdd0
};
extern "C" unsigned char __cdecl ParseEnum(const char* s, const void* tbl) throw(...);   // 0x840bb0
inline void* EAAlloc(unsigned int n, const char* name)
{
    return operator new[](n, name, 0, 0, 0, 0);
}
template<class P>
struct CurveIter_ea0 {
    P mCurrent;
    explicit CurveIter_ea0(P p) : mCurrent(p) {}
    P base() const { return mCurrent; }
};
template<class T>
__forceinline CurveIter_ea0<T*> CopyCurve_ea0(CurveIter_ea0<const T*> first,
                                              CurveIter_ea0<const T*> last,
                                              CurveIter_ea0<T*> result)
{
    const int byteCount = (int)((const char*)last.base() - (const char*)first.base());
    return CurveIter_ea0<T*>((T*)memcpy(result.base(), first.base(), (unsigned)byteCount)
                             + (byteCount >> 2));
}
struct FVec5 {                       // 5-word eastl::vector<float>
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    int mAllocator[2];
    void reserve(int n, const int* alloc);               // 0x4aa350
    float* insert_end(float* first, unsigned int n);     // 0x11e0744
    __forceinline void copy_construct(const FVec5& src)
    {
        reserve((int)(src.mpEnd - src.mpBegin), src.mAllocator);
        mpEnd = CopyCurve_ea0<float>(CurveIter_ea0<const float*>(src.mpBegin),
                                     CurveIter_ea0<const float*>(src.mpEnd),
                                     CurveIter_ea0<float*>(mpBegin)).base();
    }
};
struct Vec0C5 {                      // 5-word eastl::vector<3-float element>
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* mpName;
    int   mpExtra;
    void copy_construct(const Vec0C5& src);              // 0x6f50f0
};
struct LightEffectSub {
    void* v00;                       // +0x00
    int   n04;                       // +0x04
    int   n08;                       // +0x08
    unsigned char n0c;               // +0x0c
    float f10;                       // +0x10
    short s14;                       // +0x14
    void* v18a;                      // +0x18 (3-float element storage)
    void* v18b;
    void* v18c;
    float f24;                       // +0x24
    float f28;                       // +0x28
    FVec5 v2c;                       // +0x2c
    FVec5 v40;                       // +0x40
    float f54;                       // +0x54

    LightEffectSub() {}
    LightEffectSub& operator=(const LightEffectSub& src);
    LightEffectSub& copy_construct(const LightEffectSub& src);
    void Read(void* stream, int n);
    void InstallA(char flag);
};
struct LightEffect_s00a9_87c0 {
    void* v00;
    int   pad[12];
    void* p34;                       // +0x34
    LightEffectSub sub38;            // +0x38  (0x58 bytes)
    void* s90;                       // +0x90  string begin
    void* s94;                       // +0x94
    int   s98;
    void InstallA(char flag);
};
struct ArgCommand {
    void* v00;                       // +0x00
    void* p04;                       // +0x04  parser / manager
    void* v08;                       // +0x08
    void* p0c;                       // +0x0c  light sub-data
    int   pad1[9];                   // +0x10 .. +0x33
    void* p34;                       // +0x34
    LightEffectSub sub38;            // +0x38
    void* s90;                       // +0x90
    void* s94;                       // +0x94
    int   s98;
    void ExecuteType(void* args);
    void ExecuteLife(void* args);
    void ExecuteColor(void* args);
    void ExecuteSize(void* args);
    void ExecuteSpotWidth(void* args);
    void ExecuteEffect(void* args);
    void OnRegister(void* parser, void* state);
};
struct FloatVec {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    const char* mpName;
    int mpExtra;
    void DoInsertValue(float* pos, const float& v);   // 0x00455660 (ret 8)
    FloatVec& operator=(const FloatVec& src);         // 0x0050d4e0
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const float& v)
    {
        if (mpEnd < mpCapacity) { float* p = mpEnd; mpEnd = p + 1; if (p) *p = v; }
        else DoInsertValue(mpEnd, v);
    }
};
struct IVtScript;
void AddToScript(IVtScript* groupRegistry, IVtScript* commandRegistry) throw(...);
static void* MakeCommand(unsigned int sz, const char* name, void* vtbl);
struct IVtParser {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void AddCommand(const char* slot, void* cmd);   // +0x18
};
static void* MakeCommand(unsigned int sz, const char* name, void* vtbl)
{
    unsigned char* p = (unsigned char*)EAAlloc(sz, name);
    if (!p) return 0;
    ArgScript_cCommandBase_ctor(p);
    *(void**)p = vtbl;
    return p;
}
struct EaString {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* mpAlloc;
};
struct cEffectsParser {
};
struct IVtScript {    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void AddCommand(const char* slot, void* cmd);   // +0x14
    virtual void AddCommand18(const char* slot, void* cmd);              // +0x18
};
struct CtorHost { void* CtorLightEffect(); /* 0x00a98670 */ };
struct IVtParser2 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
    virtual void   NotifyChanged(void* self);               // +0x8c
virtual void v90();
virtual void v94();
    virtual float  ParseScalar(const char* s);              // +0x98
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
    virtual void vac();
    virtual float* ParseVec3(float* out, const char* s);    // +0xb0
};
struct Elem0C { float x, y, z; };
struct Elem0CVec {
    Elem0C* mpBegin;
    Elem0C* mpEnd;
    Elem0C* mpCapacity;
    const char* mpName;
    int mpExtra;
};
extern void __stdcall ScaleCurve(Elem0C* pos, const Elem0C* v);   // 0x7ed1b0 (ret 8)
struct DescInstaller {
    void InstallA(char const *str, int t, int desc);   // 0xa6f9c0 (thiscall: ecx=installer)
};
// ---- items of slice s00a987c0 end

// ---- local stand-ins for the unnamed retail callees of the byte-exact s00a987c0 / s00a98b00 bodies
struct C_0083c780_s00a987c0 { void FUN_0083c780(unsigned int, unsigned int); }; // 0x0083c780
namespace EA { namespace Text { class Font { public: virtual void SetUserData(void* p); }; } }   // 0x00fd9450
struct il2c_vc0_s00a987c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(int, int);
};
struct il2c_vc1_s00a987c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(int, int);
};
struct il2c_vc2_s00a987c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(int, int);
};
struct il2c_vc3_s00a987c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(int, int);
};
struct il2c_vc4_s00a987c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(int, int);
};
struct il2c_vc5_s00a987c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6(int, int);
};
struct Vec3Vec {                                                                             // Swarm curve points
    void ScaleCurve(rw::math::fpu::Vector3Template<float, 0>* pos, rw::math::fpu::Vector3Template<float, 0>* v);   // 0x007ed1b0
};
struct C_009e0480_s00a98b00 { void FUN_009e0480(unsigned int, unsigned int); };             // 0x009e0480
struct il2c_vc0_s00a98b00 {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual int s44(int, int);
};
// ---- end byte-exact stand-ins

// @ 0x00a98520
void EffectObjB::Destroy()
{
	DestroySpVector(mpVec40);
	DestroySpVector(mpVec2c);
	DestroySpVector(mpVec18);
	mpVtbl = (void*)kRefCountBaseVtbl;
}

// @ 0x00a985c0
void FUN_00a985c0(void* stream, EffectObjB2* o)
{
	{
		u32 v = o->mn08;
		EA::IO::WriteUint32((EA::IO::IStream *)stream, &v, 1, 0);
	}
	{
		u8 b = o->mb0c;
		EA::IO::StreamWrite((EA::IO::IStream *)stream, &b, 1);
	}
	{
		float f = o->mf10;
		EA::IO::WriteUint32((EA::IO::IStream *)stream, reinterpret_cast<const unsigned int*>(&f), 1, 0);
	}
	{
		u16 w = o->mw14;
		EA::IO::WriteUint16((EA::IO::IStream *)stream, &w, 1, 0);
	}

	WriteVec3Vec(stream, o->mVec18);
	Ser250((EA::IO::IStream*)stream, (const eastl::vector<float>*)o->mVec2c);
	Ser250((EA::IO::IStream*)stream, (const eastl::vector<float>*)o->mVec40);

	{
		float f = o->mf54;
		EA::IO::WriteUint32((EA::IO::IStream *)stream, reinterpret_cast<const unsigned int*>(&f), 1, 0);
	}
}

namespace ArgScript {
struct EmptyString_00a98670 {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    int mAllocator;
    EmptyString_00a98670()
    {
        mpBegin = (unsigned short*)gEmptyString16;
        mpEnd = (unsigned short*)gEmptyString16;
        mpCapacity = (unsigned short*)&g_1667bad;
    }
};
struct Vector_00a98670 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* mAllocator[2];
    Vector_00a98670() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
} struct AppPropsFields {
    char mFields[0x30];
    AppPropsFields();   // 0x0083cdd0
    virtual void Slot0();
}; namespace ArgScript {
struct Target_00a98670 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_00a98670 {
    Target_00a98670* mpObject;
    Ref_00a98670(Target_00a98670* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_00a98670()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Count_00a98670 {
    int mnRefCount;   // +0x3c
    Count_00a98670() : mnRefCount(0) {}
};
struct LightDescription_00a98670 : Count_00a98670 {
    Ref_00a98670 mn40;   // +0x40
    bool mb44;   // +0x44
    float mf48;   // +0x48
    short mw4c;   // +0x4c
    Vector_00a98670 mV1;   // +0x50
    Vector_00a98670 mV2;   // +0x64
    Vector_00a98670 mV3;   // +0x78
    float mf8c;   // +0x8c
    LightDescription_00a98670()
        : mb44(true),
          mf48(1.0f),
          mw4c(0),
          mf8c(0.0f) {}
    virtual void Slot0();
};
struct LightEffect_00a98670 : AppPropsFields {
    unsigned mnId;                    // +0x34
    LightDescription_00a98670 mDescription;   // +0x38
    EmptyString_00a98670 mName;              // +0x90
    LightEffect_00a98670();
    virtual void Slot0() = 0;
};
// @ 0x00a98670
LightEffect_00a98670::LightEffect_00a98670()
    : mnId(0xcd338355)
{
}
}  // namespace ArgScript

// @ 0x00a98700
void cCameraLifeCommand::Execute(void* args)
{
	LifeSub* d = &mpData->sub;
	int* v = (int*)static_cast<EA::ArgScript::cArguments*>(args)->MainArguments(1);

	float f = (*(float(__thiscall**)(void*, int))(*(char**)mpHost + 0x98))(mpHost, *v);
	d->mf10 = f;

	if (static_cast<EA::ArgScript::cArguments*>(args)->HasFlag("single")) {
		d->mw14 = 1;
		return;
	}

	int count;
	int* p = (int*)static_cast<EA::ArgScript::cArguments*>(args)->OptionArguments("loop", &count, 0, 1);
	if (p != 0) {
		if (count > 0) {
			d->mw14 = (*(u16(__thiscall**)(void*, int))(*(char**)mpHost + 0xa0))(mpHost, *p);
			return;
		}
		d->mw14 = 0;
		return;
	}
	p = (int*)static_cast<EA::ArgScript::cArguments*>(args)->OptionArguments("sustain", &count, 0, 1);
	if (p == 0)
		return;
	d->mFlags |= 8;
	if (count > 0) {
		d->mw14 = (*(u16(__thiscall**)(void*, int))(*(char**)mpHost + 0xa0))(mpHost, *p);
		return;
	}
	d->mw14 = 1;
}

// @ 0x00a987c0
extern "C" void __fastcall FUN_00a987c0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1018;
    int t1019;
    int t1020;
    int t1025;
    int t1027;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1042;
    int t1048;
    int t1049;
    int t1050;
    int t1054;
    int t1057;
    int t1063;
    int t1064;
    int t1065;
    int t1069;
    int t1072;
    int t1078;
    int t1079;
    int t1080;
    int t1084;
    int t1087;
    int t1093;
    int t1094;
    int t1095;
    int t1099;
    int t1102;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a8));
    if (t1003 != (int)0) {
        t1005 = (int)(t1003 + (int)(-12));
    } else {
        t1005 = (int)((int)0);
    }
    *(int*)((char*)(t1002) + 48) = (int)(t1005);
    t1006 = (int)((int)(a4));
    t1007 = (int)(t1002);
    ((C_0083c780_s00a987c0*)(t1007))->FUN_0083c780((unsigned int)(t1006), (unsigned int)(t1003));
    t1011 = (int)(t1002 + (int)52);
    t1012 = (int)(t1002);
    ((EA::Text::Font*)(t1012))->Font::SetUserData((void*)(t1011));
    t1018 = (int)operator new[](16, g_str_LightType, 0, 0, 0, 0);
    t1019 = (int)(t1018);
    if (t1019 != (int)0) {
        t1020 = (int)(t1019);
        ((EA::ArgScript::cCommandBase*)(t1020))->cCommandBase::cCommandBase();
        *(int*)((char*)(t1019)) = (int)((int)&g_vtbl_LightType);
    } else {
        t1019 = (int)((int)0);
    }
    t1025 = (int)((int)(gLightScriptKeywords[1]));
    t1027 = (int)(t1002);
    ((il2c_vc0_s00a987c0*)(t1027))->s6((int)(t1025), (int)(t1019));
    t1033 = (int)operator new[](16, g_str_LightLife, 0, 0, 0, 0);
    t1034 = (int)(t1033);
    if (t1034 != (int)0) {
        t1035 = (int)(t1034);
        ((EA::ArgScript::cCommandBase*)(t1035))->cCommandBase::cCommandBase();
        *(int*)((char*)(t1034)) = (int)((int)&g_vtbl_LightLife);
    } else {
        t1034 = (int)((int)0);
    }
    t1039 = (int)((int)(gLightScriptKeywords[2]));
    t1042 = (int)(t1002);
    ((il2c_vc1_s00a987c0*)(t1042))->s6((int)(t1039), (int)(t1034));
    t1048 = (int)operator new[](16, g_str_LightColor, 0, 0, 0, 0);
    t1049 = (int)(t1048);
    if (t1049 != (int)0) {
        t1050 = (int)(t1049);
        ((EA::ArgScript::cCommandBase*)(t1050))->cCommandBase::cCommandBase();
        *(int*)((char*)(t1049)) = (int)((int)&g_vtbl_LightColor);
    } else {
        t1049 = (int)((int)0);
    }
    t1054 = (int)((int)(gLightScriptKeywords[3]));
    t1057 = (int)(t1002);
    ((il2c_vc2_s00a987c0*)(t1057))->s6((int)(t1054), (int)(t1049));
    t1063 = (int)operator new[](16, g_str_LightStrength, 0, 0, 0, 0);
    t1064 = (int)(t1063);
    if (t1064 != (int)0) {
        t1065 = (int)(t1064);
        ((EA::ArgScript::cCommandBase*)(t1065))->cCommandBase::cCommandBase();
        *(int*)((char*)(t1064)) = (int)((int)&g_vtbl_LightStrength);
    } else {
        t1064 = (int)((int)0);
    }
    t1069 = (int)((int)(gLightScriptKeywords[4]));
    t1072 = (int)(t1002);
    ((il2c_vc3_s00a987c0*)(t1072))->s6((int)(t1069), (int)(t1064));
    t1078 = (int)operator new[](16, g_str_LightSize, 0, 0, 0, 0);
    t1079 = (int)(t1078);
    if (t1079 != (int)0) {
        t1080 = (int)(t1079);
        ((EA::ArgScript::cCommandBase*)(t1080))->cCommandBase::cCommandBase();
        *(int*)((char*)(t1079)) = (int)((int)&g_vtbl_LightSize);
    } else {
        t1079 = (int)((int)0);
    }
    t1084 = (int)((int)(gLightScriptKeywords[5]));
    t1087 = (int)(t1002);
    ((il2c_vc4_s00a987c0*)(t1087))->s6((int)(t1084), (int)(t1079));
    t1093 = (int)operator new[](16, g_str_LightSpotWidth, 0, 0, 0, 0);
    t1094 = (int)(t1093);
    if (t1094 != (int)0) {
        t1095 = (int)(t1094);
        ((EA::ArgScript::cCommandBase*)(t1095))->cCommandBase::cCommandBase();
        *(int*)((char*)(t1094)) = (int)((int)&g_vtbl_LightSpotWidth);
    } else {
        t1094 = (int)((int)0);
    }
    t1099 = (int)((int)(gLightScriptKeywords[6]));
    t1102 = (int)(t1002);
    ((il2c_vc5_s00a987c0*)(t1102))->s6((int)(t1099), (int)(t1094));
    return;
}

// @ 0x00a98990
void AddToScript(IVtScript* groupRegistry, IVtScript* commandRegistry) throw(...)
{
    void* command = operator new[](0xa0, g_str_LightEffect, 0, 0, 0, 0);
    if (command != 0)
        command = ((CtorHost*)command)->CtorLightEffect();
    else
        command = 0;
    commandRegistry->AddCommand(gLightScriptKeywords[0], command);

    void* group = operator new[](0x10, g_str_GroupLight, 0, 0, 0, 0);
    if (group != 0) {
        ((EA::ArgScript::cCommandBase*)group)->cCommandBase::cCommandBase();
        *(void**)group = (void*)g_vtbl_GroupLight;
    } else {
        group = 0;
    }
    groupRegistry->AddCommand18(gLightScriptKeywords[0], group);
}

// The light record the type command fills in: its kind byte and its list of float values.
struct LightSubData_a98a80 {
    char          mPad00[0x10];
    unsigned char mType;                                     // +0x10
    char          mPad11[0x33];
    FloatVec      mValues;                                   // +0x44
};

// @ 0x00a98a80
void ArgCommand::ExecuteType(void* argsRaw)
{
    EA::ArgScript::cArguments* args = (EA::ArgScript::cArguments*)argsRaw;
    const char** a = (const char **)(args->MainArguments(1));
    unsigned char e = ParseEnum(a[0], g_str_ambient);
    ((LightSubData_a98a80*)p0c)->mType = e;
    if (((LightSubData_a98a80*)p0c)->mType == 4) {
        LightSubData_a98a80* sub = ((LightSubData_a98a80*)p0c);
        if (sub->mValues.empty())
            sub->mValues.push_back(1.0f);
    }
}

// @ 0x00a98b00
extern "C" int __fastcall FUN_00a98b00(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1012;
    int t1011;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1021;
    int t1022;
    int t1025;
    int v_l12[3];
    int t1026;
    int t1029;
    int t1031;
    int t1030;
    int t1032;
    int t1037;
    int t1038;
    t1003 = (int)((int)&a4);
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    t1007 = (int)((EA::ArgScript::cArguments*)(t1006))->MainArguments((int *)((unsigned int)(t1003)), (unsigned int)((int)1), (unsigned int)((int)2147483647));
    t1010 = (int)(*(int*)((char*)(t1005) + 12));
    t1012 = (int)(t1010 + (int)28);
    t1011 = (int)(*(int*)((char*)(t1012) + 4));
    t1013 = (int)(t1007);
    t1014 = (int)(*(int*)((char*)(t1012)));
    ((C_009e0480_s00a98b00*)(t1012))->FUN_009e0480((unsigned int)(t1014), (unsigned int)(t1011));
    t1018 = (int)((int)(a4));
    t1019 = (int)((int)0);
    if (t1018 > (int)0) {
        do {
            t1021 = (int)(*(int*)((char*)(t1013) + (t1019)*4));
            t1022 = (int)(*(int*)((char*)(t1005) + 4));
            t1025 = (int)((int)&v_l12);
            t1026 = (int)((il2c_vc0_s00a98b00*)(t1022))->s44((int)(t1025), (int)(t1021));
            t1029 = (int)(*(int*)((char*)(t1005) + 12));
            t1031 = (int)(t1029 + (int)28);
            t1030 = (int)(*(int*)((char*)(t1031) + 4));
            if ((unsigned int)(t1030) < (unsigned int)*(int*)((char*)(t1031) + 8)) {
                t1032 = (int)(t1030 + (int)12);
                *(int*)((char*)(t1031) + 4) = (int)(t1032);
                if (t1030 != (int)0) {
                    *(float*)((char*)(t1030)) = (float)(*(float*)((char*)(t1026)));
                    *(float*)((char*)(t1030) + 4) = (float)(*(float*)((char*)(t1026) + 4));
                    *(float*)((char*)(t1030) + 8) = (float)(*(float*)((char*)(t1026) + 8));
                }
            } else {
                ((Vec3Vec*)(t1031))->ScaleCurve((rw::math::fpu::Vector3Template<float, 0>*)(t1030), (rw::math::fpu::Vector3Template<float, 0>*)(t1026));
            }
            t1018 = (int)((int)(a4));
            t1019 = (int)(t1019 + (int)1);
        } while (t1019 < t1018);
    }
    t1037 = (int)(*(int*)((char*)(t1005) + 12));
    t1038 = (int)(t1037 + (int)12);
    if (t1018 > (int)0) {
        *(int*)((char*)(t1038)) |= (int)1;
        return (int)(t1018);
    }
    *(int*)((char*)(t1038)) &= (int)(-2);
    return (int)(t1018);
}

struct il2c_vc0_s00a98bc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct C_00455660_s00a98bc0 { void FUN_00455660(unsigned int, unsigned int); };
// @ 0x00a98bc0
void ArgCommand::ExecuteLife(void* argsRaw)
{
    char* il2c_e0;
    int v_l8[2];
    int t1006 = (int)this;
    int t1007 = (int)(*(int*)&(*(float*)&argsRaw));
    int t1008 = (int)((EA::ArgScript::cArguments*)t1007)->MainArguments((int *)((int)&v_l8), 1, 2147483647);
    int t1014 = (*(int*)&p0c) + 48;
    il2c_e0 = (char*)t1014 + 0;
    int t1012 = *(int*)(il2c_e0 + 4);
    int t1013 = *(int*)il2c_e0;
    int t1016 = *(int*)((char*)t1014 + 4) - t1012;
    (v_l8[1]) = t1008;
    memcpy((void*)t1013, (const void*)t1012, t1016);
    int t1022 = -((t1012 - t1013) >> 2);
    int t1023 = t1022 + t1022;
    *(int*)((char*)t1014 + 4) += (t1023 + t1023);
    int t1025 = (v_l8[0]);
    int t1026 = 0;
    if (t1025 > 0) {
        do {
            *(float*)&((*(float*)&argsRaw)) = (float)((float)((il2c_vc0_s00a98bc0*)(*(int*)&p04))->s38((int)((int)(*(int*)((char*)(v_l8[1]) + t1026*4)))));
            int t1037 = (*(int*)&p0c) + 48;
            int t1036 = *(int*)((char*)t1037 + 4);
            if ((unsigned int)t1036 < (unsigned int)*(int*)((char*)t1037 + 8)) {
                *(int*)((char*)t1037 + 4) = (t1036 + 4);
                if (t1036 != 0) {
                    *(float*)t1036 = (float)(float)((*(float*)&argsRaw));
                }
            } else {
                ((C_00455660_s00a98bc0*)t1037)->FUN_00455660(t1036, (unsigned int)((int)((int)&(*(float*)&argsRaw))));
            }
            t1025 = (v_l8[0]);
            t1026 = t1026 + 1;
        } while (t1026 < t1025);
    }
    int t1045 = (*(int*)&p0c) + 12;
    if (t1025 > 0) {
        *(int*)t1045 |= 2;
        return;
    }
    *(int*)t1045 &= (-3);
}

struct il2c_vc0_s00a98c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct C_00455660_s00a98c90 { void FUN_00455660(unsigned int, unsigned int); };
struct C_00838020_s00a98c90 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
// @ 0x00a98c90
void ArgCommand::ExecuteColor(void* argsRaw)
{
    char* il2c_e0;
    int v_l8[2];
    int t1006 = (int)this;
    int t1007 = (int)(*(int*)&(*(float*)&argsRaw));
    int t1008 = (int)((EA::ArgScript::cArguments*)((C_00838020_s00a98c90*)t1007))->MainArguments((int *)((int)&v_l8), 1, 2147483647);
    int t1014 = (*(int*)&p0c) + 68;
    il2c_e0 = (char*)t1014 + 0;
    int t1012 = *(int*)(il2c_e0 + 4);
    int t1013 = *(int*)il2c_e0;
    int t1016 = *(int*)((char*)t1014 + 4) - t1012;
    (v_l8[1]) = t1008;
    memcpy((void*)t1013, (const void*)t1012, t1016);
    int t1022 = -((t1012 - t1013) >> 2);
    int t1023 = t1022 + t1022;
    *(int*)((char*)t1014 + 4) += (t1023 + t1023);
    int t1025 = (v_l8[0]);
    int t1026 = 0;
    if (t1025 > 0) {
        do {
            *(float*)&((*(float*)&argsRaw)) = (float)((float)((il2c_vc0_s00a98c90*)(*(int*)&p04))->s38((int)((int)(*(int*)((char*)(v_l8[1]) + t1026*4)))));
            int t1037 = (*(int*)&p0c) + 68;
            int t1036 = *(int*)((char*)t1037 + 4);
            if ((unsigned int)t1036 < (unsigned int)*(int*)((char*)t1037 + 8)) {
                *(int*)((char*)t1037 + 4) = (t1036 + 4);
                if (t1036 != 0) {
                    *(float*)t1036 = (float)(float)((*(float*)&argsRaw));
                }
            } else {
                ((C_00455660_s00a98c90*)t1037)->FUN_00455660(t1036, (unsigned int)((int)((int)&(*(float*)&argsRaw))));
            }
            t1025 = (v_l8[0]);
            t1026 = t1026 + 1;
        } while (t1026 < t1025);
    }
    int t1045 = (*(int*)&p0c) + 12;
    if (t1025 > 0) {
        *(int*)t1045 |= 4;
        return;
    }
    *(int*)t1045 &= (-5);
}

struct il2c_vc0_s00a98d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
struct il2c_vc1_s00a98d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual float s38(int);
};
extern "C" unsigned char g_014589b8[];
struct C_00455660_s00a98d60 { void FUN_00455660(unsigned int, unsigned int); };
struct C_00838020_s00a98d60 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
// @ 0x00a98d60
void ArgCommand::ExecuteSpotWidth(void* argsRaw)
{
    char* il2c_e0;
    int v_l8[2];
    float t11;
    float t1038;
    float t24;
    int t1006 = (int)this;
    int t1008 = (int)((EA::ArgScript::cArguments*)((C_00838020_s00a98d60*)argsRaw))->MainArguments((int *)(((int)((int)&v_l8))), 1, 2147483647);
    int t1014 = (int)p0c + 68;
    il2c_e0 = (char*)t1014 + 0;
    int t1012 = *(int*)(il2c_e0 + 4);
    int t1013 = *(int*)il2c_e0;
    int t1016 = *(int*)((char*)t1014 + 4) - t1012;
    (v_l8[1]) = t1008;
    memcpy((void*)t1013, (const void*)t1012, t1016);
    int t1022 = -((int)(((int)(t1012 - t1013)) >> 2));
    int t1023 = t1022 + t1022;
    *(int*)((char*)t1014 + 4) += ((int)(t1023 + t1023));
    int t1025 = 0;
    if ((v_l8[0]) > t1025) {
        do {
            float v_l12 = (float)((float)((il2c_vc0_s00a98d60*)p04)->s38((int)(((int)(*(int*)((char*)(((int)((v_l8[1])))) + t1025*4))))));
            int t1036 = (int)p0c + 68;
            int t1035 = *(int*)((char*)t1036 + 4);
            if ((unsigned int)t1035 < (unsigned int)*(int*)((char*)t1036 + 8)) {
                *(int*)((char*)t1036 + 4) = (int)(((int)(t1035 + 4)));
                if (t1035 != 0) {
                    *(float*)t1035 = (float)(((float)v_l12));
                }
            } else {
                ((C_00455660_s00a98d60*)t1036)->FUN_00455660(t1035, (unsigned int)(((int)((int)&v_l12))));
            }
            t1025 = t1025 + 1;
        } while (t1025 < (v_l8[0]));
    }
    int t1044 = (int)((EA::ArgScript::cArguments*)argsRaw)->OptionArguments((char const *)g_014589b8, 1);
    if (t1044 != 0) {
        *(float*)((char*)p0c + 88) = (float)((float)((il2c_vc1_s00a98d60*)p04)->s38((int)(((int)(*(int*)t1044)))));
    }
}

// @ 0x00a98e40
LightEffectSub& LightEffectSub::operator=(const LightEffectSub& src)
{
    n08 = src.n08;
    n0c = src.n0c;
    f10 = src.f10;
    s14 = src.s14;
    ((::Vec0C*)&v18a)->Assign((Vec0C const*)&(*(const Vec0C5*)&src.v18a));
    *(FloatVec*)&v2c = *(const FloatVec*)&src.v2c;
    *(FloatVec*)&v40 = *(const FloatVec*)&src.v40;
    f54 = src.f54;
    return *this;
}

// @ 0x00a98ea0
LightEffectSub& LightEffectSub::copy_construct(const LightEffectSub& src)
{
    n04 = 0;
    v00 = (void*)&g_vtbl_LightEffectSub;             // 0x01458848 placeholder
    n08 = src.n08;
    n0c = src.n0c;
    f10 = src.f10;
    s14 = src.s14;
    ((Vec0C5*)&v18a)->copy_construct(*(const Vec0C5*)&src.v18a);
    v2c.copy_construct(src.v2c);
    v40.copy_construct(src.v40);
    f54 = src.f54;
    return *this;
}

// @ 0x00a98f60
void ArgCommand::ExecuteEffect(void* argsRaw)
{    EA::ArgScript::cArguments* args = (EA::ArgScript::cArguments*)argsRaw;
    int argc;
    const char** a = (const char **)(args->MainArguments(&argc, 1, 3));

    const char* p = a[0];
    ((BasicString*)((char*)this + 0x90))->assign(p, p + strlen(p));

    if (argc > 1) {
        int desc = ((EA::Swarm::cEffectsParser_s535880*)*(void**)((char*)this + 0x30))->GetInheritedDescription((int)((void**)a), argc, (void*)(10));
        if (desc) sub38.operator=(*(const LightEffectSub*)desc);
    }

    ((IVtParser2*)p04)->NotifyChanged(this);}

// @ 0x00a98fd0
void LightEffect_s00a9_87c0::InstallA(char flag)
{
    unsigned char* s = (unsigned char*)this;
    if (flag == 0) {
        void* p = EAAlloc(0x58, g_str_Swarm);
        void* d = p ? &((LightEffectSub*)p)->copy_construct(*(const LightEffectSub*)(s + 0x38)) : 0;
        ((DescInstaller*)*(void**)(s + 0x30))->InstallA((const char *)(*(void**)(s + 0x90)), 10, (int)d);
    }
    if (*(unsigned char**)(s + 0x90) != *(unsigned char**)(s + 0x94)) {
        **(unsigned char**)(s + 0x90) = 0;
        *(void**)(s + 0x94) = *(void**)(s + 0x90);
    }
}
