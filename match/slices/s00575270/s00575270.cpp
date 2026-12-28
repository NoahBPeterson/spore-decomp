// slice s00575270
// SP::cAppModeEditorBase methods, optimized module (/O2 /arch:SSE /fp:fast).
// Member offsets are taken from the disassembly (retail differs from the 2008 PDB
// by +4 on the early members).
#include <new>
#include <string.h>
#include <math.h>
#include "types.h"

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8

// ---------------------------------------------------------------------------
// Stub interfaces (vtable slots at the observed offsets)
// ---------------------------------------------------------------------------
struct VObj {                       // object at cAppModeEditorBase+0x8c
    virtual void slot0(int);
    virtual int  slot1();
};

struct IPlayerUI {                  // *[self+0x74]+0xc
    PV8 PV4 PV2
    virtual bool IsUIGroupEnabled(uint32_t);      // +0x38
};

void*           __cdecl EditorTuning();
void*           __cdecl FXManager();

// --- TestCondition (0x575810) helpers ---
struct IConfigManager {             // ConfigManager() 0x67dd30
    PV8 PV4
    virtual int Query(uint32_t id);               // +0x30
};
IConfigManager* __cdecl ConfigManager();

struct cEffectsWorld {              // object at cAppModeEditorBase+0x90
    char pad0[0x58];
    int  mMode;                                   // +0x58 (current tool/mode id)
};
struct cSPPlayModeUI {              // object at *[self+0x74]+0xc
    bool IsUIGroupEnabled(uint32_t group);        // 0x635890
};
struct cSPPlayMode {                // object at cAppModeEditorBase+0x74
    char pad0[0xc];
    cSPPlayModeUI* mpUI;                          // +0x0c
};
struct cSPPaletteUI {               // object at cAppModeEditorBase+0x3bc
    bool IsPaintByNumber();                       // 0x5ca920
};
struct cDevFlags {                  // object at cAppModeEditorBase+0x4d0: one bool per debug/editor option
    bool f[0x22];
};
struct IEditorEntries {             // object at cAppModeEditorBase+0x42c
    PV
    virtual int Query(int);                       // +0x04
};

// direct-call helpers on the parts palette
struct cPartsPalette {
    void Reset(int, int);                         // 0x43cfc0
    void SomeA();                                 // 0x43cad0
    void SomeB();                                 // 0x43c710
};

namespace SP {
class cAppModeEditorBase {
public:
    char pad[0x458];
    // --- observed offsets ---
    void  SetEconomyValue();                      // 0x575270 (renamed)
    void  ResetEconomy();                         // 0x5754c0
    void  DoSomePaletteThing();                   // 0x575790
    void  StopSomething();                        // 0x5757b0
    bool  TestCondition(uint32_t);                // 0x575810
    void  GetSomething1(int);                     // 0x575e20
    int   GetSomething2();                        // 0x575e50
    bool  SomeBool(char);                         // 0x575eb0
    void  SetupCameraUI();                        // 0x575f20
    void  ToggleCameraMode();                     // 0x575f70
    void  UpdateSpineVertebra(uint32_t ms);       // 0x575520
};
}

using SP::cAppModeEditorBase;

template <typename T> static inline T* Field(void* self, uint32_t off) {
    return *(T**)((char*)self + off);
}
template <typename T> static inline T Value(void* self, uint32_t off) {
    return *(T*)((char*)self + off);
}
template <typename T> static inline T& Ref(void* self, uint32_t off) {
    return *(T*)((char*)self + off);
}
static inline char& ByteRef(void* self, uint32_t off) {
    return *(char*)((char*)self + off);
}

// @ 0x00575790
void cAppModeEditorBase::DoSomePaletteThing()
{
    cPartsPalette* p = Field<cPartsPalette>(this, 0xd4);
    if (p)
        p->Reset(0, 1);
}

// @ 0x00575e20
void cAppModeEditorBase::GetSomething1(int arg)
{
    if (Ref<int>(this, 0x1d0) == Value<int>(this, 0x1d4)) {
        void* p = Field<void>(this, 0x1c0);
        if (p == 0 || Value<char>(p, 0x35) == 0) {
            Field<VObj>(this, 0x8c)->slot0(arg);
        }
    }
}

// @ 0x00575e50
int cAppModeEditorBase::GetSomething2()
{
    int v = Value<int>(this, 0x1d0);
    if (v == Value<int>(this, 0x1d4)) {
        void* p = Field<void>(this, 0x1c0);
        if (p != 0 && Value<char>(p, 0x35) != 0)
            return Value<int>(p, 0x40);
        int r = Field<VObj>(this, 0x8c)->slot1();
        return r;
    }
    return v;
}

