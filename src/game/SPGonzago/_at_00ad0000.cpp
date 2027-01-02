// Migrated from match/slices into src/game. Each former slice is wrapped in its own
// namespace so its stand-in types stay independent. Function addresses are unchanged.
#include "EA/Allocator/GlobalOperators.h"
#include "EA/AutoRefCount.h"
#include <float.h>
#include <string.h>
#include <intrin.h>
#include "types.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "cSPUILayout.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/Hash/HashString.h"
#include "Spui/SPUIHelpers.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/SPUISpaceFuncs.h"
namespace SP { class cIModelWorld; }
// The game accessors this file reaches through its own views of the returned objects.
namespace SP { class cGameNounManager; cGameNounManager* NounManager(); }
namespace SP { class cPlanetModel; cPlanetModel* PlanetModel(); }
namespace SP { void* TribeRelationshipManager(); }

// C-linkage names several of the views share.
extern "C" char g_13ec458[];
extern "C" char g_149bad8[];
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" char vtbl_SlotMessage[];
extern "C" void _ReadWriteBarrier(void);
extern "C" char g_145aff4[];
extern "C" char g_13f09b4[];
extern "C" char g_145b38c[];
extern "C" char g_145b380[];
extern "C" char g_145b81c[];
extern "C" char g_145b80c[];

// Definitions elsewhere (and further down this file) that the local views forward to.
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cGameTimeManager.h"
#include "SP/SlotMessage.h"
#define RW_MATH_CONSTRUCTORS
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
cSPVector3 gCinematicNoPosition;          // 0x0167a4bc
cSPVector3 g_Vector3Zero;                 // 0x0167a548
extern const char* const kEffectPositionType = "effect";   // 0x015662e0
struct ResKey;
bool SPKeyFromName(ResKey* key, const char* name, unsigned int a, unsigned int b);
cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* in);
int GetUniverseContext();
#include "SP/eGameMode.h"
extern wchar_t gEmptyString16[];   // 0x01667bac
struct IRefCount_s00bc_a040;
struct cAgentOrderManager { unsigned int Activate(int tmplIdx, int type, IRefCount_s00bc_a040* p1, float timeLeft, void* header, IRefCount_s00bc_a040* p2); };
struct CCM_s00c0_ddb0 { void e640(int value); };   // SPGonzago/SPCreatureBase.cpp
struct cSPCreatureBase_s00c1_2310 { unsigned int InterruptAnimation(unsigned int animID, int slotArg, char pausePlayback); };
struct CreatureBase { int PlayAnimation(unsigned int id, bool stopCurrent, int slotArg); int InterruptAnimationWithTarget(unsigned int id, void* target, int arg4); };
struct CreatureBase_s00c1_4350 { int PlayAnimationWithTarget(unsigned int id, void* target, int slotArg); };
struct CPlanet { void* FUN_00c71e30(); };   // SPGonzago/SPPlanet.cpp
struct CCB_s00c0_ce80 { void d660(float* outPos); };   // SPGonzago/SPCreatureBase.cpp
namespace Simulator { extern unsigned char gGameModeByte; }   // 0x01654c01
#include "SP/cSPSimulatorSpaceGame.h"
#include "eastl/hash_map.h"
#include "SPGonzago/cGonzagoSubsystem.h"
class cAllocPool { public: void Allocate(void** ppValue); };            // SPGonzago/SPCreatureDisplayStrategy.cpp
class cSPUIEventLog { public: void SetVisibility(bool bVisible); };     // SPGonzago/_at_00dd85c0.cpp
struct CLocoObject { bool IsNearGoal(); };                             // SPGonzago/SPLocomotiveObject.cpp
namespace SP { eGameMode GetCurrentGameMode(); }
namespace SP { void* GetActivePlanet(); cIApp* App(); EA::Swarm::cIEffectsManager* EffectsManager(); }
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v);
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& facing, const rw::math::fpu::Vector3Template<float, 0>& up);
__declspec(noalias) rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);
}
namespace rw { namespace math { namespace fpu {
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);
template <class T, int Aligned> QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out, const Matrix33Template<T, Aligned>* m, T tolerance);
}}}
namespace s00ad20e0 { bool FUN_00ad2650(void* a, void* b); }
namespace s00ad3190 { struct Component; int FUN_00ad3190(Component* c); }
namespace s00ad3f10 { int FUN_00ad4550(int* a, char b); }
namespace s00adaad0 {
void __fastcall FUN_00adb0b0(void* self, int, unsigned int wanted);
struct CinematicObjects {                           // the cinematic manager, seen by its object lookup
    bool Find(unsigned int key, unsigned int* out); // 0x00adb1b0
};
int __fastcall FUN_00adb250(void* self, int, unsigned int key, unsigned int wanted);
char __fastcall FUN_00adb2a0(void* self, int, unsigned int a, unsigned int b);
void __stdcall FUN_00adb680(void* list, unsigned int count);
}
namespace s00addb50 { void __fastcall FUN_00adde00(void* self, int, unsigned int param_2); }
inline int FUN_00ad7170(unsigned int* q);
int FUN_00ad7200(const char* s);
void** FUN_00ad7400(void* first, void* last, void** dest);
void FUN_00ad6f40();
float gDefaultPosX, gDefaultPosY, gDefaultPosZ;   // 0x0167a4bc: zero until the game sets them
float DAT_0167a548, DAT_0167a54c, DAT_0167a550;

namespace s00ad33d0 { struct cAction; }
namespace s00ad33d0 { int UpdateMoveAction(s00ad33d0::cAction *, bool); }
struct cAction;
int UpdateAddActorAction(cAction *, bool);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
struct MsgHolder_s00618150;
namespace SP { namespace Pollen { void SetMessageString8(MsgHolder_s00618150 *, int, char const *); }}

// placement operator new overloads used by the migrated functions (global scope so `new (args)` finds them)
void* operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags,
                   const char* file, int line);   // 0x00F473A0
// placement new used by the s00ad4b60 constructors: a global scope declaration is
// needed because MSVC binds `new (ptr) T` to ::operator new(size_t, void*), and the
// global 6-arg overload above hides the compiler's built-in placement operator new.
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" char kRefCountBaseVtbl[];
extern "C" float g_13ec4b4;

// Classes defined in other files, declared for the calls below.
struct RefObj;
class cPlanetModel_s00b7e3e0 { public: bool FUN_00b7e3e0(float* pos); };
class cPlanetModel_s00b7_ea80 { public: float GetRadiusAt(unsigned int pos); };
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int target, void* xform, int arg); }; }
namespace EA { namespace Messaging { class Server; class IHandler; bool RemoveHandler(Server* server, IHandler* handler, unsigned int const* ids, unsigned int count, int priority); } }
namespace EA { namespace ArgScript { class cArguments; } }
struct cAppStateManagerOps { void AddMessageView(EA::ArgScript::cArguments* args, RefObj* msg, char flag); };
struct CActTarget_s00ad_7ad0 { void Dtor(); };
struct CamInfo { void* getPtr(); };
struct PoolRehashPolicy { void GetRehashRequired(unsigned char* result, int buckets, int count, int add); };
struct cGameObject;
struct cSpatialVec { cGameObject** erase(cGameObject** first, cGameObject** last); };
namespace SP { class cGonzagoSystem; cGonzagoSystem* GonzagoSystem(); }
struct PoolList { void FreeNodes(); };
struct cNavigationGoal {       // the fields as in SPCinematicActions.cpp, which defines InitToward
    float* pathBegin;          // +0x00
    float* pathEnd;            // +0x04
    float* pathCap;            // +0x08
    char   pad0c[0x14 - 0x0c];
    float  destX, destY, destZ;// +0x14
    float  f20;                // +0x20
    int    i24;                // +0x24
    char   pad28[0x4c - 0x28];
    unsigned char b4c;         // +0x4c
    char   pad4d[0x50 - 0x4d];
    struct { float x, y, z; } v50;  // +0x50
    int    i5c;                // +0x5c
    float  f60, f64, f68, f6c; // +0x60
    int    i70;                // +0x70
    cNavigationGoal* InitAt(float* p, float a, float b);                // 0x00ad29d0
    cNavigationGoal* InitToward(float* p, float* q, float a, float b);  // 0x00ad2a50
};
class IWinTextBase;
struct Subtitles { Subtitles(); void Clear(); bool SetWindow(IWinTextBase* window); };   // ctor 0x00832900
class cAchievementsController_s005c_0dd0 { public: bool IsDisabled(); };
unsigned char FUN_00685520(int n);

namespace s00ad20e0 {
// Slice s00ad20e0 -- Simulator vignette / model-manager glue around an embedded
// registry object (at +0x88) and a 0x14-byte-element vector (at +0x20).
//
//   * 0x00ad20e0  look up a registered vignette/entry by (name,a3) ids, adding one if needed
//   * 0x00ad2200  one-time initialisation of the manager tables
//   * 0x00ad2320  configure the shared vignette object via its virtual interface
//   * 0x00ad23c0  per-tick dispatch (place a camera landmark then branch on game mode)
//   * 0x00ad2560  switch the active vignette id (notifies the message server)
//   * 0x00ad25e0  mode-filtered forwarder into 0x00ad23c0
//   * 0x00ad2650  trigger-manager helper
//   * 0x00ad2750  small derived-object constructor
//   * 0x00ad2880 / 0x00ad2910  cActionTarget-based trigger callbacks
//   * 0x00ad29d0 / 0x00ad2a50  cNavigationGoal initialisers (at / toward)
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).

typedef unsigned int  uint;
typedef unsigned char uchar;

// ------------------------------------------------------------------ thiscall thunks
// Explicit __thiscall function-pointer types let a raw vtable slot be called with
// `this` in ecx and the remaining arguments on the stack.
typedef void  (__thiscall *TC_v0)(void*);
typedef void* (__thiscall *TC_p0)(void*);
typedef void  (__thiscall *TC_v1)(void*, void*);
typedef void* (__thiscall *TC_p1)(void*, void*);
typedef void  (__thiscall *TC_v2)(void*, void*, void*);
typedef void  (__thiscall *TC_v4)(void*, void*, void*, void*);
typedef void  (__thiscall *TC_v5)(void*, void*, void*, void*, void*);
#define VTC(obj, off, type) ((type)(*(void***)(obj))[((off) >> 2)])
#define VOFF(obj, off)      (*(void***)(obj))[((off) >> 2)]

// ------------------------------------------------------------------ externs
extern "C" void*   __cdecl App();                       // 0x0067dd10
static inline void* GetCurrentGameMode() { return (void*)::SP::GetCurrentGameMode(); }
extern "C" void*   __cdecl GetCurrentGameModeAlt();     // 0x00b5b820
static inline void* MessageServer() { return ::SP::MessageServer(); }
extern "C" void*   __cdecl FUN_00b3d320();              // 0x00b3d320
extern "C" void*   __stdcall FUN_00ad11f0(void*);      // 0x00ad11f0
extern "C" int     __cdecl FUN_00c0b760(void*);         // 0x00c0b760
extern "C" void*   __cdecl GetUniverseContext();        // 0x1021080
extern "C" void    __cdecl FUN_00951bf0(void*, void*, void*); // 0x00951bf0
extern "C" void    __cdecl FUN_00acb680(void*, void*);  // 0x00acb680 (vector insert)
extern "C" void    __fastcall cSpatialObject_ctor(void*); // 0x00c89630 (ecx=this)

bool __cdecl FUN_00ad2650(void*, void*);     // 0x00ad2650 (slice-local)
extern "C" int  __cdecl FUN_00ad2880(void*);            // 0x00ad2880 (slice-local)
extern "C" int  __cdecl FUN_00ad2910(void*);            // 0x00ad2910 (slice-local)
extern "C" void* __cdecl FUN_00ad2320(void*);           // 0x00ad2320 (slice-local)
void* __fastcall FUN_00ad2750(void*);                   // 0x00ad2750 (slice-local)

// ------------------------------------------------------------------ globals
extern int   g_167a4b8;   // 0x0167a4b8  (lazy-init bitfield)
extern int   g_167a4b4;   // 0x0167a4b4
extern int   g_167a4b0;   // 0x0167a4b0
extern int   g_1565d08;   // 0x01565d08
extern int   g_1565d00;   // 0x01565d00
extern void* g_15fd918;   // 0x015fd918  (property-list pointer)
extern int   g_167a37c;   // 0x0167a37c
extern int   g_167a380;   // 0x0167a380
extern int   g_167a384;   // 0x0167a384
extern float kf_1565d5c;  // 0x01565d5c
extern float kf_1565d60;  // 0x01565d60
extern float kf_145a5c8;  // 0x0145a5c8
extern char  VT_145a5d8[];// 0x0145a5d8
extern char  VT_145a5d0[];// 0x0145a5d0

// ------------------------------------------------------------------ types
struct Vec3 {
    float x, y, z;
    void Set(const float* v) { x = v[0]; y = v[1]; z = v[2]; }
};

struct RegElem {              // 0x0c bytes
    int   pad0;
    uchar flag4;
    char  pad5[3];
    void* p8;
};
struct RegList {              // returned by the registry lookup
    char     pad0[8];
    RegElem* begin;           // +0x08
    RegElem* end;             // +0x0c
};

struct Element14 {            // 0x14-byte element of the +0x20 vector
    float x, y, z;
    float s1, s2;
};

struct Vec14 {                // the +0x20 vector
    Element14* begin;
    Element14* end;
    Element14* cap;
    void insert(Element14*, Element14*);  // 0x00acb680
};

struct Sub88 {                // embedded registry accessor at +0x88
    RegList* get(void* ctx);  // 0x00ad0ca0
};

// thiscall glue for free-standing objects.
struct ActionTarget {         // 0x30-byte stack temporary
    int p00, p04, p08, p0c, p10, p14, p18, p1c, p20, p24, p28, p2c;
    void ctor();              // 0x00ad7940
    void dtor();              // 0x00ad7ad0
};
struct ActionTarget2 {        // 0x30-byte stack temporary with real ctor/dtor
    int p00, p04, p08, p0c, p10, p14, p18, p1c, p20, p24, p28, p2c;
    ActionTarget2();          // 0x00ad7940
    ~ActionTarget2() { ((::CActTarget_s00ad_7ad0*)this)->Dtor(); }   // 0x00ad7ad0
};
struct TriggerObj {
    bool check2(void*, ActionTarget2*); // 0x00adb2a0
};
struct B453a0 { void call(void*); };   // 0x00b453a0
struct B45410 { void call(void*); };   // 0x00b45410
struct B1de80 { void* fn2(); };        // 0x00b1de80
struct Rel    { void release(void*); }; // 0x00c96e80 (this=arg0, 1 stack arg)
struct CDPL   { int GetIntProperty(void*); }; // 0x006a2660
struct C389c0 { void call(int, int); };        // 0x00c389c0
struct ObjVt  { void* get(int); };             // 0x00cee... generic
struct CVObj  { void* m(void*); };             // 0x00c... virtual slot 3

// Embedded vignette object (vtable slots 0x2c / 0x30 hit).  Slot 0x2c == 11.
struct Emb2c {
    virtual void  d0(); virtual void  d1(); virtual void  d2(); virtual void  d3();
    virtual void  d4(); virtual void  d5(); virtual void  d6(); virtual void  d7();
    virtual void  d8(); virtual void  d9(); virtual void  dA();
    virtual void* f2c();      // +0x2c
    virtual void* f30();      // +0x30
};

// Generic result type for registry entries: vtable slot 8 (+0x20) returns void*.
struct VTag {
    virtual void  d0(); virtual void  d1(); virtual void  d2(); virtual void  d3();
    virtual void  d4(); virtual void  d5(); virtual void  d6(); virtual void  d7();
    virtual void* v8();       // +0x20
};
struct ElemObj { int get(); };   // 0x00c0b760 (ecx = element)

// ------------------------------------------------------------------ the manager object
struct cMain {
    char    pad00[0x1c];
    void*   msg1c;             // +0x1c  (message target)
    Element14* vecBegin;       // +0x20
    Element14* vecEnd;         // +0x24
    Element14* vecCap;         // +0x28
    char    pad2c[0x88 - 0x2c];
    char    sub88[4];          // +0x88  (Sub88 accessor)
    char    pad8c[0xa0 - 0x8c];
    int     f_a0;              // +0xa0
    char    padA4[0xbc - 0xa4];
    void*   p_bc;              // +0xbc
    char    padC0[0x100 - 0xc0];
    char    f_100;             // +0x100
    char    f_101;             // +0x101

    void* findEntry(int a, int b);          // 0x00ad20e0
    void  init100();                        // 0x00ad2200
    void  f_23c0(void* tag, int a, int b);  // 0x00ad23c0
    void  f_2560(int arg);                  // 0x00ad2560
    void  f_25e0(void* a, void* b);         // 0x00ad25e0
    void  setup(void* tag, int cap);        // 0x00ad1000
    void  removeE(RegList* list, int idx);  // 0x00ac8a80
    void  f_12a0();                         // 0x00ad12a0
    void  f_e4e0(void* arg);                // 0x00ace4e0
    void  f_f4c0(int a, int b);             // 0x00acf4c0
    void  f_e5a0(int a, int b);             // 0x00ace5a0
    void  f_98e0(void* v);                  // 0x00ac98e0
    void  f_8130();                         // 0x00ac8130
    void  f_0bd0();                         // 0x00ad0bd0
    void  release(void* obj);               // 0x00c96e80
};

struct cViewer2 { void GetCameraLocationInfo(Vec3*, int, int, int); }; // 0x007c3d30
struct VMsg   { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
                virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
                virtual void d8(); virtual void v9(void*, void*); };   // slot 9 (+0x24)

// ------------------------------------------------------------------ navigation goal
struct tNavigationGoal_s00ad0000 {
    Element14* pathBegin;      // +0x00
    Element14* pathEnd;        // +0x04
    Element14* pathCap;        // +0x08
    char   pad0c[0x14 - 0x0c];
    float  destX, destY, destZ;// +0x14
    float  f20;                // +0x20
    int    i24;                // +0x24
    char   pad28[0x4c - 0x28];
    uchar  b4c;                // +0x4c
    char   pad4d[0x50 - 0x4d];
    Vec3   v50;                // +0x50
    int    i5c;                // +0x5c
    float  f60, f64, f68, f6c; // +0x60
    int    i70;                // +0x70
    tNavigationGoal_s00ad0000* InitToward(float* p, float* q, float a, float b); // 0x00ad2a50
};

// ================================================================================================
// 0x00ad25e0 -- mode-filtered forwarder into 0x00ad23c0.
// @ 0x00ad25e0
void cMain::f_25e0(void* a, void* b)
{
    if (GetCurrentGameMode() == (void*)0x1654c10)
        return;
    void* mode = GetCurrentGameMode();
    if (mode == (void*)0x1654c06)
        mode = GetCurrentGameModeAlt();
    f_23c0(mode, (int)a, (int)b);
}

// ================================================================================================
// 0x00ad2650 -- trigger-manager helper.
// @ 0x00ad2650
bool __cdecl FUN_00ad2650(void* a, void* b)
{
    bool r = ((TriggerObj*)SP::TribeRelationshipManager())->check2(a, (ActionTarget2*)b);
    _ReadWriteBarrier();
    return r;
}

// ================================================================================================
// 0x00ad2750 -- small derived-object constructor.
// @ 0x00ad2750
void* __fastcall FUN_00ad2750(void* p)
{
    cSpatialObject_ctor(p);
    *(void* volatile*)((char*)p + 0xd4) = (char*)kRefCountBaseVtbl;
    *(int*)((char*)p + 0xd8) = 0;
    *(void**)((char*)p + 0x00) = VT_145a5d8;
    *(void**)((char*)p + 0xd4) = VT_145a5d0;
    return p;
}

// ================================================================================================
// 0x00ad2880 -- cActionTarget-based trigger callback (variant 1).
// @ 0x00ad2880
int __cdecl FUN_00ad2880(void* param)
{
    if (param != 0) {
        void* iv = VTC(param, 0xc, TC_p1)(param, (void*)0x55aa4e6);
        if (iv != 0) {
            ActionTarget2 at;
            void* eax = *(void**)((char*)iv + 0xc);
            if (((TriggerObj*)SP::TribeRelationshipManager())->check2(eax, &at)) {
                void* f = (void*)(long)at.p2c;
                if (f != 0) {
                    if (*(char*)((char*)iv + 0x10) != 0) {
                        ((B453a0*)SP::GonzagoPhysics())->call(f);
                        return 1;
                    }
                    ((B45410*)SP::GonzagoPhysics())->call(f);
                }
            }
        }
    }
    return 1;
}

// ================================================================================================
// 0x00ad2910 -- cActionTarget-based trigger callback (variant 2).
// @ 0x00ad2910
int __cdecl FUN_00ad2910(void* param)
{
    if (param != 0) {
        void* iv = VTC(param, 0xc, TC_p1)(param, (void*)0x60b4546);
        if (iv != 0) {
            {
                ActionTarget2 at;
                void* owner = *(void**)((char*)iv + 0xc);
                if (((TriggerObj*)SP::TribeRelationshipManager())->check2(owner, &at)) {
                    void* f = (void*)(long)at.p2c;
                    if (f != 0) {
                void* r = VTC(f, 0xb8, TC_p1)(f, (void*)0x2dd8c33);
                if (r != 0) {
                    *(uchar*)((char*)r + 0x65d) = *(uchar*)((char*)iv + 0x10);
                } else {
                    void* r2 = VTC(f, 0xb8, TC_p1)(f, (void*)0xb033b403);
                    if (r2 != 0)
                        ((C389c0*)r2)->call(9, *(uchar*)((char*)iv + 0x10));
                }
                    }
                }
            }
            return 1;
        }
    }
    return 1;
}

}  // namespace s00ad20e0

// @ 0x00ad29d0
cNavigationGoal* cNavigationGoal::InitAt(float* p, float a, float b)
{
    pathBegin = 0;
    pathEnd = 0;
    pathCap = 0;
    destX = p[0];
    destY = p[1];
    destZ = p[2];
    f20 = a;
    i24 = 0;
    b4c = 0;
    v50.x = 0.0f;
    v50.y = 0.0f;
    v50.z = 0.0f;
    f60 = b;
    f64 = g_13ec4b4;
    const float f68v = s00ad20e0::kf_145a5c8;
    i5c = 1;
    f68 = f68v;
    f6c = 0.0f;
    i70 = 0;
    return this;
}

namespace s00ad20e0 {

// ================================================================================================
// 0x00ad2a50 -- cNavigationGoal::InitToward.
// @ 0x00ad2a50
tNavigationGoal_s00ad0000* tNavigationGoal_s00ad0000::InitToward(float* p, float* q, float a, float b)
{
    pathBegin = 0;
    pathEnd = 0;
    pathCap = 0;
    destX = p[0];
    destY = p[1];
    destZ = p[2];
    f20 = a;
    i24 = 0;
    b4c = 0;
    v50.Set(q);
    i5c = 3;
    f60 = b;
    f64 = 0.9f;
    f68 = 3.402823466e+38f;
    f6c = 0.0f;
    i70 = 0;
    return this;
}
} // namespace s00ad20e0

namespace s00ad2ae0 {
// Slice s00ad2ae0: FUN_00ad2ae0 (cdecl), the cinematic/scripted-action position resolver.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast.

struct Vector3_s0059aed0 {
    float x, y, z;
    __forceinline Vector3_s0059aed0() {}
    __forceinline Vector3_s0059aed0(const Vector3_s0059aed0& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vector3_s0059aed0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline void Set(const Vector3_s0059aed0& o) { x = o.x; y = o.y; z = o.z; }
};
struct cQuat {
    float x, y, z, w;
    __forceinline cQuat() {}
    __forceinline cQuat(const cQuat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct Matrix3 { float m[3][3]; };

__forceinline Vector3_s0059aed0 operator+(const Vector3_s0059aed0& a, const Vector3_s0059aed0& b)
{
    return Vector3_s0059aed0(a.x + b.x, a.y + b.y, a.z + b.z);
}
__forceinline Vector3_s0059aed0 operator-(const Vector3_s0059aed0& a, const Vector3_s0059aed0& b)
{
    return Vector3_s0059aed0(a.x - b.x, a.y - b.y, a.z - b.z);
}

// Three spellings of the same sum.  cl orders the operands of each addition by how the sum was inlined, and retail's
// order differs from one switch case to the next; which case uses which spelling was found by trying them.
__forceinline Vector3_s0059aed0 Add(const Vector3_s0059aed0& a, const Vector3_s0059aed0& b)
{
    Vector3_s0059aed0 sum(a.x + b.x, a.y + b.y, a.z + b.z);
    return sum;
}
__forceinline Vector3_s0059aed0 AddThroughOperator(const Vector3_s0059aed0& a, const Vector3_s0059aed0& b)
{
    return a + b;
}
__forceinline Vector3_s0059aed0 AddComponents(const Vector3_s0059aed0& a, const Vector3_s0059aed0& b)
{
    float x = a.x + b.x;
    float y = a.y + b.y;
    float z = a.z + b.z;
    return Vector3_s0059aed0(x, y, z);
}

#define kInvalidPosition (*(Vector3_s0059aed0*)&::gCinematicNoPosition)

#define V(n) virtual void v##n()

struct cGameObject {
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c);
    virtual uint32_t GetTypeID();                                  // +0x20
    V(24); V(28);
    virtual const Vector3_s0059aed0* GetPosition();                          // +0x2C
    virtual const cQuat* GetOrientation();                    // +0x30
    V(34); V(38); V(3c); V(40); V(44); V(48); V(4c); V(50); V(54); V(58); V(5c);
    V(60); V(64); V(68); V(6c);
    virtual float GetScaleB();                                     // +0x70
    virtual float GetScaleA();                                     // +0x74
    V(78); V(7c); V(80); V(84); V(88); V(8c); V(90); V(94); V(98); V(9c); V(a0); V(a4);
    V(a8); V(ac); V(b0); V(b4);
    virtual cGameObject* Cast(uint32_t typeID);                    // +0xB8
    V(bc);
    virtual int Release();                                         // +0xC0
    virtual void* GetTransform_s00ad0000Object();                            // +0xC4 (unused)
};

struct cActionTarget {
    Vector3_s0059aed0 mPosition;                 // +0x00
    cQuat mOrientation;           // +0x0C
    float mScaleA;                     // +0x1C
    float mScaleB;                     // +0x20
    float mUnused24, mUnused28;
    cGameObject* mpObject;             // +0x2C
    cActionTarget();                   // 0x00AD7940
    ~cActionTarget() { ((::CActTarget_s00ad_7ad0*)this)->Dtor(); }   // 0x00AD7AD0
    const Vector3_s0059aed0* GetPosition();      // 0x00AD7B50
    const cQuat* GetOrientation() { return (const cQuat*)((::CamInfo*)this)->getPtr(); }   // 0x00AD7B70
    float GetScaleB();                 // 0x00AD7B10
    float GetScaleA();                 // 0x00AD7B30
};

struct XformMsg {
    uint16_t a, b;
    Vector3_s0059aed0 mPosition;                 // +0x04
    float mScale;                      // +0x10
    Matrix3 mMatrix;                   // +0x14
    XformMsg();                        // 0x00434040
};
struct cXformObject {
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c);
    virtual void GetTransform_s00ad0000(XformMsg* msg);                      // +0x20
};

struct cCinematicManager {
    uint32_t pad[0x148 / 4];
    bool LookupTarget(uint32_t id, cActionTarget* out) { return ((bool(__thiscall*)(void*, unsigned int, unsigned int))&::s00adaad0::FUN_00adb2a0)(this, id, (unsigned int)out); }       // 0x00ADB2A0
    bool LookupObject(uint32_t id, cXformObject** out) { return ((::s00adaad0::CinematicObjects*)this)->Find(id, (unsigned int*)out); }       // 0x00ADB1B0
};

struct cPlanetModel {
    cQuat BuildSurfaceOrientation(const Vector3_s0059aed0& pos);                 // 0x00B7F190
    Vector3_s0059aed0 ClampToSurface(const Vector3_s0059aed0& src);                             // 0x00B81630
    Vector3_s0059aed0 ProjectToSurface(const Vector3_s0059aed0& src, int flag);                 // 0x00B82B40
    bool FindGround(const Vector3_s0059aed0* from, float radius, Vector3_s0059aed0* out, float scale, bool flag, int arg);   // 0x00B88770
};
inline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }                                    // 0x00B3D350

Vector3_s0059aed0 RotateByQuaternion(const Vector3_s0059aed0& v, const cQuat& q);      // 0x0059AED0
cQuat QuaternionFromMatrix(const Matrix3& m);                      // 0x0046D660

struct cTransform_s00ad0000able {
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28);
    virtual const Vector3_s0059aed0* GetPosition();                          // +0x2C
    virtual const cQuat* GetOrientation();                    // +0x30
};
struct cTribeAux {
    uint32_t pad[0x34 / 4];
    cTransform_s00ad0000able mTransform_s00ad0000;         // +0x34
};
struct cTribeBase {
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28); V(2c);
    V(30); V(34); V(38); V(3c); V(40); V(44); V(48); V(4c); V(50); V(54); V(58); V(5c);
    V(60); V(64); V(68); V(6c); V(70); V(74); V(78); V(7c); V(80); V(84); V(88); V(8c);
    V(90); V(94); V(98); V(9c); V(a0); V(a4); V(a8);
    virtual cTribeAux* GetAux();                                   // +0xAC
};
struct cTribeWithTransform_s00ad0000 {
    uint32_t pad[0x120 / 4];
    cTransform_s00ad0000able mTransform_s00ad0000;         // +0x120
};
struct cCitizen {
    cTribeBase* GetTribe();            // 0x00C22F50 (returned as base: used for slot 0xAC)
};
struct cCitizenB {
    cTribeWithTransform_s00ad0000* GetTribe();   // 0x00C22F50
    cTribeWithTransform_s00ad0000* GetCity();    // 0x00C23E40
};
struct cHerd_s00ad0000 {
    const Vector3_s0059aed0* GetPosition();      // 0x00C6ACC0
};
struct cCreatureLike {
    cHerd_s00ad0000* GetHerd();                  // 0x00C04590
};
extern "C" cGameObject* FUN_00ac80d0_00ac80d0(cGameObject* obj, uint32_t typeID);     // 0x00AC80D0

__forceinline void ScaleBy(Vector3_s0059aed0& v, float s)
{
    v.x = v.x * s;
    v.y = v.y * s;
    v.z = s * v.z;
}

// 0x00449C20, called through its real signature: it returns the vector by value.
typedef Vector3_s0059aed0 (*NormalizedFn)(const Vector3_s0059aed0& v);
#define Normalized ((NormalizedFn)::SP::normalized_safe)
// 0x0069B440
typedef Matrix3* (*FacingAndUpFn)(Matrix3* dst, const Vector3_s0059aed0& facing, const Vector3_s0059aed0& up);

static __forceinline cGameObject* CastObject(cGameObject* o)
{
    return o ? o->Cast(0x17f243b) : 0;
}

// @ 0x00AD2AE0
Vector3_s0059aed0* ComputeTargetPosition(Vector3_s0059aed0* out, cActionTarget* target, int mode, uint32_t id,
                               int kind, const Vector3_s0059aed0* offset)
{
    cPlanetModel* planet = PlanetModel();
    out->x = kInvalidPosition.x;
    out->y = kInvalidPosition.y;
    out->z = kInvalidPosition.z;

    cGameObject* obj = CastObject(target->mpObject);
    if (!obj) {
        cActionTarget named;
        if (((bool(__thiscall*)(void*, uint32_t, cActionTarget*))&::s00adaad0::FUN_00adb2a0)(((cCinematicManager*)::SP::TribeRelationshipManager()), id, &named))
            obj = CastObject(named.mpObject);
    }

    Vector3_s0059aed0 v(*offset);
    if (kind == 1)
        ScaleBy(v, target->GetScaleA());
    else if (kind == 2)
        ScaleBy(v, target->GetScaleB());

    switch (mode) {
    case 0:
        *out = *offset;
        return out;
    case 1: {
        const Vector3_s0059aed0* pos = target->GetPosition();
        out->Set(Add(*pos, RotateByQuaternion(v, *target->GetOrientation())));
        *out = planet->ProjectToSurface(*out, 0);
        return out;
    }
    case 2: {
        cXformObject* ref = 0;
        if (!((::s00adaad0::CinematicObjects*)((cCinematicManager*)::SP::TribeRelationshipManager()))->Find(id, (unsigned int*)&ref))
            return out;
        XformMsg msg;
        ref->GetTransform_s00ad0000(&msg);
        cQuat q = QuaternionFromMatrix(msg.mMatrix);
        out->Set(Add(RotateByQuaternion(*offset, q), msg.mPosition));
        *out = planet->ProjectToSurface(*out, 0);
        return out;
    }
    case 3: {
        cGameObject* o = FUN_00ac80d0_00ac80d0(obj, 0x18eb45e);
        cHerd_s00ad0000* herd = ((cCreatureLike*)o)->GetHerd();
        cQuat q = planet->BuildSurfaceOrientation(*herd->GetPosition());
        out->Set(Add(*herd->GetPosition(), RotateByQuaternion(v, q)));
        *out = planet->ProjectToSurface(*out, 0);
        return out;
    }
    case 4: {
        cGameObject* o = FUN_00ac80d0_00ac80d0(obj, 0x18eb4b7);
        cTribeAux* aux = ((cCitizen*)o)->GetTribe()->GetAux();
        out->Set(AddThroughOperator(*aux->mTransform_s00ad0000.GetPosition(), RotateByQuaternion(v, *aux->mTransform_s00ad0000.GetOrientation())));
        *out = planet->ClampToSurface(*out);
        return out;
    }
    case 5: {
        cGameObject* o = FUN_00ac80d0_00ac80d0(obj, 0x18eb4b7);
        cTribeWithTransform_s00ad0000* tribe = ((cCitizenB*)o)->GetTribe();
        out->Set(AddComponents(*tribe->mTransform_s00ad0000.GetPosition(), RotateByQuaternion(v, *tribe->mTransform_s00ad0000.GetOrientation())));
        *out = planet->ClampToSurface(*out);
        return out;
    }
    case 6: {
        cGameObject* o = FUN_00ac80d0_00ac80d0(obj, 0x18eb4b7);
        cTribeWithTransform_s00ad0000* city = ((cCitizenB*)o)->GetCity();
        out->Set(AddThroughOperator(*city->mTransform_s00ad0000.GetPosition(), RotateByQuaternion(v, *city->mTransform_s00ad0000.GetOrientation())));
        *out = planet->ClampToSurface(*out);
        return out;
    }
    case 7:
    case 8: {
        cActionTarget named;
        if (((bool(__thiscall*)(void*, uint32_t, cActionTarget*))&::s00adaad0::FUN_00adb2a0)(((cCinematicManager*)::SP::TribeRelationshipManager()), id, &named)) {
            out->Set(AddThroughOperator(*named.GetPosition(), RotateByQuaternion(v, *named.GetOrientation())));
            *out = planet->ProjectToSurface(*out, 0);
        }
        return out;
    }
    case 9:
    case 10: {
        cActionTarget named;
        if (((bool(__thiscall*)(void*, uint32_t, cActionTarget*))&::s00adaad0::FUN_00adb2a0)(((cCinematicManager*)::SP::TribeRelationshipManager()), id, &named)) {
            *out = *named.GetPosition();
            if (planet->FindGround(named.GetPosition(), 100.0f, out, 1.0f, mode == 9, 0)) {
                Matrix3 m;
                {
                    const Vector3_s0059aed0* tp = named.GetPosition();
                    Vector3_s0059aed0 diff;
                    diff.Set(*tp - *out);
                    ((FacingAndUpFn)::SP::Matrix3FromFacingAndUp)(&m, Normalized(diff), Normalized(*out));
                }
                {
                    cQuat q = QuaternionFromMatrix(m);
                    out->Set(AddComponents(*out, RotateByQuaternion(v, q)));
                }
                *out = planet->ProjectToSurface(*out, 0);
            }
        }
        return out;
    }
    }
    return out;
}
#undef Normalized
} // namespace s00ad2ae0

namespace s00ad3190 {
// Slice s00ad3190. Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast

struct Vector3_s0059aed0 {
  float x, y, z;
  Vector3_s0059aed0() {}
  Vector3_s0059aed0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
  bool operator==(const Vector3_s0059aed0& o) const { return x == o.x && y == o.y && z == o.z; }
  bool operator!=(const Vector3_s0059aed0& o) const { return x != o.x || y != o.y || z != o.z; }
  Vector3_s0059aed0 operator-(const Vector3_s0059aed0& o) const { return Vector3_s0059aed0(x - o.x, y - o.y, z - o.z); }
};

struct cQuat {
  float x, y, z, w;
};

struct Transform_s00ad0000 {
  Vector3_s0059aed0 mPosition;        // +0x00
  cQuat mOrientation;  // +0x0C
  int mUnknown[5];          // +0x1C .. 0x30
  void Init();     // 0x00AD7940
  void Release() { ((::CActTarget_s00ad_7ad0*)this)->Dtor(); }  // 0x00AD7AD0
};

struct PlacementData {
  int pad0[3];
  int mTarget;             // +0x0C
  int mA0, mA1, mShared;   // +0x10 +0x14 +0x18
  float ax, ay, az;        // +0x1C
  int mB0, mB1;            // +0x28 +0x2C
  float bx, by, bz;        // +0x30
};

struct Component {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual PlacementData* Cast(unsigned int id);  // slot 3
};

struct MathUtil {
  cQuat RotationFrom(const Vector3_s0059aed0& a);                       // 0x00B7F190
  cQuat RotationBetween(const Vector3_s0059aed0& a, const Vector3_s0059aed0& b);  // 0x00B7F250
};

struct Manager {
  int pad[0x148 / 4];
  int mField148;
  void Apply(int target, Transform_s00ad0000* xf, int arg);  // 0x00AE09B0
};

Vector3_s0059aed0 Normalize(const Vector3_s0059aed0& v);  // 0x00449C20
#define kZeroVector (*(Vector3_s0059aed0*)&::gCinematicNoPosition)

// @ 0x00AD3190
int FUN_00ad3190(Component* c) {
  if (c) {
    PlacementData* d = c->Cast(0x447ff9b);
    if (d) {
      Transform_s00ad0000 xf;
      xf.Init();
      Vector3_s0059aed0 a, b;
      {
        Vector3_s0059aed0 p0(d->ax, d->ay, d->az);
        Vector3_s0059aed0 p1(d->bx, d->by, d->bz);
        ::s00ad2ae0::ComputeTargetPosition((::s00ad2ae0::Vector3_s0059aed0*)&a, (::s00ad2ae0::cActionTarget*)&xf, d->mA0, d->mA1, d->mShared, (const ::s00ad2ae0::Vector3_s0059aed0*)&p0);
        ::s00ad2ae0::ComputeTargetPosition((::s00ad2ae0::Vector3_s0059aed0*)&b, (::s00ad2ae0::cActionTarget*)&xf, d->mB0, d->mB1, d->mShared, (const ::s00ad2ae0::Vector3_s0059aed0*)&p1);
      }
      xf.mPosition = a;
      if (b != kZeroVector && b != a) {
        Vector3_s0059aed0 n = Normalize(b - a);
        xf.mOrientation = ((MathUtil*)::SP::PlanetModel())->RotationBetween(a, n);
      } else
        xf.mOrientation = ((MathUtil*)::SP::PlanetModel())->RotationFrom(a);
      int arg = ((Manager*)::SP::TribeRelationshipManager())->mField148;
      ((::Ns00ae08b0::cTriggerMgr*)((Manager*)::SP::TribeRelationshipManager()))->PostAction(d->mTarget, &xf, arg);
      xf.Release();
    }
  }
  return 1;
}
} // namespace s00ad3190

namespace s00ad33a0 {
// Slice s00ad33a0. Flags: /O2 /MD /Gy /TP (scalar deleting destructor).


struct cSpatialObject {
    char mPad00[0xd4];
    ~cSpatialObject(); // 0x00c8a420
};

struct cSpatialDerived : cSpatialObject {
    void** mpVtblD4; // +0xd4
    static void operator delete(void* p) { ::operator delete[](p); }
    void* FUN_00ad33a0(unsigned int flags);
};

// @ 0x00ad33a0
void* cSpatialDerived::FUN_00ad33a0(unsigned int flags)
{
    mpVtblD4 = (void**)kRefCountBaseVtbl;
    cSpatialObject::~cSpatialObject();
    if (flags & 1)
        operator delete(this);
    return this;
}
} // namespace s00ad33a0
namespace SP { void* ThumbnailManager(); }
namespace s00ad5ac0 { char * __fastcall ResCtor30(char *); }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
struct ObjVec_s00ad_92d0 { void Destroy(); };

namespace s00ad33d0 {
// Slice s00ad33d0. Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

extern "C" char g_145a6d0[];
extern "C" char g_145a6e0[];
extern "C" char g_154df28[];

struct Vector3_s0059aed0 {
    float x, y, z;
    __forceinline Vector3_s0059aed0() {}
    __forceinline Vector3_s0059aed0(const Vector3_s0059aed0& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vector3_s0059aed0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
struct cQuat {
    float x, y, z, w;
    __forceinline cQuat() {}
    __forceinline cQuat(const cQuat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};

#define kInvalidPosition (*(Vector3_s0059aed0*)&::gCinematicNoPosition)
extern float kEpsilon;             // 0x0145A5CC (1.5258789e-05)

inline bool Vector3_s00ad0000_NotEqual(const Vector3_s0059aed0* a, const Vector3_s0059aed0* b) { return ::rw::math::fpu::operator!=(*(const ::rw::math::fpu::Vector3Template<float, 0>*)a, *(const ::rw::math::fpu::Vector3Template<float, 0>*)b); }         // 0x0041DD30 (cdecl)
inline void normalized_safe(Vector3_s0059aed0* dst, const Vector3_s0059aed0* src) { ::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)dst, (const ::rw::math::fpu::Vector3Template<float, 0>*)src); }            // 0x00449C20 (cdecl)
inline void Vector3_s00ad0000_Normalize(Vector3_s0059aed0* dst, const Vector3_s0059aed0* src) { ::Vector3_Normalize((::cSPVector3*)dst, (const ::cSPVector3*)src); }          // 0x00436CE0 (cdecl)

#define V(n) virtual void v##n()

struct cXform {
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28);
    virtual const Vector3_s0059aed0* GetPosition();                          // +0x2C
    V(30); V(34); V(38); V(3c); V(40); V(44); V(48); V(4c); V(50); V(54); V(58); V(5c);
    V(60); V(64); V(68); V(6c); V(70);
    virtual float GetScale();                                      // +0x74
    uint32_t pad_04[(0x50 - 0x04) / 4];
    uint32_t mFlags;                                               // +0x50
};
struct cCreature {
    uint8_t pad_00[0xC0];
    cXform mXform;                                                 // +0xC0
    uint8_t pad_114[0x137 - 0x114];
    bool mbCanSwim;                                                // +0x137
    uint8_t pad_138[0x2B0 - 0x138];
    int mMovementMode;                                             // +0x2B0
};

struct NoInit {};
struct cNavigationGoal {
    uint32_t* mpData;
    uint32_t pad_04[(0x74 - 0x04) / 4];
    cNavigationGoal(NoInit) {}
    void InitToward(const Vector3_s0059aed0* pos, const Vector3_s0059aed0* dir, float a, float b);   // 0x00AD2A50
    void InitAt(const Vector3_s0059aed0* pos, float a, float b);                           // 0x00AD29D0
    ~cNavigationGoal();                                                          // 0x007A41A0
};

struct cStat {
    uint32_t pad_00[0x70 / 4];
    uint32_t mFlags;                                               // +0x70
};

struct cLocomotive {
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28);
    virtual const Vector3_s0059aed0* GetPosition();                          // +0x2C
    virtual const cQuat* GetOrientation();                    // +0x30
    V(34); V(38); V(3c); V(40);
    virtual void SetPositionAndOrientation(const Vector3_s0059aed0* pos, const cQuat* q);   // +0x44
    V(48); V(4c); V(50); V(54); V(58); V(5c); V(60); V(64); V(68); V(6c); V(70);
    virtual float GetScale();                                      // +0x74
    V(78); V(7c); V(80); V(84); V(88); V(8c); V(90); V(94); V(98); V(9c); V(a0); V(a4);
    V(a8); V(ac); V(b0); V(b4); V(b8); V(bc);
    virtual void v_c0();
    virtual void SetSpeed(float v);                                // +0xC4
    V(c8);
    virtual float GetSpeed(int mode);                              // +0xCC
    V(d0); V(d4); V(d8);
    virtual void Request(const cNavigationGoal* goal);             // +0xDC
    V(e0); V(e4); V(e8);
    virtual void SnapToGround();                                   // +0xEC
    uint32_t pad_04[(0x50 - 0x04) / 4];
    uint32_t mFlags;                                               // +0x50
    uint8_t pad_54[0x1F0 - 0x54];
    int mField1F0;                                                 // +0x1F0
    cStat* GetStat();                                              // 0x00C41EC0
};

struct cGameObject {
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28);
    virtual const Vector3_s0059aed0* GetPosition();                          // +0x2C
    V(30); V(34); V(38); V(3c); V(40); V(44); V(48); V(4c); V(50); V(54); V(58); V(5c);
    V(60); V(64); V(68); V(6c); V(70); V(74); V(78); V(7c); V(80); V(84); V(88); V(8c);
    V(90); V(94); V(98); V(9c); V(a0); V(a4); V(a8); V(ac); V(b0); V(b4);
    virtual void* Cast(uint32_t typeID);                           // +0xB8
};

struct cActionTarget {
    uint8_t pad_00[0x2C];
    cGameObject* mpObject;                                         // +0x2C
    cActionTarget();                                               // 0x00AD7940
    ~cActionTarget() { ((::CActTarget_s00ad_7ad0*)this)->Dtor(); }   // 0x00AD7AD0
};

struct cCinematicManager {
    uint32_t pad[0x148 / 4];
    bool LookupTarget(uint32_t id, cActionTarget* out) { return ((bool(__thiscall*)(void*, unsigned int, unsigned int))&::s00adaad0::FUN_00adb2a0)(this, id, (unsigned int)out); }            // 0x00ADB2A0
};

struct cPlanetModel {
    cQuat BuildSurfaceOrientation(const Vector3_s0059aed0& pos, const Vector3_s0059aed0& dir);   // 0x00B7F250
    bool IsInWater(const Vector3_s0059aed0& pos) { return ((::cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)&pos); }   // 0x00B7E3E0
    float GetRadiusAt(const Vector3_s0059aed0* pos) { return ((::cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned int)pos); }   // 0x00B7EF70
    float GetWaterHeight();                                                       // 0x00B7E390
    Vector3_s0059aed0 ProjectToSurface(const Vector3_s0059aed0& src, int flag);                       // 0x00B82B40
};
inline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }                                       // 0x00B3D350

extern "C" cCreature* FUN_00ae66f0(cLocomotive* obj);                         // 0x00AE66F0 (Cast 0xCE9F6639, null-safe)

void ComputeTargetPosition(Vector3_s0059aed0& dst, cActionTarget& target, int placement, int arg1, int arg2,
                           const Vector3_s0059aed0& offset);                 // 0x00AD2AE0

struct cMoveData {
    uint32_t pad_00[3];
    uint32_t mTargetID;                                            // +0x0C
    Vector3_s0059aed0 mOffsetA;                                              // +0x10
    Vector3_s0059aed0 mOffsetB;                                              // +0x1C
    float mDistance;                                               // +0x28
    int mPlacementA, mArgA;                                        // +0x2C, +0x30
    int mPlacementB, mArgB;                                        // +0x34, +0x38
    bool mbDontWait;                                               // +0x3C
    bool mbTeleport;                                               // +0x3D
    uint8_t pad_3e[2];
    int mArgC;                                                     // +0x40
    Vector3_s0059aed0 mResult;                                               // +0x44
};
struct cAction {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cMoveData* Cast(uint32_t typeID);                      // +0x0C
};

struct Vector3Data { float x, y, z; };
static __forceinline void DirectionTo(Vector3_s0059aed0& dir, const Vector3_s0059aed0& from, const Vector3_s0059aed0& to)
{
    Vector3Data d = { to.x - from.x, to.y - from.y, to.z - from.z };
    Vector3_s0059aed0 diff;
    diff.x = d.x; diff.y = d.y; diff.z = d.z;
    normalized_safe(&dir, &diff);
}

// @ 0x00AD33D0
int UpdateMoveAction(cAction* pAction, bool bArrive)
{
    cMoveData* data;
    if (!pAction || (data = pAction->Cast(0x0446E38F)) == 0)
        return 1;

    cActionTarget target;
    uint32_t id = data->mTargetID;
    if (!((bool(__thiscall*)(void*, unsigned int, cActionTarget*))&::s00adaad0::FUN_00adb2a0)(((cCinematicManager*)::SP::TribeRelationshipManager()), id, &target))
        return 1;

    cLocomotive* loco = target.mpObject ? (cLocomotive*)target.mpObject->Cast(0x0116DD1B) : 0;
    if (!loco)
        return 1;

    int result;
    if (bArrive) {
        Vector3_s0059aed0 pos1, pos2;
        if (data->mbTeleport) {
            cCreature* creature = FUN_00ae66f0(loco);
            {
                Vector3_s0059aed0 offA(data->mOffsetA);
                Vector3_s0059aed0 offB(data->mOffsetB);
                if (creature && data->mArgC == 0) {
                    float s = creature->mXform.GetScale();
                    offA.x = offA.x * s; offA.y = offA.y * s; offA.z = s * offA.z;
                    s = creature->mXform.GetScale();
                    offB.x = offB.x * s; offB.y = offB.y * s; offB.z = s * offB.z;
                }
                ComputeTargetPosition(pos1, target, data->mPlacementA, data->mArgA, data->mArgC, offA);
                ComputeTargetPosition(pos2, target, data->mPlacementB, data->mArgB, data->mArgC, offB);
            }
            if (data->mDistance > kEpsilon) {
                const Vector3_s0059aed0* p = loco->GetPosition();
                Vector3Data a = { p->x - pos1.x, p->y - pos1.y, p->z - pos1.z };
                Vector3_s0059aed0 v;
                v.x = a.x; v.y = a.y; v.z = a.z;
                {
                    Vector3_s0059aed0 dir;
                    normalized_safe(&dir, &v);
                    float d = data->mDistance;
                    Vector3Data b = { dir.x * d + pos1.x, dir.y * d + pos1.y, dir.z * d + pos1.z };
                    v.x = b.x; v.y = b.y; v.z = b.z;
                }
                pos1 = ((cPlanetModel*)::SP::PlanetModel())->ProjectToSurface(v, 0);
            }
            cQuat q(*loco->GetOrientation());
            if (Vector3_s00ad0000_NotEqual(&pos2, &kInvalidPosition) && Vector3_s00ad0000_NotEqual(&pos2, &pos1)) {
                Vector3_s0059aed0 dir;
                DirectionTo(dir, pos1, pos2);
                q = ((cPlanetModel*)::SP::PlanetModel())->BuildSurfaceOrientation(pos1, dir);
            }
            loco->SetPositionAndOrientation(&pos1, &q);
            loco->SnapToGround();
            if (((::cPlanetModel_s00b7e3e0*)::SP::PlanetModel())->FUN_00b7e3e0((float*)&pos1))
                loco->mFlags |= 0x1000;
            if (creature && (creature->mXform.mFlags & 0x1000)) {
                float radius = ((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->GetRadiusAt((unsigned int)creature->mXform.GetPosition());
                float water = ((cPlanetModel*)::SP::PlanetModel())->GetWaterHeight();
                if (radius < water) {
                    creature->mbCanSwim = false;
                    creature->mMovementMode = 3;
                }
            }
            result = 1;
        } else {
            cCreature* creature = FUN_00ae66f0(loco);
            {
                Vector3_s0059aed0 offA(data->mOffsetA);
                Vector3_s0059aed0 offB(data->mOffsetB);
                if (creature && data->mArgC == 0) {
                    float s = creature->mXform.GetScale();
                    offA.x = offA.x * s; offA.y = offA.y * s; offA.z = s * offA.z;
                    s = creature->mXform.GetScale();
                    offB.x = offB.x * s; offB.y = offB.y * s; offB.z = s * offB.z;
                }
                ComputeTargetPosition(pos1, target, data->mPlacementA, data->mArgA, data->mArgC, offA);
                ComputeTargetPosition(pos2, target, data->mPlacementB, data->mArgB, data->mArgC, offB);
            }
            float scale = data->mDistance > kEpsilon ? data->mDistance : 1.0f;
            {
                cNavigationGoal goal((NoInit()));
                if (Vector3_s00ad0000_NotEqual(&pos2, &kInvalidPosition) && Vector3_s00ad0000_NotEqual(&pos2, &pos1)) {
                    Vector3_s0059aed0 dir;
                    DirectionTo(dir, pos1, pos2);
                    if (loco->mField1F0 == 0 && Vector3_s00ad0000_NotEqual(&pos1, &kInvalidPosition)) {
                        Vector3_s0059aed0 up;
                        Vector3_s00ad0000_Normalize(&up, &pos2);
                        float d = up.x * dir.x + dir.y * up.y + dir.z * up.z;
                        Vector3Data flat = { dir.x - up.x * d, dir.y - up.y * d, dir.z - up.z * d };
                        up.x = flat.x; up.y = flat.y; up.z = flat.z;
                        if (Vector3_s00ad0000_NotEqual(&up, &kInvalidPosition))
                            dir = up;
                    }
                    float r = scale + loco->GetScale();
                    ((::cNavigationGoal*)&goal)->InitToward((float*)&pos1, (float*)&dir, scale, r);
                    loco->Request(&goal);
                    loco->SetSpeed(loco->GetSpeed(1));
                    loco->GetStat()->mFlags |= 2;
                } else {
                    float r = loco->GetScale() + scale;
                    ((::cNavigationGoal*)&goal)->InitAt((float*)&pos1, scale, r);
                    loco->Request(&goal);
                    loco->GetStat()->mFlags |= 2;
                    loco->SetSpeed(loco->GetSpeed(1));
                }
            }
            data->mResult = pos1;
            result = data->mbDontWait != 0;
        }
    }
    else if (data->mbDontWait)
        result = 1;
    else
        result = ((::CLocoObject*)loco)->IsNearGoal() != 0;
    return result;
}

void* operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags,
                  const char* file, int line);                         // 0x00F473A0

struct EditorAction {
    V(00); V(04); V(08);
    virtual void* Cast(uint32_t typeId);                               // +0x0c
};

extern char gEditorFrameVtable[]; // 0x0145a69c

struct EditorFrame {
    void* volatile mpVtable0;  // +0x00
    uint32_t mField04;         // +0x04
    uint32_t mField08;         // +0x08
    uint32_t mField0c;         // +0x0c
    uint32_t mField10;         // +0x10
    uint32_t mField14;         // +0x14
    uint32_t mField18;         // +0x18
    EditorFrame() { mField04 = 0; mpVtable0 = gEditorFrameVtable; }
};

struct WorldManager {
    void*    mpVtable0;        // +0x00
};

} namespace SP { SP::cIModelWorld *__cdecl GonzagoModelWorld(); } namespace s00ad33d0 { using ::SP::GonzagoModelWorld;             // 0x00B3D520

// @ 0x00ad3b70
int FUN_00ad3b70(EditorAction* action, bool enabled)
{
    void* target = action ? action->Cast(0x491fa87) : 0;
    if (target == 0)
        return 1;
    if (!enabled)
        return 0;

    EditorFrame* frame = new ("Editor", 0, 0, 0, 0) EditorFrame;
    if (frame != 0) {
        ((void (__thiscall*)(void*))((void**)frame->mpVtable0)[1])(frame);
    }
    frame->mField08 = 0x200;
    frame->mField14 = 0x490cec8;
    frame->mField0c = 0x490e141;
    frame->mField10 = 0x490e140;
    frame->mField18 = 0;
    WorldManager* world = (WorldManager*)::SP::ThumbnailManager();
    void* managerVtbl = world->mpVtable0;
    ((void (__thiscall*)(void*, void*, EditorFrame*))((void**)managerVtbl)[0x28 / 4])(
        world, GonzagoModelWorld(), frame);
    ((void (__thiscall*)(void*))((void**)frame->mpVtable0)[2])(frame);
    return 0;
}

extern "C" char g_145a6c0[];

// The reference-counting interface of the action data, at +0x08 of it.
struct RefCountedPart {
    virtual void AddRef();
    virtual void Release();
};

template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};

// What the message handler gets; no arguments beyond its reference count (0x0c bytes).
struct __declspec(novtable) ActionInfo {
    virtual void AddRef();
    virtual void Release();
    const char* volatile mpRefCountVtable;     // +0x04
    int                  mnRefCount;           // +0x08
    ActionInfo()
    {
        mpRefCountVtable = g_13ec458;
        mnRefCount = 0;
        *(const char**)this = g_145a6c0;
        mpRefCountVtable = g_149bad8;
    }
};

struct ActionData {                            // 0x14 bytes
    void*                    mpVtable;         // +0x00
    void*                    mField04;         // +0x04
    RefCountedPart           mRefCounted;      // +0x08
    AutoRefCount<ActionInfo> mpInfo;           // +0x0c
    int (*mpHandler)(EditorAction* action, bool enabled);   // +0x10
    ActionData* Init();                        // 0x00AD7C30
    void AddRef() { mRefCounted.AddRef(); }
    void Release() { mRefCounted.Release(); }
};

struct __declspec(novtable) ActionMessage {    // 0x40 bytes
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    volatile long mnRefCount;                  // +0x04
    RefCountedPart* mpData;                    // +0x08
    uint32_t      mPad0c[9];                   // +0x0c
    uint32_t      mID;                         // +0x30
    uint32_t      mPad34;                      // +0x34
    uint32_t      mRefMask;                    // +0x38  which arguments hold a reference
    uint32_t      mPad3c;                      // +0x3c
    ActionMessage()
    {
        mID = 0;
        *(const char* volatile*)this = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&mnRefCount, 0);
        *(const char**)this = vtbl_SlotMessage;
        mRefMask = 0;
    }
    void SetData(RefCountedPart* p)
    {
        if ((mRefMask & 1) && mpData) mpData->Release();
        mpData = p;
        if (p) p->AddRef();
        mRefMask |= 1;
    }
};

static __forceinline ActionData* NewActionData()
{
    ActionData* const data = (ActionData*)::operator new[](sizeof(ActionData), "Simulator", 0, 0, 0, 0);
    return data ? data->Init() : 0;
}

struct cAppStateManagerOps {
    void AddMessage(void* arg, void* message, int mode);              // 0x007E4190 (thiscall, ret 0xc)
};

struct BehaviorOwner {
    uint32_t mPad00[3];        // +0x00
    cAppStateManagerOps* mpAppState;      // +0x0c
    void FUN_00ad3c30(void* arg); // 0x00AD3C30
};

// @ 0x00ad3c30
void BehaviorOwner::FUN_00ad3c30(void* arg)
{
    AutoRefCount<ActionInfo> info(new ("Simulator", 0, 0, 0, 0) ActionInfo);
    AutoRefCount<ActionMessage> message(new ("Simulator", 0, 0, 0, 0) ActionMessage);
    message->mID = 0x4470a41;
    AutoRefCount<ActionData> data(NewActionData());
    data->mpInfo = info.mpObject;
    data->mpHandler = &FUN_00ad3b70;
    message->SetData(&data->mRefCounted);
    ((::cAppStateManagerOps*)mpAppState)->AddMessageView((::EA::ArgScript::cArguments*)arg, (::RefObj*)message.mpObject, 0);
}

namespace Simulator {

struct ContentValidationBase {
    void*    mpVtable0;        // +0x00
    void*    mpVtable4;        // +0x04
};

class cVignetteContext {
public:
    void*    mpVtable0;        // +0x00
    uint32_t mPad04;           // +0x04
    void* volatile mpVtable8;  // +0x08
    volatile uint32_t mField0c; // +0x0c
    uint32_t mField10;         // +0x10
    uint32_t mField14;         // +0x14
    uint32_t mField18;         // +0x18
    uint32_t mField1c;         // +0x1c
    volatile float mField20;   // +0x20
    float    mField24;         // +0x24
    uint32_t mField28;         // +0x28
    cVignetteContext();        // 0x00AD3E00
};

// @ 0x00ad3e00
cVignetteContext::cVignetteContext()
{
    void* volatile& baseVtable = mpVtable8;
    baseVtable = (void*)g_13ec458;
    mField0c = 0;
    mpVtable0 = (void*)g_145a6e0;
    mpVtable8 = (void*)g_145a6d0;
    mField20 = 1.0f;
    mField24 = 2.0f;
    mField18 = 1;
    mField14 = (int)g_154df28;
    mField1c = 0;
    mField28 = 0;
}

}  // namespace Simulator

struct ForwardBase {
    void* FUN_00ad72c0(uint32_t typeId);                               // 0x00AD72C0
};

struct CastInterface : public ForwardBase {
    void* FUN_00ad3e50(uint32_t typeId);                               // 0x00AD3E50
};

// @ 0x00ad3e50
void* CastInterface::FUN_00ad3e50(uint32_t typeId)
{
    void* self = this;
    if (typeId == 0xee3f516e)
        return self;
    if (typeId == 0x055116da)
        return self;
    return FUN_00ad72c0(typeId);
}

struct HashNode {
    uint32_t mPad00;           // +0x00
    void*    mpValue;          // +0x04
    HashNode* mpNext;          // +0x08
};

struct NodeReleaser {
    void ReleaseValue(void* value);                                   // 0x00BC5040
};

struct HashFreeStub {
    uint32_t mField00;         // +0x00
    void**   mpBuckets;        // +0x04
    uint32_t mBucketCount;     // +0x08
    uint32_t mElementCount;    // +0x0c
    void DoFreeNodes(void** buckets, uint32_t count);                 // 0x005687D0
};

struct HashOwner {
    uint32_t mPad00[4];        // +0x00
    HashFreeStub mTable;       // +0x10
    NodeReleaser* PrepareClear();                                     // 0x00B3D4E0
    void FUN_00ad3e90();                                              // 0x00AD3E90
};

struct C_005687d0_s00ad3e90 { int FUN_005687d0(unsigned int, unsigned int); };
struct C_00bc5040_s00ad3e90 { void FUN_00bc5040(unsigned int); };
// @ 0x00ad3e90
void HashOwner::FUN_00ad3e90()
{
    int t1016 = (int)SP::CinematicManager();
    int t1009 = *(int*)((char*)this + 20);
    int t1010 = *(int*)t1009;
    if (t1010 == 0) {
        t1009 = t1009 + 4;
        if (*(int*)t1009 == t1010) {
            do {
                t1009 = t1009 + 4;
            } while (*(int*)t1009 == 0);
        }
        t1010 = *(int*)t1009;
    }
    int t1014 = (int)this + 16;
    int t1013 = *(int*)((char*)*(int*)((char*)t1014 + 4) + *(int*)((char*)t1014 + 8)*4);
    if (t1010 != t1013) {
        do {
            ((C_00bc5040_s00ad3e90*)t1016)->FUN_00bc5040((unsigned int)*(int*)((char*)t1010 + 4));
            t1010 = *(int*)((char*)t1010 + 8);
            if (t1010 == 0) {
                do {
                    t1010 = *(int*)((char*)t1009 + 4);
                    t1009 = t1009 + 4;
                } while (t1010 == 0);
            }
        } while (t1010 != t1013);
    }
    ((C_005687d0_s00ad3e90*)t1014)->FUN_005687d0((unsigned int)*(int*)((char*)t1014 + 4), (unsigned int)*(int*)((char*)t1014 + 8));
    *(int*)((char*)t1014 + 12) = 0;
}
} // namespace s00ad33d0

namespace s00ad3f10 {
// Slice s00ad3f10. Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-.
typedef unsigned char byte;
typedef unsigned int  uint;
extern char vtbl_0145a6e0[];
extern char vtbl_0145a6d0[];
extern "C" char vtbl_cEditorResource[];
extern char d_013f09b4[];
extern char d_013ebb38[];
extern char d_01654c10[];
extern char d_018ebadc[];
extern "C" int   FUN_00ad2710(void* p);
struct Vector3_s0059aed0;
extern "C" void  Fn_00d3d420(void* logHolder);
extern "C" void  FUN_00ad48b0();
extern "C" void  FUN_00b1e500();
static inline void* FUN_00b5b800() { return (void*)::SP::GetCurrentGameMode(); }
struct Vector3_s0059aed0
{
    float x, y, z;
    Vector3_s0059aed0() {}
    Vector3_s0059aed0(const Vector3_s0059aed0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct cQuat { float x, y, z, w; };
#define kInvalidPosition (*(Vector3_s0059aed0*)&::gCinematicNoPosition)
struct Sub005687d0
{
    int m00; int m04; int m08; int m0c;
    void m_005687d0(int a, int b);
};
struct cResObj
{
    void* mpVtbl0; int m04; void* mpVtbl1; int m0c;
    Sub005687d0 mSub;
    void* ScalarDtor(uint flags);
};
struct cOuter
{
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(uint id);
};
#define V(n) virtual void v##n()
struct cGameObject
{
    V(00); V(04); V(08); V(0c); V(10); V(14); V(18); V(1c); V(20); V(24); V(28); V(2c);
    V(30); V(34); V(38); V(3c); V(40); V(44); V(48); V(4c); V(50); V(54); V(58); V(5c);
    V(60); V(64); V(68); V(6c); V(70); V(74); V(78); V(7c); V(80); V(84); V(88); V(8c);
    V(90); V(94); V(98); V(9c); V(a0); V(a4); V(a8); V(ac); V(b0); V(b4);
    virtual void* Cast(uint id);
};
#undef V
struct cActionTarget
{
    Vector3_s0059aed0 mPosition;
    uint pad_0c[(0x2C - 0x0C) / 4];
    cGameObject* mpObject;
    void m_00ad7940(); void m_00ad7ad0();
};
struct cSim
{
    char pad_00[0x0c];
    int  m0c; int* mpBegin; int* mpEnd;
    char pad_18[0x30 - 0x18];
    int  mListHead; int  mListTail; int* mpFree;
    char pad_3c[0x40 - 0x3C];
    int* mpPoolLo; int* mpPoolHi; int  mAlloc;
    char pad_4c[0x70 - 0x4C];
    char mFlag70; char pad_71[0x74 - 0x71];
    int  mA74; int  mA78; int  mA7c; int  mpObj80; char mFlag84;
};
struct cNodePool { virtual void v00(); };
struct cTgt
{
    char pad_00[0xb48]; int  mB48; char pad_b4c[0xb5e - 0xb4c]; char mB5e;
    char m_00c12400(int a);
};
struct cCinMgr
{
    char pad_00[0x1a8]; int mField1a8;
    char m_00adb2a0(int id, cActionTarget* target);
    char m_00adb1b0(int id, void* p);
};
__forceinline cCinMgr* FUN_00b3d4d0() { return (cCinMgr*)SP::TribeRelationshipManager(); }
struct cNounMgr { void* m_00b21340(void* a, void* b, void* c, void* d, int e); };
__forceinline cNounMgr* FUN_00b3d300() { return (cNounMgr*)SP::NounManager(); }
struct Sub2c
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3_s0059aed0* m_2c();
};
struct SubList
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3_s0059aed0* m_2c();
};
struct cListObj
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual int  m_4c();
    char pad_04[0x30]; SubList mSub;
};
struct ObjVec { int m00; cListObj** mpBegin; cListObj** mpEnd; };
struct cInv { char pad_00[0x34]; Sub2c mSub; };

extern "C" void* FUN_00ffbe50();
struct cRes9 { char pad_00[0x84]; int m84; };

static inline CPlanet* FUN_01021260() { return (CPlanet*)::SP::GetActivePlanet(); }

// @ 0x00ad3f10
void* cResObj::ScalarDtor(uint flags)
{
    Sub005687d0* sub = &mSub;
    mpVtbl0 = (void*)vtbl_0145a6e0;
    mpVtbl1 = (void*)vtbl_0145a6d0;
    sub->m_005687d0(sub->m04, sub->m08);
    sub->m0c = 0;
    if (1 < (uint)sub->m08)
        operator delete[]((void*)sub->m04);
    mpVtbl1 = (void*)g_13ec458;
    mpVtbl0 = (void*)vtbl_cEditorResource;
    if (flags & 1)
        operator delete[](this);
    return this;
}

static __forceinline void* AllocateBytes(uint size) { return operator new[](size, d_013f09b4, 0, 0, d_013ebb38, 0xd1); }
// The simulation's pooled list of running animations (at cSim+0x30).
struct cAnimNode
{
    cAnimNode* mpNext;
    cAnimNode* mpPrev;
    int        mValue;
    __forceinline void insert(cAnimNode* pos)
    {
        mpNext = pos;
        mpPrev = pos->mpPrev;
        // The empty and nonempty cases link the same way. Keeping them
        // separate until tail merging sets up the scratch register for front().
        if (pos->mpPrev == pos) {
            pos->mpPrev->mpNext = this;
            pos->mpPrev = this;
        } else {
            pos->mpPrev->mpNext = this;
            pos->mpPrev = this;
        }
    }
    __forceinline void remove()
    {
        mpPrev->mpNext = mpNext;
        mpNext->mpPrev = mpPrev;
    }
};
struct cAnimList
{
    cAnimNode* mpNext;
    cAnimNode* mpPrev;
    cAnimNode* mpFree;                 // +0x08
    int        m0c;
    cAnimNode* mpPoolLo;               // +0x10
    cAnimNode* mpPoolHi;               // +0x14
    uint       mNodeSize;              // +0x18
    __forceinline bool empty() const { return mpNext == (const cAnimNode*)this; }
    __forceinline int front() const { return mpNext->mValue; }
    __forceinline void clear()
    {
        ((PoolList*)this)->FreeNodes();
        mpNext = (cAnimNode*)this;
        mpPrev = (cAnimNode*)this;
    }
    __forceinline cAnimNode* allocate()
    {
        cAnimNode* p = mpFree;
        if (p)
            mpFree = p->mpNext;
        else
            p = (cAnimNode*)AllocateBytes(mNodeSize);
        return p;
    }
    __forceinline void push_back(const int& value)
    {
        cAnimNode* p = allocate();
        new (&p->mValue) int(value);
        p->insert((cAnimNode*)this);
    }
    __forceinline void pop_front()
    {
        cAnimNode* p = mpNext;
        p->remove();
        if (p >= mpPoolLo && p < mpPoolHi) {
            p->mpNext = mpFree;
            mpFree = p;
        }
        else
            operator delete[](p);
    }
};
struct cAnimOrder { int mAnim; int mTargetID; int m08; int pad0c[5]; };

// @ 0x00ad4550
int FUN_00ad4550(int* param_1, char param_2)
{
    int result = 1;
    cSim* s;
    if (!param_1 || (s = (cSim*)((cOuter*)param_1)->Cast(0x448444b)) == 0)
        return result;

    cActionTarget target;
    target.m_00ad7940();
    int id = s->m0c;
    if (!((bool(__thiscall*)(void*, int, cActionTarget*))&::s00adaad0::FUN_00adb2a0)(::SP::TribeRelationshipManager(), id, &target)) {
        target.m_00ad7ad0();
        return result;
    }
    cTgt* tgt = target.mpObject ? (cTgt*)target.mpObject->Cast(0xce9f6639) : 0;
    if (!tgt) {
        target.m_00ad7ad0();
        return result;
    }

    Vector3_s0059aed0 vecPos(kInvalidPosition);
    if (s->mA78) {
        Vector3_s0059aed0 tmp;
        vecPos = *(Vector3_s0059aed0*)::s00ad2ae0::ComputeTargetPosition((::s00ad2ae0::Vector3_s0059aed0*)&tmp, (::s00ad2ae0::cActionTarget*)&target, s->mA74, s->mA78, s->mA7c, (const ::s00ad2ae0::Vector3_s0059aed0*)&kInvalidPosition);
    }
    bool pending;
    if (param_2) {
        int cinematic = s->mpObj80;
        cCinMgr* mgr = (cCinMgr*)::SP::TribeRelationshipManager();
        if (mgr->mField1a8)
            cinematic = mgr->mField1a8;
        if (cinematic)
            ((CCM_s00c0_ddb0*)tgt)->e640(cinematic);
        cAnimList& list = *(cAnimList*)&s->mListHead;
        list.clear();
        if (FUN_00b5b800() != (void*)d_01654c10 || !tgt->mB5e) {
            for (uint i = 0, count = s->mpEnd - s->mpBegin; i < count; i++) {
                int anim = s->mpBegin[i];
                int r;
                if (s->mA78) {
                    if (i == 0)
                        r = ((CreatureBase*)tgt)->InterruptAnimationWithTarget(anim, &vecPos, -1);
                    else
                        r = ((CreatureBase_s00c1_4350*)tgt)->PlayAnimationWithTarget(anim, &vecPos, -1);
                }
                else if (i == 0)
                    r = ((cSPCreatureBase_s00c1_2310*)tgt)->InterruptAnimation(anim, -1, 0);
                else
                    r = ((CreatureBase*)tgt)->PlayAnimation(anim, false, -1);
                if (s->mFlag84 && i == 0 && s->mA78) {
                    int targetID = 0;
                    cActionTarget target2;
                    target2.m_00ad7940();
                    if (!((::s00adaad0::CinematicObjects*)::SP::TribeRelationshipManager())->Find(s->mA78, (unsigned int*)&targetID))
                        ::s00ad20e0::FUN_00ad2650((void*)s->mA78, &target2);
                    int noun = FUN_00ad2710(&target2.mpObject);
                    if (targetID || noun) {
                        cAnimOrder order;
                        order.mAnim = r;
                        order.mTargetID = targetID;
                        order.m08 = 0;
                        ((cAgentOrderManager*)tgt->mB48)->Activate(4, 0, (IRefCount_s00bc_a040*)tgt, FLT_MAX, &order, (IRefCount_s00bc_a040*)noun);
                    }
                    target2.m_00ad7ad0();
                }
                list.push_back(r);
            }
        }
        pending = true;
    }
    else {
        cAnimList& list = *(cAnimList*)&s->mListHead;
        pending = false;
        while (!list.empty()) {
            if (!tgt->m_00c12400(list.front())) {
                pending = true;
                break;
            }
            list.pop_front();
        }
    }
    if (pending)
        result = s->mFlag70 != 0;
    target.m_00ad7ad0();
    return result;
}

// @ 0x00ad4a10
int* FUN_00ad4a10(void)
{
    int local_18 = -1;
    if (FUN_01021260() != 0) {
        cRes9* r = (cRes9*)FUN_01021260()->FUN_00c71e30();
        if (r != 0)
            local_18 = ((cRes9*)FUN_01021260()->FUN_00c71e30())->m84;
    }
    float fStack_14;
    int* local_10 = 0;
    Vector3_s0059aed0 vec = *((cInv*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory())->mSub.m_2c();
    fStack_14 = FLT_MAX;
    ObjVec* v = (ObjVec*)FUN_00b3d300()->m_00b21340(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00ad48b0,
        (void*)FUN_00b1e500, 0x18ebadc);
    int n = (int)(v->mpEnd - v->mpBegin);
    int i = 0;
    if (0 < n) {
        do {
            cListObj* obj = v->mpBegin[i];
            if (obj->m_4c() == local_18) {
                const Vector3_s0059aed0* q = obj->mSub.m_2c();
                float d = (vec.z - q->z) * (vec.z - q->z)
                        + (vec.y - q->y) * (vec.y - q->y)
                        + (vec.x - q->x) * (vec.x - q->x);
                if (d < fStack_14) {
                    fStack_14 = d;
                    local_10 = (int*)obj;
                }
            }
            i++;
        } while (i < n);
        return local_10;
    }
    return 0;
}
} // namespace s00ad3f10

namespace s00ad5ac0 {
// Slice s00ad5ac0. Flags: /O2 /MD /Gy /TP /arch:SSE.
typedef unsigned char byte;
void __cdecl VecHelper(void* a, void* b, void* c);
extern "C" long _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern char vtbl_ResBase[]; extern char vtbl_ResRefCount[]; extern char vtbl_ActorInfo[];
extern char vtbl_RefCountV[]; extern char vtbl_VigInfo[]; extern char vtbl_FlagInfo[];
extern char vtbl_BehaviorMessage[]; extern char vtbl_BehaviorMessageB[];
extern "C" char vtbl_cEditorResource[];
extern char vtbl_CmdActor[]; extern char vtbl_CmdVig[];
extern char vtbl_CmdObjC[]; extern char vtbl_CmdObjP[];
struct Vec3 { float x, y, z; };
struct ResKey { unsigned a, b, c; };
struct IntVec { void* begin; void* end; void* cap; };
struct ResObj { void* ScalarDtor(unsigned flags); };
struct __declspec(novtable) cICommand_s00ad0000 {
    virtual void Execute(void* args); virtual void Description(); virtual void OnRegister();
    virtual int  AddRef(); virtual int  Release();
};
struct __declspec(novtable) CmdBase : cICommand_s00ad0000 {
    void* mParser; int mRefCount; CmdBase() { ((::EA::ArgScript::cCommandBase*)this)->::EA::ArgScript::cCommandBase::cCommandBase(); }
};
struct ArgumentSpec {
    char pad[0xc8];
    void Init(bool respectHelp) { ((::EA::ArgScript::cArgumentSpec*)this)->::EA::ArgScript::cArgumentSpec::cArgumentSpec(respectHelp); }
    void ParseThrowing(int argc, void* p) { ((::EA::ArgScript::cArgumentSpec*)this)->Parse((::EA::ArgScript::cArguments*)argc, (::EA::ArgScript::cIParser*)p); }
    int  ConstructSpec(const char* name, ...);
};
 struct RefObj;
struct cAppState { void AddMessage(EA::ArgScript::cArguments* a, RefObj* b, char c); };
struct ActorInfo {
    virtual int v0(); virtual int v1();
    int mRef; int mHash; Vec3 mPos; Vec3 mPos2; int mF28; int mFlags;
    void* mP30; void* mP34; void* mP38; byte mB3c; byte mB3d; int mMode;
};
struct BehaviorMessage {
    virtual int v0(); virtual int v1(); virtual int v2();
    int mField04; int mRef; int mTag; int mF14; int mHandle; int mF20;
    int mKind; byte mB3c; byte mB3d; byte mB3e; byte mB3f;
};
struct EditorRes {
    virtual int v0(); virtual int v1();
    void* mSub4; void* mSub8; void* mPayload; void* mCallback;
};
struct VigInfo {
    virtual int v0(); virtual int v1();
    int mRef; int mHash; int mHash2; ResKey mKey; Vec3 mPos; Vec3 mPos2;
    int mI38; int mI3c; int mI40; int mI44; byte mB48; int mMode; int mI50;
};
struct VigInfo0 {
    virtual int v0(); virtual int v1();
    int mRef; int mHash; IntVec mVec10;
    int mP1c; int mP20; int mP24; int mP28; int mP2c; int mP30; int mP34; int mP38;
    char mPad3c[0x34]; byte mB70; int mF74; int mF78; int mFourCC; byte mB84;
};
struct FlagInfo {
    virtual int v0(); virtual int v1();
    int mRef; int mHash; byte mB10;
};
struct FixedPoolBase {
    void* mpHead; void* mPad04; void* mpBegin; void* mpEnd; unsigned mNum;
    void init(void* pBuffer, unsigned n, unsigned size, unsigned align, unsigned off);
};

extern "C" void FUN_00ad2880_s00ad0000();
EditorRes* __fastcall FUN_00ad7c30(EditorRes* p);
VigInfo0*  __fastcall FUN_00ad5ec0(VigInfo0* p);
ActorInfo* __fastcall FUN_00ad59e0(ActorInfo* p);
VigInfo*   __fastcall FUN_00ad6320(VigInfo* p);
char*      __fastcall ResCtor30(char* self);
bool __cdecl SPKeyFromName(ResKey* out, const char* name, unsigned a, unsigned b);
struct CmdActor : CmdBase {
    void* mpAppState; ArgumentSpec mSpec; char* mActorName; int mZero[3]; float mF0e8; int mI0ec;
    char* mStrF0; char* mStrF4; char* mStrF8; int mFourCC; int mBasisY; int mBasisZ;
    CmdActor(); void Execute(void* args);
};
struct CmdVig : CmdBase {
    void* mpAppState; ArgumentSpec mSpec; char* mActorName; char* mVigName; Vec3 mPos;
    char* mStrEc; char* mStrF0; char* mStrF4; char* mStrF8; char* mStrFC;
    CmdVig(); void Execute(void* args);
};
struct CmdVig2 : CmdBase {
    void* mpAppState; ArgumentSpec mSpec; char* mActorName; IntVec mVec;
    byte mBf0; char* mStrf4; char* mStrf8; char* mStrfC; void Execute(void* args);
};
struct CmdObjC : CmdBase {
    void* mpAppState; ArgumentSpec mSpec; char* mObject; byte mFlag; CmdObjC();
};
struct CmdObjP : CmdBase {
    void* mpAppState; ArgumentSpec mSpec; char* mObject; byte mFlag;
    CmdObjP(); void Execute(void* args);
};

// @ 0x00ad5ac0
void CmdActor::Execute(void* args) {
    char* self = (char*)this;
    *(char**)(self + 0xd8) = 0;
    *(int*)(self + 0xdc) = gDefaultPosX; *(int*)(self + 0xe0) = gDefaultPosY; *(int*)(self + 0xe4) = gDefaultPosZ;
    *(float*)(self + 0xe8) = 0.0f;
    *(int*)(self + 0xf0) = 0; *(int*)(self + 0xf4) = 0; *(int*)(self + 0xf8) = 0;
    *(int*)(self + 0xec) = 1;
    *(int*)(self + 0xfc) = gDefaultPosX; *(int*)(self + 0x100) = gDefaultPosY; *(int*)(self + 0x104) = gDefaultPosZ;
    mSpec.ParseThrowing(*(int*)&args, mParser);
    ActorInfo* info;
    ActorInfo* tmp = (ActorInfo*)operator new[](0x50, "Simulator", 0, 0, 0, 0);
    if (tmp == 0) { info = 0; }
    else { info = FUN_00ad59e0(tmp); if (info) info->v0(); }
    unsigned f = *(unsigned*)(self + 0x80);
    info->mHash = EA::Hash::FNV1_String8(*(const char**)(self + 0xd8), 0x811c9dc5, 1);
    info->mPos.x = *(float*)(self + 0xdc); info->mPos.y = *(float*)(self + 0xe0); info->mPos.z = *(float*)(self + 0xe4);
    info->mF28 = *(int*)(self + 0xe8);
    if (f & 1) {
        info->mFlags = *(int*)(self + 0xec);
        info->mP30 = (void*)EA::Hash::FNV1_String8(*(const char**)(self + 0xf0), 0x811c9dc5, 1);
    }
    if ((f >> 1) & 1) {
        info->mP34 = (void*)EA::Hash::FNV1_String8(*(const char**)(self + 0xf8), 0x811c9dc5, 1);
        info->mP38 = 0;
        info->mP30 = (void*)EA::Hash::FNV1_String8(*(const char**)(self + 0xf4), 0x811c9dc5, 1);
    }
    info->mB3c = (byte)((f >> 2) & 1); info->mB3d = (byte)((f >> 3) & 1);
    {
        int mode;
        if (f & 0x10) mode = 0;
        else if (f & 0x20) mode = 1;
        else mode = (((byte)~(byte)(f >> 6)) & 1) | 2;
        info->mMode = mode;
    }
    BehaviorMessage* msg;
    BehaviorMessage* mt = (BehaviorMessage*)operator new[](0x40, "Simulator", 0, 0, 0, 0);
    if (mt == 0) { msg = 0; }
    else {
        mt->mTag = 0; *(void**)mt = (void*)&vtbl_BehaviorMessage;
        _InterlockedExchange((long volatile*)((char*)mt + 4), 0);
        *(void**)mt = (void*)&vtbl_BehaviorMessageB; msg = mt; msg->mKind = 0; msg->v1();
    }
    msg->mTag = 0x4470a41;
    EditorRes* res = 0;
    EditorRes* rt = (EditorRes*)operator new[](0x14, "Simulator", 0, 0, 0, 0);
    if (rt != 0) { res = FUN_00ad7c30(rt); if (res) res->v0(); }
    void* old = res->mPayload;
    if (info != old) {
        info->v0(); res->mPayload = info;
        if (old) (*(void(__thiscall**)(void*))((char*)*(void**)old + 4))(old);
    }
    res->mCallback = (void*)&s00ad33d0::UpdateMoveAction;
    void* sub = (char*)res + 8;
    if ((*(byte*)((char*)msg + 0x38) & 1) && msg->mRef) {
        (*(void(__thiscall**)(void*))((char*)*(void**)msg->mRef + 4))((void*)msg->mRef);
    }
    *(int*)((char*)msg + 8) = (int)sub;
    if (sub) (*(void(__thiscall**)(void*))(*(void**)sub))(sub);
    *(int*)((char*)msg + 0x38) |= 1;
    ((::cAppStateManagerOps*)((cAppState*)mpAppState))->AddMessageView((::EA::ArgScript::cArguments*)0, (::RefObj*)0, 0);
}
static __forceinline int* InitAnimations(int* values) {
    values[0] = 0; values[1] = 0; values[2] = 0; return values;
}

// @ 0x00ad5d90
CmdActor::CmdActor() {
    *(void**)this = (void*)&vtbl_CmdActor;
    mSpec.Init(true);
    ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec(
        "Adds a controllable actor", ":positionType", (void*)&::kEffectPositionType,
        "<actor:cstring>", &mActorName, "actor name",
        "<animations:int[]>", InitAnimations(mZero), "animations guids to play",
        "-noWait^", 0, "wait for animation to finish before moving on",
        "-target^ <targetType:positionType> <target:cstring> ", 1, &mStrF4, &mStrF8,
        "target context for animation",
        "-processAnimEventsUsingTarget^", 2, "uses the animation target for processing animation events",
        "-fourCC^ <fourcc:cstring>", 3, &mFourCC, "sets the fourCC level on the animation", 0);
}
struct ResPool30 : FixedPoolBase {
    __forceinline ResPool30() { mpHead = 0; }
    __forceinline void Init30(void* p) {
        init(p, 0x18, 0xc, 4, 0); mpBegin = p; mpEnd = (char*)p + 0x18; mNum = 0xc;
    }
};
struct ResAlloc30 {
    ResPool30 mPool;
    __forceinline explicit ResAlloc30(void* buf) { mPool.Init30(buf); }
    __forceinline ResAlloc30(const ResAlloc30& x) { mPool.Init30(x.mPool.mpHead); }
};
struct ResNode30 { void* mpNext; void* mpPrev; };
struct ResList30 {
    ResNode30 mNode; ResAlloc30 mAlloc; char mBuffer[0x18];
    __forceinline ResList30(const ResAlloc30& a) : mNode(), mAlloc(a) {
        mNode.mpNext = &mNode; mNode.mpPrev = &mNode;
    }
};
struct ResFixedList30 : ResList30 { __forceinline ResFixedList30() : ResList30(ResAlloc30(mBuffer)) {} };

// @ 0x00ad5e40
char* __fastcall ResCtor30(char* self) {
    ResFixedList30* p = (ResFixedList30*)self;
    p->ResFixedList30::ResFixedList30();
    return self;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0145ad28[];
extern "C" unsigned char g_0145ad38[];
// @ 0x00ad5ec0
VigInfo0* __fastcall FUN_00ad5ec0(VigInfo0* p) {
    int t1002 = (int)p;
    int* vp1 = (int*)((char*)t1002 + 4);
    *vp1 = (int)g_013ec458;
    *(int*)((char*)t1002 + 8) = 0;
    *(int*)t1002 = (int)g_0145ad38;
    int* vp2 = (int*)((char*)t1002 + 4);
    *vp2 = (int)g_0145ad28;
    *(int*)((char*)t1002 + 12) = 0;
    _ReadWriteBarrier();
    int t1005 = t1002 + 40;
    *(int*)((char*)t1002 + 16) = t1005;
    *(int*)((char*)t1002 + 20) = t1005;
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 36) = 0;
    *(int*)((char*)t1002 + 24) = (t1005 + 8);
    s00ad5ac0::ResCtor30((char *)(t1002 + 48));
    *(int*)((char*)t1002 + 120) = 0;
    *(int*)((char*)t1002 + 124) = 3;
    return (VigInfo0*)t1002;
}

// @ 0x00ad5f40
void* ResObj::ScalarDtor(unsigned flags) {
    char* self = (char*)this;
    *(void**)self = (void*)&vtbl_ResBase;
    *(void**)(self + 4) = (void*)&vtbl_ResRefCount;
    ((::PoolList*)(self + 0x30))->FreeNodes();
    void* q = *(void**)(self + 0x10);
    if (q != 0) { if (*(int*)((char*)q - 4) != 0) operator delete[](q); }
    *(void**)(self + 4) = (void*)&g_13ec458;
    *(void**)self = (void*)&vtbl_cEditorResource;
    if (flags & 1) operator delete[](self);
    return self;
}

// @ 0x00ad5fa0
void CmdVig2::Execute(void* args) {
    char* self = (char*)this;
    *(char**)(self + 0xd8) = 0;
    VecHelper(mVec.begin, mVec.end, 0);
    mVec.end = (char*)mVec.end - ((int)mVec.end - (int)mVec.begin);
    mBf0 = 0; *(int*)(self + 0xf4) = 0; *(int*)(self + 0xf8) = 0;
    mSpec.ParseThrowing(*(int*)&args, mParser);
    if (*(unsigned*)(self + 0x80) & 1) mBf0 = 1;
    VigInfo0* info;
    VigInfo0* tmp = (VigInfo0*)operator new[](0x88, "Simulator", 0, 0, 0, 0);
    if (tmp == 0) { info = 0; }
    else { info = FUN_00ad5ec0(tmp); if (info) info->v0(); }
    unsigned f = *(unsigned*)(self + 0x80);
    info->mHash = EA::Hash::FNV1_String8(*(const char**)(self + 0xd8), 0x811c9dc5, 1);
    info->mVec10 = mVec; info->mB70 = mBf0; info->mB84 = 0;
    VecHelper(mVec.begin, mVec.end, 0);
    mVec.end = (char*)mVec.end - ((int)mVec.end - (int)mVec.begin);
    if ((f >> 3) & 1) {
        unsigned char* q = *(unsigned char**)(self + 0xfc);
        unsigned v = (unsigned)q[3] << 8 | q[2];
        v = (v << 8) | q[1]; v = (v << 8) | q[0];
        info->mFourCC = v;
    } else { info->mFourCC = 0; }
    if ((f >> 1) & 1) {
        info->mF74 = *(int*)(self + 0xf4);
        info->mF78 = (int)EA::Hash::FNV1_String8(*(const char**)(self + 0xf8), 0x811c9dc5, 1);
    }
    if (((f >> 2) & 1) && info->mF78) info->mB84 = 1;
    BehaviorMessage* msg;
    BehaviorMessage* mt = (BehaviorMessage*)operator new[](0x40, "Simulator", 0, 0, 0, 0);
    if (mt == 0) { msg = 0; }
    else {
        mt->mTag = 0; *(void**)mt = (void*)&vtbl_BehaviorMessage;
        _InterlockedExchange((long volatile*)((char*)mt + 4), 0);
        *(void**)mt = (void*)&vtbl_BehaviorMessageB; msg = mt; msg->mKind = 0; msg->v1();
    }
    msg->mTag = 0x4470a41;
    EditorRes* res = 0;
    EditorRes* rt = (EditorRes*)operator new[](0x14, "Simulator", 0, 0, 0, 0);
    if (rt != 0) { res = FUN_00ad7c30(rt); if (res) res->v0(); }
    void* old = res->mPayload;
    if (info != old) {
        info->v0(); res->mPayload = info;
        if (old) (*(void(__thiscall**)(void*))((char*)*(void**)old + 4))(old);
    }
    res->mCallback = (void*)&::s00ad3f10::FUN_00ad4550;
    void* sub = (char*)res + 8;
    if ((*(byte*)((char*)msg + 0x38) & 1) && msg->mRef) {
        (*(void(__thiscall**)(void*))((char*)*(void**)msg->mRef + 4))((void*)msg->mRef);
    }
    *(int*)((char*)msg + 8) = (int)sub;
    if (sub) (*(void(__thiscall**)(void*))(*(void**)sub))(sub);
    *(int*)((char*)msg + 0x38) |= 1;
    ((::cAppStateManagerOps*)((cAppState*)mpAppState))->AddMessageView((::EA::ArgScript::cArguments*)0, (::RefObj*)0, 0);
}

// @ 0x00ad6240
CmdVig::CmdVig() {
    *(void**)this = (void*)&vtbl_CmdVig;
    mSpec.Init(true);
    ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec(
        "Creates a vignette command to be processed later", ":positionType", (void*)&::kEffectPositionType,
        "<actor:cstring>", &mActorName, "actor name",
        "<vignetteName:cstring>", &mVigName, "vignette identifier (name)",
        "<position:vector3>", &mPos,
        "relative position (if no options specified, then relative to the actor)",
        "-relative^ <posType:positionType> <posName:cstring>", 0, &mStrEc, &mStrF0,
        "relative to a position",
        "-face^ <facingType:positionType> <facingName:cstring> [facingOffset:vector3]", 1, &mStrF4, &mStrF8, &mStrFC,
        "face a position with an optional offset",
        "-noWait^", 2, "state does not wait for routing to finish",
        "-useFootprintRadius^", 4, "uses the foot radius of the actor as an offset multiplier",
        "-useTargetWidth^", 5, "uses the max width of the target object as an offset multiplier",
        "-useTargetHeight^", 6, "uses the height of the target object as an offset multiplier", 0);
}

#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00ad6320
VigInfo* __fastcall FUN_00ad6320(VigInfo* p) {
    char* self = (char*)p;
    *(void**)(self + 4) = (void*)&g_13ec458;
    _ReadWriteBarrier(); *(int*)(self + 8) = 0; _ReadWriteBarrier();
    *(void**)self = (void*)&vtbl_VigInfo;
    *(void**)(self + 4) = (void*)&vtbl_RefCountV;
    *(int*)(self + 0x14) = 0; *(int*)(self + 0x18) = 0; *(int*)(self + 0x1c) = 0;
    *(float*)(self + 0x20) = gDefaultPosX; *(float*)(self + 0x24) = gDefaultPosY; *(float*)(self + 0x28) = gDefaultPosZ;
    *(float*)(self + 0x2c) = gDefaultPosX; *(float*)(self + 0x30) = gDefaultPosY; *(float*)(self + 0x34) = gDefaultPosZ;
    *(int*)(self + 0x38) = 1; *(int*)(self + 0x3c) = 0; *(int*)(self + 0x40) = 0; *(int*)(self + 0x44) = 0;
    *(byte*)(self + 0x48) = 0; *(int*)(self + 0x4c) = 3; *(int*)(self + 0x50) = -1;
    return p;
}

// @ 0x00ad63e0
void CmdVig::Execute(void* args) {
    char* self = (char*)this;
    *(char**)(self + 0xd8) = 0; *(char**)(self + 0xdc) = 0;
    *(int*)(self + 0xe0) = gDefaultPosX; *(int*)(self + 0xe4) = gDefaultPosY; *(int*)(self + 0xe8) = gDefaultPosZ;
    *(int*)(self + 0xf0) = 0; *(int*)(self + 0xf4) = 0; *(int*)(self + 0xf8) = 0; *(int*)(self + 0xec) = 1;
    *(int*)(self + 0xfc) = gDefaultPosX; *(int*)(self + 0x100) = gDefaultPosY; *(int*)(self + 0x104) = gDefaultPosZ;
    mSpec.ParseThrowing(*(int*)&args, mParser);
    VigInfo* info;
    VigInfo* tmp = (VigInfo*)operator new[](0x54, "Simulator", 0, 0, 0, 0);
    if (tmp == 0) { info = 0; }
    else { info = FUN_00ad6320(tmp); if (info) info->v0(); }
    unsigned f = *(unsigned*)(self + 0x80);
    info->mHash = (int)EA::Hash::FNV1_String8(*(const char**)(self + 0xd8), 0x811c9dc5, 1);
    info->mHash2 = (int)EA::Hash::FNV1_String8(*(const char**)(self + 0xdc), 0x811c9dc5, 1);
    SPKeyFromName(&info->mKey, *(const char**)(self + 0xdc), 0, 0);
    info->mPos.x = *(float*)(self + 0xe0); info->mPos.y = *(float*)(self + 0xe4); info->mPos.z = *(float*)(self + 0xe8);
    if (f & 1) {
        info->mI38 = *(int*)(self + 0xec);
        info->mI3c = (int)EA::Hash::FNV1_String8(*(const char**)(self + 0xf0), 0x811c9dc5, 1);
    }
    if ((f >> 1) & 1) {
        info->mI40 = *(int*)(self + 0xf4);
        info->mI44 = (int)EA::Hash::FNV1_String8(*(const char**)(self + 0xf8), 0x811c9dc5, 1);
        info->mPos2.x = *(float*)(self + 0xfc); info->mPos2.y = *(float*)(self + 0x100); info->mPos2.z = *(float*)(self + 0x104);
    }
    info->mB48 = (byte)((f >> 2) & 1);
    {
        int mode;
        if (f & 0x10) mode = 0;
        else if (f & 0x20) mode = 1;
        else mode = (((byte)~(byte)(f >> 6)) & 1) | 2;
        info->mMode = mode;
    }
    BehaviorMessage* msg;
    BehaviorMessage* mt = (BehaviorMessage*)operator new[](0x40, "Simulator", 0, 0, 0, 0);
    if (mt == 0) { msg = 0; }
    else {
        mt->mTag = 0; *(void**)mt = (void*)&vtbl_BehaviorMessage;
        _InterlockedExchange((long volatile*)((char*)mt + 4), 0);
        *(void**)mt = (void*)&vtbl_BehaviorMessageB; msg = mt; msg->mKind = 0; msg->v1();
    }
    msg->mTag = 0x4470a41;
    EditorRes* res = 0;
    EditorRes* rt = (EditorRes*)operator new[](0x14, "Simulator", 0, 0, 0, 0);
    if (rt != 0) { res = FUN_00ad7c30(rt); if (res) res->v0(); }
    void* old = res->mPayload;
    if (info != old) {
        info->v0(); res->mPayload = info;
        if (old) (*(void(__thiscall**)(void*))((char*)*(void**)old + 4))(old);
    }
    res->mCallback = (void*)&UpdateAddActorAction;
    void* sub = (char*)res + 8;
    if ((*(byte*)((char*)msg + 0x38) & 1) && msg->mRef) {
        (*(void(__thiscall**)(void*))((char*)*(void**)msg->mRef + 4))((void*)msg->mRef);
    }
    *(int*)((char*)msg + 8) = (int)sub;
    if (sub) (*(void(__thiscall**)(void*))(*(void**)sub))(sub);
    *(int*)((char*)msg + 0x38) |= 1;
    ((::cAppStateManagerOps*)((cAppState*)mpAppState))->AddMessageView((::EA::ArgScript::cArguments*)0, (::RefObj*)0, 0);
}

// @ 0x00ad66c0
CmdObjC::CmdObjC() {
    *(void**)this = (void*)&vtbl_CmdObjC;
    mSpec.Init(true);
    ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec(
        "Enables/disables collisions for object",
        "<object:cstring>", &mObject, "object name",
        "<collisionsEnabled:bool>", &mFlag, "enables/disables collisions", 0);
}


// @ 0x00ad68e0
CmdObjP::CmdObjP() {
    *(void**)this = (void*)&vtbl_CmdObjP;
    mSpec.Init(true);
    ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec(
        "Enables/disables plumping for object",
        "<object:cstring>", &mObject, "planetary artifact(rare) or ufo name",
        "<allowPlumping:bool>", &mFlag, "enables/disables plumping", 0);
}
} // namespace s00ad5ac0

struct cAction;
int ResolveActionTarget(cAction* pAction);   // 0x00ad4b60, SPGonzago/SPCinematicActions.cpp

namespace s00ad4b60 {
// Slice s00ad4b60. Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast.
typedef unsigned char byte;
void* __fastcall EditorResourceCtor(void* p);
extern "C" long _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
inline void* operator new(unsigned int, void* p) { return p; }
extern char vtbl_CmdAddActor[];
extern char vtbl_CmdMoveActor[];
extern const char* const kAvatarActorType = "avatar";   // 0x01566338
#define VCALL0(p, off) ((void (__thiscall*)(void*))(*(void***)(p))[(off) / 4])(p)
struct Vec3 { float x, y, z; };
struct __declspec(novtable) CmdBase {
    void* mpVt; void* mParser; int mRef; CmdBase() { ((::EA::ArgScript::cCommandBase*)this)->::EA::ArgScript::cCommandBase::cCommandBase(); }
};
struct ArgumentSpec {
    byte  pad[0x70];
    unsigned mUsedOptions;             // +0x70 (one bit per option the parser met)
    bool  IsUsed(int option) const { return (mUsedOptions >> option) & 1; }
    byte  pad74[0xc8 - 0x74];
    void Init(int respectHelp) { ((::EA::ArgScript::cArgumentSpec*)this)->::EA::ArgScript::cArgumentSpec::cArgumentSpec(respectHelp != 0); }
    void ParseThrowing(void* args, void* parser) { ((::EA::ArgScript::cArgumentSpec*)this)->Parse((::EA::ArgScript::cArguments*)args, (::EA::ArgScript::cIParser*)parser); }
};
void BuildArgumentSpec(ArgumentSpec* pSpec, const char* name, ...);
struct RefCountBaseV {
    int mRef;
    RefCountBaseV() : mRef(0) {}
    virtual int AddRef() = 0; virtual int Release();
};
struct CmdAddActor : CmdBase {
    void* mpAppState; ArgumentSpec mSpec;
    char* mActorType; char* mActorName; char* mArchetype; char* mTribe;
    char* mPosType; char* mPosName; Vec3 mInitialPos;
    CmdAddActor(); void Execute(void* args);
};
struct CmdMoveActor : CmdBase {
    void* mpAppState; ArgumentSpec mSpec;
    char* mActorName; Vec3 mPosition; float mStopDistance;
    char* mPosType; char* mPosName; char* mFacingType; char* mFacingName; Vec3 mFacingOffset;
    CmdMoveActor();
};
struct ActorInfoBase { virtual int v0() = 0; };
struct ActorInfo : ActorInfoBase, RefCountBaseV {
    int mHash; Vec3 mPos; Vec3 mPos2; float mZero; int mMode;
    void* mP30; void* mP34; void* mP38; byte mB3c; byte mB3d; int mKind; Vec3 mBasis;
    __declspec(noinline) ActorInfo();
};
#pragma intrinsic(_ReadWriteBarrier)
struct SimCommand {
    const char* mVt0; const char* mVt1; int mRef;
    int mActorType; int mNameHash; int mArchetypeHash; int mTribeHash;
    int mPosType; int mPosNameHash; int mKind; Vec3 mPosition; byte mHighLOD;
    __forceinline SimCommand()
    {
        mVt1 = g_13ec458; mRef = 0; _ReadWriteBarrier();
        mVt0 = g_145aff4; mVt1 = g_149bad8;
        mActorType = 0; mNameHash = 0; mArchetypeHash = 0; mTribeHash = 0;
        mPosType = 0; mKind = 3;
        mPosition.x = gDefaultPosX; mPosition.y = gDefaultPosY; mPosition.z = gDefaultPosZ;
        mHighLOD = 0;
    }
};
struct BehaviorMessage {
    const char* mVt; volatile long mRef; void* mRefSlot;
    int mF0c; int mF10; int mF14; int mF18; int mF1c; int mF20;
    int mF24; int mF28; int mF2c; int mKind30; int mF34; uint32_t mFlags; int mF3c;
    __forceinline BehaviorMessage()
    {
        mKind30 = 0; _ReadWriteBarrier();
        mVt = vtbl_UI_BehaviorMessage; _ReadWriteBarrier();
        _InterlockedExchange(&mRef, 0); _ReadWriteBarrier();
        mVt = vtbl_SlotMessage; mFlags = 0;
    }
};
struct RefHandle {
    void* mpObject; virtual int AddRef(); virtual int Release();
};
struct EditorResource {
    void* mVt; void* mVt2; RefHandle mHandle; void* mCallback;
};
struct cAppState { void AddMessage(void* args, BehaviorMessage* msg, char flag); };

// @ 0x00ad5590
CmdAddActor::CmdAddActor()
{
    mpVt = vtbl_CmdAddActor;
    mSpec.Init(1);
    ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec(
        "Adds a controllable actor",
        ":actorType", &kAvatarActorType,
        ":positionType", &::kEffectPositionType,
        "-highLOD^", 2, "makes the actor highLOD",
        "<actorName:cstring>", &mActorName, "actor identifier (name)",
        "<type:actorType>", &mActorType, "the type of actor to add",
        "-tribe^ <tribe:cstring>", 3, &mTribe, "tribe",
        "-archetype^ <archetype:cstring>", 1, &mArchetype, "archetype file",
        "-initialRelativePosition^ <posType:positionType> <posName:cstring> <position:vector3>",
        0, &mPosType, &mPosName, &mInitialPos, "initial position",
        0);
}

enum AddActorOption { kOptionPosition, kOptionArchetype, kOptionHighLOD, kOptionTribe };

// @ 0x00ad5670
void CmdAddActor::Execute(void* pArgs)
{
    mActorName = 0;
    mArchetype = 0;
    mActorType = 0;
    mSpec.ParseThrowing(pArgs, mParser);

    void* commandMemory = operator new[](sizeof(SimCommand), "Simulator", 0, 0, 0, 0);
    SimCommand* pCmd = commandMemory ? new (commandMemory) SimCommand() : 0;
    if (pCmd) VCALL0(pCmd, 0x00);
    const char* const name = mActorName;
    pCmd->mNameHash = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    pCmd->mActorType = (int)mActorType;
    if (mSpec.IsUsed(kOptionArchetype) && mArchetype)
        pCmd->mArchetypeHash = (int)EA::Hash::FNV1_String8(mArchetype, 0x811c9dc5, 1);
    if (mSpec.IsUsed(kOptionTribe) && mTribe)
        pCmd->mTribeHash = (int)EA::Hash::FNV1_String8(mTribe, 0x811c9dc5, 1);
    if (mSpec.IsUsed(kOptionHighLOD))
        pCmd->mHighLOD = 1;
    if (mSpec.IsUsed(kOptionPosition)) {
        pCmd->mPosition = mInitialPos;
        pCmd->mPosType = (int)mPosType;
        pCmd->mPosNameHash = (int)EA::Hash::FNV1_String8(mPosName, 0x811c9dc5, 1);
    }

    void* messageMemory = operator new[](sizeof(BehaviorMessage), "Simulator", 0, 0, 0, 0);
    BehaviorMessage* pMsg = messageMemory ? new (messageMemory) BehaviorMessage() : 0;
    if (pMsg) VCALL0(pMsg, 0x04);
    pMsg->mKind30 = 0x4470a41;

    void* resourceMemory = operator new[](sizeof(EditorResource), "Simulator", 0, 0, 0, 0);
    EditorResource* pRes = resourceMemory ? (EditorResource*)EditorResourceCtor(resourceMemory) : 0;
    if (pRes) VCALL0(&pRes->mHandle, 0x00);
    void* pOld = pRes->mHandle.mpObject;
    if (pCmd != pOld) {
        VCALL0(pCmd, 0x00);
        pRes->mHandle.mpObject = pCmd;
        if (pOld) VCALL0(pOld, 0x04);
    }
    pRes->mCallback = (void*)&::ResolveActionTarget;
    RefHandle* pHandle = &pRes->mHandle;
    if ((pMsg->mFlags & 1) && pMsg->mRefSlot) VCALL0(pMsg->mRefSlot, 0x04);
    pMsg->mRefSlot = pHandle;
    if (pHandle) VCALL0(pHandle, 0x00);
    pMsg->mFlags |= 1;
    ((::cAppStateManagerOps*)((cAppState*)mpAppState))->AddMessageView((::EA::ArgScript::cArguments*)pArgs, (::RefObj*)pMsg, 0);
    VCALL0(pHandle, 0x04);
    VCALL0(pMsg, 0x08);
    VCALL0(pCmd, 0x04);
}

// @ 0x00ad5900
CmdMoveActor::CmdMoveActor()
{
    mpVt = vtbl_CmdMoveActor;
    mSpec.Init(1);
    ((::EA::ArgScript::cArgumentSpec*)&mSpec)->ConstructSpec(
        "Creates a move actor command to be processed later",
        ":positionType", &::kEffectPositionType,
        "<actorName:cstring>", &mActorName, "actor identifier (name)",
        "<position:vector3> [stopDistance:float]", &mPosition, &mStopDistance,
        "relative position and optional stop distance (if no options specified, then relative to the actor)",
        "-relative^ <posType:positionType> <posName:cstring>", 0, &mPosType, &mPosName,
        "relative to a position",
        "-face^ <facingType:positionType> <facingName:cstring> [facingOffset:vector3]", 1,
        &mFacingType, &mFacingName, &mFacingOffset, "face a position with an optional offset",
        "-noWait^", 2, "state does not wait for routing to finish",
        "-snap^", 3, "warps the actor into position",
        "-useFootprintRadius^", 4, "uses the foot radius of the actor as an offset multiplier",
        "-useTargetWidth^", 5, "uses the max width of the target object as an offset multiplier",
        "-useTargetHeight^", 6, "uses the height of the target object as an offset multiplier",
        0);
}

// @ 0x00ad59e0
ActorInfo::ActorInfo()
{
    mHash = 0;
    mPos.x = gDefaultPosX; mPos.y = gDefaultPosY; mPos.z = gDefaultPosZ;
    mPos2.x = gDefaultPosX; mPos2.y = gDefaultPosY; mPos2.z = gDefaultPosZ;
    mZero = 0.0f; mMode = 1;
    mP30 = 0; mP34 = 0; mP38 = 0; mB3c = 0; mB3d = 0;
    mKind = 3;
    mBasis.x = gDefaultPosX; mBasis.y = gDefaultPosY; mBasis.z = gDefaultPosZ;
}
} // namespace s00ad4b60

// ---- remaining assigned functions: source/rows migrated from match/slices ----
// @ 0x00ad3f70
// @ 0x00ad4550
// @ 0x00ad4a10
// @ 0x00ad4b60
// @ 0x00ad5670
// @ 0x00ad5ac0
// @ 0x00ad5ec0
// @ 0x00ad5fa0
// @ 0x00ad63e0
// @ 0x00ad6960
// @ 0x00ad6b00
// @ 0x00ad6bc0
// @ 0x00ad6ec0
// @ 0x00ad6f40

// ---- migrated from match/slices/s00ad6960/s00ad6960.cpp ----
// Kept at global scope so the slice's mangled symbol names (and therefore the
// manifest rows) are preserved verbatim.
extern "C" char g_145a6a8[];
extern "C" char g_145afdc[], g_145af7c[];
extern "C" void FUN_00ad2910();                 // 0x00ad2910 (used as a callback address)
using ::s00ad3190::FUN_00ad3190;
typedef unsigned int uint32;
typedef unsigned char byte;

// UI element with vtable slot +0x7c(show,int) used by many helpers
struct CUIElem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void v7c(int a, int b);        // +0x7c
};
struct RCObj { virtual void AddRef(); virtual void Release(); virtual void v08(); };
struct CGUI {
    virtual void g00(); virtual void g04(); virtual void g08(); virtual void g0c();
    virtual void g10(); virtual void g14(); virtual void g18(); virtual void g1c();
    virtual void g20(); virtual void g24(); virtual void g28(); virtual void g2c();
    virtual void g30(); virtual void g34(); virtual void g38(); virtual void g3c();
    virtual void g40(); virtual void g44(); virtual void g48(); virtual void g4c(int, int); // +0x4c
};
struct CSub { virtual void AddRef(); virtual void Release(); };
struct cAutoObjectRef {
    void* mp;
    void* FUN_00ad72e0(cAutoObjectRef* p);
    void* FUN_00ad7300(cAutoObjectRef* p);
    void* FUN_00ad7320(cAutoObjectRef* p);
};
struct CUID {
    char  pad0[0x10];
    void* m10; void* m14; void* m18; void* m1c;
    void* m20; void* m24; void* m28; void* m2c;
    void* m30; void* m34; void* m38; void* m3c;
    void* m40; void* m44; void* m48; void* m4c;
    void* m50; byte  m54;
    void FUN_00ad7470();
    void FUN_00ad75c0();
    void FUN_00ad7610(int r);
    void FUN_00ad7640(int a);
    void FUN_00ad7670(int a, float b, int c, int d, float e);
    void FUN_00ad76c0();
    __declspec(noinline) void FUN_00ad76f0(int show);
    __declspec(noinline) void FUN_00ad7740(int show);
    void FUN_00ad7790(int show);
    void FUN_00ad77c0(int show);
    void FUN_00ad7810(int show);
    void FUN_00ad7860(int show);
    void FUN_00ad78b0(int show);
    void FUN_00ad7900(char on);
};
struct CArgCmd2 {
    void FUN_00ad6960(void* a);
    void FUN_00ad6bc0(void* a);
    void* FUN_00ad6ec0(byte flags);
    void* FUN_00ad6f10(byte flags);
};
extern "C" char FUN_0083b9d0(void* self, void* a, void* b);
struct SimCmd {
    void* mVtbl;
    void* mParser;
    int   pad08;
    void* mAppState;
    EA::ArgScript::cArgumentSpec mSpec;
    char* mObjectName;
    int   mObjectPosType;
    char* mInitialPosName;
    float mInitialPos[3];
    int   mFaceState;
    char* mFaceName;
    float mFaceOffset[3];
    void* init();
};
struct CRefVtbl { virtual void v00(); virtual void v04(); virtual void v08(); };
struct CSummObj {
    CSummObj() { mVtbl1 = (void*)g_13ec458; _ReadWriteBarrier(); mField8 = 0; mVtbl0 = (void*)g_145af7c; mVtbl1 = (void*)g_149bad8; mHash = 0; mFlag = 1; }
    void* mVtbl0;
    void* mVtbl1;
    int   mField8;
    int   mHash;
    byte  mFlag;
};
struct CBehavMsg {
    CBehavMsg() { mMsgId = 0; _ReadWriteBarrier(); mVtbl = (void*)vtbl_UI_BehaviorMessage; _ReadWriteBarrier(); _InterlockedExchange((volatile long*)&mField4, 0); mVtbl = (void*)vtbl_SlotMessage; _ReadWriteBarrier(); mFlags = 0; }
    void* mVtbl;
    void* mField4;
    void* mField8;
    char  padC[0x24];
    int   mMsgId;
    int   mField34;
    int   mFlags;
    int   mField3c;
};
struct CEditorRes {
    void* mVtbl;
    void* mField4;
    CRefVtbl* mObj;
    CRefVtbl* mValue;
    void* mCallback;
};
struct EditorResCtor { void* ctor(); };
struct cAppStateMsg { void AddMessage(void* args, void* msg, char c); };

// @ 0x00ad6960
void CArgCmd2::FUN_00ad6960(void* a)
{
    SimCmd* c = (SimCmd*)this;
    c->mObjectName = 0;
    *(byte*)&c->mObjectPosType = 1;
    c->mSpec.Parse((EA::ArgScript::cArguments *)a, (EA::ArgScript::cIParser *)c->mParser);

    CSummObj* s = ::new (operator new[](0x14, "Simulator", 0, 0, 0, 0)) CSummObj();
    if (s) ((CRefVtbl*)s)->v00();
    const char* const name = c->mObjectName; s->mHash = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    s->mFlag = c->mObjectPosType;

    CBehavMsg* m = ::new (operator new[](0x40, "Simulator", 0, 0, 0, 0)) CBehavMsg();
    if (m) ((CRefVtbl*)m)->v04();
    m->mMsgId = 0x4470a41;

    EditorResCtor* memory = (EditorResCtor*)operator new[](0x14, "Simulator", 0, 0, 0, 0);
    CEditorRes* r = memory ? (CEditorRes*)memory->ctor() : 0;
    if (r) ((CRefVtbl*)&r->mObj)->v00();
    CRefVtbl* old = r->mValue;
    if ((void*)s != (void*)old) {
        ((CRefVtbl*)s)->v00();
        r->mValue = (CRefVtbl*)s;
        if (old) old->v04();
    }
    r->mCallback = (void*)FUN_00ad2910;
    CRefVtbl* sub = (CRefVtbl*)&r->mObj;
    if ((m->mFlags & 1) && m->mField8) ((CRefVtbl*)m->mField8)->v04();
    m->mField8 = sub;
    if (sub) sub->v00();
    m->mFlags |= 1;
    ((::cAppStateManagerOps*)((cAppStateMsg*)c->mAppState))->AddMessageView((::EA::ArgScript::cArguments*)a, (::RefObj*)m, 0);
    sub->v04();
    ((CRefVtbl*)m)->v08();
    ((CRefVtbl*)s)->v04();
}

// @ 0x00ad6b00
extern "C" void FUN_0083bcd0(void* self, ...);
struct CmdBaseCtor { void baseCtor() { ((::EA::ArgScript::cCommandBase*)this)->::EA::ArgScript::cCommandBase::cCommandBase(); } };
struct ArgSpecCtor { void specCtor(bool named) { ((::EA::ArgScript::cArgumentSpec*)this)->::EA::ArgScript::cArgumentSpec::cArgumentSpec(named); } };
void* SimCmd::init()
{
    SimCmd* c = this;
    ((CmdBaseCtor*)this)->baseCtor();
    *(void**)this = (void*)g_145afdc;
    ((ArgSpecCtor*)((char*)this + 0x10))->specCtor(true);
    ((::EA::ArgScript::cArgumentSpec*)((char*)this + 0x10))->ConstructSpec(
                 "Adds a referencable object",
                 ":positionType",
                 (char*)&::kEffectPositionType,
                 "<objectName:cstring>",
                 &c->mObjectName,
                 "object identifier (name)",
                 "-initialRelativePosition^ <posType:positionType> <posName:cstring> <position:vector3>",
                 0,
                 &c->mObjectPosType,
                 &c->mInitialPosName,
                 &c->mInitialPos[0],
                 "initial position",
                 "-face^ <facingType:positionType> <facingName:cstring> [facingOffset:vector3]",
                 1,
                 &c->mFaceState,
                 &c->mFaceName,
                 &c->mFaceOffset[0],
                 "face a position with an optional offset",
                 "-useFootprintRadius^",
                 2,
                 "uses the foot radius of the actor as an offset multiplier",
                 "-useTargetWidth^",
                 3,
                 "uses the max width of the target object as an offset multiplier",
                 "-useTargetHeight^",
                 4,
                 "uses the height of the target object as an offset multiplier",
                 0);
    return this;
}

struct CSummActor {
    void* mVtbl0;
    void* mVtbl1;
    int   mField8;
    int   mHashName;
    int   mPosType;
    int   mHashPos;
    int   mFacingState;
    float mInitialPos[3];
    int   mFaceKind;
    int   mHashFace;
    float mFaceOffset[3];
};
struct SimV3 { float x, y, z; };
static inline bool SpecFlag(uint32_t f, int i) { return (f >> i) & 1; }
static inline int SimHash(const char* s) { return EA::Hash::FNV1_String8(s, 0x811c9dc5, 1); }
struct SpecBits { unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1; };
static inline CSummActor* SummActorInit(CSummActor* s)
{
    *(void* volatile*)&s->mVtbl1 = (void*)g_13ec458;
    s->mField8 = 0;
    *(void* volatile*)&s->mVtbl0 = (void*)g_145aff4;
    *(void* volatile*)&s->mVtbl1 = (void*)g_149bad8;
    s->mHashName = 0;
    s->mPosType = 0;
    s->mFacingState = 3;
    s->mInitialPos[0] = gDefaultPosX;
    s->mInitialPos[1] = gDefaultPosY;
    s->mInitialPos[2] = gDefaultPosZ;
    s->mFaceKind = 0;
    s->mHashFace = 0;
    s->mFaceOffset[0] = gDefaultPosX;
    s->mFaceOffset[1] = gDefaultPosY;
    s->mFaceOffset[2] = gDefaultPosZ;
    return s;
}
static inline CBehavMsg* BehavMsgInit(CBehavMsg* m)
{
    m->mMsgId = 0;
    *(void* volatile*)&m->mVtbl = (void*)vtbl_UI_BehaviorMessage;
    _InterlockedExchange((long*)&m->mField4, 0);
    *(void* volatile*)&m->mVtbl = (void*)vtbl_SlotMessage;
    m->mFlags = 0;
    return m;
}
// @ 0x00ad6bc0
void CArgCmd2::FUN_00ad6bc0(void* a)
{
    SimCmd* c = (SimCmd*)this;
    c->mObjectName = 0;
    *(SimV3*)c->mInitialPos = *(SimV3*)&gDefaultPosX;
    c->mFaceState = 0;
    c->mFaceName = 0;
    *(SimV3*)c->mFaceOffset = *(SimV3*)&gDefaultPosX;
    c->mSpec.Parse((EA::ArgScript::cArguments *)a, (EA::ArgScript::cIParser *)c->mParser);

    void* ps = operator new[](0x3c, "Simulator", 0, 0, 0, 0);
    CSummActor* s = ps ? SummActorInit((CSummActor*)ps) : 0;
    if (s) ((CRefVtbl*)s)->v00();
    s->mHashName = SimHash(c->mObjectName);
    if (c->mSpec.mFlags & 1) {
        *(SimV3*)s->mInitialPos = *(SimV3*)c->mInitialPos;
        s->mPosType = c->mObjectPosType;
        s->mHashPos = SimHash(c->mInitialPosName);
    }
    if (SpecFlag(c->mSpec.mFlags, 1)) {
        s->mFaceKind = c->mFaceState;
        s->mHashFace = SimHash(c->mFaceName);
        *(SimV3*)s->mFaceOffset = *(SimV3*)c->mFaceOffset;
    }
    if (SpecFlag(c->mSpec.mFlags, 2)) s->mFacingState = 0;
    else if (SpecFlag(c->mSpec.mFlags, 3)) s->mFacingState = 1;
    else if (SpecFlag(c->mSpec.mFlags, 4)) s->mFacingState = 2;
    else s->mFacingState = 3;

    void* pm = operator new[](0x40, "Simulator", 0, 0, 0, 0);
    CBehavMsg* m = pm ? BehavMsgInit((CBehavMsg*)pm) : 0;
    if (m) ((CRefVtbl*)m)->v04();
    m->mMsgId = 0x4470a41;

    void* pr = operator new[](0x14, "Simulator", 0, 0, 0, 0);
    CEditorRes* r = pr ? (CEditorRes*)((EditorResCtor*)pr)->ctor() : 0;
    if (r) ((CRefVtbl*)&r->mObj)->v00();
    CRefVtbl* old = r->mValue;
    if ((void*)s != (void*)old) {
        ((CRefVtbl*)s)->v00();
        r->mValue = (CRefVtbl*)s;
        if (old) old->v04();
    }
    r->mCallback = (void*)FUN_00ad3190;
    CRefVtbl* sub = (CRefVtbl*)&r->mObj;
    if ((m->mFlags & 1) && m->mField8) ((CRefVtbl*)m->mField8)->v04();
    m->mField8 = sub;
    if (sub) sub->v00();
    m->mFlags |= 1;
    ((::cAppStateManagerOps*)((cAppStateMsg*)c->mAppState))->AddMessageView((::EA::ArgScript::cArguments*)a, (::RefObj*)m, 0);
    sub->v04();
    ((CRefVtbl*)m)->v08();
    ((CRefVtbl*)s)->v04();
}

// @ 0x00ad6ec0
struct ArgSpecDtor { void FUN_00405050(); void dtor() { FUN_00405050(); } };
struct CmdBaseDtor { void dtor() { ((::EA::ArgScript::cCommandBase*)this)->::EA::ArgScript::cCommandBase::~cCommandBase(); } };
void* CArgCmd2::FUN_00ad6ec0(byte flags)
{
    void* self = this;
    void* p = *(void**)((char*)self + 0xdc);
    if (p && *(int*)((char*)p - 4)) operator delete[](p);
    ((ArgSpecDtor*)((char*)self + 0x10))->dtor();
    ((CmdBaseDtor*)self)->dtor();
    if (flags & 1) operator delete[](self);
    return self;
}

struct TriggerMgr {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void Register(const char* keyword, void* cmd);
};
struct CmdSimple    { void baseInit() { ((::EA::ArgScript::cCommandBase*)this)->::EA::ArgScript::cCommandBase::cCommandBase(); } };
const char* kAddObjectKeyword = "addObject";
const char* kAddActorKeyword = "addActor";
const char* kMoveActorKeyword = "moveActor";
const char* kPlayAnimationKeyword = "playAnimation";
const char* kStartVignetteKeyword = "startVignette";
const char* kPhysicsCollisionsKeyword = "physicsCollisions";
const char* kTakeSnapshotKeyword = "takeSnapshot";
const char* kTogglePlumpingKeyword = "toggleplumping";
void FUN_00ad6f40(void)
{
    void* o;
    o = operator new[](0x104, "Simulator", 0, 0, 0, 0);
    void* cmd = o ? ((SimCmd*)o)->init() : 0;
    ((TriggerMgr*)SP::TribeRelationshipManager())->Register(kAddObjectKeyword, cmd);
    o = operator new[](0xfc, "Simulator", 0, 0, 0, 0);
    cmd = o ? (void*)::new (o) s00ad4b60::CmdAddActor() : 0;
    ((TriggerMgr*)SP::TribeRelationshipManager())->Register(kAddActorKeyword, cmd);
    o = operator new[](0x108, "Simulator", 0, 0, 0, 0);
    cmd = o ? (void*)::new (o) s00ad4b60::CmdMoveActor() : 0;
    ((TriggerMgr*)SP::TribeRelationshipManager())->Register(kMoveActorKeyword, cmd);
    o = operator new[](0x100, "Simulator", 0, 0, 0, 0);
    cmd = o ? (void*)::new (o) s00ad5ac0::CmdActor() : 0;
    ((TriggerMgr*)SP::TribeRelationshipManager())->Register(kPlayAnimationKeyword, cmd);
    o = operator new[](0x108, "Simulator", 0, 0, 0, 0);
    cmd = o ? (void*)::new (o) s00ad5ac0::CmdVig() : 0;
    ((TriggerMgr*)SP::TribeRelationshipManager())->Register(kStartVignetteKeyword, cmd);
    o = operator new[](0xe0, "Simulator", 0, 0, 0, 0);
    cmd = o ? (void*)::new (o) s00ad5ac0::CmdObjC() : 0;
    ((TriggerMgr*)SP::TribeRelationshipManager())->Register(kPhysicsCollisionsKeyword, cmd);
    o = operator new[](0x10, "Simulator", 0, 0, 0, 0);
    cmd = o ? (((CmdSimple*)o)->baseInit(), *(void**)o = (void*)g_145a6a8, o) : 0;
    ((TriggerMgr*)SP::TribeRelationshipManager())->Register(kTakeSnapshotKeyword, cmd);
    o = operator new[](0xe0, "Simulator", 0, 0, 0, 0);
    cmd = o ? (void*)::new (o) s00ad5ac0::CmdObjP() : 0;
    ((TriggerMgr*)SP::TribeRelationshipManager())->Register(kTogglePlumpingKeyword, cmd);
}

// ---- migrated from match/slices/s00ad3f70/s00ad3f70.cpp ----
// Kept at global scope so UpdateAddActorAction keeps its slice mangled name.
// The five stand-in names ending in _s00ad3f70 are local renames of classes a
// generated header owns (cSPVector3, cSPQuaternion, cSPMatrix3, cTribe, cHerd).

struct cSPVector3_s00ad3f70 : public rw::math::fpu::Vector3Template<float, 0> {
    cSPVector3_s00ad3f70() {}
    cSPVector3_s00ad3f70(float ax, float ay, float az) : rw::math::fpu::Vector3Template<float, 0>(ax, ay, az) {}
    cSPVector3_s00ad3f70(const cSPVector3_s00ad3f70& v) : rw::math::fpu::Vector3Template<float, 0>(v) {}
    cSPVector3_s00ad3f70(const rw::math::fpu::Vector3Template<float, 0>& v) : rw::math::fpu::Vector3Template<float, 0>(v) {}
    cSPVector3_s00ad3f70& operator=(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

inline bool operator!=(const cSPVector3_s00ad3f70& a, const cSPVector3_s00ad3f70& b)
{
    return a.x != b.x || a.y != b.y || a.z != b.z;
}

struct cSPQuaternion_s00ad3f70 {
    float x, y, z, w;
};

#undef kInvalidPosition
#define kInvalidPosition (*(cSPVector3_s00ad3f70*)&::gCinematicNoPosition)
cSPVector3_s00ad3f70 g_167a53c;   // 0x0167a53c
extern char g_145a6f4[];

inline cSPVector3_s00ad3f70* normalized_safe(cSPVector3_s00ad3f70* out, const cSPVector3_s00ad3f70* v) { return (cSPVector3_s00ad3f70*)::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)out, (const ::rw::math::fpu::Vector3Template<float, 0>*)v); }
rw::math::fpu::Vector3Template<float, 0> RotateVector(const cSPVector3_s00ad3f70* axis, const cSPQuaternion_s00ad3f70* q)
{
    float qx = q->x, qy = q->y, qz = q->z, qw = q->w;
    float vx = axis->x, vy = axis->y, vz = axis->z;
    return rw::math::fpu::Vector3Template<float, 0>(
        ((qw * qy + qz * qx) * vz + (qy * qx - qw * qz) * vy) * 2.0f + (1.0f - (qz * qz + qy * qy) * 2.0f) * vx,
        ((qw * qz + qy * qx) * vx + (qz * qy - qw * qx) * vz) * 2.0f + (1.0f - (qz * qz + qx * qx) * 2.0f) * vy,
        ((qz * qx - qw * qy) * vx + (qw * qx + qz * qy) * vy) * 2.0f + (1.0f - (qy * qy + qx * qx) * 2.0f) * vz);
}


// Declarations the functions below use (from s00ad5ac0.cpp).

extern char vtbl_RefCountV[];

extern char vtbl_FlagInfo[];

extern char vtbl_BehaviorMessage[];

extern char vtbl_BehaviorMessageB[];


// ------------------------------------------------------------------ base classes
struct __declspec(novtable) cICommand_s00ad_6740 {
    virtual void Execute(void* args);
    virtual void Description();
    virtual void OnRegister();
    virtual int  AddRef();
    virtual int  Release();
};

struct __declspec(novtable) CmdBase : cICommand_s00ad_6740 {
    void* mParser;    // +0x04
    int   mRefCount;  // +0x08
    CmdBase() { ((::EA::ArgScript::cCommandBase*)this)->::EA::ArgScript::cCommandBase::cCommandBase(); }        // 0x0083c800
};

struct ArgumentSpec {
    char     pad00[0x70];
    unsigned mOptionFlags;                        // +0x70  one bit per option that was given
    char     pad74[0xc8 - 0x74];
    bool HasOption(int n) const { return (mOptionFlags >> n) & 1; }
    void Init(bool respectHelp) { ((::EA::ArgScript::cArgumentSpec*)this)->::EA::ArgScript::cArgumentSpec::cArgumentSpec(respectHelp); }                  // 0x0083a9f0
    void ParseThrowing(int argc, void* p) { ((::EA::ArgScript::cArgumentSpec*)this)->Parse((::EA::ArgScript::cArguments*)argc, (::EA::ArgScript::cIParser*)p); }        // 0x0083b9d0
    int  ConstructSpec(const char* name, ...);    // 0x0083bcd0
};


struct RefObj;

struct cAppState {
    void AddMessage(EA::ArgScript::cArguments* a, RefObj* b, char c);  // 0x007e4190
};

// EditorRes (0x14 bytes, ctor 0xad7c30)
struct EditorRes {
    virtual int v0(); virtual int v1();
    void* mSub4;      // +0x04
    void* mSub8;      // +0x08
    void* mPayload;   // +0x0c
    void* mCallback;  // +0x10
};

extern "C" void FUN_00ad2880();

EditorRes* __fastcall FUN_00ad7c30(EditorRes* p);

struct CmdObjP : CmdBase {
    void* mpAppState;  // +0x0c
    ArgumentSpec mSpec;// +0x10
    char* mObject;     // +0xd8
    byte  mFlag;       // +0xdc
    CmdObjP();
    void Execute(void* args);
};

template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};

struct ActionInfo {                                               // Editor::cEditorResource + reference count
    virtual int AddRef();
    virtual int Release();
    void*    mpRefCountVtbl;                                      // +0x04
    int      mnRefCount;                                          // +0x08
    unsigned mActor;                                              // +0x0c
};

struct RefCountedPart {
    virtual int AddRef();
    virtual int Release();
};

struct ActionData {                                               // 0x14 bytes, ctor 0x00ad7c30
    void* mpVtbl;                                                 // +0x00
    void* mField04;                                               // +0x04
    RefCountedPart mRefCounted;                                   // +0x08
    AutoRefCount<ActionInfo> mpInfo;                              // +0x0c
    void* mpUpdate;                                               // +0x10
    int AddRef() { return mRefCounted.AddRef(); }
    int Release() { return mRefCounted.Release(); }
};

struct ActionMessage {                                            // 0x40 bytes
    virtual int v0();
    virtual int AddRef();
    virtual int Release();
    long            mnRefCount;                                   // +0x04
    RefCountedPart* mpData;                                       // +0x08
    char            mPad0c[0x30 - 0x0c];
    unsigned        mID;                                          // +0x30
    char            mPad34[4];
    unsigned        mRefMask;                                     // +0x38  which arguments hold a reference
    void SetData(RefCountedPart* p)
    {
        if ((mRefMask & 1) && mpData) mpData->Release();
        mpData = p;
        if (p) p->AddRef();
        mRefMask |= 1;
    }
};

static __forceinline ActionMessage* NewActionMessage()
{
    ActionMessage* p = (ActionMessage*)operator new[](0x40, "Simulator", 0, 0, 0, 0);
    if (p != 0) {
    p->mID = 0;
    *(void* volatile*)p = (void*)&vtbl_BehaviorMessage;
    _InterlockedExchange(&p->mnRefCount, 0);
    *(void**)p = (void*)&vtbl_BehaviorMessageB;
    p->mRefMask = 0;
    return p;
    }
    return 0;
}

static __forceinline ActionData* NewActionData()
{
    ActionData* p = (ActionData*)operator new[](0x14, "Simulator", 0, 0, 0, 0);
    return p ? (ActionData*)FUN_00ad7c30((EditorRes*)p) : 0;
}

struct FlagActionInfo : ActionInfo {                              // 0x14 bytes
    byte     mbFlag;                                              // +0x10
};

static __forceinline FlagActionInfo* NewFlagInfo()
{
    FlagActionInfo* p = (FlagActionInfo*)operator new[](0x14, "Simulator", 0, 0, 0, 0);
    if (p != 0) {
        *(void* volatile*)((char*)p + 4) = (void*)&g_13ec458;
        p->mnRefCount = 0;
        *(void**)p = (void*)&vtbl_FlagInfo;
        p->mpRefCountVtbl = (void*)&vtbl_RefCountV;
        p->mActor = 0;
        p->mbFlag = true;
        return p;
    }
    return 0;
}

static inline unsigned HashName(const char* s) { return EA::Hash::FNV1_String8(s, 0x811c9dc5, 1); }

namespace s00ad5ac0 {
// @ 0x00ad6740
void CmdObjP::Execute(void* args)
{
    mObject = 0;
    mFlag = true;
    mSpec.ParseThrowing((int)args, mParser);

    AutoRefCount<FlagActionInfo> info(NewFlagInfo());
    info->mActor = HashName(mObject);
    info->mbFlag = mFlag;

    AutoRefCount<ActionMessage> message(NewActionMessage());
    message->mID = 0x4470a41;
    AutoRefCount<ActionData> data(NewActionData());
    data->mpInfo = info.mpObject;
    data->mpUpdate = (void*)&FUN_00ad2880;
    message->SetData(&data->mRefCounted);
    ((::cAppStateManagerOps*)mpAppState)->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)message.mpObject, 0);
}
}


struct cSpatialObject;
struct cGameObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual unsigned int GetNounID();
};
struct cTribe_s00ad3f70;
struct cCitizen : cGameObject {
    unsigned char pad_04[0x24 - 0x04];
    int mID;
    unsigned char pad_28[0xC0 - 0x28];
    unsigned char mSpatial[0xB5E - 0xC0];
    bool mbBusy;
    bool IsAvailable();
    cTribe_s00ad3f70* GetTribe();
    cSpatialObject* Spatial() { return (cSpatialObject*)mSpatial; }
};
struct cCitizenList {
    cCitizen** mpBegin;
    cCitizen** mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    cCitizen* operator[](unsigned int i) const { return mpBegin[i]; }
};
struct cTribe_s00ad3f70 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual cCitizenList* GetMembers();
    cCitizen* CreateCitizen(int count);
    void AddMember(cCitizen* citizen);
};
struct cTargetObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4();
    virtual cGameObject* Cast(unsigned int typeID);
};
cGameObject* object_cast(cGameObject* p, unsigned int nounID);
struct cActionTarget {
    unsigned char pad_00[0x2C];
    cTargetObject* mpObject;
    cActionTarget();
    explicit cActionTarget(cSpatialObject* object);
    ~cActionTarget();
    const cSPVector3_s00ad3f70* GetPosition();
    const cSPQuaternion_s00ad3f70* GetOrientation() { return (const cSPQuaternion_s00ad3f70*)((::CamInfo*)this)->getPtr(); }
    float GetScaleB();
    float GetScaleA();
};
struct cCinematicManager {
    unsigned char pad_00[0x148];
    unsigned int mContextKey;
    unsigned char pad_14c[0x1A8 - 0x14C];
    unsigned int mEntryFlag;
    bool LookupTarget(unsigned int id, cActionTarget* out);
    bool LookupObject(unsigned int id, struct cXformObject** out) { return ((::s00adaad0::CinematicObjects*)this)->Find(id, (unsigned int*)out); }
    void* FindContext(unsigned int type, unsigned int key);
    void AddContext(unsigned int type, void* context, unsigned int key);
    bool IsInScene(cSpatialObject* object);
    void PostAction(int id, const cActionTarget& target, unsigned int key);
    void PushAction(cCitizen* citizen, unsigned int key);
};
struct cIdMap {
    unsigned int& operator[](const unsigned int& key);
};
struct cVignetteData {
    unsigned char pad_00[0x10];
    cIdMap mActors;
};
struct cVignetteContext {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cVignetteData* Cast(unsigned int typeID);
    unsigned char pad_04[0x30 - 0x04];
    cVignetteContext();
};
struct cSimRegistry {
    int CreateEntry(int kind, int arg, const cSPVector3_s00ad3f70* pos, const cSPVector3_s00ad3f70* dir);
    void SetFlag(int id, unsigned int flag);
    unsigned int GetMemberCount(int id);
    bool AddMember(int id, cCitizen* citizen, int flag);
    unsigned char IsDisabled(int id);
};
cSimRegistry* SimRegistry();
struct cTribeTools {
    void RegisterEntry(int id);
};
cTribeTools* TribeTools();
struct cSceneManager {
    void Remove(cSpatialObject* object);
};
cSceneManager* SceneManager();
struct cPlanetModel {
    cSPQuaternion_s00ad3f70 GetSurfaceOrientation(const cSPVector3_s00ad3f70& pos);
    cSPVector3_s00ad3f70 ClampToSurface(const cSPVector3_s00ad3f70& src);
    cSPVector3_s00ad3f70 ProjectToSurface(const cSPVector3_s00ad3f70& src, int flag);
    bool FindGround(const cSPVector3_s00ad3f70* from, float radius, cSPVector3_s00ad3f70* out, float scale, bool flag, int arg);
};
inline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }

struct cSPMatrix3_s00ad3f70 { float m[3][3]; };
struct cXformMsg {
    unsigned short a, b;
    cSPVector3_s00ad3f70 mPosition;
    float mScale;
    cSPMatrix3_s00ad3f70 mMatrix;
    cXformMsg();
};
struct cXformObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void GetTransform(cXformMsg* msg);
};
struct cTransformable {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3_s00ad3f70* GetPosition();
    virtual const cSPQuaternion_s00ad3f70* GetOrientation();
};
struct cTribeAux {
    unsigned char pad_00[0x34];
    cTransformable mTransform;
};
struct cTribeBase {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8();
    virtual cTribeAux* GetAux();
};
struct cTribeWithTransform {
    unsigned char pad_00[0x120];
    cTransformable mTransform;
};
struct cCitizenOwner {
    cTribeBase* GetTribe();
};
struct cCitizenHome {
    cTribeWithTransform* GetTribe();
    cTribeWithTransform* GetCity();
};
struct cHerd_s00ad3f70 {
    const cSPVector3_s00ad3f70* GetPosition();
};
struct cHerdMember {
    cHerd_s00ad3f70* GetHerd();
};
cSPQuaternion_s00ad3f70 QuaternionFromMatrix(const cSPMatrix3_s00ad3f70& m);
inline cSPMatrix3_s00ad3f70* Matrix3FromFacingAndUp(cSPMatrix3_s00ad3f70* dst, const cSPVector3_s00ad3f70& facing, const cSPVector3_s00ad3f70& up) { return (cSPMatrix3_s00ad3f70*)::SP::Matrix3FromFacingAndUp((::rw::math::fpu::Matrix33Template<float, 0>*)dst, (const ::rw::math::fpu::Vector3Template<float, 0>&)facing, (const ::rw::math::fpu::Vector3Template<float, 0>&)up); }
inline void ScaleBy(cSPVector3_s00ad3f70& v, float s)
{
    v.x = v.x * s;
    v.y = v.y * s;
    v.z = s * v.z;
}

cSPVector3_s00ad3f70* ComputeTargetPosition(cSPVector3_s00ad3f70& dst, cActionTarget& target, int mode, unsigned int id,
                                            int kind, const cSPVector3_s00ad3f70& offset)
{
    cSPVector3_s00ad3f70* out = &dst;
    cPlanetModel* planet = PlanetModel();
    out->x = kInvalidPosition.x;
    out->y = kInvalidPosition.y;
    out->z = kInvalidPosition.z;

    cGameObject* obj = target.mpObject ? target.mpObject->Cast(0x17f243b) : 0;
    if (!obj) {
        cActionTarget named;
        if (((cCinematicManager*)::SP::TribeRelationshipManager())->LookupTarget(id, &named))
            obj = named.mpObject ? named.mpObject->Cast(0x17f243b) : 0;
    }

    cSPVector3_s00ad3f70 v(offset);
    if (kind == 1)
        ScaleBy(v, target.GetScaleA());
    else if (kind == 2)
        ScaleBy(v, target.GetScaleB());

    switch (mode) {
    case 0:
        *out = offset;
        return out;
    case 1: {
        const cSPVector3_s00ad3f70* pos = target.GetPosition();
        cSPVector3_s00ad3f70 r = RotateVector(&v, target.GetOrientation());
        out->x = pos->x + r.x;
        out->y = r.y + pos->y;
        out->z = r.z + pos->z;
        *out = planet->ProjectToSurface(*out, 0);
        return out;
    }
    case 2: {
        cXformObject* ref = 0;
        if (!((cCinematicManager*)::SP::TribeRelationshipManager())->LookupObject(id, &ref))
            return out;
        cXformMsg msg;
        ref->GetTransform(&msg);
        cSPQuaternion_s00ad3f70 q = QuaternionFromMatrix(msg.mMatrix);
        cSPVector3_s00ad3f70 r = RotateVector(&offset, &q);
        out->x = r.x + msg.mPosition.x;
        out->y = r.y + msg.mPosition.y;
        out->z = r.z + msg.mPosition.z;
        *out = planet->ProjectToSurface(*out, 0);
        return out;
    }
    case 3: {
        cGameObject* o = object_cast(obj, 0x18eb45e);
        cHerd_s00ad3f70* herd = ((cHerdMember*)o)->GetHerd();
        cSPQuaternion_s00ad3f70 q = planet->GetSurfaceOrientation(*herd->GetPosition());
        cSPVector3_s00ad3f70 r = RotateVector(&v, &q);
        const cSPVector3_s00ad3f70* pos = herd->GetPosition();
        out->x = pos->x + r.x;
        out->y = r.y + pos->y;
        out->z = r.z + pos->z;
        *out = planet->ProjectToSurface(*out, 0);
        return out;
    }
    case 4: {
        cGameObject* o = object_cast(obj, 0x18eb4b7);
        cTribeAux* aux = ((cCitizenOwner*)o)->GetTribe()->GetAux();
        cSPVector3_s00ad3f70 r = RotateVector(&v, aux->mTransform.GetOrientation());
        const cSPVector3_s00ad3f70* pos = aux->mTransform.GetPosition();
        out->x = r.x + pos->x;
        out->y = r.y + pos->y;
        out->z = r.z + pos->z;
        *out = planet->ClampToSurface(*out);
        return out;
    }
    case 5: {
        cGameObject* o = object_cast(obj, 0x18eb4b7);
        cTribeWithTransform* tribe = ((cCitizenHome*)o)->GetTribe();
        cSPVector3_s00ad3f70 r = RotateVector(&v, tribe->mTransform.GetOrientation());
        const cSPVector3_s00ad3f70* pos = tribe->mTransform.GetPosition();
        out->x = r.x + pos->x;
        out->y = r.y + pos->y;
        out->z = r.z + pos->z;
        *out = planet->ClampToSurface(*out);
        return out;
    }
    case 6: {
        cGameObject* o = object_cast(obj, 0x18eb4b7);
        cTribeWithTransform* city = ((cCitizenHome*)o)->GetCity();
        cSPVector3_s00ad3f70 r = RotateVector(&v, city->mTransform.GetOrientation());
        const cSPVector3_s00ad3f70* pos = city->mTransform.GetPosition();
        out->x = pos->x + r.x;
        out->y = r.y + pos->y;
        out->z = r.z + pos->z;
        *out = planet->ClampToSurface(*out);
        return out;
    }
    case 7:
    case 8: {
        cActionTarget named;
        if (((cCinematicManager*)::SP::TribeRelationshipManager())->LookupTarget(id, &named)) {
            cSPVector3_s00ad3f70 r = RotateVector(&v, named.GetOrientation());
            const cSPVector3_s00ad3f70* pos = named.GetPosition();
            out->x = pos->x + r.x;
            out->y = r.y + pos->y;
            out->z = r.z + pos->z;
            *out = planet->ProjectToSurface(*out, 0);
        }
        return out;
    }
    case 9:
    case 10: {
        cActionTarget named;
        if (((cCinematicManager*)::SP::TribeRelationshipManager())->LookupTarget(id, &named)) {
            *out = *named.GetPosition();
            if (planet->FindGround(named.GetPosition(), 100.0f, out, 1.0f, mode == 9, 0)) {
                const cSPVector3_s00ad3f70* tp = named.GetPosition();
                cSPVector3_s00ad3f70 d(tp->x - out->x, tp->y - out->y, tp->z - out->z);
                cSPVector3_s00ad3f70 facing, up;
                normalized_safe(&facing, &d);
                normalized_safe(&up, out);
                cSPMatrix3_s00ad3f70 m;
                Matrix3FromFacingAndUp(&m, facing, up);
                cSPQuaternion_s00ad3f70 q = QuaternionFromMatrix(m);
                cSPVector3_s00ad3f70 r = RotateVector(&v, &q);
                out->x = out->x + r.x;
                out->y = r.y + out->y;
                out->z = r.z + out->z;
                *out = planet->ProjectToSurface(*out, 0);
            }
        }
        return out;
    }
    }
    return out;
}

struct cAddActorData {
    unsigned char pad_00[0x0C];
    unsigned int mTargetID;
    int mActorKey;
    int mKind;
    int pad_18;
    int mArg;
    cSPVector3_s00ad3f70 mOffsetA;
    cSPVector3_s00ad3f70 mOffsetB;
    int mPlacementA, mArgA;
    int mPlacementB, mArgB;
    bool mbDontWait;
    unsigned char pad_49[3];
    int mArgC;
    int mEntryID;
};
struct cAction {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cAddActorData* Cast(unsigned int typeID);
};
enum {
    kTribeGame = 0x1654C02,
    kCivGame = 0x1654C04,
    kSpaceGame = 0x1654C05,
};

// @ 0x00AD3F70
int UpdateAddActorAction(cAction* pAction, bool bArrive)
{
    cAddActorData* data = pAction ? pAction->Cast(0x055113D6) : 0;
    if (!data)
        return 1;

    if (bArrive) {
        cSPVector3_s00ad3f70 offsetA(data->mOffsetA.x, data->mOffsetA.y, data->mOffsetA.z);
        cSPVector3_s00ad3f70 offsetB(data->mOffsetB.x, data->mOffsetB.y, data->mOffsetB.z);
        cActionTarget target;
        if (SP::GetCurrentGameMode() != kCivGame && SP::GetCurrentGameMode() != kSpaceGame) {
            unsigned int targetID = data->mTargetID;
            if (!((cCinematicManager*)::SP::TribeRelationshipManager())->LookupTarget(targetID, &target))
                return 1;
        }

        cSPVector3_s00ad3f70 pos, facingPos;
        ComputeTargetPosition(pos, target, data->mPlacementA, data->mArgA, data->mArgC, offsetA);
        ComputeTargetPosition(facingPos, target, data->mPlacementB, data->mArgB, data->mArgC, offsetB);

        cSPVector3_s00ad3f70 dir = kInvalidPosition;
        if (facingPos != kInvalidPosition && facingPos != pos) {
            cSPVector3_s00ad3f70 delta(facingPos.x - pos.x, facingPos.y - pos.y, facingPos.z - pos.z);
            cSPVector3_s00ad3f70 n;
            dir = *normalized_safe(&n, &delta);
        } else {
            cSPQuaternion_s00ad3f70 q = PlanetModel()->GetSurfaceOrientation(pos);
            dir = RotateVector(&g_167a53c, &q);
        }

        unsigned int key = ((cCinematicManager*)::SP::TribeRelationshipManager())->mContextKey;
        cVignetteContext* context = (cVignetteContext*)((cCinematicManager*)::SP::TribeRelationshipManager())->FindContext(0x055116DA, key);
        if (!context) {
            void* p = operator new[](sizeof(cVignetteContext), g_145a6f4, 0, 0, 0, 0);
            context = p ? new (p) cVignetteContext : 0;
            ((cCinematicManager*)::SP::TribeRelationshipManager())->AddContext(0x055116DA, context, key);
        }
        cSimRegistry* registry = SimRegistry();
        cVignetteData* vignette = context ? context->Cast(0x055116DA) : 0;
        int entry = registry->CreateEntry(data->mKind, data->mArg, &pos, &dir);
        data->mEntryID = entry;
        vignette->mActors[data->mActorKey] = entry;
        registry->SetFlag(data->mEntryID, ((cCinematicManager*)::SP::TribeRelationshipManager())->mEntryFlag);

        switch (SP::GetCurrentGameMode()) {
        case kCivGame:
        case kSpaceGame: {
            cTribeTools* tools = TribeTools();
            tools->RegisterEntry(data->mEntryID);
            break;
        }
        case kTribeGame: {
            unsigned int i = 0;
            cCinematicManager* cinematics = ((cCinematicManager*)::SP::TribeRelationshipManager());
            cSceneManager* scene = SceneManager();
            cGameObject* object = target.mpObject ? target.mpObject->Cast(0x017F243B) : 0;
            cTribe_s00ad3f70* tribe;
            if (object && object->GetNounID() == 0x018C6D19) {
                tribe = (cTribe_s00ad3f70*)object;
            } else {
                cCitizen* citizen = (cCitizen*)object_cast(object, 0x018EB4B7);
                if (!citizen)
                    return 1;
                tribe = citizen->GetTribe();
                cSpatialObject* spatial = citizen->Spatial();
                unsigned int key = ((cCinematicManager*)::SP::TribeRelationshipManager())->mContextKey;
                int id = citizen->mID;
                cinematics->PostAction(id, cActionTarget(spatial), key);
                registry->AddMember(data->mEntryID, citizen, 1);
                scene->Remove(spatial);
                if (!tribe)
                    return 1;
            }

            unsigned int needed = registry->GetMemberCount(data->mEntryID);
            cCitizenList& members = *tribe->GetMembers();
            unsigned int count = members.size();
            for (i = 0; needed > 0 && i < count; ++i) {
                cCitizen* citizen = members[i];
                if (citizen->IsAvailable() && !citizen->mbBusy &&
                    !cinematics->IsInScene(citizen->Spatial())) {
                    cSpatialObject* spatial = citizen->Spatial();
                    unsigned int key = ((cCinematicManager*)::SP::TribeRelationshipManager())->mContextKey;
                    int id = citizen->mID;
                    cinematics->PostAction(id, cActionTarget(spatial), key);
                    registry->AddMember(data->mEntryID, citizen, 1);
                    scene->Remove(spatial);
                    --needed;
                }
            }
            for (;;) {
                if (needed <= 0)
                    break;
                cCitizen* citizen = tribe->CreateCitizen(1);
                if (!citizen)
                    return 1;
                tribe->AddMember(citizen);
                cSpatialObject* spatial = citizen->Spatial();
                unsigned int key = ((cCinematicManager*)::SP::TribeRelationshipManager())->mContextKey;
                int id = citizen->mID;
                cinematics->PostAction(id, cActionTarget(spatial), key);
                cinematics->PushAction(citizen, ((cCinematicManager*)::SP::TribeRelationshipManager())->mContextKey);
                registry->AddMember(data->mEntryID, citizen, 1);
                scene->Remove(spatial);
                --needed;
            }
            break;
        }
        }
    }

    if (data->mbDontWait)
        return 1;
    return SimRegistry()->IsDisabled(data->mEntryID) != 0;
}

// ---- migrated from match/slices/s00ad6960/s00ad6960.cpp (Simulator UI helpers) ----
// CUIElem / CGUI / CSub / cAutoObjectRef / CUID above (from the same slice) are reused.
extern "C" int __stdcall FUN_00b320d0(int id);                       // 0x00b320d0
extern "C" char g_145b328[], g_145b30c[], g_145b2fc[];               // CUID vtables
extern "C" void* g_13eb394[];
extern "C" char vtbl_cEditorResource[];  // CUID base vtables
using ::FUN_00685520;   // 0x00685520
extern "C" void* GetManager_00957f30();                             // 0x00957f30
struct SubObj { virtual void s00(); virtual void s04(); virtual void s08(); };
struct CUIWidget80 {
    virtual void w00(); virtual void w04(); virtual void w08(); virtual void w0c();
    virtual void w10(); virtual void w14(); virtual void w18(); virtual void w1c();
    virtual void w20(); virtual void w24(); virtual void w28(); virtual void w2c();
    virtual void w30(); virtual void w34(); virtual void w38(); virtual void w3c();
    virtual void w40(); virtual void w44(); virtual void w48(); virtual void w4c();
    virtual void w50(); virtual void w54(); virtual void w58(); virtual void w5c();
    virtual void w60(); virtual void w64(); virtual void w68(); virtual void w6c();
    virtual void w70(); virtual void w74(); virtual void w78(); virtual void w7c();
    virtual void w80(int a);              // +0x80
};
struct CSubtitleSet { bool Set(const wchar_t* text, float b, int c, bool d, float e); }; // 0x00832d50

// @ 0x00ad7150
bool FUN_00ad7150(void)
{
    return FUN_00b320d0(0x4bf38a8) > 0;
}

// @ 0x00ad7170
static inline bool IsNaN_ad7170(float f)
{
    return (*(uint32*)&f & 0x7fffffff) > 0x7f800000;
}
inline int FUN_00ad7170(uint32* p)
{
    float* f = (float*)p;
    if (!IsNaN_ad7170(f[3]) &&
        !IsNaN_ad7170(f[0]) &&
        !IsNaN_ad7170(f[1]) &&
        !IsNaN_ad7170(f[2])) {
        return 0;
    }
    return 1;
}

// @ 0x00ad71f0
extern "C" bool __cdecl FUN_00ad71f0(const void* p)
{
    return p == 0;
}

// @ 0x00ad7200
int FUN_00ad7200(const char* s)
{
    switch ((unsigned int)((int)EA::Hash::FNV1_String8((char const *)s, (unsigned int)(-2128831035), 1))) {
      case 1846755610:
        return 4;
      case 1317300247:
        return 7;
      case 1100754030:
        return 23;
      case 1863277117:
        return 8;
      default:
        return 0;
      case -10615106:
        return 1;
      case -1445819472:
        return 2;
    }
}

// @ 0x00ad72e0
void* cAutoObjectRef::FUN_00ad72e0(cAutoObjectRef* p)
{
    void** self = (void**)this;
    *self = p;
    if (p) (*(void (__thiscall*)(void*))(*(void**)((char*)*(void**)p + 0xbc)))(p);
    return self;
}

// @ 0x00ad7300
void* cAutoObjectRef::FUN_00ad7300(cAutoObjectRef* p)
{
    void** self = (void**)this;
    *self = p;
    if (p) ((CSub*)((char*)p + 8))->AddRef();
    return self;
}

// @ 0x00ad7320
void* cAutoObjectRef::FUN_00ad7320(cAutoObjectRef* p)
{
    void** self = (void**)this;
    void* old = *self;
    if (p != old) {
        if (p) ((CSub*)((char*)p + 8))->AddRef();
        *self = p;
        if (old) ((CSub*)((char*)old + 8))->Release();
    }
    return self;
}

// @ 0x00ad73a0
void** FUN_00ad73a0(void** first, void** last, void** out)
{
    if (first != last) {
        do {
            void* a = *first;
            void* b = *out;
            if (a != b) {
                if (a) ((CSub*)((char*)a + 8))->AddRef();
                *out = a;
                if (b) ((CSub*)((char*)b + 8))->Release();
            }
            ++first; ++out;
        } while (first != last);
    }
    return out;
}

// @ 0x00ad7400
void** FUN_00ad7400(void* last_, void* first_, void** out)
{
    char* last = (char*)last_;
    char* first = (char*)first_;
    while (first != last) {
        first -= 4; --out;
        void* a = *(void**)first;
        void* b = *out;
        if (a != b) {
            if (a) ((CSub*)((char*)a + 8))->AddRef();
            *out = a;
            if (b) ((CSub*)((char*)b + 8))->Release();
        }
    }
    return out;
}

// @ 0x00ad7470
void CUID::FUN_00ad7470()
{
    *(void**)this = g_145b328;
    *(void**)((char*)this + 4) = g_145b30c;
    *(void**)((char*)this + 8) = g_145b2fc;
    _ReadWriteBarrier();
    SubObj* p = (SubObj*)m50; if (p) p->s08();
    p = (SubObj*)m4c; if (p) p->s04();
    p = (SubObj*)m48; if (p) p->s04();
    p = (SubObj*)m44; if (p) p->s04();
    p = (SubObj*)m40; if (p) p->s04();
    p = (SubObj*)m3c; if (p) p->s04();
    p = (SubObj*)m38; if (p) p->s04();
    p = (SubObj*)m34; if (p) p->s04();
    p = (SubObj*)m30; if (p) p->s04();
    p = (SubObj*)m2c; if (p) p->s04();
    p = (SubObj*)m28; if (p) p->s04();
    p = (SubObj*)m24; if (p) p->s04();
    p = (SubObj*)m20; if (p) p->s04();
    p = (SubObj*)m1c; if (p) p->s04();
    p = (SubObj*)m18; if (p) p->s04();
    p = (SubObj*)m14; if (p) p->s04();
    p = (SubObj*)m10; if (p) p->s08();
    *(void**)((char*)this + 8) = g_13ec458;
    *(void**)((char*)this + 4) = vtbl_cEditorResource;
    *(void**)this = (char*)g_13eb394;
}

// @ 0x00ad75c0
void CUID::FUN_00ad75c0()
{
    void* self = this;
    if (*(int*)((char*)self + 0x10) != 0) {
        ((::Subtitles*)*(void**)((char*)self + 0x50))->Clear();
        SubObj* p = *(SubObj**)((char*)self + 0x50);
        if (p) { *(void**)((char*)self + 0x50) = 0; p->s08(); }
        ((::cSPUILayout*)*(void**)((char*)self + 0x10))->Shutdown(true);
        SubObj* q = *(SubObj**)((char*)self + 0x10);
        if (q) { *(void**)((char*)self + 0x10) = 0; q->s08(); }
    }
}

// @ 0x00ad7610
void CUID::FUN_00ad7610(int r)
{
    void* self = this;
    if (FUN_00685520(2)) {
        CUIWidget80* w = *(CUIWidget80**)((char*)self + 0x18);
        w->w80(r);
    }
}

// @ 0x00ad7640
void CUID::FUN_00ad7640(int a)
{
    void* self = this;
    if (FUN_00685520(2)) {
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x18) + 0x7c)))(*(void**)((char*)self + 0x18), 1, a);
    }
}

// @ 0x00ad7670
void CUID::FUN_00ad7670(int a, float b, int c, int d, float e)
{
    void* self = this;
    (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x14) + 0x7c)))(*(void**)((char*)self + 0x14), 1, 0);
    (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x1c) + 0x7c)))(*(void**)((char*)self + 0x1c), 1, 1);
    ((CSubtitleSet*)*(void**)((char*)self + 0x50))->Set((const wchar_t*)a, b, c, *(bool*)&d, e);
}

// @ 0x00ad76c0
void CUID::FUN_00ad76c0()
{
    void* self = this;
    (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x1c) + 0x7c)))(*(void**)((char*)self + 0x1c), 1, 0);
    ((CSubtitleSet*)*(void**)((char*)self + 0x50))->Set(0, 1.0f, 0, true, 0.0f);
}

// @ 0x00ad76f0
void CUID::FUN_00ad76f0(int show)
{
    void* self = this;
    (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x20) + 0x7c)))(*(void**)((char*)self + 0x20), 1, show);
    (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x2c) + 0x7c)))(*(void**)((char*)self + 0x2c), 1, show);
    if ((char)show != 0) {
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x28) + 0x7c)))(*(void**)((char*)self + 0x28), 1, 0);
        CGUI* m = (CGUI*)GetManager_00957f30();
        m->g4c(0, *(int*)((char*)self + 0x20));
    }
}

// @ 0x00ad7740
void CUID::FUN_00ad7740(int show)
{
    void* self = this;
    (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x28) + 0x7c)))(*(void**)((char*)self + 0x28), 1, show);
    (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x2c) + 0x7c)))(*(void**)((char*)self + 0x2c), 1, show);
    if ((char)show != 0) {
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x20) + 0x7c)))(*(void**)((char*)self + 0x20), 1, 0);
        CGUI* m = (CGUI*)GetManager_00957f30();
        m->g4c(0, *(int*)((char*)self + 0x28));
    }
}

// @ 0x00ad7790
void CUID::FUN_00ad7790(int show)
{
    void* self = this;
    (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x30) + 0x7c)))(*(void**)((char*)self + 0x30), 1, show);
    (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x34) + 0x7c)))(*(void**)((char*)self + 0x34), 1, show);
}

// @ 0x00ad77c0
void CUID::FUN_00ad77c0(int show)
{
    void* self = this;
    if (FUN_00685520(2)) {
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x30) + 0x7c)))(*(void**)((char*)self + 0x30), 1, show);
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x34) + 0x7c)))(*(void**)((char*)self + 0x34), 1, show);
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x38) + 0x7c)))(*(void**)((char*)self + 0x38), 1, show);
    }
}

// @ 0x00ad7810
void CUID::FUN_00ad7810(int show)
{
    void* self = this;
    if (FUN_00685520(2)) {
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x30) + 0x7c)))(*(void**)((char*)self + 0x30), 1, show);
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x34) + 0x7c)))(*(void**)((char*)self + 0x34), 1, show);
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x3c) + 0x7c)))(*(void**)((char*)self + 0x3c), 1, show);
    }
}

// @ 0x00ad7860
void CUID::FUN_00ad7860(int show)
{
    void* self = this;
    if (FUN_00685520(2)) {
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x30) + 0x7c)))(*(void**)((char*)self + 0x30), 1, show);
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x34) + 0x7c)))(*(void**)((char*)self + 0x34), 1, show);
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x40) + 0x7c)))(*(void**)((char*)self + 0x40), 1, show);
    }
}

// @ 0x00ad78b0
void CUID::FUN_00ad78b0(int show)
{
    void* self = this;
    if (FUN_00685520(2)) {
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x30) + 0x7c)))(*(void**)((char*)self + 0x30), 1, show);
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x34) + 0x7c)))(*(void**)((char*)self + 0x34), 1, show);
        (*(void (__thiscall*)(void*, int, int))(*(void**)((char*)*(void**)*(void**)((char*)self + 0x44) + 0x7c)))(*(void**)((char*)self + 0x44), 1, show);
    }
}

// @ 0x00ad7900
void CUID::FUN_00ad7900(char on)
{
    void* self = this;
    if (on != 0) {
        SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)(*(void**)((char*)self + 0x4c)), 0, 0);
        *(byte*)((char*)self + 0x54) = 1;
        return;
    }
    if (*(char*)((char*)self + 0x54) != 0) {
        SPUIHelpers::EndModal((EA::UTFWin::IWindow *)(*(void**)((char*)self + 0x4c)), 0, 0);
        *(byte*)((char*)self + 0x54) = 0;
    }
}

struct Vec3_00ad7940 {
    float x, y, z;
    Vec3_00ad7940() : x(DAT_0167a548), y(DAT_0167a54c), z(DAT_0167a550) {}
};
struct Vec4_00ad7940 {
    float x, y, z, w;
    Vec4_00ad7940() {}
    Vec4_00ad7940(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Ptr_00ad7940 {
    void* p;
    Ptr_00ad7940() : p(0) {}
};
struct CActionTarget {
    Vec3_00ad7940 mPos;
    Vec4_00ad7940 mRot;
    Vec4_00ad7940 mColor;
    Ptr_00ad7940 mFlags;
    __declspec(noinline) CActionTarget();   // the callers below call it
};
// @ 0x00ad7940
CActionTarget::CActionTarget()
    : mColor(1.0f, 1.0f, 1.0f, 1.0f)
{
    mRot = Vec4_00ad7940(0.0f, 0.0f, 0.0f, 0.0f);
}

// ---- migrated from match/slices/s00ad79d0/s00ad79d0.cpp ----
namespace s00ad79d0 {
// Slice s00ad79d0 -- Simulator screen / camera-info / editor-resource glue.
//
//   * 0x00ad79d0  camera-info initialiser (two vectors)
//   * 0x00ad7a30  camera-info default constructor
//   * 0x00ad7af0..0x00ad7b70  camera-info accessors (delegate through +0x2c)
//   * 0x00ad7b90  camera-info location fetch
//   * 0x00ad7c30 / 0x00ad7ca0  editor-resource ctor / copy ctor
//   * 0x00ad7d40..0x00ad7df0  simulator screen teardown/CinematicState helpers
//   * 0x00ad7e20..0x00ad7e90  modal-window helpers
//   * 0x00ad7ec0 / 0x00ad7f00  intrusive-pointer assign / camera-info assign
//   * 0x00ad81b0  filter-copy over an array of intrusive pointers
//   * 0x00ad8280 / 0x00ad8300 / 0x00ad87d0  screen ctor / init / show
//   * 0x00ad8960 / 0x00ad89b0  screen deleting dtor / transform submission
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).

typedef unsigned int  uint;
typedef unsigned char uchar;

// ------------------------------------------------------------------ thiscall vtable thunks
typedef void  (__thiscall *TC_v0)(void*);
typedef void* (__thiscall *TC_p0)(void*);
typedef float (__thiscall *TC_f0)(void*);
typedef int   (__thiscall *TC_i0)(void*);
typedef char  (__thiscall *TC_c0)(void*);
typedef void  (__thiscall *TC_i1)(void*, int);
typedef void* (__thiscall *TC_pi)(void*, int);
typedef void* (__thiscall *TC_ps)(void*, const char*);
typedef void  (__thiscall *TC_pv)(void*, void*);
typedef void  (__thiscall *TC_v2)(void*, void*, void*);
typedef void  (__thiscall *TC_ii)(void*, int, int);
typedef void  (__thiscall *TC_iii)(void*, int, int, int);
typedef void* (__thiscall *TC_pii)(void*, int, int);

#define VFN(obj, off, T) ((T)(*(void***)(obj))[((off) >> 2)])

// ------------------------------------------------------------------ externs
static inline void* GetCurrentGameMode() { return (void*)::SP::GetCurrentGameMode(); }
static inline void* MessageServer() { return ::SP::MessageServer(); }
using ::FUN_00685520;   // 0x00685520
extern "C" void* __cdecl Matrix3_Transposed(void*, const void*);     // 0x0041ded0
static inline void* QuaternionFromMatrix33(void* out, const void* m, float k) { return ::rw::math::fpu::QuaternionFromMatrix33<float, 0>((::rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const ::rw::math::fpu::Matrix33Template<float, 0>*)m, k); }

// ------------------------------------------------------------------ literals / vtables
extern "C" char S_stopCurrent[] = "stopCurrentCinematic";  // 0x0145b338
extern "C" char S_switchExit[] = "switchToExitState";     // 0x0145b004
extern float KF_1485720;       // 0x01485720
extern float KF_167a548;       // 0x0167a548
extern float KF_167a54c;       // 0x0167a54c
extern float KF_167a550;       // 0x0167a550
extern char  VT_145b2f8[];     // 0x0145b2f8
extern char  VT_145b2ec[];     // 0x0145b2ec
extern "C" char vtbl_cEditorResource[];  // 0x013eb938
extern char  VT_145b328[];     // 0x0145b328
extern char  VT_145b30c[];     // 0x0145b30c
extern char  VT_145b2fc[];     // 0x0145b2fc
extern char  VT_145b38c[];     // 0x0145b38c
extern char  VT_145b380[];     // 0x0145b380
extern "C" char g_14426a0[];     // 0x014426a0

// ------------------------------------------------------------------ helper objects
class cSPUILayout_s00ad79d0 { public:
    void* ctor();                          // 0x00810000
    void  Init(void*, int, void*);         // 0x008120d0
    void* FindWindowByID(int, int);        // 0x008105b0
    void  SetVisibility(int);              // 0x00810590
};
struct cSPUISubtitles {
    void* ctor();                          // 0x00832900
    void  SetWindow(void*);                // 0x008329b0
    void  Set(int, float, int, int, float); // 0x00832d50
};

// ------------------------------------------------------------------ types
struct CameraOrientation {
    float x, y, z, w;
    CameraOrientation() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}
};

struct CamInfo {                       // 0x30 bytes: pos(3f) + quat(4f) + 4f + ptr
    float x, y, z;                     // +0x00
    float w0, w1, w2, w3;              // +0x0c
    float v0, v1, v2, v3;              // +0x1c
    void* p2c;                         // +0x2c

    CamInfo* init(void*, float*);      // 0x00ad79d0
    CamInfo* initDefault(void*);       // 0x00ad7a30
    float    getSpan();                // 0x00ad7af0
    __declspec(noinline) float getV1();   // 0x00ad7b10
    __declspec(noinline) float getV0();   // 0x00ad7b30
    void*    forwardC();               // 0x00ad7b50
    void*    getPtr();                 // 0x00ad7b70
    void*    getLocation(void*);       // 0x00ad7b90
    __declspec(noinline) CamInfo* assign(CamInfo*);   // 0x00ad7f00
};

// Non-owning views of the native dispatch headers. These classes do not
// emit replacement tables; native table slots retain the destruction contract.
struct EditorResDispatchHeader { void* vt0; int f4; void* vt8; };
struct __declspec(novtable) EditorResCountPrefix {
    virtual void Destroy();        // slot 0, the deleting destructor
    int f4;
    EditorResCountPrefix() { f4 = 0; }
};
struct EditorResUnknownDispatch { void* vt; };
struct __declspec(novtable) EditorResUnknownPrefix {
    virtual int AddRef();
    virtual int Release();
    virtual void Destroy();
    EditorResUnknownPrefix() { ((EditorResUnknownDispatch*)this)->vt = &vtbl_cEditorResource; }
};

struct __declspec(novtable) EditorResInterfaces : EditorResCountPrefix, EditorResUnknownPrefix {
    EditorResInterfaces()
    {
        ((EditorResDispatchHeader*)this)->vt0 = &VT_145b2f8;
        ((EditorResDispatchHeader*)this)->vt8 = &VT_145b2ec;
    }
};

// The visual effect an editor resource holds (the first slots of EA::Swarm::cIVisualEffect, whose header
// cannot be included beside this file's own Vector3Template).
struct ResourceRef {
    virtual void AddRef();
    virtual void Release();
    virtual void Start(bool hardStart);
    virtual void Stop(bool hardStop);
    virtual bool IsRunning();
    virtual void Refresh();
    virtual void SetSourceTransform(const void* transform);   // an EA::Swarm::cTransform
};

struct __declspec(novtable) EditorRes : EditorResInterfaces {                     // 0x34 bytes
    EA::AutoRefCount<ResourceRef> mpEffect;                          // +0x0c
    float f10, f14, f18, f1c, f20, f24;// +0x10
    uchar b28, b29, mbHardStop, b2b, b2c, b2d, b2e; // +0x28
    int   f30;                         // +0x30
    __declspec(noinline) EditorRes* ctor();   // 0x00ad7c30
    __declspec(noinline) EditorRes(const EditorRes& src); // 0x00ad7ca0
};

struct PtrField {
    void*  p;
    void** assign(void**);             // 0x00ad7ec0
};

struct Screen {                        // screen object
    void* vt0;                         // +0x00
    void* vt4;                         // +0x04
    void* vt8;                         // +0x08
    int   f0c;                         // +0x0c
    cSPUILayout_s00ad79d0*     layout;           // +0x10
    void* win[15];                     // +0x14 .. +0x4c
    cSPUISubtitles*  subtitles;        // +0x50
    uchar flag54;                      // +0x54

    __declspec(noinline) Screen* ctor();   // 0x00ad8280
    __declspec(noinline) void init();   // 0x00ad8300
    void    show(char);                // 0x00ad87d0
    void    CloseModal() { if (flag54) { SPUIHelpers::EndModal((EA::UTFWin::IWindow*)win[14], 0, 0); flag54 = 0; } }
    void    fnA(int a) { ((::CUID*)this)->FUN_00ad76f0(a); }   // 0x00ad76f0
    void    fnB(int a) { ((::CUID*)this)->FUN_00ad7740(a); }   // 0x00ad7740
    int     isModal();                 // 0x00ad7e20
    void    setModal(int);             // 0x00ad7e40
    void    setX(int);                 // 0x00ad7e90
};

// the camera manager and the message payloads it takes (the vectors of the generated headers cannot
// be included beside this file's own Vector3Template)
struct CameraManager {
    virtual void Slot00();
    virtual void HandleMessage(uint id, void* data);
};
struct CameraPosition {
    float x, y, z;
    CameraPosition() {}
    explicit CameraPosition(const ::rw::math::fpu::Vector3Template<float, 0>& v) : x(v.x), y(v.y), z(v.z) {}
};
struct CameraRotation {
    float x, y, z, w;
    CameraRotation() {}
    CameraRotation(const CameraRotation& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct CameraMatrix { float m[9]; };
struct CameraTransform {               // layout of EA::Swarm::cTransform
    unsigned short mFlags, mModificationCount;
    ::rw::math::fpu::Vector3Template<float, 0> mTranslation;  // +0x04
    float mScale;                      // +0x10
    CameraMatrix mRotation;            // +0x14
};

struct Sim {                           // the large simulator object
    void* vt0;                         // +0x00
    char  pad04[4];
    void* vt8;                         // +0x08
    char  pad0c[0x3d - 0x0c];
    uchar f3d;                         // +0x3d
    char  pad3e[0x6c - 0x3e];
    void* f6c;                         // +0x6c
    char  pad70[0x13c - 0x70];
    CameraManager* mpCameraManager;    // +0x13c
    void* f140;                        // +0x140
    char  pad144[0x150 - 0x144];
    int   f150;                        // +0x150
    char  pad154[0x15d - 0x154];
    uchar f15d;                        // +0x15d
    char  pad15e[0x164 - 0x15e];
    void* f164;                        // +0x164
    char  pad168[0x16c - 0x168];
    void* f16c;                        // +0x16c

    void  release16c();                // 0x00ad7d40
    __declspec(noinline) void stopCinematic();   // 0x00ad7d60
    void  goStop();                    // 0x00ad7dc0
    void  goExit();                    // 0x00ad7df0
    void  sendXform(const CameraTransform& transform, uchar flags);      // 0x00ad89b0
    void* dtor(uchar);                 // 0x00ad8960
};

// base sub-object type used for the dead-store vtable stores
struct SRBase {
    void* vt0; char pad04[4]; void* vt8; int f0c;
};
struct SRSub {
    void vfn0() { VFN(this, 0, TC_v0)(this); }
    void vfn4() { VFN(this, 4, TC_v0)(this); }
};

// Partial object view through the observed reference-interface vtable at +8.
struct RefCountedPrefix {
    unsigned int mPrefix[2];
    void** mReferenceVtable;
};

// ================================================================================================
// @ 0x00ad7af0
float CamInfo::getSpan()
{
    void* p = this->p2c;
    if (p) {
        float* r = (float*)VFN(p, 0x68, TC_p0)(p);
        return r[5] - r[2];
    }
    return this->v3;
}

// ================================================================================================
// @ 0x00ad7b10
float CamInfo::getV1()
{
    void* p = this->p2c;
    if (p)
        return VFN(p, 0x70, TC_f0)(p);
    return this->v1;
}

// ================================================================================================
// @ 0x00ad7b30
float CamInfo::getV0()
{
    void* p = this->p2c;
    if (p)
        return VFN(p, 0x74, TC_f0)(p);
    return this->v0;
}

// ================================================================================================
// @ 0x00ad7b90
void* CamInfo::getLocation(void* pout)
{
    if (GetCurrentGameMode() == (void*)&Simulator::gGameModeByte && this->p2c != 0) {
        void* cam = *(void* volatile*)&this->p2c;
        void* r = cam ? VFN(cam, 0xb8, TC_pi)(cam, 0xce9f6639) : 0;
        ((CCB_s00c0_ce80*)r)->d660((float*)pout);
        return pout;
    }
    if (void* cam = this->p2c) {
        float* v = (float*)VFN(cam, 0x2c, TC_p0)(cam);
        float* o = (float*)pout;
        o[0] = v[0];
        o[1] = v[1];
        o[2] = v[2];
        return pout;
    }
    float* o = (float*)pout;
    o[0] = this->x;
    o[1] = this->y;
    o[2] = this->z;
    return pout;
}

// ================================================================================================
// @ 0x00ad7c30
EditorRes* EditorRes::ctor()
{
    int z = 0;
    this->f4 = z;
    *(void* volatile*)&((EditorResDispatchHeader*)this)->vt8 = &vtbl_cEditorResource;
    ((EditorResDispatchHeader*)this)->vt0 = &VT_145b2f8;
    ((EditorResDispatchHeader*)this)->vt8 = &VT_145b2ec;
    this->mpEffect.mpObject = (ResourceRef*)z;
    return this;
}

// ================================================================================================
// @ 0x00ad7ca0
EditorRes::EditorRes(const EditorRes& src) : mpEffect(src.mpEffect)
{
    this->f10 = src.f10;
    this->f14 = src.f14;
    this->f18 = src.f18;
    this->f1c = src.f1c;
    this->f20 = src.f20;
    this->f24 = src.f24;
    this->b28 = src.b28;
    this->b29 = src.b29;
    this->mbHardStop = src.mbHardStop;
    this->b2b = src.b2b;
    this->b2c = src.b2c;
    this->b2d = src.b2d;
    this->b2e = src.b2e;
    this->f30 = src.f30;
}

// ================================================================================================
// @ 0x00ad7d60
void Sim::stopCinematic()
{
    if (this->f164 != 0) {
        VFN(this->f164, 0xc, TC_i1)(this->f164, 0);
        void* p = this->f164;
        if (p) {
            this->f164 = 0;
            VFN(p, 4, TC_v0)(p);
        }
        void* ms = MessageServer();
        VFN(ms, 0x14, TC_iii)(ms, (int)0x5b07be5, 0, 0);
    }
}

// ================================================================================================
// @ 0x00ad7f00
CamInfo* CamInfo::assign(CamInfo* s)
{
    this->x = s->x;
    this->y = s->y;
    this->z = s->z;
    this->w0 = s->w0;
    this->w1 = s->w1;
    this->w2 = s->w2;
    this->w3 = s->w3;
    this->v0 = s->v0;
    this->v1 = s->v1;
    this->v2 = s->v2;
    this->v3 = s->v3;
    this->p2c = s->p2c;
    if (this->p2c)
        VFN(this->p2c, 0xbc, TC_v0)(this->p2c);
    return this;
}

// ================================================================================================
// @ 0x00ad81b0
extern "C" void** __cdecl FUN_00ad81b0(void** begin, void** end, void** dst, char (__cdecl *pred)(void*))
{
    if (begin != end) {
        do {
            if (!pred(*begin)) {
                void* nw = *begin;
                void* old = *dst;
                if (nw != old) {
                    if (nw) {
                        void** table = *(void** volatile*)&((RefCountedPrefix*)nw)->mReferenceVtable;
                        TC_i0 call = (TC_i0)table[0];
                        call(&((RefCountedPrefix*)nw)->mReferenceVtable);
                    }
                    *dst = nw;
                    if (old)
                        ((TC_i0)((RefCountedPrefix*)old)->mReferenceVtable[1])(&((RefCountedPrefix*)old)->mReferenceVtable);
                }
                dst++;
            }
            begin++;
        } while (begin != end);
    }
    return dst;
}

// ================================================================================================
// @ 0x00ad8280
Screen* Screen::ctor()
{
    *(void* volatile*)&this->vt4 = &g_14426a0;
    _ReadWriteBarrier();
    *(void* volatile*)&this->vt8 = &g_13ec458;
    _ReadWriteBarrier();
    int z = 0;
    this->f0c = z;
    this->vt0 = &VT_145b328;
    this->vt4 = &VT_145b30c;
    this->vt8 = &VT_145b2fc;
    this->layout = (cSPUILayout_s00ad79d0*)z;
    this->win[0] = (void*)z;
    this->win[1] = (void*)z;
    this->win[2] = (void*)z;
    this->win[3] = (void*)z;
    this->win[4] = (void*)z;
    this->win[5] = (void*)z;
    this->win[6] = (void*)z;
    this->win[7] = (void*)z;
    this->win[8] = (void*)z;
    this->win[9] = (void*)z;
    this->win[10] = (void*)z;
    this->win[11] = (void*)z;
    this->win[12] = (void*)z;
    this->win[13] = (void*)z;
    this->win[14] = (void*)z;
    this->subtitles = (cSPUISubtitles*)z;
    this->flag54 = (uchar)z;
    return this;
}

struct ScreenWindow_s00ad8300 {   // the window slots init() calls
    virtual void AddRef(); virtual void Release(); virtual void v2(); virtual void* Cast(int typeID);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void SetFlag(int flag, int value);    // 0x7c
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void AddWinProc(void* proc);          // 0x104
};
struct ScreenObject_s00ad8300 {   // layout and subtitles: AddRef / Release at slots 1 and 2
    virtual void v0(); virtual void AddRef(); virtual void Release();
};

#define SETWIN(i, id) do { \
    ScreenWindow_s00ad8300* nw_ = (ScreenWindow_s00ad8300*)((::cSPUILayout*)this->layout)->FindWindowByID((unsigned int)(id), true); \
    ScreenWindow_s00ad8300* old_ = (ScreenWindow_s00ad8300*)this->win[i]; \
    if (nw_ != old_) { \
        if (nw_) nw_->AddRef(); \
        this->win[i] = nw_; \
        if (old_) old_->Release(); \
    } \
} while (0)

// ================================================================================================
// @ 0x00ad8300
void Screen::init()
{
    void* p = operator new[](0x18, g_13f09b4, 0, 0, 0, 0);
    cSPUILayout_s00ad79d0* nw;
    if (p) nw = (cSPUILayout_s00ad79d0*)((cSPUILayout_s00ad79d0*)p)->ctor(); else nw = 0;
    cSPUILayout_s00ad79d0* oldL = this->layout;
    if (nw != oldL) {
        if (nw) ((ScreenObject_s00ad8300*)nw)->AddRef();
        this->layout = nw;
        if (oldL) ((ScreenObject_s00ad8300*)oldL)->Release();
    }

    int buf[3];
    buf[0] = 0x8a27d4;
    buf[1] = 0x510a95b;
    buf[2] = 0x40464100;
    this->layout->Init(buf, 1, (void*)0x5b598f8);

    SETWIN(0, 0x445c9ab);
    SETWIN(1, 0x7980d2c);
    SETWIN(2, 0x67a0fc6);
    SETWIN(3, 0x445c99d);
    SETWIN(4, 0xfffffff2);
    SETWIN(5, 0x62ef353);
    SETWIN(6, 0x5b5a2c8);
    SETWIN(7, 0x45012ca);
    SETWIN(8, 0x45023d0);
    SETWIN(9, 0x7563379);
    SETWIN(10, 0x7563386);
    SETWIN(11, 0x78d4130);
    SETWIN(12, 0x7c76404);
    SETWIN(13, 0x5db9c49);
    SETWIN(14, 0xffffffff);

    int proc = (int)this + 4;
    int& procRef = proc;
    ((ScreenWindow_s00ad8300*)this->win[14])->AddWinProc((void*)procRef);

    void* ps = operator new[](0x2a0, g_13f09b4, 0, 0, 0, 0);
    cSPUISubtitles* ns;
    if (ps) ns = (cSPUISubtitles*)((cSPUISubtitles*)ps)->ctor(); else ns = 0;
    cSPUISubtitles* oldS = this->subtitles;
    if (ns != oldS) {
        if (ns) ((ScreenObject_s00ad8300*)ns)->AddRef();
        this->subtitles = ns;
        if (oldS) ((ScreenObject_s00ad8300*)oldS)->Release();
    }

    void* w2 = this->win[2];
    void* handle = w2 ? ((ScreenWindow_s00ad8300*)w2)->Cast(0xf15f4bd) : 0;
    ((::Subtitles*)this->subtitles)->SetWindow((::IWinTextBase*)handle);
    ((::CSubtitleSet*)this->subtitles)->Set(0, 1.0f, 0, true, 0.0f);

    ((ScreenWindow_s00ad8300*)this->win[7])->SetFlag(1, 0);
    ((ScreenWindow_s00ad8300*)this->win[8])->SetFlag(1, 0);
    ((ScreenWindow_s00ad8300*)this->win[0])->SetFlag(1, 0);
    if (FUN_00685520(2)) {
        ((ScreenWindow_s00ad8300*)this->win[9])->SetFlag(1, 0);
        ((ScreenWindow_s00ad8300*)this->win[10])->SetFlag(1, 0);
        ((ScreenWindow_s00ad8300*)this->win[11])->SetFlag(1, 0);
        ((ScreenWindow_s00ad8300*)this->win[12])->SetFlag(1, 0);
        ((ScreenWindow_s00ad8300*)this->win[1])->SetFlag(1, 0);
    }
    ((ScreenWindow_s00ad8300*)this->win[2])->SetFlag(1, 0);
    if (this->flag54) {
        SPUIHelpers::EndModal((EA::UTFWin::IWindow *)this->win[14], 0, 0);
        this->flag54 = 0;
    }
}

// ================================================================================================
// @ 0x00ad87d0
void Screen::show(char param)
{
    ((::cSPUILayout*)this->layout)->SetVisibility(true);
    if (param == 0) {
        VFN(this->win[2], 0x7c, TC_ii)(this->win[2], 1, 0);
        ((::CSubtitleSet*)this->subtitles)->Set(0, 1.0f, 0, true, 0.0f);
        VFN(this->win[0], 0x7c, TC_ii)(this->win[0], 1, 0);
        if (FUN_00685520(2))
            VFN(this->win[1], 0x7c, TC_ii)(this->win[1], 1, 0);
        this->fnA(0);
        this->fnB(0);
        VFN(this->win[7], 0x7c, TC_ii)(this->win[7], 1, 0);
        VFN(this->win[8], 0x7c, TC_ii)(this->win[8], 1, 0);
        if (FUN_00685520(2)) {
            VFN(this->win[7], 0x7c, TC_ii)(this->win[7], 1, 0);
            VFN(this->win[8], 0x7c, TC_ii)(this->win[8], 1, 0);
            VFN(this->win[9], 0x7c, TC_ii)(this->win[9], 1, 0);
        }
        if (FUN_00685520(2)) {
            VFN(this->win[7], 0x7c, TC_ii)(this->win[7], 1, 0);
            VFN(this->win[8], 0x7c, TC_ii)(this->win[8], 1, 0);
            VFN(this->win[10], 0x7c, TC_ii)(this->win[10], 1, 0);
        }
        if (FUN_00685520(2)) {
            VFN(this->win[7], 0x7c, TC_ii)(this->win[7], 1, 0);
            VFN(this->win[8], 0x7c, TC_ii)(this->win[8], 1, 0);
            VFN(this->win[11], 0x7c, TC_ii)(this->win[11], 1, 0);
        }
        if (FUN_00685520(2)) {
            VFN(this->win[7], 0x7c, TC_ii)(this->win[7], 1, 0);
            VFN(this->win[8], 0x7c, TC_ii)(this->win[8], 1, 0);
            VFN(this->win[12], 0x7c, TC_ii)(this->win[12], 1, 0);
        }
    }
}

// ================================================================================================
// @ 0x00ad8960
void* Sim::dtor(uchar flags)
{
    *(void* volatile*)&this->vt0 = &VT_145b38c;
    *(void* volatile*)&this->vt8 = &VT_145b380;
    void* q = *(void* volatile*)&this->f6c;
    if (q && *(int*)((char*)q - 4) != 0)
        operator delete[](q);
    *(void* volatile*)&this->vt8 = &vtbl_cEditorResource;
    *(void* volatile*)&this->vt0 = &kRefCountBaseVtbl;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// ================================================================================================
// @ 0x00ad89b0
void Sim::sendXform(const CameraTransform& transform, uchar flags)
{
    CameraPosition position;
    position = CameraPosition(transform.mTranslation);
    if (flags & 2) {
        CameraMatrix transposed;
        const CameraMatrix basis = *(const CameraMatrix*)Matrix3_Transposed(&transposed, &transform.mRotation);
        CameraRotation rotation;
        CameraRotation orientation;
        orientation = CameraRotation(*(const CameraRotation*)QuaternionFromMatrix33(&rotation, &basis, 0.0f));
        if (flags & 0x10)
            mpCameraManager->HandleMessage(0x101d51f, &orientation);
        else
            mpCameraManager->HandleMessage(0x101d576, &orientation);
    }
    if (flags & 0x10)
        mpCameraManager->HandleMessage(0x101b537, &position);
    else
        mpCameraManager->HandleMessage(0x101b534, &position);
}

} // namespace s00ad79d0
extern "C" char const kEastlAllocFile[];
extern const wchar_t kEmptyString16[];
namespace EA { namespace Audio { class SystemAT; SystemAT* GetSystemAT(); } }

// ---- migrated from match/slices/s00ad8b10/s00ad8b10.cpp ----
namespace s00ad8b10 {
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;

extern const char  DAT_013f5f24[];   // "off"
extern const char  DAT_013f5f28[];   // (second off flag)
extern const char  DAT_0145b690[];   // "speech"
extern const char  DAT_0145b688[];   // "thought"
extern const char  DAT_0145b680[];   // "caption"
extern const char  DAT_0145b678[];   // "radio"
extern const char DAT_0141249c[] = "camera";   // 0x0141249c
extern const char  DAT_01412cec[];   // "radius"
extern const char  DAT_0145b6a0[];   // "types"
extern const char  DAT_0145b698[];   // "actors"
extern "C" char S_switchExit[];   // "switchToExitState"

void  operator delete(void* p);


using ::FUN_00685520;   // 0x00685520
void  FUN_00b3f1b0(int n);                    // 0x00b3f1b0
void  FUN_00ad8020(int n);                    // 0x00ad8020 rehash
inline u32 FUN_00ad7200(const char* s) { return ::FUN_00ad7200(s); }            // 0x00ad7200 type hash
extern "C" void** __cdecl FUN_00ad81b0(void** begin, void** end, void** dst, char (__cdecl* pred)(void*)); // 0x00ad81b0 remove_copy_if
void* FUN_007e4190(void* args, void* msg, int b);       // 0x007e4190 cAppState::AddMessage

struct Subtitles { bool Set(const wchar_t* text, float a2, int a3, bool a4, float a5); };  // 0x00832d50

struct CArgs {
    char** MainArguments(int* out, int a, int b) { return (char**)(((::EA::ArgScript::cArguments*)this)->MainArguments(out, a, b)); }
    char** OptionArguments(const char* name, int a) { return (char**)(((::EA::ArgScript::cArguments*)this)->OptionArguments(name, a)); }
    char** OptionArgumentsN(const char* name, int* out, int a, int b);
    char HasFlag(const char* name) { return ((::EA::ArgScript::cArguments*)this)->HasFlag(name); }
};
struct cAppStateManagerOps {
    void* AddMessage(void* ca, void* msg, int b);
};
struct Viewer {
    char Copy(void* src, char b, void* c);
};
struct PoolRehashPolicy {
    char GetRehashRequired(void* out, int buckets, int count, int one);
};
struct GrowResult { char changed; int cap; };
struct FindResult { char* node; char* bucket; char inserted; };

typedef void (__thiscall *VFn0)(void*);
typedef u32  (__thiscall *VFnU)(void*);
typedef void (__thiscall *VFnII)(void*, int, int);
typedef char (__thiscall *VFnC)(void*);
typedef int  (__thiscall *VFnIII)(void*, int, int, int);

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_ReadWriteBarrier)
typedef void (__thiscall *VFnSlot)(void*);
static inline void VSlot(void* obj, int slot) { ((VFnSlot)(*(void***)obj)[slot])(obj); }
struct BehaviorMsg {
    void* vptr;
    long  rc;
    int   kind;
    int   pad_to_id[9];
    unsigned id;
    int   p;
    int   f38;
    BehaviorMsg() {
        id = 0;
        *(void* volatile*)&vptr = (void*)vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&rc, 0);
        vptr = (void*)vtbl_SlotMessage;
        f38 = 0;
    }
    void AddRef() { VSlot(this, 1); }
    void Release() { VSlot(this, 2); }
};

struct NodeResult_s00ad9090 {   // the node and its bucket
    char* mpNode; char* mpBucket;
    NodeResult_s00ad9090(char* node, char* bucket) : mpNode(node), mpBucket(bucket) {}
};

struct Self {
    void FUN_00ad8b10(char a, char b);
    void* FUN_00ad8e80(void* other);
    void FUN_00ad8f20(void* name);
    void FUN_00ad8f90();
    void* FUN_00ad9010(void* other);
    NodeResult_s00ad9090 FUN_00ad9090(void* key, u32 unused);
    __declspec(noinline) void FUN_00ad9160();
    void FUN_00ad8020(int n);
    void FUN_00b3f1b0(int n);
    NodeResult_s00ad9090 FUN_00ad9200(void* key, u32 unused);
    FindResult FUN_00ad9370(void* key, u32 unused);
    void FUN_00ea97d0(int n);
    char FUN_00ad94c0(int key);
    char FUN_00ad9520(int a, char* msg);
    void FUN_00ad95c0(CArgs* ca);
    void FUN_00ad97c0(CArgs* ca);
    void FUN_00ad9860(CArgs* ca);
};

// @ 0x00ad8b10
void Self::FUN_00ad8b10(char a, char b)
{
    void* self = this;
    char* s = (char*)self;
    char* vp = *(char**)(s + 0x140);
    void* vt = *(void**)vp;
    u32   n  = (*(u32(__thiscall**)(void*))((char*)vt + 0x3c))(vp);
    u32   r  = (*(u32(__thiscall**)(void*, u32))((char*)vt + 0x38))(vp, n);
    *(u32*)(s + 0x14c) = r;

    {
        void* ms = SP::MessageServer();
        (*(VFnIII*)((char*)*(void**)ms + 0x14))(ms, (int)0xd33b6aa2, 0, 0);
    }
    s[0x2a] = 0;

    {
        void* app = SP::App();
        *(u32*)(s + 0x158) = (*(VFnU*)((char*)*(void**)app + 0x38))(app);
    }
    void* o;
    o = *(void**)((char*)*(void**)(s + 0x44) + 0x14);
    (*(void(__thiscall**)(void*, void*))((char*)*(void**)o + 0x80))(o, (char*)kEmptyString16);
    o = *(void**)((char*)*(void**)(s + 0x44) + 0x14);
    (*(VFnII*)((char*)*(void**)o + 0x7c))(o, 1, 0);
    {
        void* ui = *(void**)(s + 0x44);
        if (FUN_00685520(2)) {
            o = *(void**)((char*)ui + 0x18);
            (*(void(__thiscall**)(void*, void*))((char*)*(void**)o + 0x80))(o, (char*)kEmptyString16);
        }
    }
    {
        void* ui = *(void**)(s + 0x44);
        if (FUN_00685520(2)) {
            o = *(void**)((char*)ui + 0x18);
            (*(VFnII*)((char*)*(void**)o + 0x7c))(o, 1, 0);
        }
    }
    {
        char* ui = *(char**)(s + 0x44);
        o = *(void**)(ui + 0x1c);
        (*(VFnII*)((char*)*(void**)o + 0x7c))(o, 1, 0);
        ((::CSubtitleSet*)*(void**)(ui + 0x50))->Set(0, 1.0f, 0, true, 0.0f);
    }
    {
        void* g = *(void**)(s + 0x16c);
        if (g != 0) {
            void* rb = (char*)g + 8;
            *(u32*)(s + 0x16c) = 0;
            (*(VFn0*)((char*)*(void**)rb + 4))(rb);
        }
    }
    {
        void* h = *(void**)(s + 0x168);
        if (h != 0) {
            (*(VFn0*)((char*)*(void**)h + 0x58))(h);
        }
    }
    {
        char* ui = *(char**)(s + 0x44);
        s[0x3d] = 0;
        s[0x15e] = a;
        if (a != 0) {
            SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)(*(void**)(ui + 0x4c)), 0, 0);
            ui[0x54] = 1;
        } else {
            if (ui[0x54] != 0) {
                SPUIHelpers::EndModal((EA::UTFWin::IWindow *)(*(void**)(ui + 0x4c)), 0, 0);
                ui[0x54] = 0;
            }
        }
    }
    {
        void* ui = *(void**)(s + 0x44);
        void* o34 = *(void**)((char*)ui + 0x34);
        if ((*(VFnC*)((char*)*(void**)o34 + 0x28))(o34) & 1) {
            ui = *(void**)(s + 0x44);
            void* o30 = *(void**)((char*)ui + 0x30);
            (*(VFnII*)((char*)*(void**)o30 + 0x7c))(o30, 1, 0);
            o34 = *(void**)((char*)ui + 0x34);
            (*(VFnII*)((char*)*(void**)o34 + 0x7c))(o34, 1, 0);
        }
    }
    {
        void* ui = *(void**)(s + 0x44);
        if (FUN_00685520(2)) {
            void* o38 = *(void**)((char*)ui + 0x38);
            if ((*(VFnC*)((char*)*(void**)o38 + 0x28))(o38) & 1) {
                ui = *(void**)(s + 0x44);
                if (FUN_00685520(2)) {
                    void* o30 = *(void**)((char*)ui + 0x30);
                    (*(VFnII*)((char*)*(void**)o30 + 0x7c))(o30, 1, 0);
                    void* o34 = *(void**)((char*)ui + 0x34);
                    (*(VFnII*)((char*)*(void**)o34 + 0x7c))(o34, 1, 0);
                    o38 = *(void**)((char*)ui + 0x38);
                    (*(VFnII*)((char*)*(void**)o38 + 0x7c))(o38, 1, 0);
                }
            }
        }
    }
    {
        void* ui = *(void**)(s + 0x44);
        if (FUN_00685520(2)) {
            void* o3c = *(void**)((char*)ui + 0x3c);
            if ((*(VFnC*)((char*)*(void**)o3c + 0x28))(o3c) & 1) {
                ui = *(void**)(s + 0x44);
                if (FUN_00685520(2)) {
                    void* o30 = *(void**)((char*)ui + 0x30);
                    (*(VFnII*)((char*)*(void**)o30 + 0x7c))(o30, 1, 0);
                    void* o34 = *(void**)((char*)ui + 0x34);
                    (*(VFnII*)((char*)*(void**)o34 + 0x7c))(o34, 1, 0);
                    o3c = *(void**)((char*)ui + 0x3c);
                    (*(VFnII*)((char*)*(void**)o3c + 0x7c))(o3c, 1, 0);
                }
            }
        }
    }
    {
        void* ui = *(void**)(s + 0x44);
        if (FUN_00685520(2)) {
            void* o40 = *(void**)((char*)ui + 0x40);
            if ((*(VFnC*)((char*)*(void**)o40 + 0x28))(o40) & 1) {
                ui = *(void**)(s + 0x44);
                if (FUN_00685520(2)) {
                    void* o30 = *(void**)((char*)ui + 0x30);
                    (*(VFnII*)((char*)*(void**)o30 + 0x7c))(o30, 1, 0);
                    void* o34 = *(void**)((char*)ui + 0x34);
                    (*(VFnII*)((char*)*(void**)o34 + 0x7c))(o34, 1, 0);
                    o40 = *(void**)((char*)ui + 0x40);
                    (*(VFnII*)((char*)*(void**)o40 + 0x7c))(o40, 1, 0);
                }
            }
        }
    }
    {
        void* ui = *(void**)(s + 0x44);
        if (FUN_00685520(2)) {
            void* o44 = *(void**)((char*)ui + 0x44);
            if ((*(VFnC*)((char*)*(void**)o44 + 0x28))(o44) & 1) {
                ui = *(void**)(s + 0x44);
                if (FUN_00685520(2)) {
                    void* o30 = *(void**)((char*)ui + 0x30);
                    (*(VFnII*)((char*)*(void**)o30 + 0x7c))(o30, 1, 0);
                    void* o34 = *(void**)((char*)ui + 0x34);
                    (*(VFnII*)((char*)*(void**)o34 + 0x7c))(o34, 1, 0);
                    o44 = *(void**)((char*)ui + 0x44);
                    (*(VFnII*)((char*)*(void**)o44 + 0x7c))(o44, 1, 0);
                }
            }
        }
    }
    {
        o = *(void**)((char*)*(void**)(s + 0x44) + 0x24);
        (*(VFnII*)((char*)*(void**)o + 0x7c))(o, 1, 1);
    }
    {
        void* ui = *(void**)(s + 0x44);
        void* o20 = *(void**)((char*)ui + 0x20);
        (*(VFnII*)((char*)*(void**)o20 + 0x7c))(o20, 1, 0);
        void* o2c = *(void**)((char*)ui + 0x2c);
        (*(VFnII*)((char*)*(void**)o2c + 0x7c))(o2c, 1, 0);
    }
    {
        void* ui = *(void**)(s + 0x44);
        void* o28 = *(void**)((char*)ui + 0x28);
        (*(VFnII*)((char*)*(void**)o28 + 0x7c))(o28, 1, 0);
        void* o2c = *(void**)((char*)ui + 0x2c);
        (*(VFnII*)((char*)*(void**)o2c + 0x7c))(o2c, 1, 0);
    }
    if (!b) {
        o = *(void**)((char*)*(void**)(s + 0x44) + 0x48);
        (*(VFnII*)((char*)*(void**)o + 0x7c))(o, 1, 0);
    }
    {
        void* lay = *(void**)((char*)*(void**)(s + 0x44) + 0x10);
        ((::cSPUILayout*)lay)->SetVisibility(true);
    }
    {
        void* app = SP::App();
        ((Viewer*)*(void**)(s + 0x40))->Copy((*(void*(__thiscall**)(void*))((char*)*(void**)app + 0x58))(app), 0, 0);
    }
    {
        void* bm = SP::BehaviorManager();
        (*(VFn0*)((char*)*(void**)bm + 0x28))(bm);
    }
    *(u32*)(s + 0x160) = 0;
}

// @ 0x00ad8e80
void* Self::FUN_00ad8e80(void* other)
{
    void* self = this;
    char* s = (char*)self;
    char* o = (char*)other;
    void* a = *(void**)(o + 0xc);
    void* b = *(void**)(s + 0xc);
    if (a != b) {
        if (a != 0) (*(VFn0*)((char*)*(void**)a + 0))(a);
        *(void**)(s + 0xc) = a;
        if (b != 0) (*(VFn0*)((char*)*(void**)b + 4))(b);
    }
    *(u32*)(s + 0x10) = *(u32*)(o + 0x10);
    *(u32*)(s + 0x14) = *(u32*)(o + 0x14);
    *(u32*)(s + 0x18) = *(u32*)(o + 0x18);
    *(u32*)(s + 0x1c) = *(u32*)(o + 0x1c);
    *(u32*)(s + 0x20) = *(u32*)(o + 0x20);
    *(u32*)(s + 0x24) = *(u32*)(o + 0x24);
    *(u8*)(s + 0x28) = *(u8*)(o + 0x28);
    *(u8*)(s + 0x29) = *(u8*)(o + 0x29);
    *(u8*)(s + 0x2a) = *(u8*)(o + 0x2a);
    *(u8*)(s + 0x2b) = *(u8*)(o + 0x2b);
    *(u8*)(s + 0x2c) = *(u8*)(o + 0x2c);
    *(u8*)(s + 0x2d) = *(u8*)(o + 0x2d);
    *(u8*)(s + 0x2e) = *(u8*)(o + 0x2e);
    *(u32*)(s + 0x30) = *(u32*)(o + 0x30);
    return self;
}

// @ 0x00ad8f20
void Self::FUN_00ad8f20(void* name)
{
    void* self = this;
    char* s = (char*)self;
    void* em = SP::EffectsManager();
    if (em == 0) return;

    char* slot = s + 0x164;
    void* old = *(void**)slot;
    if (old != 0) {
        *(u32*)slot = 0;
        (*(VFn0*)((char*)*(void**)old + 4))(old);
    }
    char ok = (*(char(__thiscall**)(void*, void*, int, void*))((char*)*(void**)em + 0x2c))(em, name, 0, slot);
    if (ok != 0) {
        void* eff = *(void**)slot;
        (*(void(__thiscall**)(void*, int))((char*)*(void**)eff + 8))(eff, 0);
        void* ms = SP::MessageServer();
        (*(VFnIII*)((char*)*(void**)ms + 0x14))(ms, (int)0x5b07bda, 0, 0);
    }
}

// @ 0x00ad8f90
void Self::FUN_00ad8f90()
{
    void* self = this;
    char* s = (char*)self;
    if (s[0x3a] != 0) {
        char* ui = *(char**)(s + 0x44);
        s[0x38] = 0;
        s[0x3a] = 0;
        s[0x3b] = 0;
        s[0x3c] = 0;
        if (s[0x15e] != 0) {
            SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)(*(void**)(ui + 0x4c)), 0, 0);
            ui[0x54] = 1;
        } else {
            if (ui[0x54] != 0) {
                SPUIHelpers::EndModal((EA::UTFWin::IWindow *)(*(void**)(ui + 0x4c)), 0, 0);
                ui[0x54] = 0;
            }
        }
        {
            void* lay = *(void**)((char*)*(void**)(s + 0x44) + 0x10);
            ((::cSPUILayout*)lay)->SetVisibility(true);
        }
    }
    {
        char* o = *(char**)(s + 0x140);
        *(u32*)(s + 0x150) = (*(u32(__thiscall**)(char*, const char*))((char*)*(void**)o + 0x38))(o, S_switchExit);
    }
    s[0x15d] = 1;
    s[0x3d] = 1;
}

// @ 0x00ad9010
void* Self::FUN_00ad9010(void* other)
{
    void* self = this;
    char* s = (char*)self;
    char* o = (char*)other;
    *(u32*)(s + 0x00) = *(u32*)(o + 0x00);
    *(u32*)(s + 0x04) = *(u32*)(o + 0x04);
    *(u32*)(s + 0x08) = *(u32*)(o + 0x08);
    *(u32*)(s + 0x0c) = *(u32*)(o + 0x0c);
    *(u32*)(s + 0x10) = *(u32*)(o + 0x10);
    *(u32*)(s + 0x14) = *(u32*)(o + 0x14);
    *(u32*)(s + 0x18) = *(u32*)(o + 0x18);
    *(float*)(s + 0x1c) = *(float*)(o + 0x1c);
    *(float*)(s + 0x20) = *(float*)(o + 0x20);
    *(float*)(s + 0x24) = *(float*)(o + 0x24);
    *(float*)(s + 0x28) = *(float*)(o + 0x28);
    _ReadWriteBarrier();
    void* a = *(void**)(o + 0x2c);
    void* b;
    if (a != (b = *(void**)(s + 0x2c))) {
        if (a != 0) (*(VFn0*)((char*)*(void**)a + 0xbc))(a);
        *(void**)(s + 0x2c) = a;
        if (b != 0) (*(VFn0*)((char*)*(void**)b + 0xc0))(b);
    }
    return self;
}

// @ 0x00ad9090
NodeResult_s00ad9090 Self::FUN_00ad9090(void* key, u32 unused)
{
    char* s = (char*)this;
    (void)unused;
    GrowResult g;

    ((::PoolRehashPolicy*)(s + 0x10))->GetRehashRequired((unsigned char*)&g, *(int*)(s + 8), *(int*)(s + 0xc), 1);
    if (g.changed != 0) {
        ((Self*)s)->FUN_00b3f1b0(g.cap);
    }

    u32 bucket = *(u32*)key % *(u32*)(s + 8);

    char* node = (char*)operator new[](0xc, g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1);
    if (node != 0) {
        *(u32*)(node + 0) = *(u32*)key;
        void* p = *(void**)((char*)key + 4);
        *(void**)(node + 4) = p;
        if (p != 0) (*(VFn0*)*(void**)p)(p);
    }
    *(u32*)(node + 8) = 0;

    u32   idx  = bucket * 4;
    char* head = *(char**)(*(char**)(s + 4) + idx);
    char* cur  = *(char**)(*(char**)(s + 4) + idx);
    int found = 0;
    if (cur != 0) {
        u32 k = *(u32*)key;
        do {
            if (k == *(u32*)cur) {
                found = 1;
                break;
            }
            cur = *(char**)(cur + 8);
        } while (cur != 0);
    }
    if (!found) {
        *(u32*)(node + 8) = (u32)(size_t)head;
        *(char**)(*(char**)(s + 4) + idx) = node;
    } else {
        *(u32*)(node + 8) = *(u32*)(cur + 8);
        *(char**)(cur + 8) = node;
    }
    ++*(u32*)(s + 0xc);
    return NodeResult_s00ad9090(node, *(char**)(s + 4) + idx);
}

// @ 0x00ad9160
void Self::FUN_00ad9160()
{
    void* self = this;
    char* s = (char*)self;
    char* begin = *(char**)s;
    char* end   = *(char**)(s + 4);
    for (char* p = begin; p < end; p += 4) {
        void* v = *(void**)p;
        if (v != 0) {
            void* t = (char*)v + 8;
            (*(VFn0*)((char*)*(void**)t + 4))(t);
        }
    }
    void* b = *(void**)s;
    if (b != 0 && ((int*)b)[-1] != 0)
        operator delete[](b);
}

// @ 0x00ad9200
NodeResult_s00ad9090 Self::FUN_00ad9200(void* key, u32 unused)
{
    char* s = (char*)this;
    (void)unused;
    GrowResult g;

    ((::PoolRehashPolicy*)(s + 0x10))->GetRehashRequired((unsigned char*)&g, *(int*)(s + 8), *(int*)(s + 0xc), 1);
    if (g.changed != 0) {
        ((Self*)s)->FUN_00ad8020(g.cap);
    }

    u32 bucket = *(u32*)key % *(u32*)(s + 8);

    char* node = (char*)operator new[](0x10, g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1);
    if (node != 0) {
        *(u32*)(node + 0) = *(u32*)key;
        *(u32*)(node + 4) = *(u32*)((char*)key + 4);
        *(u32*)(node + 8) = *(u32*)((char*)key + 8);
    }
    *(u32*)(node + 0xc) = 0;

    char* base = *(char**)(s + 4);
    u32   idx  = bucket * 4;
    char* head = *(char**)(base + idx);
    char* cur  = *(char**)(base + idx);
    int found = 0;
    if (cur != 0) {
        u32 k = *(u32*)key;
        do {
            if (k == *(u32*)cur) {
                found = 1;
                break;
            }
            cur = *(char**)(cur + 0xc);
        } while (cur != 0);
    }
    if (!found) {
        *(u32*)(node + 0xc) = (u32)(size_t)head;
        *(char**)(*(char**)(s + 4) + idx) = node;
    } else {
        *(u32*)(node + 0xc) = *(u32*)(cur + 0xc);
        *(char**)(cur + 0xc) = node;
    }
    ++*(u32*)(s + 0xc);
    return NodeResult_s00ad9090(node, *(char**)(s + 4) + idx);
}

// @ 0x00ad9370
FindResult Self::FUN_00ad9370(void* key, u32 unused)
{
    FindResult r;
    char* s = (char*)this;
    (void)unused;
    u32 k = *(u32*)key;
    u32 bc = *(u32*)(s + 8);
    u32 bucket = k % bc;
    char* bp = *(char**)(s + 4) + bucket * 4;
    char* cur = *(char**)bp;
    while (cur != 0) {
        if (k == *(u32*)cur) {
            r.node = cur;
            r.inserted = 0;
            r.bucket = bp;
            return r;
        }
        cur = *(char**)(cur + 0x10);
    }

    GrowResult g;
    ((::PoolRehashPolicy*)(s + 0x10))->GetRehashRequired((unsigned char*)&g, (int)bc, *(int*)(s + 0xc), 1);

    char* node = (char*)operator new[](0x14, g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1);
    if (node != 0) {
        *(u32*)(node + 0) = *(u32*)((char*)key + 0);
        *(u32*)(node + 4) = *(u32*)((char*)key + 4);
        *(u32*)(node + 8) = *(u32*)((char*)key + 8);
        *(u32*)(node + 0xc) = *(u32*)((char*)key + 0xc);
    }
    *(u32*)(node + 0x10) = 0;

    if (g.changed != 0) {
        bucket = k % (u32)g.cap;
        ((Self*)s)->FUN_00ea97d0(g.cap);
    }

    *(u32*)(node + 0x10) = *(u32*)(*(char**)(s + 4) + bucket * 4);
    *(char**)(*(char**)(s + 4) + bucket * 4) = node;

    ++*(u32*)(s + 0xc);
    r.node = node;
    r.inserted = 1;
    r.bucket = *(char**)(s + 4) + bucket * 4;
    return r;
}

// @ 0x00ad9470
void* FUN_00ad9470(void** first, void** last, char (*pred)(void*))
{
    void** f = first;
    for (;;) {
        if (f == last) return f;
        if (pred(*f) != 0) break;
        ++f;
    }
    if (f == last) return f;
    return FUN_00ad81b0((void**)(f + 1), (void**)last, (void**)f, (char (__cdecl*)(void*))pred);
}

// @ 0x00ad94c0
char Self::FUN_00ad94c0(int key)
{
    char* s = (char*)this;
    u32* blk = *(u32**)(s + 0x14);
    u32  e = *blk;
    if (e == 0) {
        ++blk;
        if (*blk == 0) {
            do { ++blk; } while (*blk == 0);
        }
        e = *blk;
    }
    _ReadWriteBarrier();
    u32 end = *(u32*)(*(int*)(s + 0x14) + *(int*)(s + 0x18) * 4);
    while (e != end) {
        if (*(int*)((size_t)e + 0x30) == key) return 1;
        e = *(u32*)((size_t)e + 0x34);
        if (e == 0) {
            do { ++blk; e = *blk; } while (e == 0);
        }
    }
    return 0;
}

// @ 0x00ad9520
char Self::FUN_00ad9520(int a, char* msg)
{
    void* self = this;
    (void)a;
    int id = *(int*)(msg + 0xc);
    if (id != -0xe) {
        if (id != 0x445c99d && id != 0x62ef353) return 0;
        if (*(int*)(msg + 8) == 0x287259f6) {
            void* au = ::EA::Audio::GetSystemAT();
            RecordEvent2(0xdb42c11a,
                au != 0 ? (*(VFnU*)((char*)*(void**)au + 0x20))(au) : 0);
            void* ms = SP::MessageServer();
            (*(VFnIII*)((char*)*(void**)ms + 0x14))(ms, 0x445f729, 0, 0);
        }
        return 1;
    }
    if (*(int*)(msg + 8) == 0x287259f6) {
        void* t = SP::TribeRelationshipManager();
        if (*(char*)((char*)t + 0x2b) == 0) {
            void* t2 = SP::TribeRelationshipManager();
            ((Self*)t2)->FUN_00ad8f90();
            void* mv = SP::MovieSystem();
            (*(VFn0*)((char*)*(void**)mv + 0x24))(mv);
        }
    }
    return 1;
}

// @ 0x00ad95c0
void Self::FUN_00ad95c0(CArgs* ca)
{
    void* self = this;
    char* s = (char*)self;
    void* mem = operator new[](0x40, g_13f09b4, 0, 0, 0, 0);
    BehaviorMsg* msg = mem ? new(mem) BehaviorMsg : 0;
    if (msg) msg->AddRef();
    if (ca->HasFlag(DAT_013f5f24)) {
        msg->id = 0x4448cb4;
    } else if (ca->HasFlag(DAT_013f5f28)) {
        msg->id = 0x4448b7a;
    }
    int n = 0;
    if (ca->HasFlag(DAT_0145b690))      n = 1;
    else if (ca->HasFlag(DAT_0145b688)) n = 2;
    else if (ca->HasFlag(DAT_0145b680)) n = 3;
    else if (ca->HasFlag(DAT_0145b678)) n = 4;
    msg->kind = n;
    ((::cAppStateManagerOps*)((cAppStateManagerOps*)*(void**)(s + 0xc)))->AddMessageView((::EA::ArgScript::cArguments*)ca, (::RefObj*)msg, 0);
    msg->Release();
}

// @ 0x00ad97c0
void Self::FUN_00ad97c0(CArgs* ca)
{
    void* self = this;
    char* s = (char*)self;
    void*  mem = operator new[](0x40, g_13f09b4, 0, 0, 0, 0);
    BehaviorMsg* msg = mem ? new(mem) BehaviorMsg : 0;
    if (msg) msg->AddRef();
    msg->id = 0x5dbc9c4;
    if (ca->HasFlag(DAT_013f5f24)) {
        msg->id = 0x5dbc9c8;
    } else if (ca->HasFlag(DAT_013f5f28)) {
        msg->id = 0x5dbc9c4;
    }
    ((::cAppStateManagerOps*)((cAppStateManagerOps*)*(void**)(s + 0xc)))->AddMessageView((::EA::ArgScript::cArguments*)ca, (::RefObj*)msg, 0);
    msg->Release();
}

static inline u32 HashName(const char* name) { return EA::Hash::FNV1_String8(name, 0x811c9dc5, 1); }
static inline const int& MinRef(const int& a, const int& b) { return b < a ? b : a; }
// @ 0x00ad9860
void Self::FUN_00ad9860(CArgs* ca)
{
    void*  mem = operator new[](0x40, g_13f09b4, 0, 0, 0, 0);
    BehaviorMsg* msg = mem ? new(mem) BehaviorMsg : 0;
    if (msg) msg->AddRef();
    msg->id = 0x636bf2d;

    int   n;
    char** av = ca->MainArguments(&n, 0, 1000);
    if (n >= 1) {
        void** parser = (void**)((char*)this + 4);
        (*(void(__thiscall**)(void*, void*))((char*)*(void**)*parser + 0x94))(*parser, av[0]);

        char  cam = ca->HasFlag(DAT_0141249c);
        float radius = 0.0f;
        char** rv = ca->OptionArguments(DAT_01412cec, 1);
        if (rv != 0)
            radius = (*(float(__thiscall**)(void*, void*))((char*)*(void**)*parser + 0x98))(*parser, rv[0]);

        u32 types = 0;
        char** tv = ca->OptionArgumentsN(DAT_0145b6a0, &n, 1, 10);
        if (tv != 0) {
            for (int i = 0; i < n; ++i)
                types |= FUN_00ad7200(tv[i]);
        }
        u32 actors[2] = { 0, 0 };
        char** names = ca->OptionArgumentsN(DAT_0145b698, &n, 1, 2);
        if (names != 0) {
            for (int i = 0; i < MinRef(2, n); ++i)
                actors[i] = HashName(names[i]);
        }
        if (cam || actors[0] != 0) {
            msg->kind = (int)types;
            *(float*)&msg->pad_to_id[1] = radius;
            *(u32*)&msg->pad_to_id[3] = (unsigned char)cam;
            *(u32*)&msg->pad_to_id[5] = actors[0];
            *(u32*)&msg->pad_to_id[7] = actors[1];
            ((::cAppStateManagerOps*)((cAppStateManagerOps*)*(void**)((char*)this + 0xc)))->AddMessageView((::EA::ArgScript::cArguments*)ca, (::RefObj*)msg, 0);
        }
    }
    msg->Release();
}
} // namespace s00ad8b10
extern float const kMinusOne;

// ---- migrated from match/slices/s00ad9a30/s00ad9a30.cpp ----
namespace s00ad9a30 {
typedef unsigned int u32;

extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)

typedef void  (__thiscall *VFn)(void*);

class cArguments_s00ad9a30 {
public:
    const char** MainArguments(int n) { return (const char**)(((::EA::ArgScript::cArguments*)this)->MainArguments(n)); }
    const char** MainArguments(int* pCount, int min, int max) { return (const char**)(((::EA::ArgScript::cArguments*)this)->MainArguments(pCount, min, max)); }
    const char** OptionArguments(const char* name, int n) { return (const char**)(((::EA::ArgScript::cArguments*)this)->OptionArguments(name, n)); }
    bool HasFlag(const char* name) { return ((::EA::ArgScript::cArguments*)this)->HasFlag(name); }
};


const char* kEscStopFlag = "escStop";   // 0x01566448
const char* kNoStopFlag = "noStop";     // 0x0156644c

static inline void VSlot(void* obj, int slot) { ((VFn)(*(void***)obj)[slot])(obj); }

struct Msg {
    void* vptr;
    long  rc;
    int f08, f0c;
    int f10, f14, f18, f1c, f20, f24, f28, f2c;
    int tag;
    int f34;
    int flags;
    int f3c;
    Msg() {
        tag = 0;
        *(void* volatile*)&vptr = (void*)vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&rc, 0);
        vptr = (void*)vtbl_SlotMessage;
        flags = 0;
    }
    void AddRef() { VSlot(this, 1); }
    void Release() { VSlot(this, 2); }
    void SetAction(void* action)
    {
        if ((flags & 1) && f08) VSlot((void*)f08, 1);
        f08 = (int)action;
        if (action) VSlot(action, 0);
        flags |= 1;
    }
};

struct cAppState {
    char pad[0xc];
    void AddMessage(cArguments_s00ad9a30* args, Msg* msg, char c);
};
static inline cAppState* STATE(void* self) { return *(cAppState**)((char*)self + 0xc); }

struct Parser {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37();
    virtual float ParseF(const char* s);
    virtual void  s39();
    virtual int   ParseI(const char* s);
    virtual void  s41();
    virtual void* ParseV(void* out, const char* s);
};
static inline Parser* PARSER(void* self) { return *(Parser**)((char*)self + 4); }

// @ 0x00ad9ff0
void __fastcall FUN_00ad9ff0(void* self, int, cArguments_s00ad9a30* args)
{
    args->MainArguments(0);
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    m->tag = 0x05caabce;
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

// @ 0x00ada070
void __fastcall FUN_00ada070(void* self, int, cArguments_s00ad9a30* args)
{
    int n = 0;
    const char** av = args->MainArguments(&n, 1, 1);
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    m->tag = 0x047b92d6;
    const char* s = av[0];
    m->f08 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

// @ 0x00ada110
void __fastcall FUN_00ada110(void* self, int, cArguments_s00ad9a30* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    args->MainArguments(0);
    m->tag = 0x04448b88;
    const char** a;
    if ((a = args->OptionArguments("id", 1)))      m->f08 = PARSER(self)->ParseI(a[0]);
    if ((a = args->OptionArguments("data1", 1)))   m->f10 = PARSER(self)->ParseI(a[0]);
    if ((a = args->OptionArguments("data2", 1)))   m->f18 = PARSER(self)->ParseI(a[0]);
    if ((a = args->OptionArguments("data3", 1)))   m->f20 = PARSER(self)->ParseI(a[0]);
    if ((a = args->OptionArguments("data4", 1)))   m->f28 = PARSER(self)->ParseI(a[0]);
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

// @ 0x00ada250
void __fastcall FUN_00ada250(void* self, int, cArguments_s00ad9a30* args)
{
    args->MainArguments(0);
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    const char** a = args->OptionArguments("secs", 1);
    if (a) {
        m->f08 = 0;
        *(float*)&m->f10 = PARSER(self)->ParseF(a[0]);
    } else if (args->HasFlag("forContinue")) {
        m->f08 = 1;
        *(float*)&m->f10 = *(const float*)&kMinusOne;
    } else if (args->HasFlag("forButton")) {
        m->f08 = 2;
        *(float*)&m->f10 = *(const float*)&kMinusOne;
    } else if (args->HasFlag("forNext")) {
        m->f08 = 3;
        *(float*)&m->f10 = *(const float*)&kMinusOne;
    }
    m->tag = 0x0445f6e8;
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

// @ 0x00ada360
void __fastcall FUN_00ada360(void* self, int, cArguments_s00ad9a30* args)
{
    const char** av = args->MainArguments(1);
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    m->tag = 0x04518de0;
    *(float*)&m->f08 = PARSER(self)->ParseF(av[0]);
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

// @ 0x00ada3f0
void __fastcall FUN_00ada3f0(void* self, int, cArguments_s00ad9a30* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    Msg*& mRef = m;
    if (mRef) mRef->AddRef();
    mRef->tag = 0x06133baa;
    int z = 0;
    if (args->HasFlag("zoomToEnd")) z = 1;
    int h = 0;
    const char** a = args->OptionArguments("timelineEvent", 1);
    if (a) { const char* s = a[0]; h = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1); }
    mRef->f08 = z;
    mRef->f10 = h;
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)mRef, 0);
    mRef->Release();
}

// @ 0x00ada4b0
void __fastcall FUN_00ada4b0(void* self, int, cArguments_s00ad9a30* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    Msg*& mRef = m;
    if (mRef) mRef->AddRef();
    mRef->tag = 0x046ac0ac;
    int pause = 0;
    if (args->HasFlag("pauseGraphics")) pause = 1;
    int se = 0;
    int code = 0;
    if (args->HasFlag("screenEffect")) { se = code + 1; code = 0xdfe90cad; }
    const char** a = args->OptionArguments("effect", 1);
    if (a) { const char* s = a[0]; se = 1; code = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1); }
    mRef->f08 = pause;
    mRef->f10 = se;
    mRef->f18 = code;
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)mRef, 0);
    mRef->Release();
}

// @ 0x00ada620
void __fastcall FUN_00ada620(void* self, int, cArguments_s00ad9a30* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    Msg*& mRef = m;
    if (mRef) mRef->AddRef();
    mRef->tag = 0x046d28ea;
    unsigned char stopped = 1;
    unsigned char avatar = 0;
    if (args->HasFlag("stop")) stopped = 0;
    if (args->HasFlag("avatarOnly")) avatar = 1;
    mRef->f08 = stopped;
    mRef->f10 = avatar;
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)mRef, 0);
    mRef->Release();
}

// @ 0x00ada6d0
void __fastcall FUN_00ada6d0(void* self, int, cArguments_s00ad9a30* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    Msg*& mRef = m;
    if (mRef) mRef->AddRef();
    mRef->tag = 0x0473eb8d;
    int n = 0;
    const char** av = args->MainArguments(&n, 1, 2);
    const char* s;
    switch (n) {
    case 1:
        s = av[0];
        mRef->f08 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
        s = av[0];
        mRef->f10 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
        ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)mRef, 0);
        break;
    case 2:
        s = av[0];
        mRef->f08 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
        s = av[1];
        mRef->f10 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
        ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)mRef, 0);
        break;
    }
    int f = 0;
    if (args->HasFlag(kEscStopFlag)) f = 1;
    if (args->HasFlag(kNoStopFlag)) f = 2;
    mRef->f18 = f;
    mRef->Release();
}

// @ 0x00ada7e0
void __fastcall FUN_00ada7e0(void* self, int, cArguments_s00ad9a30* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    m->tag = 0x0473eb91;
    const char** av = args->MainArguments(1);
    const char* s = av[0];
    m->f08 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

// @ 0x00ada880
void __fastcall FUN_00ada880(void* self, int, cArguments_s00ad9a30* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    m->tag = 0x04740862;
    const char** av = args->MainArguments(2);
    const char* s = av[0];
    m->f08 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
    *(float*)&m->f10 = PARSER(self)->ParseF(av[1]);
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

// @ 0x00ada920
void __fastcall FUN_00ada920(void* self, int, cArguments_s00ad9a30* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    m->tag = 0x0493440d;
    if (args->HasFlag("off"))       m->f08 = 1;
    else if (args->HasFlag("on"))   m->f08 = 0;
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

// ---- 0x8c editor-resource command (00ad9a30) ----
extern "C" char vtbl_cEditorResource[];

struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) { x = a; y = b; z = c; } };

// The reference-counted interface at +8 of the resource. _ReadWriteBarrier() emits no code: it keeps cl from dropping the
// vtable and count that a base constructor stores before the derived one stores its own.
struct ResSub {
    const void* vptr;
    ResSub() { vptr = vtbl_cEditorResource; _ReadWriteBarrier(); }
    void AddRef() { VSlot(this, 0); }
    void Release() { VSlot(this, 1); }
};
struct ResCounted {
    const void* vptr;
    int         f04;
    ResCounted() : f04(0) { _ReadWriteBarrier(); }
};
struct ResBase : ResCounted, ResSub {
    ResBase()
    {
        ResCounted::vptr = g_145b38c;
        ResSub::vptr = g_145b380;
    }
};
struct Res : ResBase {
    float  f0c;
    int    f10;
    Vec3   v14;
    Vec3   v20;
    char   b2c, b2d, b2e, b2f;
    char   b30, b31; char p32[2];
    int    f34;
    int    f38;
    char   b3c, b3d, b3e, b3f;
    int    f40;
    char   b44; char p45[3];
    float  f48, f4c, f50, f54, f58;
    char   b5c, b5d; char p5e[2];
    float  f60, f64;
    int    f68;
    int    f6c, f70, f74;
    int    f78, f7c;
    Vec3   v80;

    Res() : f6c(0), f70(0), f74(0) {}
};

// @ 0x00ad9a30
void __fastcall FUN_00ad9a30(void* self, int, cArguments_s00ad9a30* args)
{
    args->MainArguments(0);
    Res* const pRes = new ("Simulator", 0, 0, 0, 0) Res;
    if (pRes) pRes->ResSub::AddRef();
    Res* __restrict r = pRes;      // nothing on the stack aliases the new resource
    r->v80 = Vec3(0, 0, 0);
    r->f58 = 1.0f;
    r->v14 = Vec3(0, 0, 0);
    r->f60 = 0.5f;
    r->f40 = 4;
    r->b44 = 0;
    r->f10 = 0;
    r->f0c = 0;
    r->b3c = 1;
    r->b2c = 0;
    r->b2d = 0;
    r->b2e = 0;
    r->b2f = 0;
    r->b30 = 0;
    r->b31 = 0;
    r->f34 = 0;
    r->b3d = 0;
    r->b3e = 0;
    r->f64 = 5000.0f;
    r->f48 = 0;
    r->f4c = 0;
    r->f50 = 0;
    r->b5d = 0;
    r->f54 = 0;
    r->v20 = Vec3(0, 0, 0);
    r->f38 = 0;

    ResSub* sub = 0;
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    m->tag = 0x04448b81;
    sub = r;
    m->SetAction(sub);

    if (args->HasFlag("backToStart")) r->b44 = 1;
    const char** a;
    if ((a = args->OptionArguments("target", 1))) { const char* s = a[0]; r->f10 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1); }
    if ((a = args->OptionArguments("offset", 1))) r->f0c = PARSER(self)->ParseF(a[0]);
    if (args->HasFlag("noWait")) r->b3c = 0;
    if (args->HasFlag("follow")) r->b2c = 1;
    if (args->HasFlag("orient")) r->b2d = 1;
    if (args->HasFlag("orientFlat")) r->b2e = 1;
    if (args->HasFlag("anchored")) r->f40 = 0;
    else if (args->HasFlag("ballistic")) r->f40 = 1;
    else if (args->HasFlag("satellite")) r->f40 = 2;
    if (args->HasFlag("useFootprint")) r->b2f = 1;
    if (args->HasFlag("useRadius")) r->b30 = 1;
    if (args->HasFlag("useHeight")) r->b31 = 1;
    if ((a = args->OptionArguments("radiusTarget", 1))) { const char* s = a[0]; r->f34 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1); }
    if ((a = args->OptionArguments("offset", 1))) r->f0c = PARSER(self)->ParseF(a[0]);
    if (args->HasFlag("snap")) r->b3d = 1;
    if (args->HasFlag("ease")) r->b3e = 1;
    {
        Vec3 v;
        if ((a = args->OptionArguments("targetOffset", 1))) {
            float* p = (float*)PARSER(self)->ParseV(&v, a[0]);
            r->v14.x = p[0]; r->v14.y = p[1]; r->v14.z = p[2];
        }
        if ((a = args->OptionArguments("extraTargetOffset", 1))) {
            float* p = (float*)PARSER(self)->ParseV(&v, a[0]);
            r->v20.x = p[0]; r->v20.y = p[1]; r->v20.z = p[2];
        }
        if (args->HasFlag("targetTerrain")) r->f38 = 2;
        else if (args->HasFlag("targetHead")) r->f38 = 1;
        if ((a = args->OptionArguments("targetpos", 1))) {
            float* p = (float*)PARSER(self)->ParseV(&v, a[0]);
            r->v80.x = p[0]; r->v80.y = p[1]; r->v80.z = p[2];
        }
    }
    if ((a = args->OptionArguments("fov", 1))) r->f54 = PARSER(self)->ParseF(a[0]);
    if ((a = args->OptionArguments("nearClip", 1))) r->f60 = PARSER(self)->ParseF(a[0]);
    if ((a = args->OptionArguments("farClip", 1))) r->f64 = PARSER(self)->ParseF(a[0]);
    if ((a = args->OptionArguments("duration", 1))) r->f58 = PARSER(self)->ParseF(a[0]);
    if ((a = args->OptionArguments("heading", 1))) r->f48 = PARSER(self)->ParseF(a[0]);
    if ((a = args->OptionArguments("pitch", 1))) r->f4c = PARSER(self)->ParseF(a[0]);
    if ((a = args->OptionArguments("roll", 1))) r->f50 = PARSER(self)->ParseF(a[0]);
    if (args->HasFlag("sphere")) r->b5d = 1;

    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
    sub->Release();
}
} // namespace s00ad9a30
extern float const kOne;

// ---- migrated from match/slices/s00adaad0/s00adaad0.cpp ----
namespace s00adaad0 {
typedef unsigned int u32;
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)

extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_ReadWriteBarrier)



struct __declspec(novtable) Msg {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    long rc;
    int f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c;
    int tag;
    int f34;
    int flags;
    int f3c;
    Msg()
    {
        tag = 0;
        _ReadWriteBarrier();
        *(const char**)this = vtbl_UI_BehaviorMessage;
        _ReadWriteBarrier();
        _InterlockedExchange(&rc, 0);
        _ReadWriteBarrier();
        *(const char**)this = vtbl_SlotMessage;
        flags = 0;
    }
};

struct cAppState {
    char pad[0xc];
    void AddMessage(EA::ArgScript::cArguments* args, Msg* msg, char c);
};
static inline cAppState* STATE(void* self) { return *(cAppState**)((char*)self + 0xc); }

struct Parser {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37();
    virtual float ParseF(const char* s);
    virtual void  s39();
    virtual int   ParseI(const char* s);
    virtual void  s41();
    virtual void* ParseV(void* out, const char* s);
};
static inline Parser* PARSER(void* self) { return *(Parser**)((char*)self + 4); }

struct Iter { void* node; void* bucket; };
struct HTbl {
    char pad0[4];
    unsigned int* arr;
    unsigned int  count;
    Iter* Find(Iter* out, const void* key);
    void* findKey(void* out, const void* key);
    void* find(void* out, const void* key);
};
struct HTKeyFind { void* find(void* out, const void* key); };
struct HTEqualRange { void* equal_range(void* out, const void* key); };
struct HTCursorFind { void* find(void* out, const void* key); };

struct RefObj {
    virtual void AddRef();
    virtual void Release();
};
static inline void SetRef(void** slot, RefObj* nu)
{
    RefObj* old = (RefObj*)*slot;
    if (nu != old) {
        if (nu) nu->AddRef();
        *slot = nu;
        if (old) old->Release();
    }
}

struct Mat3 { float m[9]; Mat3() {} Mat3(const Mat3& src); };
struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct XForm {
    unsigned short a;
    unsigned short b;
    Vec3  t;
    float w;
    Mat3  m;
    XForm(const Vec3& pos, float scale, const Mat3& rot) : a(0), b(0), t(pos), w(scale), m(rot) {}
};
struct EMat {
    void SetFlag(int v);
    void SetXForm(XForm xf);
    void SetValue(float v);
    void Update();
    void SetRotation(Quat q);
};
struct Viewer13C {
    virtual void v00(); virtual void v01(unsigned int id, const void* p);
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void* v14();
    virtual void* v15();
};
struct cViewer_s00adaad0 {
    float GetFieldOfView();
    void  GetTransform(XForm* out);
};
struct IEntry {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* s3(unsigned int id);
};
struct Sim {
    int Lookup(unsigned int key1, unsigned int key2) { return ((int(__thiscall*)(void*, unsigned int, unsigned int))&::s00adaad0::FUN_00adb250)(this, key1, key2); }
};
struct AudioSys {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03();
    virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
    virtual void a08(); virtual void a09(); virtual void a10();
    virtual void a11(unsigned int v);
    virtual void a12(); virtual void a13();
    virtual void a14(unsigned int id);
    virtual void a15();
    virtual void a16(unsigned int id, unsigned int v);
    virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20();
    virtual void a21();
    virtual void a22();
};
struct ResKey { int f0, f4, f8; };

static inline void* FUN_00b3d230() { return ::SP::GonzagoSystem(); }
struct S5cde0 { bool f(int hash); };
struct Str8  { char* b;  char* e;  char* c; };
struct Str16 { unsigned short* b; unsigned short* e; unsigned short* c; };
extern void* __cdecl FUN_0093c6d0(void* out, const void* in);
static inline bool SPKeyFromName(ResKey* key, const char* name, unsigned int a, unsigned int b) { return ::SPKeyFromName((::ResKey*)key, name, a, b); }
static __forceinline const Quat& QuaternionFromMatrix33(Quat* out, const Mat3& m, float tolerance) { return *(const Quat*)::rw::math::fpu::QuaternionFromMatrix33<float, 0>((::rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const ::rw::math::fpu::Matrix33Template<float, 0>*)&m, tolerance); }

extern void* g_vtbl_145b2f8;
extern void* g_vtbl_145b2ec;
extern "C" char vtbl_cEditorResource[];
extern "C" char kEastlAllocFile[];
extern "C" char g_145b804[];
Vec3 g_167a5a4;   // 0x0167a5a4
extern const float g_145b2d4;
Mat3 g_167a5d8;   // 0x0167a5d8
Mat3 g_167a5b0;   // 0x0167a5b0

// @ 0x00adaad0
void __fastcall FUN_00adaad0(void* self, int, EA::ArgScript::cArguments* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    m->tag = 0x0476ad30;
    const char** av = (const char **)(args->MainArguments(1));
    const char* s = av[0];
    m->f08 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

// @ 0x00adac70
void __fastcall FUN_00adac70(void* self, int, EA::ArgScript::cArguments* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    m->tag = 0x04cea5ff;
    const char** av = (const char **)(args->MainArguments(2));
    const char* s = av[0];
    m->f08 = (int)EA::Hash::FNV1_String8(s, 0x811c9dc5, 1);
    *(float*)&m->f10 = PARSER(self)->ParseF(av[1]);
    int flags = 0;
    if (args->OptionArguments("objects", 0))  flags = 1;
    if (args->OptionArguments("animals", 0))  flags |= 2;
    if (args->OptionArguments("snap", 0))     flags |= 4;
    if (args->OptionArguments("citizens", 0)) flags |= 8;
    m->f18 = flags;
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

struct SimView {
    char pad00[0x2a];
    char f2a;
    char pad2b[0x40 - 0x2b];
    cViewer_s00adaad0* mpViewer;     // +0x40
    char pad44[0x13c - 0x44];
    Viewer13C* f13c;                 // +0x13c
    char pad140[0x144 - 0x140];
    unsigned int f144;               // +0x144
    char pad148[0x168 - 0x148];
    struct Effect* f168;             // +0x168
};
struct Effect : EMat {
    char pad00[0x108];
    char f108;
    char f109;
    char f10a;
    char f10b;
};
static __forceinline Vec3 Scaled(const Vec3& v, float s)
{
    return Vec3(v.x * s, v.y * s, v.z * s);
}
static __forceinline Vec3 Rotated(const Mat3& m, const Vec3& v)
{
    return Vec3( m.m[6] * v.z + m.m[3] * v.y + m.m[0] * v.x,
                   m.m[7] * v.z + m.m[4] * v.y + m.m[1] * v.x,
                   m.m[8] * v.z + m.m[5] * v.y + m.m[2] * v.x );
}

// @ 0x00adad70
void __fastcall FUN_00adad70(void* self, int)
{
    SimView* s = (SimView*)self;
    if (s->f2a) return;
    s->f144 = (unsigned int)s->f13c->v15();
    ((S5cde0*)FUN_00b3d230())->f(0x8916f92d);
    SetRef((void**)&s->f168, (RefObj*)s->f13c->v14());
    s->f168->f10b = 1;
    s->f168->f108 = 0;
    s->f168->f10a = 1;
    s->f168->SetFlag(4);
    XForm xf(Vec3(DAT_0167a548, DAT_0167a54c, DAT_0167a550), 1.0f, g_167a5d8);
    s->mpViewer->GetTransform(&xf);
    s->f168->SetXForm(xf);
    s->f168->SetValue(0.0f);
    s->f168->Update();
    Quat q;
    s->f168->SetRotation(QuaternionFromMatrix33(&q, xf.m, 0.0f));
    XForm xf2(g_167a5a4, 1.0f, g_167a5b0);
    Vec3 d = Rotated(xf2.m, Scaled(xf.t, xf2.w));
    xf2.t.x += d.x;
    xf2.t.y += d.y;
    xf2.t.z += d.z;
    xf2.a |= 4;
    xf2.b += 1;
    ((s00ad79d0::Sim*)self)->sendXform(*(const s00ad79d0::CameraTransform*)&xf2, 0x10);
    float fov = s->mpViewer->GetFieldOfView() * g_145b2d4;
    s->f13c->v01(0x109d352, &fov);
    s->f2a = 1;
}

struct SoundValue { unsigned int mHandle; int mOwner; };
struct SoundNode { int mKey; SoundValue mValue; SoundNode* mpNext; };
struct SoundIter {
    SoundNode* mpNode; SoundNode** mpBucket;
    SoundIter() {}
    SoundIter(SoundNode* node, SoundNode** bucket) : mpNode(node), mpBucket(bucket) {}
    SoundIter(const SoundIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    void IncrementBucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    void Increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
    bool operator!=(const SoundIter& x) const { return mpNode != x.mpNode; }
};
struct SoundTable {
    int mFunctors; SoundNode** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount;
    SoundIter begin() { SoundIter i(mpBucketArray[0], mpBucketArray); if (!i.mpNode) i.IncrementBucket(); return i; }
    SoundIter end() { return SoundIter(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    SoundIter erase(SoundIter position);
};
struct SoundOwner { char mPad00[0xf0]; SoundTable mSounds; };
// @ 0x00adb0b0
void __fastcall FUN_00adb0b0(void* self, int, unsigned int wanted)
{
    SoundOwner* owner = (SoundOwner*)self;
    SoundIter it(owner->mSounds.mpBucketArray[0], owner->mSounds.mpBucketArray); if (!it.mpNode) it.IncrementBucket(); SoundIter end = owner->mSounds.end();
    while (it != end) { const unsigned int handle = it.mpNode->mValue.mHandle; if (it.mpNode->mValue.mOwner == (int)wanted) { it = owner->mSounds.erase(it); if (AudioSys* audio = (AudioSys*)::EA::Audio::GetSystemAT()) { audio->a14(0x347536b); audio->a16(0x3475385, handle); audio->a16(0x34753a0, 0); audio->a22(); } if (AudioSys* audio = (AudioSys*)::EA::Audio::GetSystemAT()) audio->a11(handle); } else it.Increment(); }
}

// @ 0x00adb1b0
bool CinematicObjects::Find(unsigned int key, unsigned int* out)
{
    char* s = (char*)this;
    Iter it;
    HTbl* h = (HTbl*)(s + 0x90);
    h->Find(&it, &key);
    if ((unsigned int)it.node != h->arr[h->count]) {
        *out = *(unsigned int*)((char*)it.node + 0x10);
        return 1;
    }
    HTbl* h2 = (HTbl*)(s + 0xb0);
    Iter* r = h2->Find(&it, &key);
    void* node = r->node;
    it.bucket = r->bucket;
    if ((unsigned int)node != h2->arr[h2->count]) {
        *out = *(unsigned int*)((char*)node + 0x10);
        return 1;
    }
    *out = 0;
    return 0;
}

// @ 0x00adb250
int __fastcall FUN_00adb250(void* self, int, unsigned int key, unsigned int wanted)
{
    unsigned int local[4];
    HTEqualRange* h = (HTEqualRange*)((char*)self + 0x5c);
    unsigned int* r = (unsigned int*)h->equal_range(local, &key);
    unsigned int it = r[0];
    unsigned int bucket = r[1];
    unsigned int end = r[2];
    while (it != end) {
        unsigned int v = *(unsigned int*)(it + 4);
        if (*(unsigned int*)(v + 4) == wanted) return (int)v;
        it = *(unsigned int*)(it + 8);
        while (it == 0) {
            it = *(unsigned int*)(bucket + 4);
            bucket += 4;
        }
    }
    return 0;
}

// @ 0x00adb2a0
char __fastcall FUN_00adb2a0(void* self, int, unsigned int a, unsigned int b)
{
    char* s = (char*)self;
    unsigned int keys[2];
    keys[0] = *(unsigned int*)(s + 0x148);
    keys[1] = 0;
    for (int i = 0; i < 2; ++i) {
        void* r = (void*)((Sim*)self)->Lookup(0x4474369, keys[i]);
        if (!r) continue;
        IEntry* obj = (IEntry*)r;
        void* payload = obj->s3(0x446e39c);
        if (!payload) continue;
        char* p = (char*)payload;
        unsigned int local[2];
        HTbl* h = (HTbl*)(p + 0x10);
        h->findKey(local, &a);
        if (local[0] != h->arr[h->count]) {
            ((::s00ad8b10::Self*)b)->FUN_00ad9010((void*)(local[0] + 4));
            return 1;
        }
    }
    char (__cdecl *fn)(unsigned int, unsigned int) = *(char (__cdecl **)(unsigned int, unsigned int))(s + 0x20);
    if (fn) return fn(a, b);
    return 0;
}

// @ 0x00adb360
char __fastcall FUN_00adb360(void* self, int, unsigned int a)
{
    char* s = (char*)self;
    unsigned int keys[2];
    keys[0] = *(unsigned int*)(s + 0x148);
    keys[1] = 0;
    for (int i = 0; i < 2; ++i) {
        void* r = (void*)((Sim*)self)->Lookup(0x4474369, keys[i]);
        if (!r) continue;
        IEntry* obj = (IEntry*)r;
        ::s00ad8b10::Self* c = (::s00ad8b10::Self*)obj->s3(0x446e39c);
        if (!c) continue;
        if (c->FUN_00ad94c0((int)a)) return 1;
    }
    return 0;
}

// @ 0x00adb3d0
char __fastcall FUN_00adb3d0(void* self, int, unsigned int a, unsigned int* out)
{
    char* s = (char*)self;
    unsigned int keys[2];
    keys[0] = *(unsigned int*)(s + 0x148);
    keys[1] = 0;
    for (int i = 0; i < 2; ++i) {
        void* r = (void*)((Sim*)self)->Lookup(0x477df4b, keys[i]);
        if (!r) continue;
        IEntry* obj = (IEntry*)r;
        void* payload = obj->s3(0x477e049);
        if (!payload) continue;
        unsigned int local[2];
        HTbl* h = (HTbl*)((char*)payload + 0x10);
        h->find(local, &a);
        if (local[0] != h->arr[h->count]) {
            out[0] = *(unsigned int*)(local[0] + 4);
            out[1] = *(unsigned int*)(local[0] + 8);
            const unsigned int third = *(unsigned int*)(local[0] + 0xc);
            _ReadWriteBarrier();
            out[2] = third;
            return 1;
        }
    }
    return 0;
}

// @ 0x00adb680
void __stdcall FUN_00adb680(void* list, unsigned int count)
{
    char** arr = (char**)list;
    for (unsigned int i = 0; i < count; ++i) {
        char* next = arr[i];
        while (next) {
            char* p = next;
            next = *(char**)(p + 0x38);
            *(void**)(p + 4) = &g_vtbl_145b2f8;
            *(void**)(p + 0xc) = &g_vtbl_145b2ec;
            _ReadWriteBarrier();
            void* q = *(void**)(p + 0x10);
            if (q) ((RefObj*)q)->Release();
            *(void**)(p + 0xc) = &vtbl_cEditorResource;
            *(void**)(p + 4) = (void**)kRefCountBaseVtbl;
            operator delete[](p);
        }
        arr[i] = 0;
    }
}

struct EStr8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    const char* mAllocatorName;
    __forceinline EStr8(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p, p + strlen(p)); }
    ~EStr8() { DeallocateSelf(); }
    static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
    {
        memcpy(pDestination, pSource, (size_t)((int)(pSourceEnd - pSource)));
        return pDestination + (pSourceEnd - pSource);
    }
    void AllocateSelf(unsigned int n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, "Simulator", 0, 0, kEastlAllocFile, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)::gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned int n = (unsigned int)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct EStr16 {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    const char* mAllocatorName;
    ~EStr16()
    {
        if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};

// @ 0x00adb700
void __fastcall FUN_00adb700(void* self, int, EA::ArgScript::cArguments* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    if (args->HasFlag(g_145b804)) {
        m->tag = 0x05b70e8b;
    } else {
        m->tag = 0x04448b85;
        int n = 0;
        const char** av = (const char **)(args->MainArguments(&n, 1, 2));
        EStr8 t(av[0]);
        EStr16 w;
        FUN_0093c6d0(&w, &t);
        ResKey key;
        key.f0 = -1; key.f4 = -1; key.f8 = -1;
        if (n >= 2 && n > 1) SPKeyFromName(&key, av[1], 0, 0);
        m->f08 = key.f8;
        m->f10 = key.f0;
    }
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

// @ 0x00adb8d0
void __fastcall FUN_00adb8d0(void* self, int, EA::ArgScript::cArguments* args)
{
    Msg* m = new ("Simulator", 0, 0, 0, 0) Msg();
    if (m) m->AddRef();
    if (args->HasFlag(g_145b804)) {
        m->tag = 0x07982226;
    } else {
        m->tag = 0x0798207d;
        int n = 0;
        const char** av = (const char **)(args->MainArguments(&n, 1, 2));
        EStr8 t(av[0]);
        EStr16 w;
        FUN_0093c6d0(&w, &t);
        ResKey key;
        key.f0 = -1; key.f4 = -1; key.f8 = -1;
        if (n >= 2 && n > 1) SPKeyFromName(&key, av[1], 0, 0);
        m->f08 = key.f8;
        m->f10 = key.f0;
    }
    ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m, 0);
    m->Release();
}

struct MsgRef {                    // EA::AutoRefCount<Msg>
    Msg* mpObject;
    MsgRef(Msg* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~MsgRef() { if (mpObject) mpObject->Release(); }
    Msg* operator->() const { return mpObject; }
};

// @ 0x00adbaa0
void __fastcall FUN_00adbaa0(void* self, int, EA::ArgScript::cArguments* args)
{
    MsgRef m(new ("Simulator", 0, 0, 0, 0) Msg());
    m->tag = 0x067a195b;
        int n = 0;
        const char** av = (const char **)(args->MainArguments(&n, 1, 2));
        EStr8 t(av[0]);
        EStr16 w;
        FUN_0093c6d0(&w, &t);
        ResKey key;
        key.f0 = -1; key.f4 = -1; key.f8 = -1;
        if (n >= 2 && n > 1) SPKeyFromName(&key, av[1], 0, 0);
        float duration = 2.0f;
        const char** durationArgs = (const char **)(args->OptionArguments("duration", 1));
        if (durationArgs) duration = PARSER(self)->ParseF(durationArgs[0]);
        m->f08 = key.f8;
        m->f10 = key.f0;
        *(volatile float*)&m->f18 = duration;
        ((::cAppStateManagerOps*)STATE(self))->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)m.mpObject, 0);
}
} // namespace s00adaad0

// ============================================================================
// Migrated slices (address order): s00adbca0 .. s00adf840.
// Each former slice is wrapped in its own namespace so its stand-in types stay
// independent; the global placement-new declarations at the top of this file
// are used, and no-copy type names carry an _s<addr> tag.
// ============================================================================

namespace s00adbca0 {
// Slice s00adbca0: FUN_00adbca0, "where does this attached effect/object go": resolves the
// pose of the object named by the config (pos, orientation, three scales) from either a
// registered holder (found1) or the config's defaults, applies the config's offset
// (rotated by the orientation), and clamps to the planet surface.
//
// Retail layouts; offsets verified against the asm.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (movss, x87 call results; no EH frame).
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct Vector3_s00adbca0 { float x, y, z; };
__forceinline float SquareRoot(float v) { return (float)sqrt(v); }
// A vector that is copied component by component.
struct PoseVector : Vector3_s00adbca0 {
    PoseVector(float a, float b, float c) { x = a; y = b; z = c; }
    PoseVector(const Vector3_s00adbca0& v) { x = v.x; y = v.y; z = v.z; }
    PoseVector(const PoseVector& v) { x = v.x; y = v.y; z = v.z; }
};
__forceinline PoseVector Scaled(const Vector3_s00adbca0& v, float s) { return PoseVector(v.x * s, v.y * s, v.z * s); }
__forceinline void StoreVector(Vector3_s00adbca0& out, const Vector3_s00adbca0& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
struct QuatData { float x, y, z, w; };
struct Quat : QuatData { Quat(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; } Quat() {} Quat(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
struct Box { float minX, minY, minZ, maxX, maxY, maxZ; };

struct Matrix3 {
    float m[9];
    // Row vector times matrix.
    __forceinline PoseVector Rotate(const Vector3_s00adbca0& v) const
    {
        return PoseVector(m[6] * v.z + m[3] * v.y + m[0] * v.x,
                          m[7] * v.z + m[4] * v.y + m[1] * v.x,
                          m[8] * v.z + m[5] * v.y + m[2] * v.x);
    }
    // The same product with the terms in the other order.
    __forceinline PoseVector RotateByRows(const Vector3_s00adbca0& v) const
    {
        return PoseVector(m[0] * v.x + m[3] * v.y + m[6] * v.z,
                          m[1] * v.x + m[4] * v.y + m[7] * v.z,
                          m[2] * v.x + m[5] * v.y + m[8] * v.z);
    }
    Matrix3& Assign(const Matrix3& o) { return *(Matrix3*)&((::rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const ::rw::math::fpu::Matrix33Template<float, 0>*)&o); }   // 0x0041cb40
};

#define g_167a548 (*(Vector3_s00adbca0*)&::g_Vector3Zero)
#define g_167a5a4 reinterpret_cast<Vector3_s00adbca0&>(::s00adaad0::g_167a5a4)   // 0x0167a5a4
#define g_167a5b0 reinterpret_cast<Matrix3&>(::s00adaad0::g_167a5b0)   // 0x0167a5b0

struct Transform_s00adbca0 {
    uint16_t flags;
    uint16_t mod;
    PoseVector pos;
    float    scale;
    Matrix3  rot;
    __forceinline Transform_s00adbca0() : flags(0), mod(0), pos(g_167a5a4), scale(1.0f) { rot.Assign(g_167a5b0); }
    void SetTranslation(const PoseVector& p) { pos = p; flags |= 4; ++mod; }
    void SetRotation(const Matrix3& r) { rot = r; flags |= 2; ++mod; }
};

// Object found by id; vtable slots as used here.
class IPose {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28();
    virtual const Vector3_s00adbca0* GetPosition();            // 0x2c
    virtual const Quat*    GetOrientation();         // 0x30
    virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40();
    virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50();
    virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60();
    virtual void s64();
    virtual const Box* GetBounds();                  // 0x68
    virtual void s6c();
    virtual float GetScaleB();                       // 0x70
    virtual float GetScaleA();                       // 0x74
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84();
    virtual void s88(); virtual void s8c(); virtual void s90(); virtual void s94();
    virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4();
    virtual void sa8(); virtual void sac(); virtual void sb0(); virtual void sb4();
    virtual void sb8(); virtual void sbc();
    virtual void Release();                          // 0xc0
};

class IPoseSource {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void GetTransform(Transform_s00adbca0* out);       // 0x20
};

// Pose holder filled by Owner::Lookup (0x30 bytes).
struct HolderData {
    Vector3_s00adbca0 pos;
    Quat    rot;
    float   sc[4];
    IPose*  obj;
    Vector3_s00adbca0* ad7b90(Vector3_s00adbca0* out) { return (Vector3_s00adbca0*)((::s00ad79d0::CamInfo*)this)->getLocation(out); }   // 0x00ad7b90
    Quat*    getOrientation() { return (Quat*)((::CamInfo*)this)->getPtr(); }   // 0x00ad7b70
};
// Placer::GetPose builds its pose holders inline (retail has the stores there).
struct Holder : HolderData {
    ~Holder() { if (obj) obj->Release(); }
    __forceinline Holder()
    {
        pos.x = g_167a548.x;
        pos.y = g_167a548.y;
        pos.z = g_167a548.z;
        sc[0] = 1.0f;
        sc[1] = 1.0f;
        sc[2] = 1.0f;
        sc[3] = 1.0f;
        obj = 0;
        rot = Quat(0.0f, 0.0f, 0.0f, 0.0f);
    }
};
// Placer::UpdateTarget calls cActionTarget's constructor.
struct ActionTarget : HolderData {
    ActionTarget();                                  // 0x00ad7940
    __forceinline ~ActionTarget() { if (obj) obj->Release(); }
};

struct Cfg {
    uint32_t pad00[4];
    uint32_t id;               // +0x10
    Vector3_s00adbca0  ofs;              // +0x14
    Vector3_s00adbca0  ofs2;             // +0x20
    bool     trackTarget;      // +0x2c
    bool     sendQuat;         // +0x2d
    uint8_t  pad2e;            // +0x2e
    bool     scaleXY;          // +0x2f
    bool     useB;             // +0x30
    bool     useC;             // +0x31
    uint8_t  pad32[2];
    uint32_t id2;              // +0x34
    int      mode;             // +0x38
    bool     extraCheck;       // +0x3c
    bool     useNotifyB;       // +0x3d
    uint8_t  pad3e[(0x5c - 0x3e)];
    bool     activeFlag;       // +0x5c
    uint8_t  pad5d[(0x80 - 0x5d)];
    Vector3_s00adbca0  defPos;           // +0x80
};

struct TerrainMapSet {
    uint32_t pad00[0x34 / 4];
    float radius;              // +0x34
    float maxHeight;           // +0x38
    float waterHeight;         // +0x3c
    float GetHeightAt(const Vector3_s00adbca0* p);             // 0x00f927c0
};
class TerrainProvider {
public:
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual TerrainMapSet* GetMapSet();              // 0xc
};
struct PlanetMdl {
    uint32_t pad00[0x24 / 4];
    TerrainProvider* terrain;  // +0x24
    bool     IsPositionBelowSurface(const Vector3_s00adbca0* p);                  // 0x00b81f90
    Vector3_s00adbca0* b81630(Vector3_s00adbca0* out, const Vector3_s00adbca0* p);                    // 0x00b81630
    Vector3_s00adbca0* b82b40(Vector3_s00adbca0* out, const Vector3_s00adbca0* p, int k);             // 0x00b82b40
};
inline PlanetMdl* PlanetModel() { return (PlanetMdl*)::SP::PlanetModel(); }                            // 0x00b3d350
using ::GetUniverseContext;                           // 0x01021080
inline bool IsInvalidQuat(const Quat* q) { return ((bool(__cdecl*)(const Quat*))&::FUN_00ad7170)(q); }                   // 0x00ad7170 (cdecl)
inline Matrix3* QuatToMatrix(Matrix3* out, const Quat* q) { return (Matrix3*)&::SP::QuaternionToMatrix(*(::rw::math::fpu::Matrix33Template<float, 0>*)out, *(const ::rw::math::fpu::QuaternionTemplate<float, 0>*)q); }  // 0x004a9b40 (cdecl)
inline Quat* QuaternionFromMatrix33(Quat* out, const Matrix3* m, float k) { return (Quat*)::rw::math::fpu::QuaternionFromMatrix33<float, 0>((::rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const ::rw::math::fpu::Matrix33Template<float, 0>*)m, k); }     // 0x00472b80 (cdecl)

class INotify;                                       // receiver at Placer+0x13c
class CamOwnerFields;                                // object at Placer+0x168

__forceinline const Vector3_s00adbca0& PositionOf(const Holder& h)
{
    return h.obj ? *h.obj->GetPosition() : h.pos;
}

class Placer {
public:
    uint32_t pad00[0x13c / 4];
    INotify* notify;                                 // +0x13c
    uint32_t pad140[(0x168 - 0x140) / 4];
    CamOwnerFields* owner;                           // +0x168
    Cfg*     cfg;                                    // +0x16c

    __forceinline bool Lookup(const uint32_t& id, HolderData* h) { return ((bool(__thiscall*)(void*, unsigned int, unsigned int))&::s00adaad0::FUN_00adb2a0)(this, id, (unsigned int)h); }             // 0x00adb2a0
    __forceinline bool LookupSource(const uint32_t& id, IPoseSource** out) { return ((::s00adaad0::CinematicObjects*)this)->Find(id, (unsigned int*)out); }   // 0x00adb1b0
    void GetPose(Vector3_s00adbca0* outPos, Quat* outRot, float* outA, float* outB, float* outC);   // 0x00adbca0
    int UpdateTarget();                             // 0x00adc490
};

__forceinline void StoreQuat(Quat& out, const Quat& q) { out.x = q.x; out.y = q.y; out.z = q.z; out.w = q.w; }

// @ 0x00adbca0
void Placer::GetPose(Vector3_s00adbca0* outPos, Quat* outRot, float* outA, float* outB, float* outC)
{
    Holder h1;
    IPoseSource* src;
    const Cfg* config = cfg;
    bool found1 = Lookup(config->id, &h1);
    config = cfg;
    bool haveSrc = LookupSource(config->id, &src);
    Holder h2;
    bool found2 = false;
    if (cfg->id2 != 0)
        found2 = Lookup(cfg->id2, &h2);

    if (found1) {
        const Vector3_s00adbca0* p = h1.obj ? h1.obj->GetPosition() : &h1.pos;
        *outPos = *p;
        const Quat* q = h1.obj ? h1.obj->GetOrientation() : &h1.rot;
        *outRot = *q;
        *outA = h1.obj ? h1.obj->GetScaleA() : h1.sc[0];
        *outB = h1.obj ? h1.obj->GetScaleB() : h1.sc[1];
        float height;
        if (h1.obj) {
            const Box* b = h1.obj->GetBounds();
            height = b->maxZ - b->minZ;
        } else {
            height = h1.sc[3];
        }
        *outC = height;
        if (found2) {
            *outA = h2.obj ? h2.obj->GetScaleA() : h2.sc[0];
            *outB = h2.obj ? h2.obj->GetScaleB() : h2.sc[1];
        }
        if (cfg->mode == 1) {
            Vector3_s00adbca0 location;
            *outPos = *h1.ad7b90(&location);
        } else if (cfg->mode == 2) {
            const float inv = 1.0f / SquareRoot(outPos->x * outPos->x + outPos->y * outPos->y + outPos->z * outPos->z);
            const PoseVector up(Scaled(*outPos, inv));
            TerrainMapSet* ts = PlanetModel()->terrain->GetMapSet();
            float ground = ts->GetHeightAt(outPos);
            float water = ts->waterHeight * ts->maxHeight + ts->radius;
            const float& radius = (water < ground) ? ground : water;
            StoreVector(*outPos, Scaled(up, radius));
        }
        if (cfg->mode != 2 && GetUniverseContext() == 0) {
            if (((PlanetMdl*)::SP::PlanetModel())->IsPositionBelowSurface(outPos)) {
                Vector3_s00adbca0 surface;
                *outPos = *((PlanetMdl*)::SP::PlanetModel())->b81630(&surface, outPos);
            }
        }
    } else if (haveSrc) {
        PlanetMdl* pm = PlanetModel();
        Transform_s00adbca0 xf;
        src->GetTransform(&xf);
        *outPos = xf.pos;
        {
            Quat rotation;
            StoreQuat(*outRot, *QuaternionFromMatrix33(&rotation, &xf.rot, 0.0f));
        }
        if (cfg->mode == 2 && pm && pm->terrain) {
            Vector3_s00adbca0 surface;
            *outPos = *pm->b82b40(&surface, outPos, 0);
        }
    } else {
        const Cfg* c = cfg;
        *outPos = c->defPos;
        *outRot = Quat(0.0f, 0.0f, 0.0f, 1.0f);
    }

    float ox = cfg->ofs.x, oy = cfg->ofs.y, oz = cfg->ofs.z;
    if (cfg->scaleXY) {
        const float s = *outA;
        ox *= s;
        oy *= s;
    }
    const Cfg* c = cfg;
    if (c->useB && c->useC) {
        const float b = *outB, h = *outC;
        oz *= (b > h) ? b : h;
    } else if (c->useB) {
        oz *= *outB;
    } else if (c->useC) {
        oz *= *outC;
    }
    Vector3_s00adbca0 offset;
    offset.x = c->ofs2.x + ox;
    offset.y = c->ofs2.y + oy;
    offset.z = c->ofs2.z + oz;
    if (!IsInvalidQuat(outRot)) {
        Matrix3 mbuf;
        const PoseVector r = QuatToMatrix(&mbuf, outRot)->Rotate(offset);
        outPos->x += r.x;
        outPos->y += r.y;
        outPos->z += r.z;
    } else {
        outPos->x += offset.x;
        outPos->y += offset.y;
        outPos->z += offset.z;
    }
}

// ======================================================================
// gold7 batch (same slice id, different VAs): the simulator action-target
// update, the name-table insert, and the eastl hashtable / vector helpers
// used by that cluster.
// ======================================================================


Vector3_s00adbca0 g_156649c = { 3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f };   // 0x0156649c
extern const unsigned char g_101b534[];    // 0x0101b534
extern const unsigned char g_101b537[];    // 0x0101b537

using ::FUN_00ad7400;              // 0x00ad7400
inline void Vector3_Normalize(Vector3_s00adbca0* out, const Vector3_s00adbca0* in) { ::Vector3_Normalize((::cSPVector3*)out, (const ::cSPVector3*)in); }               // 0x00436ce0

// Intrusive reference control block (vtable slot 0 = AddRef, slot 1 = Release).
// The name-table payloads carry the vptr at +0 and a slot id at +4; the vector
// elements carry the same block embedded at +8.
struct IRef {
    virtual void AddRef();                       // slot 0
    virtual void Release();                      // slot 1
    uint32_t mSlot;                              // +0x04
};
struct CountedObj {
    uint32_t f00;                                // +0x00
    uint32_t f04;                                // +0x04
    IRef     mRef;                               // +0x08
};

// ---- eastl hashtable (bucket array +4, bucket count +8, size +0xc) ----
struct SmallValue {                              // 12-byte payload (kept as scalars: no /GS cookie)
    uint32_t mA;                                 // +0x00
    uint32_t mB;                                 // +0x04
    uint32_t mC;                                 // +0x08
};
struct SmallNode {                               // 0x10-byte map node
    uint32_t   mKey;                             // +0x00
    SmallValue mValue;                           // +0x04
};
// find() writes a 12-byte pair<iterator, bool> through its out pointer.
struct FindSmallResult {
    SmallNode* mpNode;                           // +0x00
    void*      mpBucket;                         // +0x04
    uint32_t   mInserted;                        // +0x08
};
struct SimNode {                                 // name-table node
    uint32_t mKey;                               // +0x00
    IRef*    mpValue;                            // +0x04
    SimNode* mpNext;                             // +0x08
};
struct Iter  { SimNode*  mpNode; SimNode**  mpBucket; };

struct BigNode {                                 // 0x3c-byte payload node
    uint32_t mKey;                               // +0x00
    void*    mpVptrA;                            // +0x04  (first base vptr)
    uint32_t f08;                                // +0x08
    void*    mpVptrB;                            // +0x0c  (second base vptr)
    IRef*    mpRef;                              // +0x10
    uint8_t  pad14[0x38 - 0x14];
    BigNode* mpNext;                             // +0x38
};
// eastl's iterator: passed by value through its copy constructor, which builds the argument in place on the stack.
struct IterA {
    BigNode* mpNode; BigNode** mpBucket;
    IterA() {}
    IterA(BigNode* node, BigNode** bucket) : mpNode(node), mpBucket(bucket) {}
    IterA(const IterA& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};

struct NameInsertTag {}; // empty hashtable dispatch tag
// eastl::hash_map<uint32_t, SmallMapped>: the pieces operator[] uses (0x00adc900).
struct SmallMapped {
    int mA, mB, mC;
    SmallMapped() : mA(0), mB(0), mC(0) {}
};
struct SmallPair {
    const uint32_t first;
    SmallMapped second;
    SmallPair(const uint32_t& k, const SmallMapped& v) : first(k), second(v) {}
};
struct SmallIter {
    SmallNode*  mpNode;
    SmallNode** mpBucket;
    SmallIter(SmallNode* n, SmallNode** b) : mpNode(n), mpBucket(b) {}
};
struct SmallInsertResult {
    SmallIter first;
    bool      second;
    SmallInsertResult(const SmallIter& i, bool b) : first(i), second(b) {}
};
struct HTbl {
    uint32_t f00;                                // +0x00
    void*    mpBucketArray;                      // +0x04
    uint32_t mnBucketCount;                       // +0x08
    uint32_t mnSize;                             // +0x0c

    void   DoFreeNodes(void* nodes, unsigned count);                        // 0x007611f0
    void   FindSmall(FindSmallResult* out, const uint32_t* key);            // 0x00db4780
    SmallIter find(const uint32_t& key);                                    // 0x00db4780
    SmallIter end() { return SmallIter(((SmallNode**)mpBucketArray)[mnBucketCount], (SmallNode**)mpBucketArray + mnBucketCount); }
    SmallInsertResult DoInsertValue(const SmallPair& value, NameInsertTag);  // 0x00ad9370
    SmallInsertResult insert(const SmallPair& value) { return DoInsertValue(value, NameInsertTag()); }
    void   insertEntry(void* out, const void* value, NameInsertTag tag);            // 0x00ad9090
    Iter   erase(Iter i);                                                   // 0x00adc970
    IterA eraseA(IterA i);                                                  // 0x00adc9f0

    void   clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnSize = 0; }
};

struct NameKeyValue {
    uint32_t mpKey;                              // +0x00
    IRef*    mpValue;                            // +0x04
};
struct NameTbl {
    uint8_t pad00[0x5c];
    HTbl    mMap;                                // +0x5c
    void Insert(uint32_t key, IRef* p, uint32_t slot);      // 0x00adc890
};

struct Sub10 {
    HTbl      mTable;                            // +0x00
    uint32_t* GetValue(uint32_t* key);           // 0x00adc900
};

struct NodeOwner {
    uint8_t pad00[0x10];
    HTbl    mTable;                              // +0x10
    void FreeNodes();                            // 0x00adcc90
};

struct AutoRefVec {
    CountedObj** mpBegin;                        // +0x00
    CountedObj** mpEnd;                          // +0x04
    CountedObj** mpCapacity;                     // +0x08
    void DoInsertValue(CountedObj** pos, CountedObj** value);   // 0x00adca90
};

// ---- receiver/owner interfaces used by Placer::UpdateTarget ----------
class INotify {
public:
    virtual void n00();
    virtual void send(const void* id, const Vector3_s00adbca0* v);    // slot 4
};

class ICamOwnerBase {
public:
    virtual void o00(); virtual void o04(); virtual void o08(); virtual void o0c();
    virtual void o10(); virtual void o14(); virtual void o18(); virtual void o1c();
    virtual void o20(); virtual void o24(); virtual void o28(); virtual void o2c();
    virtual void o30(); virtual void o34(); virtual void o38(); virtual void o3c();
    virtual void o40(); virtual void o44(); virtual void o48(); virtual void o4c();
    virtual void o50(); virtual void o54(); virtual void o58();
    virtual Vector3_s00adbca0* getLookPos(Vector3_s00adbca0* out);              // 0x5c
};

struct CamOwnerFields : public ICamOwnerBase {
    uint8_t pad04[0x10b - 4];
    bool    flag10b;                             // +0x10b
    void    setQuat(Quat q);                     // 0x00eb30d0
    bool    blocked();                           // 0x00eb4040
};

static __forceinline Vector3_s00adbca0 AddV(const Vector3_s00adbca0& a, const Vector3_s00adbca0& b) { Vector3_s00adbca0 r = { a.x + b.x, a.y + b.y, a.z + b.z }; return r; }
static __forceinline Vector3_s00adbca0 RotV(const Matrix3& m, const Vector3_s00adbca0& v) { Vector3_s00adbca0 r = { v.x * m.m[0] + v.y * m.m[3] + v.z * m.m[6], v.x * m.m[1] + v.y * m.m[4] + v.z * m.m[7], v.x * m.m[2] + v.y * m.m[5] + v.z * m.m[8] }; return r; }
static __forceinline const float& MaxF(const float& a, const float& b) { return a > b ? a : b; }
// @ 0x00adc490
int Placer::UpdateTarget()
{
    if (!cfg)
        return true;
    if (!cfg->activeFlag)
        return true;

    ActionTarget h;
    const Cfg* c = cfg;
    bool found = ((bool(__thiscall*)(void*, unsigned int, ActionTarget*))&::s00adaad0::FUN_00adb2a0)(this, c->id, &h);

    if (cfg->trackTarget) {
        Vector3_s00adbca0 p = { 0.0f, 0.0f, 0.0f };
        CamOwnerFields* ow = owner;
        if (ow) {
            Vector3_s00adbca0 look;
            p = *ow->getLookPos(&look);
        }
        if (found && h.obj) {
            p = *h.obj->GetPosition();
            if (cfg->mode == 1) {
                Vector3_s00adbca0 tmp;
                p = *h.ad7b90(&tmp);
            } else if (cfg->mode == 2) {
                Vector3_s00adbca0 n;
                Vector3_Normalize(&n, &p);
                TerrainMapSet* ts = PlanetModel()->terrain->GetMapSet();
                float hgt = ts->GetHeightAt(&p);
                float lim = ts->waterHeight * ts->maxHeight + ts->radius;
                float m = MaxF(hgt, lim);
                Vector3_s00adbca0 t = { n.x * m, n.y * m, n.z * m };
                p.x = t.x; p.y = t.y; p.z = t.z;
            }
        }
        if (p.x == g_156649c.x && p.y == g_156649c.y && p.z == g_156649c.z) {
            cfg->activeFlag = false;
            return true;
        }
        Quat q(0.0f, 0.0f, 0.0f, 1.0f);
        if (found && h.obj)
            q = *h.getOrientation();
        Cfg* oc = cfg;
        Matrix3 mb;
        Vector3_s00adbca0 w = AddV(p, RotV(*QuatToMatrix(&mb, &q), oc->ofs));
        owner->flag10b = false;
        if (cfg->useNotifyB)
            notify->send(g_101b537, &w);
        else
            notify->send(g_101b534, &w);
        if (cfg->sendQuat) {
            CamOwnerFields*& o = owner;
            o->setQuat(q);
        }
    }
    if (cfg->extraCheck && owner->blocked())
        return false;
    return true;
}

// @ 0x00adc890
void NameTbl::Insert(uint32_t key, IRef* p, uint32_t slot)
{
    if (!p)
        return;
    p->mSlot = slot;
    _ReadWriteBarrier();
    p->AddRef();
    NameKeyValue kv;
    kv.mpKey = key;
    kv.mpValue = p;
    p->AddRef();
    Iter it;
    mMap.insertEntry(&it, &kv, NameInsertTag());
    if (kv.mpValue)
        kv.mpValue->Release();
    p->Release();
}

// @ 0x00adc900
uint32_t* Sub10::GetValue(uint32_t* key)
{
    // eastl::hash_map::operator[]
    {
        SmallIter it = mTable.find(*key);
        if (it.mpNode != mTable.end().mpNode)
            return &it.mpNode->mValue.mA;
    }
    return &mTable.insert(SmallPair(*key, SmallMapped())).first.mpNode->mValue.mA;
}

// @ 0x00adc970
Iter HTbl::erase(Iter i)
{
    Iter iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (!iNext.mpNode)
        iNext.mpNode = *++iNext.mpBucket;

    SimNode* const pNode = i.mpNode;
    SimNode* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        SimNode* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    IRef* v = pNode->mpValue;
    if (v)
        v->Release();
    operator delete[](pNode);
    --mnSize;
    return iNext;
}

extern char g_145b2f8[];
extern char g_145b2ec[];
extern "C" char vtbl_cEditorResource[];
// @ 0x00adc9f0
IterA HTbl::eraseA(IterA i)
{
    IterA iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (!iNext.mpNode)
        iNext.mpNode = *++iNext.mpBucket;
    BigNode* node = i.mpNode;
    BigNode* cur = *i.mpBucket;
    if (cur == node) {
        *i.mpBucket = cur->mpNext;
    } else {
        BigNode* nx2 = cur->mpNext;
        while (nx2 != node) {
            cur = nx2;
            nx2 = cur->mpNext;
        }
        cur->mpNext = nx2->mpNext;
    }
    BigNode* dead = node;
    dead->mpVptrA = (void*)g_145b2f8;
    dead->mpVptrB = (void*)g_145b2ec;
    IRef*& rref = dead->mpRef;
    if (rref)
        rref->Release();
    dead->mpVptrB = (void*)vtbl_cEditorResource;
    dead->mpVptrA = (void*)(char*)kRefCountBaseVtbl;
    operator delete[](dead);
    --mnSize;
    return iNext;
}

// @ 0x00adca90
void AutoRefVec::DoInsertValue(CountedObj** pos, CountedObj** value)
{
    if (mpEnd != mpCapacity) {
        CountedObj** src = value;
        if (value >= pos && value < mpEnd)
            src = value + 1;
        if (mpEnd) {
            CountedObj* last = mpEnd[-1];
            mpEnd[0] = last;
            if (last)
                last->mRef.AddRef();
        }
        FUN_00ad7400((void**)pos, (void**)(mpEnd - 1), (void**)mpEnd);
        CountedObj* nv = *src;
        CountedObj* ov = *pos;
        if (nv != ov) {
            if (nv)
                nv->mRef.AddRef();
            *pos = nv;
            if (ov)
                ov->mRef.Release();
        }
        ++mpEnd;
        return;
    }

    unsigned n = (unsigned)(mpEnd - mpBegin);
    unsigned newCap = (n > 0u) ? (n * 2) : 1;
    CountedObj** buf = newCap != 0
        ? (CountedObj**)operator new[](newCap * 4, g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1)
        : 0;

    int off = (int)((char*)pos - (char*)mpBegin);
    CountedObj** newPos = (CountedObj**)memcpy(buf, mpBegin, off) + (off >> 2);
    if (newPos) {
        CountedObj* v = *value;
        *newPos = v;
        if (v)
            v->mRef.AddRef();
    }
    int tail = (int)((char*)mpEnd - (char*)pos);
    ++newPos;
    CountedObj** newEnd = (CountedObj**)memcpy(newPos, pos, tail) + (tail >> 2);
    if (mpBegin && ((unsigned*)mpBegin)[-1])
        operator delete[](mpBegin);
    mpEnd = newEnd;
    mpBegin = buf;
    mpCapacity = buf + newCap;
}

// @ 0x00adcc90
void NodeOwner::FreeNodes()
{
    mTable.clear();
}
} // namespace s00adbca0

// ============================================================================
// s00adccb0: Simulator ArgScript message commands, editor-resource payload and
// the game-state fade walker. Stand-ins Vector3/cArguments carry an _s00adccb0
// tag (both are real header classes); the file's global operator new is used.
// ============================================================================
namespace s00adccb0 {
// Simulator ArgScript message commands, the editor-resource attachment they carry,
// and the game-state fade walker of the same module.
//
// Retail layouts recovered from the neighbouring PDB-name slices:
//   Msg (0x40)  vptr +0, refcount +4, four 8-byte message arguments +8..+0x27,
//               tag +0x30, flags +0x38
//   EditorRes (0x34) two vtables at +0 and +8, source resource at +0xc,
//               offset/extraOffset +0x10..+0x24, flag bytes +0x28..+0x2e,
//               target/owner id +0x30
//   HTbl (0x10)  bucket array +4, bucket count +8, element count +0xc
//
// Flags: /O2 /MD /Gy /TP /arch:SSE

#pragma intrinsic(_InterlockedExchange)

// ---------------------------------------------------------------- allocator / externs

extern "C" long __cdecl _InterlockedExchange(volatile long*, long);

extern "C" char g_13ec47c[];                                 // 0x013ec47c


// ---------------------------------------------------------------- argument parser
namespace EA { namespace ArgScript {
class cArguments_s00adccb0
{
public:
    const char** MainArguments(int count) { return (const char**)(((::EA::ArgScript::cArguments*)this)->MainArguments(count)); }                       // 0x00838320
    const char** MainArguments(int* count, int min, int max) { return (const char**)(((::EA::ArgScript::cArguments*)this)->MainArguments(count, min, max)); }    // 0x00838020
    const char** OptionArguments(const char* name, int count) { return (const char**)(((::EA::ArgScript::cArguments*)this)->OptionArguments(name, count)); }   // 0x00838330
    bool HasFlag(const char* name) { return ((::EA::ArgScript::cArguments*)this)->HasFlag(name); }                              // 0x008380b0
};
} }

struct Vector3_s00adccb0
{
    float x, y;
    union
    {
        float z;
        struct
        {
            uint8_t za, zb, fadeOn, zd;   // +0x08..+0x0b, alias z
        };
    };
};

// ArgScript value parser reached through a command's +4 field.
class IArgParser
{
public:
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27();
    virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31();
    virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35();
    virtual void p36(); virtual void p37();
    virtual float ParseF(const char* text);                       // 0x98
    virtual void  p39();
    virtual int   ParseI(const char* text);                       // 0xa0
    virtual void  p41();
    virtual Vector3_s00adccb0* ParseV(Vector3_s00adccb0* out, const char* text);      // 0xa8
};

// ---------------------------------------------------------------- message object
// Retail's two vtables (0x013eb90c base, 0x013eb844 final) are stored by hand so the link points at the game's own.
struct RefSlots
{
    virtual void v00();
    virtual void AddRef();      // slot 1
    virtual void Release();     // slot 2
};

struct Msg
{
    void* m_vptr;               // +0x00
    long  m_refCount;           // +0x04
    int m_arg0a, m_arg0b;      // +0x08
    int m_arg1a, m_arg1b;      // +0x10
    int m_arg2a, m_arg2b;      // +0x18
    int m_arg3a, m_arg3b;      // +0x20
    int m_f28, m_f2c;          // +0x28
    int m_tag;                 // +0x30
    int m_f34;                  // +0x34
    int m_flags;                // +0x38
    int m_f3c;                  // +0x3c
    Msg()
    {
        m_tag = 0;
        *(void* volatile*)&m_vptr = (void*)vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&m_refCount, 0);
        m_vptr = (void*)vtbl_SlotMessage;
        m_flags = 0;
    }
    void AddRef() { ((RefSlots*)this)->AddRef(); }
    void Release() { ((RefSlots*)this)->Release(); }
};

// ---------------------------------------------------------------- editor-resource payload
class IEditorRef
{
public:
    virtual void AddRef();                       // +0
    virtual void Release();                      // +4
    virtual void v08();                          // +0x8
    virtual void SetSomething(bool on);          // +0xc
    virtual bool IsValid();                      // +0x10
};

struct EditorRes
{
    void* m_vptr;                // +0x00
    int   m_refCount;            // +0x04
    void* m_editorVptr;          // +0x08 (IRef sub-object vtable)
    void* m_resource;            // +0x0c
    Vector3_s00adccb0 m_offset;            // +0x10
    Vector3_s00adccb0 m_extra;             // +0x1c
    uint8_t m_attached;          // +0x28
    uint8_t m_noWait;            // +0x29
    uint8_t m_softStop;          // +0x2a
    uint8_t m_pinToSurface;      // +0x2b
    uint8_t m_persist;           // +0x2c
    uint8_t m_useRadius;         // +0x2d
    uint8_t m_useHeight;         // +0x2e
    uint8_t m_pad2f;             // +0x2f
    int   m_target;              // +0x30

    EditorRes();
    EditorRes* copyCtor(EditorRes* src) { ((::s00ad79d0::EditorRes*)this)->::s00ad79d0::EditorRes::EditorRes(*(const ::s00ad79d0::EditorRes*)src); return this; }   // 0x00ad7ca0
    IEditorRef* EditorRef() { return (IEditorRef*)&m_editorVptr; }
    void AddRef() { EditorRef()->AddRef(); }
    void Release() { EditorRef()->Release(); }
};

// ---------------------------------------------------------------- eastl hash table
struct BigNode;
struct HTbl
{
    uint32_t m_f00;              // +0x00
    BigNode** m_bucketArray;     // +0x04
    uint32_t m_bucketCount;      // +0x08
    uint32_t m_size;             // +0x0c

    void DoFreeNodes(void* nodes, unsigned count);           // 0x007611f0
};

struct BigNode
{
    uint32_t m_key;              // +0x00
    ::s00ad79d0::EditorRes m_value; // +0x04 (0x34 bytes)
    BigNode* m_next;             // +0x38
};

struct IterA
{
    BigNode* m_node;
    BigNode** m_bucket;

    IterA() {}
    IterA(const IterA& x) : m_node(x.m_node), m_bucket(x.m_bucket) {}
    IterA(BigNode** bucket) : m_node(*bucket), m_bucket(bucket) {}
    void increment_bucket()
    {
        ++m_bucket;
        while (*m_bucket == 0)
            ++m_bucket;
        m_node = *m_bucket;
    }
    void increment()
    {
        m_node = m_node->m_next;
        while (m_node == 0)
            m_node = *++m_bucket;
    }
};

struct GameEventTable : HTbl
{
    IterA eraseA(IterA pos);                                     // 0x00adc9f0
    BigNode* head() { return m_bucketArray[0]; }
    IterA begin()
    {
        IterA i(m_bucketArray);
        if (i.m_node == 0)
            i.increment_bucket();
        return i;
    }
    IterA end() { return IterA(m_bucketArray + m_bucketCount); }
};

// ---------------------------------------------------------------- command objects
class cAppState
{
public:
    void AddMessage(EA::ArgScript::cArguments_s00adccb0* args, Msg* msg, char flag); // 0x007e4190
};

struct SimCommand
{
    void* m_vptr;                // +0x00
    IArgParser* m_parser;        // +0x04
    uint32_t m_pad08;            // +0x08
    cAppState* m_appState;       // +0x0c

    void ExecAttached(EA::ArgScript::cArguments_s00adccb0* args);          // 0x00adcd10
    void ExecSoftFlag(EA::ArgScript::cArguments_s00adccb0* args);          // 0x00adcfc0
    void ExecPlain(EA::ArgScript::cArguments_s00adccb0* args);             // 0x00add060
    void ExecList(EA::ArgScript::cArguments_s00adccb0* args);              // 0x00add0f0
};

struct cGameState
{
    uint8_t m_pad00[0xd0];
    GameEventTable m_events;     // +0xd0
    void FadeFromBlack();        // 0x00adda70
};

// ---------------------------------------------------------------- globals
extern "C" char vtbl_cEditorResource[];  // 0x013eb938
extern "C" char g_145b2f8[];   // 0x0145b2f8
extern "C" char g_145b2ec[];   // 0x0145b2ec

EditorRes::EditorRes()
{
    m_refCount = 0;
    *(void* volatile*)&m_editorVptr = (void*)vtbl_cEditorResource;
    m_vptr = (void*)g_145b2f8;
    m_editorVptr = (void*)g_145b2ec;
    m_resource = 0;
}

// ---------------------------------------------------------------- 0x00adccb0
struct NodeOwner
{
    void* m_vptrA;               // +0x00
    uint32_t m_pad04;            // +0x04
    void* m_vptrB;               // +0x08
    uint32_t m_pad0c;            // +0x0c
    HTbl m_table;                // +0x10

    void* Destroy(uint8_t flags); // 0x00adccb0
};

// @ 0x00adccb0
void* NodeOwner::Destroy(uint8_t flags)
{
    HTbl* table = &m_table;

    m_vptrA = (void*)g_145b81c;
    m_vptrB = (void*)g_145b80c;

    table->DoFreeNodes(table->m_bucketArray, table->m_bucketCount);

    uint32_t bucketCount = table->m_bucketCount;
    table->m_size = 0;
    if (bucketCount > 1)
        operator delete[](table->m_bucketArray);

    m_vptrB = (void*)g_13ec458;
    m_vptrA = (void*)vtbl_cEditorResource;

    if (flags & 1)
        operator delete[](this);
    return this;
}

// ---------------------------------------------------------------- 0x00adcd10
// @ 0x00adcd10
void SimCommand::ExecAttached(EA::ArgScript::cArguments_s00adccb0* args)
{
    const char** av = args->MainArguments(2);

    Msg* msg = new (g_13f09b4, 0, 0, 0, 0) Msg();
    if (msg)
        msg->AddRef();
    msg->m_tag = 0x0440377c;
    SP::Pollen::SetMessageString8((MsgHolder_s00618150 *)msg, 0, av[0]);
    SP::Pollen::SetMessageString8((MsgHolder_s00618150 *)msg, 1, av[1]);

    EditorRes* res = new (g_13f09b4, 0, 0, 0, 0) EditorRes();
    if (res)
        res->AddRef();

    res->m_useRadius = 0;
    res->m_useHeight = 0;
    res->m_noWait = !args->HasFlag("noWait");
    if (args->HasFlag("useRadius"))
        res->m_useRadius = 1;
    if (args->HasFlag("useHeight"))
        res->m_useHeight = 1;
    res->m_attached = args->HasFlag("attached") != 0;
    res->m_softStop = !args->HasFlag("softStop");
    res->m_persist = args->HasFlag("persist") != 0;
    uint8_t* __restrict pin = &res->m_pinToSurface;
    *pin = args->HasFlag("pinToSurface") != 0;

    Vector3_s00adccb0 value = { 0.0f, 0.0f, 0.0f };
    Vector3_s00adccb0* __restrict po = &res->m_offset;
    *po = value;

    const char** opt = args->OptionArguments("offset", 1);
    if (opt)
    {
        Vector3_s00adccb0* v = m_parser->ParseV(&value, opt[0]);
        res->m_offset.x = v->x;
        res->m_offset.y = v->y;
        res->m_offset.z = v->z;
    }

    value.x = 0.0f;
    value.y = 0.0f;
    value.z = 0.0f;
    Vector3_s00adccb0* __restrict pe = &res->m_extra;
    *pe = value;

    opt = args->OptionArguments("extraOffset", 1);
    if (opt)
    {
        Vector3_s00adccb0* v = m_parser->ParseV(&value, opt[0]);
        res->m_extra.x = v->x;
        res->m_extra.y = v->y;
        res->m_extra.z = v->z;
    }

    IEditorRef* attachment = res->EditorRef();
    if ((msg->m_flags & 4) != 0 && msg->m_arg2a != 0)
        ((IEditorRef*)msg->m_arg2a)->Release();

    msg->m_arg2a = (int)attachment;
    if (attachment)
        attachment->AddRef();
    msg->m_flags |= 4;

    opt = args->OptionArguments("target", 1);
    if (opt)
        SP::Pollen::SetMessageString8((MsgHolder_s00618150 *)msg, 3, opt[0]);
    else
        SP::Pollen::SetMessageString8((MsgHolder_s00618150 *)msg, 3, g_13ec47c);

    ((::cAppStateManagerOps*)m_appState)->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)msg, 0);
    attachment->Release();
    msg->Release();
}

// ---------------------------------------------------------------- 0x00adcfc0
// @ 0x00adcfc0
void SimCommand::ExecSoftFlag(EA::ArgScript::cArguments_s00adccb0* args)
{
    const char** av = args->MainArguments(1);

    Msg* msg = new (g_13f09b4, 0, 0, 0, 0) Msg();
    if (msg)
        msg->AddRef();
    msg->m_tag = 0x0449c44e;
    SP::Pollen::SetMessageString8((MsgHolder_s00618150 *)msg, 0, av[0]);

    msg->m_arg1a = args->HasFlag("soft") ? 1 : 0;

    ((::cAppStateManagerOps*)m_appState)->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)msg, 0);
    msg->Release();
}

// ---------------------------------------------------------------- 0x00add060
// @ 0x00add060
void SimCommand::ExecPlain(EA::ArgScript::cArguments_s00adccb0* args)
{
    const char** av = args->MainArguments(1);

    Msg* msg = new (g_13f09b4, 0, 0, 0, 0) Msg();
    if (msg)
        msg->AddRef();
    msg->m_tag = 0x04485c77;
    SP::Pollen::SetMessageString8((MsgHolder_s00618150 *)msg, 0, av[0]);

    ((::cAppStateManagerOps*)m_appState)->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)msg, 0);
    msg->Release();
}

// ---------------------------------------------------------------- 0x00add0f0
// @ 0x00add0f0
void SimCommand::ExecList(EA::ArgScript::cArguments_s00adccb0* args)
{
    int count = 0;
    const char** av = args->MainArguments(&count, 1, 5);

    Msg* msg = new (g_13f09b4, 0, 0, 0, 0) Msg();
    if (msg)
        msg->AddRef();
    msg->m_tag = 0x0750d599;

    for (int i = 0; i < count; ++i)
        SP::Pollen::SetMessageString8((MsgHolder_s00618150 *)msg, i, av[i]);

    ((::cAppStateManagerOps*)m_appState)->AddMessageView((::EA::ArgScript::cArguments*)args, (::RefObj*)msg, 0);
    msg->Release();
}

// ---------------------------------------------------------------- 0x00adda70
// @ 0x00adda70
void cGameState::FadeFromBlack()
{
    IterA it = m_events.begin();
    IterA end = m_events.end();
    while (it.m_node != end.m_node)
    {
        ::s00ad79d0::EditorRes value(it.m_node->m_value);
        if (value.mpEffect && value.mpEffect->IsRunning())
        {
            if (value.mbHardStop)
                value.mpEffect->Stop(true);
            else
                value.mpEffect->Stop(false);
            value.mpEffect = 0;
            it = m_events.eraseA(it);
        }
        else
            it.increment();
    }
}
} // namespace s00adccb0

// Declarations the functions below use (from s00addb50.cpp).
// ------------------------------------------------------------------ thiscall vtable thunks
typedef void  (__thiscall *TC_v0)(void*);

#define VFN(obj, off, T) ((T)(*(void***)(obj))[((off) >> 2)])

// ---- eastl hashtable (bucket array at +4, count at +8) --------------------------
struct Iter { void* node; void* bucket; };

struct HTbl {                                              // eastl hashtable
    char pad0[4];                                          // +0
    unsigned int* arr;                                     // +4  bucket array
    unsigned int  count;                                   // +8  bucket count
    Iter* Find(Iter* out, const void* key);                // 0xad91a0
    void* findKey(void* out, const void* key);             // 0xad9310
    void  DoFreeNodes(unsigned int* arr, unsigned int count);  // 0xadb680
    Iter* erase(Iter* out, Iter pos);                      // 0xadc970
    Iter* eraseA(Iter* out, Iter pos);                     // 0xadc9f0
};

namespace s00addb50 {
struct il2c_vc0_s00adde00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
};
struct il2c_bi_ii_s00adde00 { int m0; int m1; __forceinline il2c_bi_ii_s00adde00(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii_s00adde00(const il2c_bi_ii_s00adde00&); };
struct D_00adc970_s00adde00 {};
typedef int (D_00adc970_s00adde00::*Erase_s00adde00)(unsigned int, il2c_bi_ii_s00adde00);
union EraseCast_s00adde00 { ::s00adbca0::Iter (::s00adbca0::HTbl::*mReal)(::s00adbca0::Iter); Erase_s00adde00 mCall; };
// @ 0x00adde00
void __fastcall FUN_00adde00(void* self, int, unsigned int param_2)
{
    EraseCast_s00adde00 erase_s00adde00 = { &::s00adbca0::HTbl::erase };
    int v_l8[2];
    int t1005 = *(int*)((char*)self + 96);
    int t1006 = *(int*)t1005;
    if (t1006 == 0) {
        t1005 = t1005 + 4;
        if (*(int*)t1005 == t1006) {
            do {
                t1005 = t1005 + 4;
            } while (*(int*)t1005 == 0);
        }
        t1006 = *(volatile int*)t1005;
    }
    int t1008 = (int)self + 92;
    int t1010 = *(int*)((char*)*(int*)((char*)t1008 + 4) + *(int*)((char*)self + 100)*4);
    if (t1006 != t1010) {
        do {
            int t1011 = *(int*)((char*)t1006 + 4);
            int t1012 = *(int*)((char*)t1011 + 4);
            if (t1012 != 0) {
                if (t1012 != (int)param_2) {
                    t1006 = *(int*)((char*)t1006 + 8);
                    if (t1006 != 0) {
                        continue;
                    }
                    do {
                        t1006 = *(int*)((char*)t1005 + 4);
                        t1005 = t1005 + 4;
                    } while (t1006 == 0);
                    continue;
                }
            }
            ((il2c_vc0_s00adde00*)t1011)->s4();
            int t1021 = (int)(((D_00adc970_s00adde00*)t1008)->*erase_s00adde00.mCall)((unsigned int)&v_l8, (il2c_bi_ii_s00adde00(t1006, t1005)));
            t1006 = *(int*)t1021;
            t1005 = *(int*)((char*)t1021 + 4);
        } while (t1006 != t1010);
    }
}
}
extern float const g_f1470f1c;

// ============================================================================
// s00addb50: EA Simulator ArgScript / config-manager cluster. Stand-ins
// cArguments / Vector3 / Quaternion carry _s00addb50 tags (real header classes);
// the file's global operator new is used. The two byte-exact functions use their
// lifted (machine-shaped) sources; the hand-written versions and the unassigned
// 00addd20 / 00ade1d0 are intentionally omitted.
// ============================================================================
namespace s00addb50 {
typedef unsigned int u32;

// ------------------------------------------------------------------ thiscall vtable thunks
typedef void  (__thiscall *TC_v0)(void*);
typedef char  (__thiscall *TC_c0)(void*);
typedef char  (__thiscall *TC_c1)(void*, void*);
typedef void* (__thiscall *TC_p0)(void*);
typedef float (__thiscall *TC_f0)(void*);
typedef void  (__thiscall *TC_ii)(void*, int, int);
typedef void  (__thiscall *TC_pv)(void*, void*);
typedef void* (__thiscall *TC_ps)(void*, const char*);
typedef float (__thiscall *TC_fs)(void*, const char*);
typedef void* (__thiscall *TC_vps)(void*, void* out, const char* s);
typedef void  (__thiscall *TC_v4)(void*, unsigned int, unsigned int, void*, int);
typedef void* (__thiscall *TC_pii)(void*, int, int);

#define VFN(obj, off, T) ((T)(*(void***)(obj))[((off) >> 2)])


// ---- ArgScript argument parser --------------------------------------------------
struct cArguments_s00addb50 {
    const char** MainArguments(int n) { return (const char**)(((::EA::ArgScript::cArguments*)this)->MainArguments(n)); }                             // 0x838320
    const char** OptionArguments(const char* name, int n) { return (const char**)(((::EA::ArgScript::cArguments*)this)->OptionArguments(name, n)); }         // 0x838330
    const char** OptionArguments(const char* name, int* count, int min, int max);  // 0x838130
    bool HasFlag(const char* name) { return ((::EA::ArgScript::cArguments*)this)->HasFlag(name); }                                // 0x8380b0
};

// cAppState::AddMessage(cArguments*, RefObj*, char) -- __thiscall.
struct cAppState {
    void AddMessage(cArguments_s00addb50* args, void* refobj, char flag);    // 0x7e4190
};

// ---- eastl hashtable (bucket array at +4, count at +8) --------------------------
struct Iter { void* node; void* bucket; };

struct HTbl {                                              // eastl hashtable
    char pad0[4];                                          // +0
    unsigned int* arr;                                     // +4  bucket array
    unsigned int  count;                                   // +8  bucket count
    Iter* Find(Iter* out, const void* key);                // 0xad91a0
    void* findKey(void* out, const void* key);             // 0xad9310
    void  DoFreeNodes(unsigned int* arr, unsigned int count);  // 0xadb680
    Iter* erase(Iter* out, Iter pos);                      // 0xadc970
    Iter* eraseA(Iter* out, Iter pos);                     // 0xadc9f0
};

using ::s00adaad0::FUN_00adb680;

// ---- refcounted payload ---------------------------------------------------------
struct RefObj { virtual void AddRef(); virtual void Release(); };

// ---- EditorRes payload (copy ctor 0xad7ca0, Release at vtable slot 1) -----------
struct EditorRes {                     // 0x34 bytes
    void* vt0;                         // +0x00
    int   f4;                          // +0x04
    void* vt8;                         // +0x08
    void* fC;                          // +0x0c
    float f10, f14, f18, f1c, f20, f24;// +0x10
    unsigned char b28, b29, b2a, b2b, b2c, b2d, b2e; // +0x28
    int   f30;                         // +0x30
    EditorRes* copyCtor(EditorRes* src) { ((::s00ad79d0::EditorRes*)this)->::s00ad79d0::EditorRes::EditorRes(*(const ::s00ad79d0::EditorRes*)src); return this; }   // 0x00ad7ca0
};

// Generic string-name table (used by cStringContext lookups); only the entry
// points this slice calls are declared.
struct NameTbl {
    void* Find(unsigned int hash, unsigned int key);                    // 0xadb250
    void  Insert(unsigned int hash, void* obj, unsigned int key);       // 0xadc890
    void* MapInsert(void* out, void* src, unsigned int flag);           // 0xadb4a0
    void* MapInsertB(void* out, void* src, bool flag);                  // 0xadb590
};
// 0x30-byte camera-info value stored in the map.
struct CamInfo {
    unsigned int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c;
    CamInfo* assign(CamInfo* s);                                        // 0xad7f00
};
// Sub-object that owns a value slot; 0xadc900 fetches/creates the slot.
struct Sub10 {
    void* GetValue(void* out);                                          // 0xadc900
};
extern void* __cdecl FUN_004b5ad0(void* end, void* val);                                // 0x4b5ad0
extern void  __cdecl FUN_007e4190(cArguments_s00addb50* args, void* msg, int c);                  // 0x7e4190
extern void  __cdecl FUN_0103c4f0(void* a, void* b);                                    // 0x0103c4f0
extern void  __cdecl FUN_0092b690(void* out);                                           // 0x92b690
using ::FUN_00685520;   // 0x00685520
extern void  __cdecl FUN_005d7450();                                                    // 0x5d7450
extern void  __cdecl FUN_00d2c940(void* a);                                             // 0xd2c940
extern void* __cdecl FUN_0093dc70(void* a, unsigned int n);                             // 0x93dc70
extern void  __cdecl FUN_00ad9160(void* a);                                             // 0xad9160
struct SpatialObjectVec { void Destroy(); };                                           // 0xad92d0 ~vector<AutoRefCount<cSpatialObject>>

// FUN_0103c4f0 is a __thiscall method of the sub-object at +0x7c that also takes
// the two pointer fields as stack arguments.
struct Sub7c { void* a; void* b; void reset(void* a, void* b); };  // 0x0103c4f0

// eastl vector growth entry point: __thiscall on the vector, (end, value).
struct VecGrow {
    void* begin;                                    // +0
    void* end;                                      // +4
    void* cap;                                      // +8
    void  grow(void* end, void** value);            // 0xadca90
};

// SpVector<Vector3>: __thiscall erase(begin, end).
struct SpVec3 {
    void* begin;                                    // +0
    void* end;                                      // +4
    void* cap;                                      // +8
    void* erase(void* begin, void* end);            // 0x50f740
    void  DoInsertValue(void* pos, const void* value);  // 0x4b5ad0
};

// ---- globals / vtables ----------------------------------------------------------
extern "C" char g_145b8d0[];    // 0x145b8d0
extern "C" char g_145b880[];    // 0x145b880
extern "C" char g_145b87c[];    // 0x145b87c
extern "C" char g_145b2f8[];    // 0x145b2f8
extern "C" char g_145b2ec[];    // 0x145b2ec

extern const char g_str_Simulator[];      // 0x13f09b4
extern "C" const float g_15664a8;         // 0x015664a8
extern const float g_1471064;             // 0x1471064
extern const float g_140f7ac;             // 0x140f7ac
// 0x167a548
// 0x167a54c
// 0x167a550

// ================================================================================
// 0x00addb50 -- byte-exact lifted source (lift2il + il2c_lift). The lift's
// machine-shaped types live in their own sub-namespace to stay independent.
// ================================================================================
namespace lift_addb50 {
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(int, int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual int s10(int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual int s14(int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual int s10(int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual int s14(int);
};

extern "C" char S_switchExit[];
extern "C" char S_stopCurrent[];
extern "C" const float g_15664a8;
struct C_0103c4f0 { void FUN_0103c4f0(unsigned int, unsigned int); };

// @ 0x00addb50
extern "C" void __fastcall FUN_00addb50(char* self, int edx_unused)
{
    int t1005;
    int t1007;
    int t1020;
    float t1033;
    float t1034;
    int t1035;
    int t1041;
    int t1045;
    int t1058;
    int t1062;
    int t1075;
    t1005 = 0;
    if (*(int*)((char*)(int)self + 360) != t1005) {
        *(unsigned char*)((char*)*(int*)((char*)(int)self + 360) + 267) = (unsigned char)1;
    }
    t1007 = *(int*)((char*)(int)self + 68);
    ((il2c_vc0*)*(int*)((char*)t1007 + 32))->s31(1, t1005);
    ((il2c_vc1*)*(int*)((char*)t1007 + 44))->s31(1, t1005);
    t1020 = *(int*)((char*)(int)self + 68);
    ((il2c_vc2*)*(int*)((char*)t1020 + 40))->s31(1, t1005);
    ((il2c_vc3*)*(int*)((char*)t1020 + 44))->s31(1, t1005);
    *(float*)((char*)(int)self + 48) = g_15664a8;
    t1035 = (int)self + 124;
    *(float*)((char*)(int)self + 52) = (float)0;
    *(unsigned char*)((char*)(int)self + 61) = (unsigned char)(unsigned char)t1005;
    *(unsigned char*)((char*)(int)self + 56) = (unsigned char)(unsigned char)t1005;
    *(unsigned char*)((char*)(int)self + 58) = (unsigned char)(unsigned char)t1005;
    *(unsigned char*)((char*)(int)self + 59) = (unsigned char)(unsigned char)t1005;
    *(unsigned char*)((char*)(int)self + 60) = (unsigned char)(unsigned char)t1005;
    ((C_0103c4f0*)t1035)->FUN_0103c4f0((unsigned int)*(int*)(char*)t1035, (unsigned int)*(int*)((char*)t1035 + 4));
    t1041 = *(int*)((char*)(int)self + 320);
    if ((unsigned char)*(unsigned char*)((char*)(int)self + 349) != (unsigned char)t1005) {
        *(unsigned char*)((char*)(int)self + 349) = (unsigned char)(unsigned char)t1005;
        if ((unsigned char)(int)((il2c_vc4*)t1041)->s9(*(int*)((char*)(int)self + 336)) != (unsigned char)0) {
            ((il2c_vc5*)*(int*)((char*)(int)self + 320))->s10(*(int*)((char*)(int)self + 336));
            return;
        }
        t1058 = *(int*)((char*)(int)self + 320);
        ((il2c_vc7*)t1058)->s10((int)((il2c_vc6*)t1058)->s14((int)S_switchExit));
        return;
    }
    *(int*)((char*)(int)self + 336) = (int)((il2c_vc8*)t1041)->s14((int)S_stopCurrent);
    *(unsigned char*)((char*)(int)self + 349) = (unsigned char)1;
    *(unsigned char*)((char*)(int)self + 61) = (unsigned char)1;
    return;
}
} // namespace lift_addb50

// ================================================================================
// 0x00addc60 -- erase every element for which the predicate is true
// ================================================================================
struct EffectNode_s00addc60 {                              // 0x3c bytes
    unsigned int          mKey;                            // +0x00
    s00ad79d0::EditorRes  mValue;                          // +0x04
    EffectNode_s00addc60* mpNext;                          // +0x38
};
// eastl::hashtable iterator
struct EffectIter_s00addc60 {
    EffectNode_s00addc60*  mpNode;
    EffectNode_s00addc60** mpBucket;
    EffectIter_s00addc60(EffectNode_s00addc60* node, EffectNode_s00addc60** bucket) : mpNode(node), mpBucket(bucket) {}
    EffectIter_s00addc60(EffectNode_s00addc60** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    void IncrementBucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void Increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    EffectIter_s00addc60(const EffectIter_s00addc60& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
};
struct EffectMap_s00addc60 {
    char                   mAllocator;                     // +0x00
    EffectNode_s00addc60** mpBucketArray;                  // +0x04
    unsigned int           mnBucketCount;                  // +0x08
    unsigned int           mnElementCount;                 // +0x0c
    EffectIter_s00addc60 begin()
    {
        EffectIter_s00addc60 it(mpBucketArray);
        if (!it.mpNode)
            it.IncrementBucket();
        return it;
    }
    EffectIter_s00addc60 end() { return EffectIter_s00addc60(mpBucketArray + mnBucketCount); }
    EffectIter_s00addc60 FUN_00adc9f0(EffectIter_s00addc60 position);   // 0x00adc9f0 erase
};
inline bool operator!=(const EffectIter_s00addc60& a, const EffectIter_s00addc60& b) { return a.mpNode != b.mpNode; }
struct EffectOwner_s00addc60 {
    char                pad00[0xd0];
    EffectMap_s00addc60 mEffects;                          // +0xd0
};

// @ 0x00addc60  ?FUN_00addc60@s00addb50@@YIXPAUEffectOwner_s00addc60@1@H@Z
void __fastcall FUN_00addc60(EffectOwner_s00addc60* self, int /*edx*/)
{
    for (EffectIter_s00addc60 it = self->mEffects.begin(); it != self->mEffects.end();) {
        s00ad79d0::EditorRes effect(it.mpNode->mValue);
        if (effect.mpEffect && effect.mpEffect->IsRunning())
            it.Increment();
        else
            it = self->mEffects.FUN_00adc9f0(it);
    }
}

// ================================================================================
// 0x00addd90 -- byte-exact lifted source (the lifter alone).
// ================================================================================
namespace lift_addd90 {
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4();
};
struct C_00961d60 { int FUN_00961d60(unsigned int, unsigned int); };

// @ 0x00addd90
extern "C" void __fastcall FUN_00addd90(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1019;
    int t1020;
    t1005 = (int)(*(int*)((char*)((int)(self)) + 96));
    t1006 = (int)(*(int*)((char*)(t1005)));
    if (t1006 == (int)0) {
        t1005 = (int)(t1005 + (int)4);
        if ((int)*(int*)((char*)(t1005)) == t1006) {
            do {
                t1005 = (int)(t1005 + (int)4);
            } while ((int)*(int*)((char*)(t1005)) == (int)0);
        }
        t1006 = (int)(*(int*)((char*)(t1005)));
    }
    t1007 = (int)(*(int*)((char*)((int)(self)) + 100));
    t1008 = (int)((int)(self) + (int)92);
    t1009 = (int)(*(int*)((char*)(t1008) + 4));
    t1010 = (int)(*(int*)((char*)(t1009) + (t1007)*4));
    if (t1006 != t1010) {
        t1011 = (int)(t1005);
        do {
            t1012 = (int)(*(int*)((char*)(t1006) + 4));
            ((il2c_vc0*)(t1012))->s4();
            t1006 = (int)(*(int*)((char*)(t1006) + 8));
            if (t1006 == (int)0) {
                do {
                    t1006 = (int)(*(int*)((char*)(t1011) + 4));
                    t1011 = (int)(t1011 + (int)4);
                } while (t1006 == (int)0);
            }
        } while (t1006 != t1010);
    }
    t1018 = (int)(*(int*)((char*)(t1008) + 8));
    t1019 = (int)(*(int*)((char*)(t1008) + 4));
    t1020 = (int)(t1008);
    ((C_00961d60*)(t1020))->FUN_00961d60((unsigned int)(t1019), (unsigned int)(t1018));
    *(int*)((char*)(t1008) + 12) = (int)((int)0);
    return;
}
} // namespace lift_addd90


// ================================================================================
// 0x00adde90 -- cStringContext lookup / insert
// ================================================================================
} // namespace s00addb50
namespace eastl { extern void* gpEmptyBucketArray[]; }                     // 0x0154df28
namespace s00addb50 {

struct ContextEntry_s00adde90 { unsigned int slot; int value; };

// eastl::deque iterator over 32-entry blocks
struct ContextIter_s00adde90 {
    ContextEntry_s00adde90* mpCurrent;
    ContextEntry_s00adde90* mpBegin;
    ContextEntry_s00adde90* mpEnd;
    ContextEntry_s00adde90** mpCurrentArrayPtr;
    ContextIter_s00adde90(const ContextIter_s00adde90& other)
    {
        mpCurrent = other.mpCurrent;
        mpBegin = other.mpBegin;
        mpEnd = other.mpEnd;
        mpCurrentArrayPtr = other.mpCurrentArrayPtr;
    }
    bool operator==(const ContextIter_s00adde90& other) const { return mpCurrent == other.mpCurrent; }
    void Decrement()
    {
        if (mpCurrent == mpBegin) {
            --mpCurrentArrayPtr;
            mpBegin = *mpCurrentArrayPtr;
            mpEnd = mpBegin + 32;
            mpCurrent = mpEnd;
        }
        --mpCurrent;
    }
};
struct ContextQueue_s00adde90 {
    ContextIter_s00adde90 mBegin;                          // +0x00
    ContextIter_s00adde90 mEnd;                            // +0x10
    bool empty() const { return mBegin == mEnd; }
    ContextEntry_s00adde90& back()
    {
        ContextIter_s00adde90 it = mEnd;
        it.Decrement();
        return *it.mpCurrent;
    }
};

struct StringValue_s00adde90 { unsigned int x, y, z; };    // the 12-byte value the map holds

// eastl::hash_map<id, StringValue>
struct StringMap_s00adde90 {
    char          mAllocator;                              // +0x00
    void**        mpBucketArray;                           // +0x04
    unsigned int  mnBucketCount;                           // +0x08
    unsigned int  mnElementCount;                          // +0x0c
    float         mfMaxLoadFactor;                         // +0x10
    float         mfGrowthFactor;                          // +0x14
    unsigned int  mnNextResize;                            // +0x18
    StringMap_s00adde90() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f) { reset(); }
    void reset() { mnBucketCount = 1; mpBucketArray = eastl::gpEmptyBucketArray; mnElementCount = 0; mnNextResize = 0; }
};
struct ContextBase_s00adde90 { const void* vtable; };
struct ContextRef_s00adde90 {
    const void* vtable;                                    // +0x00
    int         mnRefCount;                                // +0x04
    ContextRef_s00adde90() { vtable = g_13ec458; mnRefCount = 0; }
};
// The two interfaces of a cStringContext with its own vtables
struct ContextInterfaces_s00adde90 : ContextBase_s00adde90 {
    int                  mField4;                          // +0x04
    ContextRef_s00adde90 mRef;                             // +0x08
    ContextInterfaces_s00adde90()
    {
        mRef.mnRefCount = 0;   // redundant (mRef's constructor did it); inferred: retail keeps the 0 in ebp, but has no second store
        vtable = g_145b81c;
        mRef.vtable = g_145b80c;
    }
};
// Simulator::cStringContext (0x30 bytes)
struct StringContext_s00adde90 : ContextInterfaces_s00adde90 {
    StringMap_s00adde90  mMap;                             // +0x10
    int                  mField2c;                         // +0x2c
};
struct Castable_s00adde90 {
    virtual void AddRef();
    virtual void Release();
    virtual void Reserved();
    virtual StringContext_s00adde90* Cast(unsigned int type);   // vtable +0x0c
};
struct TriggerMgr_s00adde90 {
    char                   pad000[0x118];
    ContextQueue_s00adde90 mQueue;                         // +0x118
    char                   pad138[0x10];
    unsigned int           mDefaultSlot;                   // +0x148
};

// @ 0x00adde90
void __fastcall FUN_00adde90(TriggerMgr_s00adde90* self, int /*edx*/, unsigned int id, const StringValue_s00adde90* value, unsigned int slot)
{
    if (slot == 0) {
        ContextQueue_s00adde90* queue = &self->mQueue;
        if (!queue->empty())
            slot = queue->back().slot;
        else
            slot = self->mDefaultSlot;
    }

    Castable_s00adde90* object = (Castable_s00adde90*)((NameTbl*)self)->Find(0x477df4b, slot);
    if (object == 0) {
        void* mem = operator new[](sizeof(StringContext_s00adde90), "Simulator/cStringContext", 0, 0, 0, 0);
        object = (Castable_s00adde90*)new (mem) StringContext_s00adde90;
        ((::s00adbca0::NameTbl*)self)->Insert(0x477df4b, (::s00adbca0::IRef*)object, slot);
        if (object == 0)
            return;
    }

    StringContext_s00adde90* context = object->Cast(0x477e049);
    if (context != 0)
        *(StringValue_s00adde90*)((::s00adbca0::Sub10*)&context->mMap)->GetValue(&id) = *value;
}

// ================================================================================
// 0x00addfa0 -- map find-or-insert (EditorRes payload)
// ================================================================================
struct il2c_fr0_s00addfa0 {
    int v_l120;
    char pad0[8];
    int v_l108[13];
    int v_l56;
    int v_l52[13];
};
struct il2c_vc0_s00addfa0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00addfa0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0145b2ec[];
extern "C" unsigned char g_0145b2f8[];
struct C_00ad91a0_s00addfa0 { void FUN_00ad91a0(unsigned int, unsigned int); };
struct C_00adb4a0_s00addfa0 { void FUN_00adb4a0(unsigned int, unsigned int, unsigned int); };
// @ 0x00addfa0
unsigned int __fastcall FUN_00addfa0(void* self, int /*edx*/, unsigned int* param_2)
{
    il2c_fr0_s00addfa0 fr0;
    ((C_00ad91a0_s00addfa0*)self)->FUN_00ad91a0((unsigned int)((int)&fr0.v_l120), (unsigned int)param_2);
    int t1011 = fr0.v_l120;
    if (t1011 != *(int*)((char*)*(int*)((char*)self + 4) + *(int*)((char*)self + 8)*4)) {
        return (unsigned int)(t1011 + 4);
    }
    (fr0.v_l108[1]) = 0;
    (fr0.v_l108[0]) = (int)g_0145b2f8;
    (fr0.v_l108[2]) = (int)g_0145b2ec;
    (fr0.v_l108[3]) = 0;
    fr0.v_l56 = *(int*)(char*)param_2;
    ((::s00ad79d0::EditorRes*)&fr0.v_l52)->::s00ad79d0::EditorRes::EditorRes(*(const ::s00ad79d0::EditorRes*)&fr0.v_l108);
    *(unsigned char*)&(fr0.v_l120) = 0;
    ((C_00adb4a0_s00addfa0*)self)->FUN_00adb4a0((unsigned int)((int)&fr0.v_l120), (unsigned int)((int)&fr0.v_l56), (unsigned int)fr0.v_l120);
    int t1029 = (fr0.v_l52[3]);
    int t1030 = fr0.v_l120 + 4;
    if (t1029 != 0) {
        ((il2c_vc0_s00addfa0*)t1029)->s1();
    }
    int t1036 = (fr0.v_l108[3]);
    if (t1036 != 0) {
        ((il2c_vc1_s00addfa0*)t1036)->s1();
    }
    return t1030;
}

// ================================================================================
// 0x00ade060: camera-override map accessor (nested port namespace preserved).
// ================================================================================
namespace port_00ade060 {
struct Vector3_s00addb50 { float x, y, z; Vector3_s00addb50(const Vector3_s00addb50& v) : x(v.x), y(v.y), z(v.z) {} };
struct Quaternion_s00addb50 {
    float x, y, z, w;
    Quaternion_s00addb50() {}
    Quaternion_s00addb50(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct ColorRGBA {
    float r, g, b, a;
    ColorRGBA(float x, float y, float z, float w) : r(x), g(y), b(z), a(w) {}
};
#define gvZero (*(const Vector3_s00addb50*)&::g_Vector3Zero)
struct Object {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void Release();                                         // +0xc0
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr() : mpObject(0) {}
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct CameraInfo {
    Vector3_s00addb50    mvPosition;
    Quaternion_s00addb50 mRotation;           // +0x0c
    ColorRGBA  mColor;              // +0x1c
    ObjectPtr  mpObject;            // +0x2c
    __forceinline CameraInfo() : mvPosition(gvZero), mRotation(), mColor(1.0f, 1.0f, 1.0f, 1.0f) { mRotation = Quaternion_s00addb50(0.0f, 0.0f, 0.0f, 0.0f); }
    CameraInfo(const CameraInfo& x);                                // 0x00ad7f00
};
struct Pair {
    int        first;
    CameraInfo second;
    Pair(const int& a, const CameraInfo& b) : first(a), second(b) {}
};
struct HashNode { Pair mValue; HashNode* mpNext; };
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    HashNode*  mpNode;
    HashNode** mpBucket;
    Iterator() {}
    Iterator(HashNode* pNode, HashNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Pair* operator->() const { return &mpNode->mValue; }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
struct InsertResult { Iterator first; bool second; };
// eastl::hash_map<int, CameraInfo>
struct CameraMap {
    int        mnHash;
    HashNode** mpBucketArray;       // +0x04
    unsigned   mnBucketCount;       // +0x08
    Iterator end() { return Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    Iterator find(const int& key);                                  // 0x00ad9310
    InsertResult insert(const Pair& value, InsertTag tag);          // 0x00adb590
    inline HashNode* FindNode(const int& key)
    {
        const Iterator it(find(key));
        return it.mpNode;
    }
    inline HashNode* Insert(const Pair& value)
    {
        const InsertResult result(insert(value, InsertTag(false)));
        return result.first.mpNode;
    }
    CameraInfo& operator[](const int& key);
};

// @ 0x00ade060
CameraInfo& CameraMap::operator[](const int& key)
{
    HashNode* const pNode = FindNode(key);
    if (pNode != mpBucketArray[mnBucketCount])
        return pNode->mValue.second;
    return Insert(Pair(key, CameraInfo()))->mValue.second;
}
}  // namespace port_00ade060

// ================================================================================
// 0x00ade190 -- eastl vector<AutoRefCount>::push_back
// ================================================================================
// @ 0x00ade190
void __fastcall FUN_00ade190(void* self, int /*edx*/, void** param_2)
{
    void** p2 = param_2;
    unsigned int* v = (unsigned int*)self;
    unsigned int cur = v[1];
    if (cur < v[2]) {
        v[1] = cur + 4;
        if (cur != 0) {
            void* o = *p2;
            *(void**)cur = o;
            if (o != 0) {
                VFN((char*)o + 8, 0, TC_v0)((char*)o + 8);
                return;
            }
        }
    } else {
        ((::s00adbca0::AutoRefVec*)self)->DoInsertValue((::s00adbca0::CountedObj**)cur, (::s00adbca0::CountedObj**)p2);
    }
}

// ================================================================================
// 0x00ade680 -- destructor
// ================================================================================
struct il2c_vc0_s00ade680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ade680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00ade680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00ade680 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00ade680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc5_s00ade680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0145b87c[];
extern "C" unsigned char g_0145b880[];
extern "C" unsigned char g_0145b8d0[];
struct C_0093dc70_s00ade680 { void FUN_0093dc70(unsigned int, unsigned int); };
struct C_00961d60_s00ade680 { void FUN_00961d60(unsigned int, unsigned int); };
struct C_00ad9160_s00ade680 { void FUN_00ad9160(); };
struct C_00d2c940_s00ade680 { void FUN_00d2c940(); };
struct il2c_m1_00ade680 {
    __forceinline int f_s00ade680(int t1009) {
        int t1050;
        int t1051;
        int t1058;
        int t1057;
        t1050 = (int)(*(int*)((char*)this + 8));
        t1051 = (int)(*(int*)((char*)this + 4));
        ((C_0093dc70_s00ade680*)((int)this))->FUN_0093dc70((unsigned int)(t1051), (unsigned int)(t1050));
        t1057 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1057)) {
            t1058 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1058);
        }
        return t1057;
    }
};
struct il2c_m2_00ade680 {
    __forceinline void f_s00ade680(int t1009, int t1057) {
        int t1062;
        int t1063;
        int t1069;
        t1062 = (int)(*(int*)((char*)this + 8));
        t1063 = (int)(*(int*)((char*)this + 4));
        ((void(__thiscall*)(void*, void*, unsigned int))&::s00adaad0::FUN_00adb680)(this, (void*)(t1063), (unsigned int)(t1062));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1057)) {
            t1069 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1069);
        }
    }
};
struct il2c_m3_00ade680 {
    __forceinline void f_s00ade680(int t1009, int t1057) {
        int t1073;
        int t1074;
        int t1080;
        t1073 = (int)(*(int*)((char*)this + 8));
        t1074 = (int)(*(int*)((char*)this + 4));
        ((void(__thiscall*)(void*, void*, unsigned int))&::s00adaad0::FUN_00adb680)(this, (void*)(t1074), (unsigned int)(t1073));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1057)) {
            t1080 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1080);
        }
    }
};
struct il2c_m4_00ade680 {
    __forceinline void f_s00ade680(int t1009, int t1057) {
        int t1084;
        int t1085;
        int t1091;
        t1084 = (int)(*(int*)((char*)this + 8));
        t1085 = (int)(*(int*)((char*)this + 4));
        ((void(__thiscall*)(void*, void*, unsigned int))&::s00adaad0::FUN_00adb680)(this, (void*)(t1085), (unsigned int)(t1084));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1057)) {
            t1091 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1091);
        }
    }
};
struct il2c_m5_00ade680 {
    __forceinline void f_s00ade680(int t1009, int t1057) {
        int t1099;
        int t1100;
        int t1106;
        t1099 = (int)(*(int*)((char*)this + 8));
        t1100 = (int)(*(int*)((char*)this + 4));
        ((C_00961d60_s00ade680*)((int)this))->FUN_00961d60((unsigned int)(t1100), (unsigned int)(t1099));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1057)) {
            t1106 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1106);
        }
    }
};
struct il2c_m6_00ade680 {
    __forceinline int f_s00ade680() {
        int t1008;
        int t1009;
        t1008 = (int)(*(int*)((char*)this));
        t1009 = (int)((int)0);
        if (t1008 != t1009) {
            if (t1008 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1008);
            }
        }
        return t1009;
    }
};
// @ 0x00ade680
void __fastcall FUN_00ade680(void* self, int /*edx*/)
{
    int t1003 = (int)self;
    *(int*)t1003 = (int)g_0145b8d0;
    *(int*)((char*)t1003 + 4) = (int)g_0145b880;
    *(int*)((char*)t1003 + 8) = (int)g_0145b87c;
    ((ObjVec_s00ad_92d0*)(t1003 + 428))->Destroy();
    int t1009 = ((il2c_m6_00ade680*)((int)(t1003 + 384)))->f_s00ade680();
    int t1013 = *(int*)((char*)t1003 + 364);
    if (t1013 != t1009) {
        ((il2c_vc0_s00ade680*)(t1013 + 8))->s1();
    }
    int t1020 = *(int*)((char*)t1003 + 360);
    if (t1020 != t1009) {
        ((il2c_vc1_s00ade680*)t1020)->s1();
    }
    int t1026 = *(int*)((char*)t1003 + 356);
    if (t1026 != t1009) {
        ((il2c_vc2_s00ade680*)t1026)->s1();
    }
    int t1032 = *(int*)((char*)t1003 + 320);
    if (t1032 != t1009) {
        ((il2c_vc3_s00ade680*)t1032)->s1();
    }
    int t1038 = *(int*)((char*)t1003 + 316);
    if (t1038 != t1009) {
        ((il2c_vc4_s00ade680*)t1038)->s3();
    }
    ((C_00d2c940_s00ade680*)(t1003 + 272))->FUN_00d2c940();
    int t1057 = ((il2c_m1_00ade680*)((int)(t1003 + 240)))->f_s00ade680(t1009);
    ((il2c_m2_00ade680*)((int)(t1003 + 208)))->f_s00ade680(t1009, t1057);
    ((il2c_m3_00ade680*)((int)(t1003 + 176)))->f_s00ade680(t1009, t1057);
    ((il2c_m4_00ade680*)((int)(t1003 + 144)))->f_s00ade680(t1009, t1057);
    ((C_00ad9160_s00ade680*)(t1003 + 124))->FUN_00ad9160();
    ((il2c_m5_00ade680*)((int)(t1003 + 92)))->f_s00ade680(t1009, t1057);
    int t1110 = *(int*)((char*)t1003 + 72);
    if (t1110 != t1009) {
        int t1114 = *(int*)((char*)t1003 + 84);
        int t1115 = *(int*)((char*)t1003 + 80);
        int t1116 = *(int*)((char*)t1003 + 76);
        *(int*)((char*)t1003 + 72) = t1009;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1110, (EA::Messaging::IHandler *)t1116, (unsigned int const *)t1115, (unsigned int)t1114, (int)((unsigned int)*(int*)((char*)t1003 + 88)));
    }
    int t1120 = *(int*)((char*)t1003 + 68);
    if (t1120 != t1009) {
        ((il2c_vc5_s00ade680*)t1120)->s3();
    }
    ((cGonzagoSubsystem*)(t1003 + 4))->cGonzagoSubsystem::~cGonzagoSubsystem();
    *(int*)t1003 = (int)g_013eb394;
}
} // namespace s00addb50

// ============================================================================
// s00ade8b0: SP::cCinematicManager::Initialize / ctor / Shutdown. The slice's
// AutoHandler, IHandlerRC, cAppStateManager, cCommandBase and cViewer are real
// header classes, so their stand-ins carry an _s00ade8b0 tag. The slice's own
// placement-new wrapper is omitted (the file's global overload is used). The
// unassigned 0x00adf390 SetEnabled is not included.
// ============================================================================
namespace s00ade8b0 {
typedef unsigned int u32;
typedef unsigned char u8;


// ---- ArgScript commands --------------------------------------------------------------
namespace ArgScript {
struct cCommandBase_s00ade8b0 {
    int mData[3];
    cCommandBase_s00ade8b0();                                            // 0x83c800
    virtual ~cCommandBase_s00ade8b0() {}
};
}

#define CINEMATIC_COMMAND(Name) \
    struct Name : ArgScript::cCommandBase_s00ade8b0 { virtual void ParseLine(); }

namespace Cinematic {
CINEMATIC_COMMAND(cLetterboxCmd);
CINEMATIC_COMMAND(cStartCameraCmd);
CINEMATIC_COMMAND(cPathCameraCmd);
CINEMATIC_COMMAND(cStopCameraCmd);
CINEMATIC_COMMAND(cTextCmd);
CINEMATIC_COMMAND(cTextUpperCmd);
CINEMATIC_COMMAND(cTextFromCodeCmd);
CINEMATIC_COMMAND(cScrollingTextCmd);
CINEMATIC_COMMAND(cStartEffectCmd);
CINEMATIC_COMMAND(cStopEffectCmd);
CINEMATIC_COMMAND(cSendMessageCmd);
CINEMATIC_COMMAND(cWaitCmd);
CINEMATIC_COMMAND(cStateDurationCmd);
CINEMATIC_COMMAND(cNextStateCmd);
CINEMATIC_COMMAND(cNextStateIfCmd);
CINEMATIC_COMMAND(cPauseGameCmd);
CINEMATIC_COMMAND(cUnpauseGameCmd);
CINEMATIC_COMMAND(cLetAIRunCmd);
CINEMATIC_COMMAND(cStartSoundCmd);
CINEMATIC_COMMAND(cStopSoundCmd);
CINEMATIC_COMMAND(cMixEventCmd);
CINEMATIC_COMMAND(cShowTimelineCmd);
CINEMATIC_COMMAND(cDisableEscExitCmd);
CINEMATIC_COMMAND(cEnableEscExitCmd);
CINEMATIC_COMMAND(cSetExitStateCmd);
CINEMATIC_COMMAND(cDisableDuringDemoCmd);
CINEMATIC_COMMAND(cPreserveCinematicCamViewCmd);
CINEMATIC_COMMAND(cShowUICmd);
CINEMATIC_COMMAND(cClearAreaAroundObjectCmd);
CINEMATIC_COMMAND(cBlackScreenCmd);
CINEMATIC_COMMAND(cAlphaObstaclesCmd);
CINEMATIC_COMMAND(cStopCinematicCmd);
CINEMATIC_COMMAND(cSwitchToExitStateCmd);

// Command keywords (const char* globals 0x15663f4..0x156647c).
const char* kLetterbox = "letterbox";
const char* kStartCamera = "startCamera";
const char* kPathCamera = "pathCamera";
const char* kStopCamera = "stopCamera";
const char* kText = "text";
const char* kTextUpper = "textUpper";
const char* kTextFromCode = "textFromCode";
const char* kScrollingText = "scrollingText";
const char* kStartEffect = "startEffect";
const char* kStopEffect = "stopEffect";
const char* kSendMessage = "sendMessage";
const char* kStateDuration = "stateDuration";
const char* kWait = "wait";
const char* kNextState = "nextState";
const char* kNextStateIf = "nextStateIf";
const char* kPauseGame = "pauseGame";
const char* kUnpauseGame = "unpauseGame";
const char* kLetAIRun = "letAIRun";
const char* kStartSound = "startSound";
const char* kStopSound = "stopSound";
const char* kMixEvent = "mixEvent";
const char* kShowTimeline = "showTimeline";
const char* kDisableEscExit = "disableEscExit";
const char* kEnableEscExit = "enableEscExit";
const char* kSetExitState = "setExitState";
const char* kDisableDuringDemo = "disableDuringDemo";
const char* kPreserveCinematicCamView = "preserveCinematicCamView";
const char* kShowUI = "showUI";
const char* kClearAreaAroundObject = "clearAreaAroundObject";
const char* kBlackScreen = "blackScreen";
const char* kAlphaObstacles = "alphaObstacles";
const char* kStopCinematic = "stopCinematic";
const char* kSwitchToExitState = "switchToExitState";

inline void InitCinematicActions() { ::FUN_00ad6f40(); }           // 0xad6f40
}

// ---- collaborators -------------------------------------------------------------------
namespace EA { namespace Messaging {
class IHandler_s00ade8b0 { public:
    virtual bool HandleMessage(u32 messageID, void* msg) = 0;
};
class IHandlerRC_s00ade8b0 : public IHandler_s00ade8b0 { public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~IHandlerRC_s00ade8b0() {}
};
struct IMessageServer {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void AddListener(IHandler_s00ade8b0* handler, u32 messageID);   // 0x20
    virtual void AddHandler(IHandler_s00ade8b0* handler, u32 messageID);    // 0x24
    virtual void s10();
    virtual void RemoveListener(IHandler_s00ade8b0* handler, u32 messageID, int priority);  // 0x2c
};
}}

// Objects whose vtable has AddRef/Release at slots 2/3 (camera manager, tutorial text).
struct RC23 {
    virtual void v0(); virtual void v1();
    virtual int AddRef();     // 0x08
    virtual int Release();    // 0x0c
};
// Objects with AddRef/Release at slots 0/1.
struct RC01 {
    virtual int AddRef();     // 0x00
    virtual int Release();    // 0x04
};

struct cICameraManager : RC23 {};
struct cAppStateManager_s00ade8b0 : RC01 {
    virtual void v2(); virtual void v3();
    virtual void Init(int);     // 0x10
    virtual void Shutdown();    // 0x14
};

struct cTextWindow {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03();
    virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07();
    virtual void w08(); virtual void w09(); virtual void w10(); virtual void w11();
    virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
    virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19();
    virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
    virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27();
    virtual void w28(); virtual void w29(); virtual void w30();
    virtual void SetFlag(int flag, int value);   // 0x7c
};
struct cSPTutorialText : RC23 {
    int pad04[0xb];
    cTextWindow* mWindow0;    // +0x30
    cTextWindow* mWindow1;    // +0x34
    int pad38[8];
    cSPTutorialText();        // 0xad8280
    void Setup();             // 0xad8300
    void SetVisible(int v) { ((::s00ad79d0::Screen*)this)->show((char)v); }   // 0xad87d0
    void Unload() { ((::CUID*)this)->FUN_00ad75c0(); }            // 0xad75c0
};

struct cViewer_s00ade8b0 : RC23 {
    u32 pad[(0x174 - 4) / 4];
    cViewer_s00ade8b0();                // 0x7c3f70
    void Init(int);           // 0x7c4dd0
    void Destroy();           // 0x7c3ba0
    ~cViewer_s00ade8b0();               // 0x7c4000
};

struct cSPApp {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03();
    virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
    virtual void a08(); virtual void a09(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13();
    virtual u32 GetCurrentModeID();               // 0x38
    virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18();
    virtual void a19();
    virtual cICameraManager* GetCameraManager();  // 0x50
};

struct WString {   // the locale's (begin, end) pair
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
};
struct cLocaleManager {
    virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4();
    virtual const WString* GetLocale();           // 0x14
};
struct cEffectsManager {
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
    virtual void SetOption(int option, int value);   // 0x98
};

namespace SP {
inline cSPApp* App() { return (cSPApp*)::SP::App(); }                                  // 0x67dd10
inline EA::Messaging::IMessageServer* MessageServer() { return (EA::Messaging::IMessageServer*)::SP::MessageServer(); } // 0x67dcc0
inline cEffectsManager* EffectsManager() { return (cEffectsManager*)::SP::EffectsManager(); }              // 0x67ddd0
extern "C" cLocaleManager* __cdecl StatusDisplay();                // 0x67de40
cAppStateManager_s00ade8b0* __cdecl AppStateManager();  // 0x7e57c0
}

// eastl::fixed_string<wchar_t, 16, true>
struct string16f {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocName;
    wchar_t* mpPoolBegin;
    wchar_t  mBuffer[16];

    string16f(const WString& x) {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 16;
        *mpBegin = 0;
        append(x.mpBegin, x.mpEnd);
    }
    ~string16f() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void append(const wchar_t* first, const wchar_t* last);   // 0x68cc10
};
bool __cdecl operator==(const string16f& a, const wchar_t* b);   // 0x6ab760

// AutoRefCount assignment.
template <class T> struct AutoRef {
    T* mp;
    AutoRef() : mp(0) {}
    AutoRef(T* p) : mp(p) { if (mp) mp->AddRef(); }
    AutoRef& operator=(T* p) {
        if (p != mp) {
            T* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
};

struct AutoHandler_s00ade8b0 {
    AutoHandler_s00ade8b0() : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}
    EA::Messaging::IMessageServer* mpServer;
    EA::Messaging::IHandler_s00ade8b0* mpHandler;
    const u32* mpIdArray;
    u32 mnIdArrayCount;
    int mnPriority;

    void Init(EA::Messaging::IMessageServer* server, EA::Messaging::IHandler_s00ade8b0* handler,
              const u32* ids, u32 count) {
        mpServer = server;
        mpHandler = handler;
        mpIdArray = ids;
        mnIdArrayCount = count;
        mnPriority = 0;
        if (server && handler)
            for (u32 i = 0; i < count; i++)
                server->AddHandler(handler, ids[i]);
    }
};

extern const u32 kCinematicMessages[0x27] = {   // 0x145b238
    0x04448b7a, 0x04448cb4, 0x04448b81, 0x05caabce, 0x04448b85, 0x05b70e8b, 0x047b92d6, 0x067a195b,
    0x0798207d, 0x07982226, 0x04448b88, 0x0445f6e8, 0x0445f729, 0x0440377c, 0x0449c44e, 0x04470a41,
    0x04518de0, 0x04485c77, 0x0750d599, 0x046ac0ac, 0x046ac986, 0x046d28ea, 0x0473eb8d, 0x0473eb91,
    0x04740862, 0x06133baa, 0x047691c0, 0x05d6b782, 0x0476ad30, 0x04dd9f67, 0x047feba4, 0x0493440d,
    0x0490cec8, 0x04cea5ff, 0x044ee075, 0x044ee076, 0x05dbc9c4, 0x05dbc9c8, 0x0636bf2d,
};

namespace SP {
class cIGonzagoSubsystem_s00ade8b0 { public:
    virtual int AddRef() = 0;              // slot 0
    virtual int Release() = 0;             // slot 1
    virtual void Initialize() = 0;         // slot 2
    virtual void Shutdown() = 0;           // slot 3
    virtual const void* GetClassName() = 0;// slot 4 (0xade860)
};

class RefCountTemplate { public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Destroy() = 0;
    int mRefCount;                             // +0x04
};

class cGonzagoSubsystem : public cIGonzagoSubsystem_s00ade8b0, public RefCountTemplate {
public:
    cGonzagoSubsystem();                       // 0xb5b960
    u32 mPreModeTransitionState;               // +0x0c
    u32 mPostModeTransitionState;              // +0x10
    u32 mCurrentTransition;                    // +0x14
    int mCurrentTransitionPhase;               // +0x18
};                                             // size 0x1c

extern "C" u32 g_154df28[];        // 0x0154df28 (the empty bucket array every hashtable starts with)

// eastl's policy with the constructor its header here lacks
struct RehashPolicy_s00ade8b0 : eastl::prime_rehash_policy {
    RehashPolicy_s00ade8b0(float maxLoadFactor = 1.0f)
    {
        mfMaxLoadFactor = maxLoadFactor;
        mfGrowthFactor = 2.0f;
        mnNextResize = 0;
    }
};

// eastl::hashtable default state: uninitialised pad00/pad1c, shared empty bucket.
struct Hashtable16 {                          // 0x20 bytes
    Hashtable16() : mnBucketCount(0), mnElementCount(0) { reset(); }
    void reset()
    {
        mpBucketArray = g_154df28;
        mnBucketCount = 1;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    u32 mPad00;                               // +0x00
    u32* mpBucketArray;                       // +0x04
    u32 mnBucketCount;                        // +0x08
    u32 mnElementCount;                       // +0x0c
    RehashPolicy_s00ade8b0 mRehashPolicy;     // +0x10
    u32 mPad1c;                               // +0x1c
};

struct cActionData;
struct ActionDataVector {                     // 0x14 bytes (retail sp_vector_allocator)
    ActionDataVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    cActionData** mpBegin;                    // +0x00
    cActionData** mpEnd;                      // +0x04
    cActionData** mpCapacity;                 // +0x08
    u32 mPad0c;                               // +0x0c
    u32 mPad10;                               // +0x10
    void Clear(cActionData** first, cActionData** last);   // 0x103c4f0
};

struct tQueueData {                           // 8 bytes
    u32 mID;                                  // +0x00
    u32 mParam;                               // +0x04
};

// The iterator of eastl::deque<tQueueData, allocator, 32>
struct QueueIterator {                        // 0x10 bytes
    tQueueData* mpCurrent;                    // +0x00
    tQueueData* mpBegin;                      // +0x04
    tQueueData* mpEnd;                        // +0x08
    tQueueData** mpCurrentArrayPtr;           // +0x0c
    QueueIterator() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
};

// eastl::queue<tQueueData, eastl::deque<tQueueData, allocator, 32> >
struct CinematicQueue {                       // 0x2c bytes
    tQueueData** mpPtrArray;                  // +0x00
    u32 mnPtrArraySize;                       // +0x04
    QueueIterator mItBegin;                   // +0x08 (0x118)
    QueueIterator mItEnd;                     // +0x18 (0x128)
    u32 mAllocator;                           // +0x28
    CinematicQueue() : mpPtrArray(0), mnPtrArraySize(0) { Init(0); }
    void Init(u32 n);                         // 0x00d2c490
};

// sp_fixed_vector<u32, 4> (mHighlightIDs)
struct HighlightIDs {                         // 0x28 bytes
    HighlightIDs() : mpPoolBegin(mBuffer) { mpBegin = mpEnd = mBuffer; mpCapacity = mpBegin + 4; }
    u32* mpBegin;                             // +0x00 (0x180)
    u32* mpEnd;                               // +0x04 (0x184)
    u32* mpCapacity;                          // +0x08 (0x188)
    u32 mPad0c;                               // +0x0c
    u32* mpPoolBegin;                         // +0x10 (0x190)
    u32 mPad14;                               // +0x14
    u32 mBuffer[4];                           // +0x18 (0x198)
};

class cSpatialObject;
struct cSpatialObjectFlags {
    u32 mPad0;                                // +0x00
    u32 mFlags;                               // +0x04
};
class cSpatialObject {
public:
#define VP(n) virtual void v##n();
    VP(0) VP(1) VP(2) VP(3) VP(4) VP(5) VP(6) VP(7) VP(8) VP(9)
    VP(10) VP(11) VP(12) VP(13) VP(14) VP(15) VP(16) VP(17) VP(18) VP(19)
    VP(20) VP(21) VP(22) VP(23) VP(24) VP(25) VP(26) VP(27) VP(28) VP(29)
    VP(30) VP(31) VP(32) VP(33) VP(34) VP(35) VP(36) VP(37) VP(38) VP(39)
    VP(40) VP(41) VP(42)
#undef VP
    virtual cSpatialObjectFlags* GetFlags();  // 0xac
};

// sp_fixed_vector<EA::AutoRefCount<cSpatialObject>, 128>
struct CapturedObjects {                      // 0x218 bytes
    CapturedObjects() : mAllocName(0) { mpEnd = mpBegin = mBuffer; mpCapacity = mpBegin + 128; }
    cSpatialObject** mpBegin;                 // +0x00 (0x1ac)
    cSpatialObject** mpEnd;                   // +0x04 (0x1b0)
    cSpatialObject** mpCapacity;              // +0x08 (0x1b4)
    u32 mPad0c;                               // +0x0c
    u32 mPad10;                               // +0x10
    u32 mAllocName;                           // +0x14 (0x1c0)
    cSpatialObject* mBuffer[128];             // +0x18 (0x1c4)
    void erase(cSpatialObject** first, cSpatialObject** last);   // 0xb48e40
};

// cCameraData / camera controller keep their refcounted IRefCount interface at +8.
class cCameraData {
public:
    u32 mPad0; u32 mPad1;
    RC01 mRC;
    int AddRef() { return mRC.AddRef(); }
    int Release() { return mRC.Release(); }
};
class cGameCinematicsCameraController {
public:
    RC01 mRC;
    int AddRef() { return mRC.AddRef(); }
    int Release() { return mRC.Release(); }
};
class cIVisualEffect_s00ade8b0 : public RC01 {};

class cCinematicManager : public EA::Messaging::IHandlerRC_s00ade8b0, public cGonzagoSubsystem {
public:
    virtual void AddCommand(const char* keyword, ArgScript::cCommandBase_s00ade8b0* cmd) = 0;   // 0x10
    virtual void Initialize();
    virtual void Shutdown();
    void LoadScripts();                                                           // 0xaddd20
    void SetEnabled(bool enabled);
    void DestroyContexts();                                                       // 0xaddd90
    void RemoveAction(u32 id);                                                    // 0xadde00
    cCinematicManager();

    void* mGetReferencedObjectDataCallback;  // +0x20
    float mTimer;                            // +0x24
    bool mLetAIRun;                          // +0x28
    bool mLetAvatarAIRun;                    // +0x29
    bool mCameraInited;                      // +0x2a
    bool mEscExitDisabled;                   // +0x2b
    int mStatus;                             // +0x2c
    float mDuration;                         // +0x30
    float mOpenState;                        // +0x34  pdb: mOpenState (padded to this ctor's 8-byte op)
    bool mWaiting;                           // +0x38
    bool mUseRealTime;                       // +0x39
    bool mWaitingForContinue;                // +0x3a
    bool mWaitingForButton;                  // +0x3b
    bool mForceStateSwitch;                  // +0x3c
    bool mSkipRequested;                     // +0x3d
    u8 pad3e[2];                             // +0x3e
    cViewer_s00ade8b0* mViewerCopy;          // +0x40
    AutoRef<cSPTutorialText> mTextPanel;     // +0x44
    AutoHandler_s00ade8b0 mAutoMessages;              // +0x48 (0x14)
    Hashtable16 mContextMap;                 // +0x5c (0x20)
    ActionDataVector mActionDataList;        // +0x7c (0x14)
    Hashtable16 mWaitEffects;                // +0x90 (0x20)
    Hashtable16 mNoWaitEffects;              // +0xb0 (0x20)
    Hashtable16 mPersistingEffects;          // +0xd0 (0x20)
    Hashtable16 mSounds;                     // +0xf0 (0x20)
    CinematicQueue mCinematicQueue;          // +0x110 (0x2c)
    AutoRef<cICameraManager> mCameraManager; // +0x13c
    AutoRef<cAppStateManager_s00ade8b0> mStateManager; // +0x140
    u32 mOrigCameraControllerID;             // +0x144
    u32 mFirstScriptID;                      // +0x148
    u32 mOrigState;                          // +0x14c
    u32 mNextState;                          // +0x150
    u32 mExitState;                          // +0x154
    u32 mCurrentModeID;                      // +0x158
    bool mInDemoMode;                        // +0x15c
    bool mHasNextState;                      // +0x15d
    bool mModal;                             // +0x15e
    bool mEnabled;                           // +0x15f
    int mGamePausedStatus;                   // +0x160
    AutoRef<cIVisualEffect_s00ade8b0> mPauseEffect;    // +0x164
    AutoRef<cGameCinematicsCameraController> mController;   // +0x168
    AutoRef<cCameraData> mCameraData;        // +0x16c
    bool mbSavedEventLogVisibility;          // +0x170
    bool mbSavedPauseKeyDisable;             // +0x171
    bool mbPreserveCinematicCamView;         // +0x172
    u8 pad173;                               // +0x173
    u32 mFourCC;                             // +0x174
    float mHighlightTime;                    // +0x178
    bool mbHighlight;                        // +0x17c
    u8 pad17d[3];                            // +0x17d
    HighlightIDs mHighlightIDs;              // +0x180 (0x28)
    u32 mHighlightCount;                     // +0x1a8
    CapturedObjects mCapturedObjects;        // +0x1ac (0x218)
    u32 mStateNameParam;                     // +0x3c4
};

// @ 0x00ade8b0
void cCinematicManager::Initialize()
{
    using namespace Cinematic;

    mCameraManager = App()->GetCameraManager();
    mStateManager = AppStateManager();
    mStateManager->Init(0);

    AddCommand(kLetterbox, new("Simulator", 0, 0, 0, 0) cLetterboxCmd());
    AddCommand(kStartCamera, new("Simulator", 0, 0, 0, 0) cStartCameraCmd());
    AddCommand(kPathCamera, new("Simulator", 0, 0, 0, 0) cPathCameraCmd());
    AddCommand(kStopCamera, new("Simulator", 0, 0, 0, 0) cStopCameraCmd());
    AddCommand(kText, new("Simulator", 0, 0, 0, 0) cTextCmd());
    AddCommand(kTextUpper, new("Simulator", 0, 0, 0, 0) cTextUpperCmd());
    AddCommand(kTextFromCode, new("Simulator", 0, 0, 0, 0) cTextFromCodeCmd());
    AddCommand(kScrollingText, new("Simulator", 0, 0, 0, 0) cScrollingTextCmd());
    AddCommand(kStartEffect, new("Simulator", 0, 0, 0, 0) cStartEffectCmd());
    AddCommand(kStopEffect, new("Simulator", 0, 0, 0, 0) cStopEffectCmd());
    AddCommand(kSendMessage, new("Simulator", 0, 0, 0, 0) cSendMessageCmd());
    AddCommand(kWait, new("Simulator", 0, 0, 0, 0) cWaitCmd());
    AddCommand(kStateDuration, new("Simulator", 0, 0, 0, 0) cStateDurationCmd());
    AddCommand(kNextState, new("Simulator", 0, 0, 0, 0) cNextStateCmd());
    AddCommand(kNextStateIf, new("Simulator", 0, 0, 0, 0) cNextStateIfCmd());
    AddCommand(kPauseGame, new("Simulator", 0, 0, 0, 0) cPauseGameCmd());
    AddCommand(kUnpauseGame, new("Simulator", 0, 0, 0, 0) cUnpauseGameCmd());
    AddCommand(kLetAIRun, new("Simulator", 0, 0, 0, 0) cLetAIRunCmd());
    AddCommand(kStartSound, new("Simulator", 0, 0, 0, 0) cStartSoundCmd());
    AddCommand(kStopSound, new("Simulator", 0, 0, 0, 0) cStopSoundCmd());
    AddCommand(kMixEvent, new("Simulator", 0, 0, 0, 0) cMixEventCmd());
    AddCommand(kShowTimeline, new("Simulator", 0, 0, 0, 0) cShowTimelineCmd());
    AddCommand(kDisableEscExit, new("Simulator", 0, 0, 0, 0) cDisableEscExitCmd());
    AddCommand(kEnableEscExit, new("Simulator", 0, 0, 0, 0) cEnableEscExitCmd());
    AddCommand(kSetExitState, new("Simulator", 0, 0, 0, 0) cSetExitStateCmd());
    AddCommand(kDisableDuringDemo, new("Simulator", 0, 0, 0, 0) cDisableDuringDemoCmd());
    AddCommand(kPreserveCinematicCamView, new("Simulator", 0, 0, 0, 0) cPreserveCinematicCamViewCmd());
    AddCommand(kShowUI, new("Simulator", 0, 0, 0, 0) cShowUICmd());
    AddCommand(kClearAreaAroundObject, new("Simulator", 0, 0, 0, 0) cClearAreaAroundObjectCmd());
    AddCommand(kBlackScreen, new("Simulator", 0, 0, 0, 0) cBlackScreenCmd());
    AddCommand(kAlphaObstacles, new("Simulator", 0, 0, 0, 0) cAlphaObstaclesCmd());
    AddCommand(kStopCinematic, new("Simulator", 0, 0, 0, 0) cStopCinematicCmd());
    AddCommand(kSwitchToExitState, new("Simulator", 0, 0, 0, 0) cSwitchToExitStateCmd());

    InitCinematicActions();

    mAutoMessages.Init(SP::MessageServer(), this, kCinematicMessages, 0x27);
    SP::MessageServer()->AddListener(this, 0x2319915);
    SP::MessageServer()->AddListener(this, 0xe11331);
    SP::MessageServer()->AddListener(this, 0x2800a7f);

    mTextPanel = new("Simulator", 0, 0, 0, 0) cSPTutorialText();
    if (mTextPanel) {
        mTextPanel->Setup();
        mTextPanel->SetVisible(0);
        cSPTutorialText* text = mTextPanel;
        text->mWindow0->SetFlag(1, 0);
        text->mWindow1->SetFlag(1, 0);
    }

    mViewerCopy = new("Simulator", 0, 0, 0, 0) cViewer_s00ade8b0();
    mViewerCopy->Init(0);

    LoadScripts();
    mCameraInited = false;
    mCurrentModeID = App()->GetCurrentModeID();

    string16f locale(*StatusDisplay()->GetLocale());
    if (locale == L"en-us" || locale == L"en-gb")
        EffectsManager()->SetOption(4, 1);
    else
        EffectsManager()->SetOption(4, 0);
}

// @ 0x00adf420
cCinematicManager::cCinematicManager()
    : mGetReferencedObjectDataCallback(0),
      mTimer(0.0f),
      mLetAIRun(false),
      mLetAvatarAIRun(false),
      mCameraInited(false),
      mEscExitDisabled(false),
      mStatus(0),
      mDuration(FLT_MIN),
      mOpenState(0.0f),
      mWaiting(false),
      mWaitingForContinue(false),
      mWaitingForButton(false),
      mForceStateSwitch(false),
      mSkipRequested(false),
      mViewerCopy(0),
      mFirstScriptID(0),
      mOrigState(0),
      mNextState(0),
      mExitState(0xffffffff),
      mInDemoMode(false),
      mHasNextState(false),
      mModal(true),
      mEnabled(true),
      mGamePausedStatus(0),
      mFourCC(0),
      mHighlightTime(0.0f),
      mbHighlight(false),
      mHighlightCount(0),
      mStateNameParam(0)
{
}

// @ 0x00adf690
void cCinematicManager::Shutdown()
{
    mCameraManager = 0;
    mController = 0;
    mCameraData = 0;

    DestroyContexts();
    mActionDataList.Clear(mActionDataList.mpBegin, mActionDataList.mpEnd);

    if (mTextPanel) {
        mTextPanel->Unload();
        mTextPanel = 0;
    }

    if (mStateManager) {
        mStateManager->Shutdown();
        mStateManager = 0;
    }

    if (mViewerCopy) {
        mViewerCopy->Destroy();
        delete mViewerCopy;
        mViewerCopy = 0;
    }

    if (mAutoMessages.mpServer) {
        EA::Messaging::IMessageServer* server = mAutoMessages.mpServer;
        mAutoMessages.mpServer = 0;
        ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)server, (::EA::Messaging::IHandler*)mAutoMessages.mpHandler,
                      mAutoMessages.mpIdArray, mAutoMessages.mnIdArrayCount,
                      mAutoMessages.mnPriority);
    }

    SP::MessageServer()->RemoveListener(this, 0x2319915, -9999);
    SP::MessageServer()->RemoveListener(this, 0xe11331, -9999);
    SP::MessageServer()->RemoveListener(this, 0x2800a7f, -9999);

    for (cSpatialObject** it = mCapturedObjects.mpBegin; it != mCapturedObjects.mpEnd; ++it) {
        cSpatialObject* obj = *it;
        if (obj && obj->GetFlags())
            obj->GetFlags()->mFlags |= 1;
    }
    CapturedObjects& objs = mCapturedObjects;
    ((::cSpatialVec*)&objs)->erase((::cGameObject**)objs.mpBegin, (::cGameObject**)objs.mpEnd);
}
} // namespace SP
} // namespace s00ade8b0

// ============================================================================
// s00adf840: simulator-screen reset / mode transition / reset-all. The unassigned
// 0x00ae0080 / 0x00ae00d0 / 0x00ae0640 / 0x00ae0700 belong to _at_00ae0000.cpp and
// are intentionally omitted. VFN is redefined locally (undef first).
// ============================================================================
namespace s00adf840 {
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed char    i8;

#undef VFN
#define VFN(o, off, T) ((T)(*(void***)(o))[((off) >> 2)])

// ------------------------------------------------------------- thiscall thunk types
typedef void  (__thiscall *TC_v0)(void*);
typedef void* (__thiscall *TC_p0)(void*);
typedef char  (__thiscall *TC_c0)(void*);
typedef char  (__thiscall *TC_ci)(void*, int);
typedef int   (__thiscall *TC_i0)(void*);
typedef void  (__thiscall *TC_i1)(void*, int);
typedef void  (__thiscall *TC_ii)(void*, int, int);
typedef void  (__thiscall *TC_iii)(void*, int, int, int);
typedef void* (__thiscall *TC_pi)(void*, int);
typedef void* (__thiscall *TC_pii)(void*, int, int);
typedef void* (__thiscall *TC_piii)(void*, int, int, int);
typedef void  (__thiscall *TC_ps)(void*, const char*);
typedef void  (__thiscall *TC_iiiv)(void*, int, void*, int);
typedef void  (__thiscall *TC_piv)(void*, int, void*);
typedef void* (__thiscall *TC_psr)(void*, const char*);

// ------------------------------------------------------------- literals / vtables
extern "C" const float g_15664a8;  // 0x015664a8  (tiny timer sentinel)
extern "C" float KF_13f9428;      // 0x013f9428  (0.001f)
extern "C" float KF_13f4fd0;      // 0x013f4fd0  (4294967296.0f)
extern "C" float KF_1485720;      // 0x01485720  (1.0f)
extern "C" float KF_1470f1c;      // 0x01470f1c  (2.0f)
extern "C" float KF_167a548;      // 0x0167a548
extern "C" float KF_167a54c;      // 0x0167a54c
extern "C" float KF_167a550;      // 0x0167a550
extern "C" char  D_154df28[];     // 0x0154df28
extern "C" char  VT_145b918[];    // 0x0145b918
extern "C" char  VT_145b908[];    // 0x0145b908
extern "C" char  S_switchExit[];  // 0x0145b004  "switchToExitState"
extern "C" int*  g_pModeFlags = 0;    // 0x016f6ee0

// ------------------------------------------------------------- cdecl callees
extern "C" void* __cdecl SP_NounManager();        // 0x00b3d300
extern "C" void* __cdecl FUN_00b3d240();          // 0x00b3d240
extern "C" void* __cdecl FUN_00b3d230(void*);     // 0x00b3d230
extern "C" void* __cdecl GetSystemAT();  // 0x00a206f0
extern "C" void* __cdecl FUN_00c83c90(void*, void*, void*); // 0x00c83c90
extern "C" void  __cdecl FUN_00d2ca90(void*);     // 0x00d2ca90
extern "C" void* __cdecl FUN_00b3d3c0();         // 0x00b3d3c0  returns the camera manager singleton
extern "C" void __cdecl cSPPieMenu_HideUTFMenu(int);       // 0x00b7c810  HideUTFMenu
extern "C" char  __cdecl FUN_00b7c780();          // 0x00b7c780
extern "C" char  __cdecl FUN_00ad71f0(void*);     // 0x00ad71f0
extern "C" void** __cdecl FUN_00ad81b0(void**, void**, void**, char (__cdecl*)(void*)); // 0x00ad81b0

// ------------------------------------------------------------- thiscall callee stubs
} using namespace ::s00adf840; struct HashTable {
    void  decPauseGate(int id) { ((::SP::cGameTimeManager*)this)->DecPauseGate(id); }         // 0x00b32250
    int   pauseGates(int);           // 0x00b320d0
    void  togglePause(int);          // 0x00b32280
    void  vecErase(void*, void*);    // 0x0103c4f0
    void  vecDestroy(void* a, void* b) { ((void(__thiscall*)(void*, void*, unsigned int))&::s00adaad0::FUN_00adb680)(this, a, (unsigned int)b); }  // 0x00adb680
    void  vecRelease(void*, unsigned int);  // 0x0093dc70
    void  vecEraseAuto(void*, void*);// 0x00b48e40
    void  opDE00(int n) { ((void(__thiscall*)(void*, unsigned int))&::s00addb50::FUN_00adde00)(this, n); }               // 0x00adde00
    void  op0F6F0();                 // 0x00b0f6f0
    char  op5C0DD0() { return ((::cAchievementsController_s005c_0dd0*)this)->IsDisabled(); }   // 0x005c0dd0
    void  setupB10(int, int);        // 0x00ad8b10
    int   fnC490();                  // 0x00adc490
    void  fnDC60();                  // 0x00addc60
    void  fnDB50();                  // 0x00addb50
    char  fnB2A0(void*, void*);      // 0x00adb2a0
    void  fnD2C9B0();                // 0x00d2c9b0
    void* getTribe();                // 0x00c22f50
    int   fnC14750(int);             // 0x00c14750
    char  fnC232C0();                // 0x00c232c0
    void  fnC26C80();                // 0x00c26c80
    void  fnB453A0(void*);           // 0x00b453a0
    void  removeNoun(void*);         // 0x00b225d0
    void  htBegin(void*);            // 0x00594410
    void  copyViewer(void*, char, char); // 0x007c50b0
    void* camLoc(void*);             // 0x00ad7b90  CamInfo::getLocation, this = the placement
    void  pushCamera(void*, float, int, int, int); // 0x00b76d20  this = FUN_00b3d3c0()
}; namespace s00adf840 { using ::HashTable;

// ------------------------------------------------------------- message object
struct Msg {                                         // SP::MessageBasicRC<5>, 0x40 bytes
    void* vtbl;                                      // +0x00
    volatile long rc;                                // +0x04
    u32 f08, f0c, f10, f14, f18, f1c;                // +0x08
    u32 pad20[4];                                    // +0x20
    u32 id;                                          // +0x30
    u32 pad34;                                       // +0x34
    u32 f38;                                         // +0x38
    u32 f3c;                                         // +0x3c
    void Destruct() { ((::SlotMessage*)this)->Destruct(); }   // 0x00421cf0
};

// ------------------------------------------------------------- support types
struct CamData { float f[0x0d]; };                   // 0x34-byte camera placement

// ------------------------------------------------------------- members of the simulator object
using ::s00ad79d0::EditorRes;
using ::s00adaad0::SoundValue;
using ::s00adaad0::SoundTable;
using ::s00adaad0::SoundIter;

// eastl::hash_map<u32, EditorRes>, 0x20 bytes
struct EditorResourceNode {
    u32 mKey;                                        // +0x00
    EditorRes mValue;                                // +0x04
    EditorResourceNode* mpNext;                              // +0x38
};
struct EditorResourceIter {
    EditorResourceNode* mpNode;
    EditorResourceNode** mpBucket;
    explicit EditorResourceIter(EditorResourceNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    EditorResourceIter(EditorResourceNode* node, EditorResourceNode** bucket) : mpNode(node), mpBucket(bucket) {}
    void IncrementBucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    void Increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
    bool operator!=(const EditorResourceIter& x) const { return mpNode != x.mpNode; }
    EditorResourceIter(const ::s00adbca0::IterA& i)
        : mpNode((EditorResourceNode*)i.mpNode), mpBucket((EditorResourceNode**)i.mpBucket) {}
};
struct EditorResourceMap {
    int mFunctors;                                   // +0x00
    EditorResourceNode** mpBucketArray;                      // +0x04
    u32 mnBucketCount;                               // +0x08
    u32 mnElementCount;                              // +0x0c
    char pad10[0x10];
    EditorResourceIter begin() { EditorResourceIter i(mpBucketArray); if (!i.mpNode) i.IncrementBucket(); return i; }
    EditorResourceIter end() { return EditorResourceIter(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    void clear() { ((HashTable*)this)->vecDestroy(mpBucketArray, (void*)mnBucketCount); mnElementCount = 0; }
    __forceinline EditorResourceIter erase(const EditorResourceIter& i)
    {
        // The result is the same pair of pointers under its other name.
        return *(const EditorResourceIter*)&(const ::s00adbca0::IterA&)((::s00adbca0::HTbl*)this)->eraseA(
            ::s00adbca0::IterA((::s00adbca0::BigNode*)i.mpNode, (::s00adbca0::BigNode**)i.mpBucket));   // 0x00adc9f0
    }
    // find-or-insert (0x00addfa0)
    EditorRes& operator[](const u32& key)
    {
        typedef u32 (__thiscall* FindOrInsert)(void*, const u32*);
        return *(EditorRes*)((FindOrInsert)&::s00addb50::FUN_00addfa0)(this, &key);
    }
};

static inline void Clear(SoundTable& sounds)
{
    ((HashTable*)&sounds)->vecRelease(sounds.mpBucketArray, sounds.mnBucketCount);
    sounds.mnElementCount = 0;
}

struct SimObject {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42();
    virtual int* GetFlagHolder();                    // 0xac, the flags are at +4 of the result
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void Release();                          // 0xc0
};
// the vectors at +0x180 and +0x1ac; clear() is eastl's erase(begin, end)
struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    void clear() { erase(mpBegin, mpEnd); }
    void erase(int* first, int* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
    }
};
struct ObjectVector {
    SimObject** mpBegin;
    SimObject** mpEnd;
    SimObject** mpCapacity;
    void clear() { erase(mpBegin, mpEnd); }
    void erase(SimObject** first, SimObject** last)
    {
        SimObject** const newEnd = (SimObject**)FUN_00c83c90(last, mpEnd, first);
        DestroyRange(newEnd, mpEnd);
        mpEnd -= last - first;
    }
    static void DestroyRange(SimObject** first, SimObject** last)
    {
        for (; first < last; ++first)
            if (*first)
                (*first)->Release();
    }
};

struct SimWindow {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void SetFlag(int flag, int on);          // 0x7c
};
struct SimMessageServer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void PostMSG(u32 id, void* data, void* context);   // 0x14
};
struct SimBehaviorManager {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11();                              // 0x2c
};
struct SimStateMachine {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void Enter(int mode);                    // 0x28
};
struct SimApp {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual int GetGameModeID();                     // 0x38
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21();
    virtual void* GetViewer();                       // 0x58
};
struct SimHelper168 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22();                              // 0x58
    char pad04[0x10b - 4];
    bool m10b;                                       // +0x10b
};

// ------------------------------------------------------------- the simulator object
struct Sim {
    char pad00[0x2a];
    bool m2a;                                        // +0x2a
    char pad2b;
    int m2c;                                         // +0x2c, a mode is running
    float m30;                                       // +0x30
    float m34;                                       // +0x34
    bool m38;                                        // +0x38
    char pad39;
    bool m3a, m3b, m3c, m3d;                         // +0x3a
    char pad3e[2];
    void* mpViewer;                                  // +0x40, SP::cViewer
    ::s00ad79d0::Screen* mpScreen;                   // +0x44
    char pad48[0x7c - 0x48];
    void* m7c;                                       // +0x7c, begin and end of a vector
    void* m80;                                       // +0x80
    char pad84[0x90 - 0x84];
    EditorResourceMap mEffects;                              // +0x90
    EditorResourceMap mModeEffects;                          // +0xb0
    EditorResourceMap mKeptEffects;                          // +0xd0
    SoundTable mSounds;                              // +0xf0
    char pad100[0x140 - 0x100];
    SimStateMachine* mpState;                        // +0x140
    int m144;                                        // +0x144
    int mMode;                                       // +0x148
    int m14c;                                        // +0x14c
    char pad150[4];
    int m154;                                        // +0x154
    int m158;                                        // +0x158, the game mode the app was in
    bool m15c, m15d;                                 // +0x15c
    char pad15e[2];
    int mPauseKind;                                  // +0x160
    char pad164[4];
    SimHelper168* mp168;                             // +0x168
    char pad16c[4];
    bool m170, m171;                                 // +0x170
    char pad172[2];
    int m174;                                        // +0x174
    float m178;                                      // +0x178
    bool m17c;                                       // +0x17c
    char pad17d[3];
    IntVector m180;                                  // +0x180
    char pad18c[0x1ac - 0x18c];
    ObjectVector mObjects;                           // +0x1ac
    char pad1b8[0x200 - 0x1b8];

    void reset();                                    // 0x00adf840
    int  enterMode(int, u8, u8, u8, int);            // 0x00adfd60
    void resetAll();                                 // 0x00adffd0
    void start();                                    // 0x00ae0080
    int  updateEffects();                            // 0x00add1a0, true when no effect is left
    void step(int n) { ((void(__thiscall*)(void*, unsigned int))&::s00adaad0::FUN_00adb0b0)(this, n); }                                  // 0x00adb0b0
    void stopCinematic() { ((::s00ad79d0::Sim*)this)->stopCinematic(); }   // 0x00ad7d60
};
typedef char Sim_size_check[sizeof(Sim) == 0x200 ? 1 : -1];

// ------------------------------------------------------------- cinematic object context
namespace Simulator {
struct cObjectContext {
    void* vt0;      // +0x00
    int   f04;      // +0x04
    void* vt08;     // +0x08
    int   f0c;      // +0x0c
    int   f10;      // +0x10
    void* f14;      // +0x14
    int   f18;      // +0x18
    int   f1c;      // +0x1c
    float f20;      // +0x20
    float f24;      // +0x24
    int   f28;      // +0x28
    int   f2c;      // +0x2c
    void* f30;      // +0x30
    void* f34;      // +0x34
    void* f38;      // +0x38
    int   f3c;      // +0x3c
    int   f40;      // +0x40
    int   f44;      // +0x44
    char  buf[0x10];// +0x48
    cObjectContext();
};
}

// ------------------------------------------------------------- tribe / noun manager
struct TribeMgr {
    char raw[0x40];
    void update();                                   // 0x00ae0700
};

// ================================================================================================
// Moves every effect of one map that follows a cinematic target to where that target is now, and drops the ones
// that have stopped or whose target is nowhere.
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)

// The point a cinematic object reports when it has no position.
static __forceinline bool IsInvalidPoint(const ::s00adbca0::Vector3_s00adbca0& p)
{
    return p.x == ::s00adbca0::g_156649c.x && p.y == ::s00adbca0::g_156649c.y && p.z == ::s00adbca0::g_156649c.z;
}

static __forceinline const ::s00adbca0::Vector3_s00adbca0& VectorAt(const float& x)
{
    return *(const ::s00adbca0::Vector3_s00adbca0*)&x;
}

// The mode effects that follow a cinematic object.
static __forceinline void UpdateModeEffects(Sim* self)
{
    EditorResourceIter it = self->mModeEffects.begin();
    while (it != self->mModeEffects.end()) {
        EditorRes effect(it.mpNode->mValue);
        if (!effect.mpEffect || !effect.mpEffect->IsRunning()) {
            it = self->mModeEffects.erase(it);
        } else if (!effect.b28 || !effect.f30) {
            it.Increment();
        } else {
            ::s00adbca0::Holder target;
            ((::s00adbca0::Placer*)self)->Lookup(effect.f30, &target);
            const ::s00adbca0::Vector3_s00adbca0* position = &::s00adbca0::PositionOf(target);
            _WriteBarrier();   // keeps the two selects on target.obj apart
            const ::s00adbca0::Quat* orientation = target.obj ? target.obj->GetOrientation() : &target.rot;
            ::s00adbca0::Matrix3 buffer;
            const ::s00adbca0::Matrix3 rotation = *::s00adbca0::QuatToMatrix(&buffer, orientation);
            if (target.obj)
                target.obj->GetScaleB();
            if (target.obj)
                target.obj->GetBounds();
            if (IsInvalidPoint(*position)) {
                effect.mpEffect->Stop(true);
                effect.mpEffect = 0;
                it = self->mModeEffects.erase(it);
            } else {
                ::s00adbca0::Transform_s00adbca0 transform;
                const ::s00adbca0::PoseVector turned =
                    rotation.Rotate(VectorAt(effect.f10));
                transform.SetTranslation(::s00adbca0::PoseVector(turned.x + position->x, turned.y + position->y,
                                                                 turned.z + position->z));
                transform.SetRotation(rotation);
                effect.mpEffect->SetSourceTransform(&transform);
                it.Increment();
            }
        }
    }
}

// @ 0x00add1a0
int Sim::updateEffects()
{
    UpdateModeEffects(this);

    EditorResourceMap& effects = mEffects;
    const EditorResourceIter first = effects.begin();
    EditorResourceIter it = first;
    while (it != effects.end()) {
        EditorRes effect(it.mpNode->mValue);
        if (!effect.mpEffect || !effect.mpEffect->IsRunning()) {
            it = effects.erase(it);
        } else if (!effect.b28 || !effect.f30) {
            it.Increment();
        } else {
            ::s00adbca0::Holder target;
            ((::s00adbca0::Placer*)this)->Lookup(effect.f30, &target);
            const ::s00adbca0::Vector3_s00adbca0* position = target.obj ? target.obj->GetPosition() : &target.pos;
            _WriteBarrier();   // keeps the two selects on target.obj apart
            const ::s00adbca0::Quat* orientation = target.obj ? target.obj->GetOrientation() : &target.rot;
            ::s00adbca0::Matrix3 buffer;
            const ::s00adbca0::Matrix3 rotation = *::s00adbca0::QuatToMatrix(&buffer, orientation);
            if (IsInvalidPoint(*position)) {
                effect.mpEffect->Stop(true);
                effect.mpEffect = 0;
                it = effects.erase(it);
            } else {
                ::s00adbca0::Transform_s00adbca0 transform;
                const ::s00adbca0::PoseVector turned =
                    rotation.RotateByRows(VectorAt(effect.f10));
                transform.SetTranslation(::s00adbca0::PoseVector(turned.x + position->x, turned.y + position->y,
                                                                 turned.z + position->z));
                transform.SetRotation(rotation);
                effect.mpEffect->SetSourceTransform(&transform);
                it.Increment();
            }
        }
    }
    return mEffects.mnElementCount == 0;
}

// ================================================================================================
// @ 0x00adf840
// Leaves the running mode: stops its effects and sounds, gives the camera and the pause gate back, and clears the lists.
void Sim::reset()
{
    m34 = 0.0f;
    m38 = false;
    m3a = false;
    m3b = false;
    m3c = false;
    m30 = FLT_MIN;
    m3d = false;
    m14c = 0;
    m174 = 0;
    m178 = 0.0f;
    m17c = false;
    m180.clear();

    if (mPauseKind != 0) {
        if (mPauseKind == 2) {
            SP::cGameTimeManager* const time = SP::GameTimeManager();
            time->DecPauseGate(0x600c4ae);
        } else {
            SP::cGameTimeManager* const time = SP::GameTimeManager();
            time->DecPauseGate(0x4bf38a5);
        }
        mPauseKind = 0;
        stopCinematic();
    }

    ((SimMessageServer*)SP::MessageServer())->PostMSG(0x533b6aa4, 0, 0);
    mpScreen->CloseModal();
    mpScreen->show(0);
    ((SimWindow*)mpScreen->win[4])->SetFlag(1, 0);
    ((HashTable*)&m7c)->vecErase(m7c, m80);

    {
        EditorResourceIter it = mModeEffects.begin();
        while (it != mModeEffects.end()) {
            EditorRes effect(it.mpNode->mValue);
            if (effect.mpEffect && effect.mpEffect->IsRunning()) {
                if (effect.b2c) {
                    ((::s00ad8b10::Self&)mKeptEffects[it.mpNode->mKey]).FUN_00ad8e80(&effect);   // operator=
                } else if (effect.mbHardStop) {
                    effect.mpEffect->Stop(true);
                    effect.mpEffect = 0;
                } else {
                    effect.mpEffect->Stop(false);
                    effect.mpEffect = 0;
                }
            }
            it.Increment();
        }
    }
    {
        const EditorResourceIter first = mEffects.begin();
        EditorResourceIter it = first;
        while (it != mEffects.end()) {
            EditorRes effect(it.mpNode->mValue);
            if (effect.mpEffect && effect.mpEffect->IsRunning()) {
                if (effect.mbHardStop)
                    effect.mpEffect->Stop(true);
                else
                    effect.mpEffect->Stop(false);
                effect.mpEffect = 0;
            }
            it.Increment();
        }
    }
    mEffects.clear();
    mModeEffects.clear();
    step(0);

    {
        SoundIter it = mSounds.begin();
        const SoundIter end = mSounds.end();
        for (; it != end; it.Increment()) {
            const SoundValue sound = it.mpNode->mValue;
            if (::s00adaad0::AudioSys* const audio = (::s00adaad0::AudioSys*)::EA::Audio::GetSystemAT())
                audio->a11(sound.mHandle);
        }
    }
    Clear(mSounds);
    ((HashTable*)this)->opDE00(mMode);

    if (m2a) {
        if (m158 == ((SimApp*)SP::App())->GetGameModeID()) {
            mp168->m10b = true;
            mp168->s22();
            if (m171)
                ((HashTable*)mpViewer)->copyViewer(((SimApp*)SP::App())->GetViewer(), 0, 0);
            ((HashTable*)((SimApp*)SP::App())->GetViewer())->copyViewer(mpViewer, 0, 0);
            ((::s00adaad0::S5cde0*)SP::GonzagoSystem())->f(m144);
            if (void* const camera = SP::ActiveGameCamera())
                ((HashTable*)camera)->op0F6F0();
        }
    }
    m171 = false;
    ((cSPUIEventLog*)SP::EventLog())->SetVisibility(m170);
    m2c = 0;
    m15d = false;
    m2a = false;
    m154 = -1;
    m15c = false;
    mpState->Enter(m14c);
    ((SimBehaviorManager*)SP::BehaviorManager())->s11();

    for (SimObject** p = mObjects.mpBegin; p != mObjects.mpEnd; ++p) {
        SimObject* const object = *p;
        if (object && object->GetFlagHolder()) {
            int& flags = object->GetFlagHolder()[1];
            flags |= 1;
        }
    }
    mObjects.clear();
    ((SimMessageServer*)SP::MessageServer())->PostMSG(0x604c6f4, 0, 0);
}

// ================================================================================================
// Views of the slots and members enterMode touches.
struct EffectsVt_s00adfd60 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38(int, int);    // 0x98
};
struct ServerVt_s00adfd60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);    // 0x14
};
struct ModeEntry_s00adfd60 { int mode; int flag; };
struct ModeStack_s00adfd60 {
    char pad_0[24];
    ModeEntry_s00adfd60* mpEnd;
    char pad_1c[4];
    int mpCapacity;
};
struct Vec_s00adfd60 { int mpBegin; int mpEnd; };
struct Object_s00adfd60 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual int v43();
};
struct State_s00adfd60 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int CanEnter(int mode);     // 0x24
    virtual void Enter(int mode);       // 0x28
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual int GetExit(int name);      // 0x38
};
struct SimState_s00adfd60 {
    char pad_0[40];
    unsigned char f_28;
    unsigned char f_29;
    char pad_2a[1];
    unsigned char f_2b;
    int f_2c;
    char pad_30[224];
    ModeStack_s00adfd60 mModes;    // +0x110
    char pad_134[12];
    State_s00adfd60* mpState;      // +0x140
    char pad_144[4];
    int mMode;                     // +0x148
    char pad_14c[8];
    int f_154;
    char pad_158[24];
    unsigned char f_170;
    unsigned char f_171;
    char pad_172[2];
    int f_174;
    float f_178;
    unsigned char f_17c;
    char pad_17d[7];
    int mListEnd;                  // +0x184
    char pad_188[36];
    int mObjectsBegin;             // +0x1ac
    int mObjectsEnd;               // +0x1b0
};
struct IntRef_s00adfd60 { int value; };

struct Msg_s00adfd60 { int m[16]; };

// @ 0x00adfd60
int Sim::enterMode(int mode, u8 a2, u8 a3, u8 a4, int a5)
{
    SimState_s00adfd60* self = (SimState_s00adfd60*)this;
    int buf1[2];
    Msg_s00adfd60 n1;
    if (mode == -1) {
        return 0;
    }
    if (self->f_2c != 0) {
        if ((unsigned char)a3 == 0) {
            return 0;
        }
        ModeStack_s00adfd60* obj1 = &self->mModes;
        *(unsigned char*)&buf1[1] = a2;
        ModeEntry_s00adfd60* obj2 = obj1->mpEnd;
        int n2 = (int)obj2 + 8;
        *&buf1[0] = mode;
        if (n2 != obj1->mpCapacity) {
            obj1->mpEnd = (ModeEntry_s00adfd60*)n2;
            if (obj2 != 0) {
                int n3 = *&buf1[1];
                obj2->mode = mode;
                obj2->flag = n3;
                return mode;
            }
        } else {
            ((cAllocPool*)obj1)->Allocate((void**)&buf1);
        }
        return mode;
    }
    float f1 = 0.0f;
    self->f_2c = 1;
    self->f_28 = 0;
    self->f_29 = 0;
    self->f_2b = 0;
    self->f_174 = 0;
    self->f_178 = f1;
    self->f_17c = 0;
    Vec_s00adfd60* list = (Vec_s00adfd60*)((char*)this + 0x180);
    int n4 = list->mpEnd;
    int n5 = list->mpBegin;
    IntRef_s00adfd60* op1 = (IntRef_s00adfd60*)&self->mListEnd;
    memcpy((void*)n5, (void*)n4, op1->value - n4);
    int n6 = -((n4 - n5) >> 2);
    int n7 = n6 + n6;
    self->mListEnd += n7 + n7;
    ((EffectsVt_s00adfd60*)SP::EffectsManager())->s38(6, 1);
    *g_pModeFlags |= 4;
    int n8 = self->mObjectsBegin;
    Vec_s00adfd60* obj3 = (Vec_s00adfd60*)&self->mObjectsBegin;
    if (n8 != self->mObjectsEnd) {
        do {
            Object_s00adfd60* obj4 = (Object_s00adfd60*)*(int*)n8;
            if (obj4 != 0) {
                if (obj4->v43() != 0) {
                    *(int*)(obj4->v43() + 4) |= 1;
                }
            }
            n8 += 4;
        } while (n8 != self->mObjectsEnd);
    }
    ((::cSpatialVec*)obj3)->erase((::cGameObject**)obj3->mpBegin, (::cGameObject**)obj3->mpEnd);
    HashTable* log = (HashTable*)SP::EventLog();
    int r1 = log->op5C0DD0();
    int n9 = 0;
    self->f_170 = r1;
    ((cSPUIEventLog*)SP::EventLog())->SetVisibility(n9 != 0);
    if (FUN_00b7c780() != 0) {
        cSPPieMenu_HideUTFMenu(1);
    }
    ((::s00ad8b10::Self*)this)->FUN_00ad8b10((char)a2, (char)a5);
    State_s00adfd60* obj6 = self->mpState;
    self->f_154 = -1;
    self->mMode = mode;
    if ((unsigned char)obj6->CanEnter(mode) != 0) {
        self->mpState->Enter(mode);
    } else {
        State_s00adfd60* obj7 = self->mpState;
        obj7->Enter(obj7->GetExit((int)S_switchExit));
        n9 = 0;
    }
    int r2 = (int)SP::GameInputManager();
    *(int*)((char*)r2 + 0x110) += 1;
    self->f_171 = 0;
    if ((unsigned char)a4 != 0) {
        *&n1.m[12] = n9;
        *&n1.m[0] = (int)vtbl_UI_BehaviorMessage;
        _InterlockedExchange((long volatile*)&n1.m[1], 0);
        *&n1.m[0] = (int)vtbl_SlotMessage;
        *&n1.m[14] = n9;
        *&n1.m[12] = 0x46ac0ac;
        *&n1.m[2] = n9;
        *&n1.m[4] = n9;
        *&n1.m[6] = n9;
        ((ServerVt_s00adfd60*)SP::MessageServer())->s5(0x46ac0ac, (int)&n1.m, n9);
        ((Msg*)&n1)->Destruct();
    }
    ((ServerVt_s00adfd60*)SP::MessageServer())->s5(0x604c6e0, n9, n9);
    return mode;
}

// ================================================================================================
// @ 0x00adffd0
void Sim::resetAll()
{
    if (m2c == 0)
        return;
    reset();
    {
        void* em = SP::EffectsManager();
        VFN(em, 0x98, TC_ii)(em, 6, 0);
        *g_pModeFlags &= ~4;
        void* gim = SP::GameInputManager();
        --*(int*)((char*)gim + 0x110);
    }
    {
        Msg msg;
        msg.id = 0;
        msg.vtbl = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&msg.rc, 0);
        msg.vtbl = vtbl_SlotMessage;
        msg.f38 = 0;
        msg.f08 = mMode;
        mMode = 0;
        void* ms = SP::MessageServer();
        VFN(ms, 0x14, TC_iiiv)(ms, 0x44f1189, &msg, 0);
        msg.Destruct();
    }
}
} // namespace s00adf840

// Globals this file owns
char g_145a6f4[] = "Simulator/cVignetteContext";   // 0x0145a6f4
namespace s00ad20e0 {
float kf_145a5c8 = 3.402823466e+38f;   // 0x0145a5c8
}
namespace s00ad33d0 {
float kEpsilon = 1.5258789e-05f;   // 0x0145a5cc
}
namespace s00ad8b10 {
const char DAT_013f5f24[] = "off";   // 0x013f5f24
const char DAT_013f5f28[] = "on";   // 0x013f5f28
const char DAT_01412cec[] = "radius";   // 0x01412cec
const char DAT_0145b678[] = "radio";   // 0x0145b678
const char DAT_0145b680[] = "caption";   // 0x0145b680
const char DAT_0145b688[] = "thought";   // 0x0145b688
const char DAT_0145b690[] = "speech";   // 0x0145b690
const char DAT_0145b698[] = "actors";   // 0x0145b698
const char DAT_0145b6a0[] = "types";   // 0x0145b6a0
}

// ============================================================================
// The members the slices above declare on their local classes, forwarded to the definitions (in this file or in the
// class's own header). Every forwarder is inline, so the callers keep calling the definition directly.
// ============================================================================
#include "SP/cViewer.h"
#include "cSPUILayout.h"
#include "SP/cPlanetModel.h"
#include "SP/MathHelpers.h"
#include "SP/EditorUtils/EditorExportUtilities.h"
#include "EA/EAString.h"

// Classes of other files with no header.
struct XformMsg { XformMsg(); };                                 // SPGonzago/SPUISpace.cpp, 0x00434040
class CTerrainCam {                                              // SPGonzago/_at_00eb0000.cpp
public:
    void SetZ(float v);
    void SetQuad(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
    void ZeroVectors();
};

// ::SP::cViewer (SPEngine/SPGraphicsViewer.cpp)
namespace s00ade8b0 {
__forceinline void cViewer_s00ade8b0::Init(int windowed) { ((::SP::cViewer*)this)->Init(windowed != 0); }
__forceinline void cViewer_s00ade8b0::Destroy() { ((::SP::cViewer*)this)->Shutdown(); }
__forceinline void cSPTutorialText::Setup() { ((::s00ad79d0::Screen*)this)->init(); }
}
namespace s00adaad0 {
__forceinline float cViewer_s00adaad0::GetFieldOfView() { return ((::SP::cViewer*)this)->GetFovH(); }
__forceinline void cViewer_s00adaad0::GetTransform(XForm* out) { ((::SP::cViewer*)this)->GetTransform((cSPTransform*)out); }
}
namespace s00ad79d0 {
__forceinline void* cSPUILayout_s00ad79d0::ctor() { return new ((void*)this) ::cSPUILayout; }
__forceinline void cSPUILayout_s00ad79d0::Init(void* key, int flag, void* arg)
    { ((::cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)key, flag != 0, (unsigned int)arg); }
}

// The action target (CActionTarget above; s00ad79d0::CamInfo is its accessor view)
namespace s00ad20e0 {
}
namespace s00ad2ae0 {
__forceinline cActionTarget::cActionTarget() { ((::CActionTarget*)this)->::CActionTarget::CActionTarget(); }
__forceinline float cActionTarget::GetScaleA() { return ((::s00ad79d0::CamInfo*)this)->getV0(); }
__forceinline float cActionTarget::GetScaleB() { return ((::s00ad79d0::CamInfo*)this)->getV1(); }
}
namespace s00ad3190 {
__forceinline void Transform_s00ad0000::Init() { ((::CActionTarget*)this)->::CActionTarget::CActionTarget(); }
}
namespace s00ad33d0 {
__forceinline cActionTarget::cActionTarget() { ((::CActionTarget*)this)->::CActionTarget::CActionTarget(); }
__forceinline ActionData* ActionData::Init() { return (ActionData*)((::s00ad79d0::EditorRes*)this)->ctor(); }
}
namespace s00ad3f10 {
__forceinline void cActionTarget::m_00ad7940() { ((::CActionTarget*)this)->::CActionTarget::CActionTarget(); }
}
__forceinline float cActionTarget::GetScaleA() { return ((::s00ad79d0::CamInfo*)this)->getV0(); }
__forceinline float cActionTarget::GetScaleB() { return ((::s00ad79d0::CamInfo*)this)->getV1(); }
namespace s00addb50 {
__forceinline void C_00ad9160_s00ade680::FUN_00ad9160() { ((::s00ad8b10::Self*)this)->FUN_00ad9160(); }
}

// The editor resource constructor (s00ad79d0::EditorRes, 0x00ad7c30)
namespace s00ad5ac0 {
__forceinline EditorRes* __fastcall FUN_00ad7c30(EditorRes* p) { return (EditorRes*)((::s00ad79d0::EditorRes*)p)->ctor(); }
__forceinline ActorInfo* __fastcall FUN_00ad59e0(ActorInfo* p) { ((::s00ad4b60::ActorInfo*)p)->::s00ad4b60::ActorInfo::ActorInfo(); return p; }
}
namespace s00ad4b60 {
__forceinline void* __fastcall EditorResourceCtor(void* p) { return ((::s00ad79d0::EditorRes*)p)->ctor(); }
}
__forceinline void* EditorResCtor::ctor() { return ((::s00ad79d0::EditorRes*)this)->ctor(); }
namespace s00ad79d0 {
__forceinline void* cSPUISubtitles::ctor() { return new ((void*)this) ::Subtitles; }
}

// The global accessors (0x00b3d350 is ::SP::PlanetModel, 0x00b3d4d0 ::SP::TribeRelationshipManager)
namespace s00ad2ae0 {
__forceinline XformMsg::XformMsg() { ((::XformMsg*)this)->::XformMsg::XformMsg(); }
}
namespace s00ad3190 {
__forceinline Vector3_s0059aed0 Normalize(const Vector3_s0059aed0& v)
{
    Vector3_s0059aed0 r;
    ::SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&r, (const rw::math::fpu::Vector3Template<float, 0>*)&v);
    return r;
}
}
namespace s00ad33d0 {
}
__forceinline cXformMsg::cXformMsg() { ((::XformMsg*)this)->::XformMsg::XformMsg(); }
__forceinline cSPQuaternion_s00ad3f70 QuaternionFromMatrix(const cSPMatrix3_s00ad3f70& m)
    { cSPQuaternion_s00ad3f70 q; Matrix33ToQuaternion((float*)&q, (const float*)&m); return q; }
namespace s00adaad0 {
__forceinline void* __cdecl FUN_0093c6d0(void* out, const void* in)
    { return EA::ConvertToString16((eastl::string16*)out, *(const eastl::string8*)in); }
__forceinline void EMat::SetValue(float v) { ((::CTerrainCam*)this)->SetZ(v); }
__forceinline void EMat::Update() { ((::CTerrainCam*)this)->ZeroVectors(); }
}
namespace s00adbca0 {
}
namespace s00ad20e0 {
}
namespace s00adbca0 {
}
namespace s00ad2ae0 {
}
namespace s00ad33d0 {
__forceinline float cPlanetModel::GetWaterHeight() { return ((::SP::cPlanetModel*)this)->GetWaterHeight(); }
}
__forceinline cSPVector3_s00ad3f70 cPlanetModel::ClampToSurface(const cSPVector3_s00ad3f70& src)
{
    const cSPVector3 r = ((::SP::cPlanetModel*)this)->DirectionToSurfaceOrWaterPosition(*(const cSPVector3*)&src);
    return *(const cSPVector3_s00ad3f70*)&r;
}