// @ 0x005757b0
void cAppModeEditorBase::StopSomething()
{
    if (Field<cPartsPalette>(this, 0xd4)) {
        Field<cPartsPalette>(this, 0xd4)->SomeA();
        Field<cPartsPalette>(this, 0xd4)->SomeB();
    }
    if (Value<char>(this, 0x4d4) != 0) {
        void* fx = FXManager();
        if (fx) {
            // fx->Fade(0x1002, 0.0f, 0.0f, 1)
            typedef void (__thiscall *FadeFn)(void*, uint32_t, float, float, int);
            FadeFn f = *(FadeFn*)(*(void***)fx + 7);
            f(fx, 0x1002, 0.0f, 0.0f, 1);
        }
        ByteRef(this, 0x4d4) = 0;
    }
}

// ---------------------------------------------------------------------------
// Economy setup (0x575270 / 0x5754c0)
// ---------------------------------------------------------------------------
#include <intrin.h>
#include <xmmintrin.h>
#include "sse_helpers.h"

extern int g_defaultInt;                          // 0x015d1160
struct EProperty {                                // EA::Property entry (flags +0x10, type +0x12)
    char* data; unsigned pad[3]; unsigned short flags; unsigned short type;
    int* GetIntExt();                             // 0x0041e990
    float* GetFloatExt();                         // 0x0041ea70
    void* GetStorage() { if (flags & 0x30) { return data; } else if (type) return this; return 0; }
    int* GetIntInline() {
        if (type == 9 || type == 0x10) { return (int*)GetStorage(); }
        return &g_defaultInt;
    }
};
struct IEPropMap {                                // object at cAppModeEditorBase+0x24
    PV8 PV
    virtual bool Find(uint32_t id, EProperty** out);   // +0x24
    virtual EProperty* Get(uint32_t id);               // +0x28
};
struct IEconTarget {                              // object at cAppModeEditorBase+0x434
    PV8 PV
    virtual void Set(int idx, int value);         // +0x24
};
struct cDirectPropList { bool GetDescription(uint32_t id); };   // 0x006a25a0
extern cDirectPropList* g_sAppProperties;         // 0x015fd918

// @ 0x00575270
void cAppModeEditorBase::SetEconomyValue()
{
    EProperty* e;
    g_sAppProperties->GetDescription(0x677d3ea);
    if (Field<IEPropMap>(this, 0x24) && Field<IEPropMap>(this, 0x24)->Find(0x9187aee3, &e) && e->type == 9)
        Ref<int>(this, 0x2dc) = *e->GetIntExt();
    if (Field<IEPropMap>(this, 0x24) && Field<IEPropMap>(this, 0x24)->Find(0x47c1d1b, &e) && e->type == 9)
        Ref<int>(this, 0x2e0) = *e->GetIntExt();
    if (Field<IEPropMap>(this, 0x24) && Field<IEPropMap>(this, 0x24)->Find(0x4dbc51f, &e) && e->type == 9)
        Ref<int>(this, 0x2e4) = *e->GetIntExt();
    Ref<float>(this, 0x2ec) = 0.0f;
    if (Field<IEPropMap>(this, 0x24) && Field<IEPropMap>(this, 0x24)->Find(0x66f72ae, &e) && e->type == 0xd)
        Ref<float>(this, 0x2ec) = *e->GetFloatExt();
    Ref<int>(this, 0x2e8) = -1;
    if (Field<IEPropMap>(this, 0x24) && Field<IEPropMap>(this, 0x24)->Find(0x684a675, &e) && e->type == 9)
        Ref<int>(this, 0x2e8) = *e->GetIntExt();
    if (Ref<int>(this, 0x2dc) == 0)
        Ref<int>(this, 0x2dc) = -1;
    if (Ref<int>(this, 0x2e0) == 0)
        Ref<int>(this, 0x2e0) = -1;
    if (Ref<int>(this, 0x2e4) == 0)
        Ref<int>(this, 0x2e4) = -1;
    int v = Value<int>(this, 0x2dc);
    if (v != -1) Field<IEconTarget>(this, 0x434)->Set(1, v);
    else Field<IEconTarget>(this, 0x434)->Set(1, 0x7fffffff);
    v = Value<int>(this, 0x2e0);
    if (v != -1) Field<IEconTarget>(this, 0x434)->Set(2, v);
    else Field<IEconTarget>(this, 0x434)->Set(2, 0x7fffffff);
    v = Value<int>(this, 0x2e4);
    if (v != -1) Field<IEconTarget>(this, 0x434)->Set(3, v);
    else Field<IEconTarget>(this, 0x434)->Set(3, 0x7fffffff);
    float f = Value<float>(this, 0x2ec);
    if (f > 0.0f)
        Field<IEconTarget>(this, 0x434)->Set(4, SseFloorToInt(Value<float>(this, 0x2ec)));
    else
        Field<IEconTarget>(this, 0x434)->Set(4, 0x7fffffff);
    v = Value<int>(this, 0x2e8);
    if (v != -1) Field<IEconTarget>(this, 0x434)->Set(5, v);
    else Field<IEconTarget>(this, 0x434)->Set(5, 0x7fffffff);
}

// @ 0x005754c0
void cAppModeEditorBase::ResetEconomy()
{
    IEconTarget* target = Field<IEconTarget>(this, 0x434);
    EProperty* p = Field<IEPropMap>(this, 0x24)->Get(0xb1b76a19);
    target->Set(0, *p->GetIntInline());
    SetEconomyValue();
}

// ---------------------------------------------------------------------------
// Spine vertebra update (0x575520)
// ---------------------------------------------------------------------------
struct ISkinMgr {                                 // object at cAppModeEditorBase+0x148
    PV2 PV
    virtual int Query(uint32_t id);               // +0x0c
};
struct EV4 { float x, y, z, w; };
struct EV3 { float x, y, z; };
struct cEditorTuning7 {                           // EditorTuning() (0x401070)
    char pad0[0x20];
    EV4 v20; EV4 v30; EV4 v40; EV4 v50;
    char pad60[0xb4 - 0x60];
    float mTimeScale;                             // +0xb4
};
cEditorTuning7* __cdecl GetEditorTuning7();       // 0x401070
struct cVertebraModel { char pad0[0x58]; float mValue; };
struct cSPEditorBlock {
    char pad0[0x10];
    cVertebraModel* mModel;                       // +0x10
    void SetValue(float v);                       // 0x440c00
    void SetVec(const EV3* v);                    // 0x440bc0
};
cSPEditorBlock* __cdecl NextBlock(cSPEditorBlock* b);   // 0x4a5970
struct cSpineHelper {
    char pad0[0xe8];
    cSPEditorBlock* mFirstBlock;                  // +0xe8
    void SetEnabled(int on);                      // 0x5ce210
};

// The parts of the editor that color its vertebrae.
namespace spine_look {
struct Vector3 { float x, y, z; Vector3() {} Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {} Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {} };
struct ColorAlpha { Vector3 mColor; float mAlpha; };
struct Tuning { char pad00[0x20]; ColorAlpha mPainted, mBuilding, mSelected, mNormal; char pad60[0xb4 - 0x60]; float mFadeTime; };   // +0x20, +0x30, +0x40, +0x50, +0xb4
struct Object { virtual void v00(); virtual void v04(); virtual void v08(); virtual void* AsInterface(uint32_t id); };
struct Model { char pad[0x58]; float mAlpha; };
struct Block {
    char pad[0x10]; Model* mpModel;
    void SetAlpha(float alpha) { ((cSPEditorBlock*)this)->SetValue(alpha); }
    void SetColor(const Vector3& color) { ((cSPEditorBlock*)this)->SetVec((const EV3*)&color); }
};
inline Block* FindNextVertebra(Block* block) { return (Block*)NextBlock((cSPEditorBlock*)block); }
struct SpineHelper { char pad[0xe8]; Block* mpFirst; void SetEnabled(bool enabled) { ((cSpineHelper*)this)->SetEnabled(enabled); } };
struct Editor {
    char pad000[0xcc]; Block* mpActive;          // +0xcc
    char pad0d0[0xe8 - 0xd0]; bool mbPainted, mbBuilding;   // +0xe8, +0xe9
    char pad0ea[0x148 - 0xea]; Object* mpTool; SpineHelper* mpSpine;   // +0x148, +0x14c
    char pad150[0x320 - 0x150]; uint32_t* mpModesBegin; uint32_t* mpModesEnd;   // +0x320
};
inline uint32_t* Find(uint32_t* first, uint32_t* last, uint32_t value) { while (first != last && *first != value) ++first; return first; }
inline bool Has(Object* object, uint32_t id) { return object && object->AsInterface(id); }
}  // namespace spine_look

// @ 0x00575520
void cAppModeEditorBase::UpdateSpineVertebra(uint32_t milliseconds)
{
    using namespace spine_look;
    Editor* const editor = (Editor*)this;
    const bool a = Has(editor->mpTool, 0x5fde642e);
    const bool b = Has(editor->mpTool, 0xbb46d99a);
    uint32_t* const last = editor->mpModesEnd;
    const bool hasMode = Find(editor->mpModesBegin, last, 0xbb46d99a) != last;
    Tuning* const tuning = (Tuning*)GetEditorTuning7();
    const ColorAlpha* look = &tuning->mNormal;
    if (editor->mbBuilding || a || b)
        look = &tuning->mBuilding;
    else if (editor->mbPainted)
        look = &tuning->mPainted;
    const float alpha = look->mAlpha;
    const Vector3 color = look->mColor;
    float step;
    if (tuning->mFadeTime == 0.0f)
        step = 1.0f;
    else
        step = (milliseconds * 0.001f) / tuning->mFadeTime;
    for (Block* block = editor->mpSpine->mpFirst; block; block = FindNextVertebra(block)) {
        float goal = alpha;
        Vector3 goalColor = color;
        if (block == editor->mpActive) {
            goal = tuning->mSelected.mAlpha;
            const Vector3 selected = tuning->mSelected.mColor;
            goalColor = selected;
        }
        const float now = block->mpModel->mAlpha;
        if (step > fabsf(goal - now))
            block->SetAlpha(goal);
        else if (goal > now)
            block->SetAlpha(now + step);
        else
            block->SetAlpha(now - step);
        block->SetColor(goalColor);
    }
    if (hasMode && (b || editor->mbBuilding))
        editor->mpSpine->SetEnabled(true);
    else
        editor->mpSpine->SetEnabled(false);
}

// @ 0x00575810
// Editor condition test: `id` is the FNV hash of a condition name.
bool cAppModeEditorBase::TestCondition(uint32_t id)
{
    if (id == 0x29930bb7)
        return true;
    if (id == 0xb7b7acea)
        return ConfigManager()->Query(0x4ea96cb) != 0;
    cEffectsWorld* world = Field<cEffectsWorld>(this, 0x90);
    int mode = -1;
    if (world)
        mode = world->mMode;
    if (id == 0x32d61d9f)
        return mode == 0xdfad9f51;
    if (id == 0xaa9b2bd0)
        return mode == 0x9ea3031a;
    if (id == 0x7579b23b)
        return mode == 0xdfad9f51 || mode == 0x9ea3031a;
    if (id == 0xbb107abd) {
        switch (mode) {
        case 0x1a4e0708: case 0xbc1041e6: case 0x8f963dcb: case 0x98e03c0d: case 0x9ad7d4aa:
        case 0xc0b74287: case 0xc15695da: case 0xf670aa43: case 0x441cd3e6: case 0x1f2a25b6:
        case 0x2090a11b: case 0x2a5147a9: case 0x449c040f: case 0x7d433fad:
            return true;
        }
        return false;
    }
    if (id == 0x5caf038c) {
        switch (mode) {
        case 0x1a4e0708: case 0xbc1041e6: case 0x99e92f05: case 0x8f963dcb: case 0x98e03c0d:
        case 0x9ad7d4aa: case 0xc15695da: case 0xbdd15f3d: case 0xc0b74287: case 0xf670aa43:
        case 0x449c040f: case 0x2a5147a9: case 0x1f2a25b6: case 0x2090a11b: case 0x441cd3e6:
        case 0x72c49181: case 0x47c10953: case 0x4e3f7777: case 0x7d433fad:
            return true;
        }
        return false;
    }
    if (id == 0xeef0ea70)
        return Ref<int>(this, 0x314) == 0;
    if (id == 0x724eb5a)
        return Ref<int>(this, 0x314) == 1;
    if (id == 0xe3e13884)
        return Ref<int>(this, 0x314) == 2;
    if (id == 0xb801a2e9) {
        int state = Value<int>(this, 0x314);
        return state == 0 || state == 1;
    }
    if (id == 0x2ad85c42) {
        if (Value<int>(this, 0x314) != 1)
            return false;
        return Field<cSPPaletteUI>(this, 0x3bc)->IsPaintByNumber();
    }
    if (id == 0x8c8e374f) {
        cSPPlayMode* pm = Field<cSPPlayMode>(this, 0x74);
        if (!pm || !pm->mpUI)
            return false;
        return pm->mpUI->IsUIGroupEnabled(0x3e831e4);
    }
    if (id == 0xbb8adf33) {
        cSPPlayMode* pm = Field<cSPPlayMode>(this, 0x74);
        if (!pm || !pm->mpUI)
            return false;
        return !pm->mpUI->IsUIGroupEnabled(0x3e831e4);
    }
    if (id == 0x1b31085a) {
        cSPPlayMode* pm = Field<cSPPlayMode>(this, 0x74);
        if (!pm || !pm->mpUI)
            return false;
        return pm->mpUI->IsUIGroupEnabled(0x445ea18);
    }
    if (id == 0x014d1e0f) return Field<cDevFlags>(this, 0x4d0)->f[0x00];
    if (id == 0x161221ce) return Field<cDevFlags>(this, 0x4d0)->f[0x01];
    if (id == 0x2430a336) return Field<cDevFlags>(this, 0x4d0)->f[0x02];
    if (id == 0x6048fb3d) return Field<cDevFlags>(this, 0x4d0)->f[0x03];
    if (id == 0x0b4ca6a9) return Field<cDevFlags>(this, 0x4d0)->f[0x04];
    if (id == 0xf69266e2) return Field<cDevFlags>(this, 0x4d0)->f[0x05];
    if (id == 0x9b2b681c) return Field<cDevFlags>(this, 0x4d0)->f[0x06];
    if (id == 0x6d7524f9) return Field<cDevFlags>(this, 0x4d0)->f[0x07];
    if (id == 0x7fed6bf3) return Field<cDevFlags>(this, 0x4d0)->f[0x08];
    if (id == 0x7a0819fb) return Field<cDevFlags>(this, 0x4d0)->f[0x0a];
    if (id == 0xfb1889ca) return Field<cDevFlags>(this, 0x4d0)->f[0x09];
    if (id == 0x60a3fd04) return Field<cDevFlags>(this, 0x4d0)->f[0x0b];
    if (id == 0x4ade2e01) return Field<cDevFlags>(this, 0x4d0)->f[0x0d];
    if (id == 0xde0b3ea5) return Field<cDevFlags>(this, 0x4d0)->f[0x0e];
    if (id == 0xb10dafec) return Field<cDevFlags>(this, 0x4d0)->f[0x0f];
    if (id == 0x017d4661) return Field<cDevFlags>(this, 0x4d0)->f[0x10];
    if (id == 0xd0092be3) return Field<cDevFlags>(this, 0x4d0)->f[0x11];
    if (id == 0x1c06bc61) return Field<cDevFlags>(this, 0x4d0)->f[0x13];
    if (id == 0xe433bdff) return Field<cDevFlags>(this, 0x4d0)->f[0x14];
    if (id == 0xfd0e3743) return Field<cDevFlags>(this, 0x4d0)->f[0x15];
    if (id == 0xf4e08da8) return Field<cDevFlags>(this, 0x4d0)->f[0x16];
    if (id == 0xf15525c4) return Field<cDevFlags>(this, 0x4d0)->f[0x17];
    if (id == 0xf7d20932) return Field<cDevFlags>(this, 0x4d0)->f[0x18];
    if (id == 0x23f2b3a5) return Field<cDevFlags>(this, 0x4d0)->f[0x19];
    if (id == 0xeca69bad) return Field<cDevFlags>(this, 0x4d0)->f[0x1a];
    if (id == 0x7069b614) return Field<cDevFlags>(this, 0x4d0)->f[0x1b];
    if (id == 0xf665cf0c) return Field<cDevFlags>(this, 0x4d0)->f[0x1c];
    if (id == 0x33b98f05) return Field<cDevFlags>(this, 0x4d0)->f[0x1d];
    if (id == 0x6e1efa9d) return Field<cDevFlags>(this, 0x4d0)->f[0x1e];
    if (id == 0x51b1fcf8) return Field<cDevFlags>(this, 0x4d0)->f[0x1f];
    if (id == 0x10378cc2) return Field<cDevFlags>(this, 0x4d0)->f[0x20];
    if (id == 0xb6ce8f75) return Field<cDevFlags>(this, 0x4d0)->f[0x21];
    if (id == 0x1fadf1ce) return Value<int>(this, 0x4e4) >= 2;
    if (id == 0x3929810f) return Value<int>(this, 0x4e4) >= 3;
    if (id == 0xe6bc4398) return Value<int>(this, 0x4e4) >= 4;
    if (id == 0x0417cce9) return Value<int>(this, 0x4e4) >= 5;
    if (id == 0x9040ba0a) return Value<int>(this, 0x4e4) >= 6;
    if (id == 0x2546df79) {
        cDevFlags* flags = Field<cDevFlags>(this, 0x4d0);
        return flags->f[9] || flags->f[0xa] || flags->f[0xc];
    }
    if (id == 0x83bf2549) {
        IEditorEntries* entries = Field<IEditorEntries>(this, 0x42c);
        if (!entries)
            return false;
        return entries->Query(0) < 0;
    }
    return false;
}
