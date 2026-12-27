// src/game/SPGonzago/SPAudioCityMusicEditor.cpp -- migrated from slice(s) s00ea0910, s00e9fca0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioCityMusicEditor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUILayout.h"
#include "SP/Audio/cCityMusicNoteEditor.h"

// unnamed retail callees and globals (address in the comment)
extern "C" const float  DAT_01485720;         // 0x01485720 (_HK_REAL_ONE)
static const float gConst1486110 = 5.0f;    // 0x01486110
uint32_t gEditorSoundHandles[6] = { 0x7d207f56, 0xf4d816a6, 0xe0bfc423, 0x72d22302, 0xe4e629b5, 0xf3cb8034 };   // 0x01487198
uint32_t gListBase1440aec = 0xfffffffc; // 0x01440aec
#include <math.h>
#include "SP/cGameNounManager.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/WindowIterator.h"
#include "EA/COM/IRefCount.h"
using EA::COM::IRefCount;
#include "EA/Audio/IConfiguration.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
struct VObj;
// Placement form with no matching delete: the construction then needs no unwind state, as in retail.
inline void* operator new(unsigned int, void* p, int) { return p; }
extern "C" void* FUN_005ca960(VObj*) throw(...);  // 0x005ca960
namespace SP {
namespace Audio {
struct cPlayerCityMusic {  // defined in SPGonzago/SPAudioPlayerCityMusic.cpp
    void PlayMelody(unsigned int);  // 0x00eaceb0
    void PlayNote(unsigned int);  // 0x00eacf10
    bool SelectRhythm(unsigned int);  // 0x00eacdb0
    bool SelectInstrument(unsigned int);  // 0x00eace30
    void FUN_00ead090(int, float);  // 0x00ead090
};
struct cPlayerCityMusic_s00ea_d1a0 {  // defined in SPGonzago/SPAudioPlayerCityMusic.cpp
    void SelectAmbience(int, unsigned int*);  // 0x00eadd60
}; } }
struct CityMusic { void GenerateMelody(); };                                 // 0x00eb0120
namespace RetailCityMusic {
struct cCityMusicLoadSave {  // defined in SPGonzago/SPAudioCityMusicLoadSave.cpp
    void Load();  // 0x00ea20a0
    bool Init();  // 0x00ea2310
}; }
struct Mat4 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    void Scale(float const*);  // 0x0095ea30
};
struct cCityMusicLoadSave_s00ea_28f0 {  // defined in SPGonzago/SPAudioCityMusicLoadSave.cpp
    void SaveDialog();  // 0x00ea2a60
};
struct cCityMusicNoteEditor {  // defined in SPGonzago/SPHerdEffects.cpp
    void SetSoundProperty(bool);  // 0x00ea3040
};
// The retail callers pass their already-0/1 visibility flag straight through as a bool
// argument; reusing the dword's storage avoids the uint->bool normalization codegen.
union BoolUInt { unsigned int u; bool b; };
struct PlayerMusic {  // defined in SPGonzago/SPAudioPlayerCityMusic.cpp
    void AddNote(unsigned int*);  // 0x00eaf510
};
struct cPlayerCityMusic_s00eb_0ea0 {  // defined in SPGonzago/SPAudioPlayerCityMusic.cpp
    void ResetUndoBuffer();  // 0x00eb10d0
    void AddUndoState();  // 0x00eb1170
    void FUN_00eb0460();  // 0x00eb0460
};
void operator delete[](void*);  // 0x00f47380
void SetGlobalProperty(int, float);  // 0x005ca880
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::Audio::IConfiguration;
using SP::cGameNounManager;

// ---- items of slice s00e9fca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float  kRotateStepAngle;    // 0x013ec478
static const double gConst140ebb0 = 10.0;    // 0x0140ebb0
typedef unsigned int uintptr_t;
typedef unsigned int uint;
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
struct IWnd {
    virtual void AddRef();                        // 0x00
    virtual void Release();                       // 0x04
    PV                                            // 0x08
    virtual void* GetChild(uint id);              // 0x0c
    virtual IWnd* Slot10();                       // 0x10
    PV4 PV                                        // 0x14..0x24
    virtual void  Slot28(int a, int b);           // 0x28
    PV16 PV4                                      // 0x2c..0x78
    virtual void  Slot7c(int a, int b);           // 0x7c
    PV4 PV2                                       // 0x80..0x94
    virtual void  Slot98();                       // 0x98
    PV8 PV4                                       // 0x9c..0xc8
    virtual void  SlotCC(void** out);             // 0xcc
    virtual void  SlotD0(void** out);             // 0xd0
    PV4 PV                                        // 0xd4..0xe4
    virtual void  SlotE8(void* p);                // 0xe8
    PV                                            // 0xec
    virtual void* SlotF0(uint id, int a);         // 0xf0
    PV4                                           // 0xf4..0x100
    virtual void  Slot104(void* p);               // 0x104
    virtual void  Slot108(void* p);               // 0x108
};
struct IThumb {
    PV4 PV2 PV                                    // 0x00..0x18
    virtual void Slot1c(int a, int b);            // 0x1c
    PV2                                           // 0x20, 0x24
    virtual int  Slot28();                        // 0x28
    PV                                            // 0x2c
    virtual int  Slot30();                        // 0x30
};
struct AudioSystem {
    PV4 PV                                        // 0x00..0x10
    virtual bool Slot14(uint a, void** cfg, uint b);        // 0x14
    PV4 PV2                                       // 0x18..0x2c
    virtual void Slot30(void* id, uint hash, void** out);   // 0x30
    PV                                            // 0x34
    virtual void Slot38(uint a);                  // 0x38
    PV                                            // 0x3c
    virtual void Slot40(uint a, uint b);          // 0x40
    PV4 PV                                        // 0x44..0x54
    virtual void Slot58();                        // 0x58
};
struct cWindowPulse {
    uint8_t pad00[0x0c];
    IWnd*   mpWindow;                             // +0x0c
    float   mValue;                               // +0x10
};
class cPlayerCityMusic {
public:
    uint8_t  pad00[0x114];
    int32_t* mpIds;                               // +0x114
    int32_t* mpIdsEnd;                            // +0x118
    uint8_t  pad11c[0x198 - 0x11c];
    Vector3* mpVuLevel;                           // +0x198
    uint8_t  pad19c[0x1c4 - 0x19c];
    int32_t  mSel1c4;                             // +0x1c4
    int32_t  mFlag1c8;                            // +0x1c8
};
struct cCityMusicNoteEditor;
struct cCityMusicLoadSave {  // defined in SPGonzago/SPAudioCityMusicLoadSave.cpp
    cCityMusicLoadSave();                       // 0x00ea2170
    void SetMusic(cPlayerCityMusic* pMusic);    // 0x00ea23a0
    void Shutdown();                            // 0x00ea26f0
};
struct cCityMusicEditor {
    uint8_t               pad00[0xd8];
    cPlayerCityMusic*     mpMusic;                // +0xd8
    cSPUILayout*          mpLayout;               // +0xdc
    cCityMusicNoteEditor* mpNoteEditor;           // +0xe0
    cWindowPulse**        mpPulsesBegin;          // +0xe4
    cWindowPulse**        mpPulsesEnd;            // +0xe8
    uint8_t               padEC[0xf8 - 0xec];
    cCityMusicLoadSave*   mpLoadSave;             // +0xf8
};
struct cAmbienceLayerManager {
    uint8_t         pad00[0x10];
    IConfiguration* mpConfiguration;              // +0x10
    uint8_t         pad14[0x14];                  // +0x14..+0x27
    int32_t         mNumCells;                    // +0x28
    uint8_t         pad2c[0xc0];                  // +0x2c..+0xeb
    uint8_t         mCurveA[0x364];               // +0xec (ResponseCurve)
    uint8_t         mCurveB[0x364];               // +0x450 (ResponseCurve)
    uint8_t         mItSamplePts[0x40];           // +0x7b4
};
extern "C" void*       GetSystemAT(void) throw(...);                       // 0x00a206f0
void        __cdecl RecordEvent4(uint id, uint hash, float value, uint extra); // 0x00435f40
bool __fastcall FUN_00e9fca0(cAmbienceLayerManager* self, void* edx);  // 0x00e9fca0 (defined below; used by a stub's inline body)
struct Thiscall {
    void  FUN_00e9e220();                        // 0x00e9e220
    void  FUN_00e9faa0(void* s);                 // 0x00e9faa0
    void  FUN_00e9fbc0();                        // 0x00e9fbc0
    void  FUN_00e9fca0();                        // 0x00e9fca0 (SetupLayers)
    void  ResetUndoBuffer();                     // 0x00eb10d0
    void  FUN_00ea3b50();                        // 0x00ea3b50 (cCityMusicNoteEditor::Update)
    void  FUN_00ea3420(int b);                   // 0x00ea3420 (RedrawMelody)
    void  FUN_00ea3120();                        // 0x00ea3120 (LoopMelody)
    void  InitFromConfiguration(void* cfg, uint id);   // 0x00a1a9d0
    void  FUN_0095ea30(void* vec);               // 0x0095ea30
};
struct Thiscall_s00ea_d820 { bool FUN_00ead820(); };            // 0x00ead820 (SmallFunctions.cpp)
struct cQuery840 { bool FUN_00ead840(); };                      // 0x00ead840 (SPAudioPlayerCityMusic.cpp)
void __fastcall FUN_00e9ffb0(cCityMusicEditor* self, void* edx, void* music);
extern "C" void __cdecl    RecursiveButtonSelect(void* wnd, void* ctx) throw(...);
#define VU_BLOCK(WINID, COMP)                                                    \
    do {                                                                         \
        IWnd* wv = (IWnd*)self->mpLayout->FindWindowByID(WINID, 1);              \
        IThumb* th = wv ? (IThumb*)wv->GetChild(0xf00a8a0) : (IThumb*)0;         \
        float fv = self->mpMusic->mpVuLevel->COMP;                               \
        int hi = th->Slot30();                                                   \
        int lo = th->Slot28();                                                   \
        int res;                                                                 \
        if (lo < 0 && hi == 0) {                                                 \
            if (fv != 0.0f)                                                      \
                res = (int)(logf(fv) / logf((float)gConst140ebb0) * 20.0f);                     \
            else                                                                 \
                res = lo;                                                        \
        } else {                                                                 \
            res = (int)(sqrtf(fv) * (float)(hi - lo)) + lo;                      \
        }                                                                        \
        th->Slot1c(res, 0);                                                      \
    } while (0)
// ---- items of slice s00e9fca0 end

// ---- items of slice s00ea0910 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA { namespace Messaging { class Server; class IHandler; bool RemoveHandler(Server*, IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
extern "C" void __fastcall FUN_00e9fe90(char* self, int edx, void* wnd);   // 0x00e9fe90 (SP::Audio::cWindowPulse::SetWindow)
extern "C" char  CreateImageFromResource2(void* a, void** b, char c, int d, int e) throw(...); // 0x00806230
extern char vtbl_CityMusicEditor_00[];   // 0x014871f8
extern char vtbl_CityMusicEditor_04[];   // 0x014871f0
extern char vtbl_CityMusicEditor_08[];   // 0x014871e0
extern char vtbl_Reporter_00[];          // 0x014871c4
extern char vtbl_Reporter_04[];          // 0x014871b4
extern char vtbl_ContentValidationSummarizer[];
extern char vtbl_PaintSystem[];
extern "C" char vtbl_cEditorResource[];
extern "C" char DAT_015a8ba8;                // layout resource key 0x015a8ba8
extern "C" char DAT_0148730c;                // handler key 0x0148730c
typedef unsigned int u32;
typedef unsigned char u8;
struct ReloadArgs { int a, b, c; };
struct IWinNode {
virtual void  v00();
virtual void  v04();
virtual void  v08();
    virtual void  v0c(int b);
    virtual void* v10();
    virtual void  v14(int a, void* b);
    virtual void  v18();
    virtual int   v1c();
virtual void  v20();
virtual void  v24();
    virtual void  v28(int a, int b);
    virtual int   v2c();
    virtual int   v30();
virtual void  v34();
virtual void  v38();
virtual void  v3c();
virtual void  v40();
virtual void  v44();
virtual void  v48();
virtual void  v4c();
virtual void  v50();
virtual void  v54();
virtual void  v58();
virtual void  v5c();
virtual void  v60();
virtual void  v64();
virtual void  v68();
virtual void  v6c();
virtual void  v70();
virtual void  v74();
virtual void  v78();
    virtual void  v7c();
virtual void  v80();
virtual void  v84();
virtual void  v88();
virtual void  v8c();
virtual void  v90();
virtual void  v94();
    virtual void  v98();
virtual void  v9c();
virtual void  va0();
    virtual void  va4();
    virtual void* va8();
virtual void  vac();
virtual void  vb0();
virtual void  vb4();
virtual void  vb8();
virtual void  vbc();
virtual void  vc0();
virtual void  vc4();
virtual void  vc8();
    virtual void  vcc(void** outBegin);
    virtual void  vd0(void** outEnd);
virtual void  vd4();
virtual void  vd8();
virtual void  vdc();
virtual void  ve0();
    virtual void  ve4();
    virtual void  ve8(void* p);
    virtual void  vec();
    virtual void* vf0(int id, int b);
virtual void  vf4();
virtual void  vf8();
    virtual void  vfc();
    virtual void  v100();
    virtual void  v104(void* p);
    virtual void  v108(void* p);
};
struct IWinButton {
virtual void b00();
virtual void b04();
virtual void b08();
virtual void b0c();
virtual void b10();
virtual void b14();
virtual void b18();
virtual void b1c();
virtual void b20();
    virtual void b24();
    virtual void b28(int a, int b);
};
struct IRef4 {
    virtual void q00();
    virtual void Release();
};
struct IRef8 {
    virtual void r00();
    virtual void AddRef();
    virtual void Release();
};
struct IRef0 {
    virtual void AddRef();
    virtual void Release();
};
struct IObject {
virtual void  o00();
virtual void  o04();
virtual void  o08();
    virtual void* o0c(u32 id);
    virtual void  o10();
    virtual void  o14(int a, void* b);
    virtual void  o18();
    virtual int   o1c();
virtual void  o20();
virtual void  o24();
    virtual int   o28(int a, int b);
    virtual int   o2c();
    virtual int   o30();
};
struct cPlayerCityMusicConfig;
struct cPlayerCityMusic_s00ea_0910;
struct cCityMusicNoteEditor_s00ea_0910;
struct cCityMusicLoadSave_s00ea_0910;
struct cSPUILayout_s00ea_0910 {
    bool      Init(const void* key, int b, u32 id);                 // 0x008120d0 (ret 0xc)
    bool      IsVisible();                                          // 0x00810070
    void      SetVisibility(int b);                                 // 0x00810590 (ret 4)
    void      SetReloadCallback(void (*cb)(void*, cSPUILayout_s00ea_0910*, char), void* ctx); // 0x00810090
    void      Shutdown(u32 b);                                      // 0x00811ad0 (ret 4)
};
struct cWindowPulse_s00ea_0910 : IRef4 {
};
namespace EA { namespace Trace { class ILogReporter; } template <class T> class AutoRefCount; }
namespace eastl { struct sp_vector_allocator; }  // erase at 0x00e25bd0 is the merged instantiation in SPUIPosse.cpp
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> LogReporterRefs;
struct PulseVec {
    void* mpBegin;   // +0x00
    void* mpEnd;     // +0x04
    void* mpCap;     // +0x08

    ~PulseVec();                                                    // 0x00ea0e60
    void insert(void* pos, u32 n, void* value);                     // 0x00ea1220 (ret 0xc)
    void erase(void* first, void* last) { ((LogReporterRefs*)this)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)first, (EA::AutoRefCount<EA::Trace::ILogReporter>*)last); }  // 0x00e25bd0
};
struct cPlayerCityMusicConfig {
    void* mpVtbl;              // +0x00 (editor+0x10)
    int   mField04;            // +0x04
    int   mField08;            // +0x08
    int   mNumLogReporters;    // +0x0c (editor+0x1c)
    int   mField10;            // +0x10
    int   mField14;
    int   mField18;
    int   mField1c;
    int   mField20;
    int   mField24;
    int   mField28;
    int   mField2c;

    cPlayerCityMusicConfig();                                       // 0x00eb19e0
    bool  Reload(ReloadArgs v);                                     // 0x00eb14c0 (12-byte arg)
};
struct cPlayerCityMusic_s00ea_0910 {
    char* mpNotesBegin;        // +0x08 (note vector begin)
    char* mpNotesEnd;          // +0x0c (note vector end)

    int NoteCount() { return (int)((mpNotesEnd - mpNotesBegin) >> 2); }

    void PlayMelody(int b);                                         // 0x00eaceb0 (ret 4)
    void AddUndoState();                                            // 0x00eb1170
    void RemoveNote(int index);                                     // 0x00eac?? 0x00eae610
    void PlayNote(int index);                                       // 0x00eac?? 0x00eacf10
    void AddNote(uint32_t* pNote);                                  // 0x00eaf510
    void Undo();                                                    // 0x00eb0c30
    void Redo();                                                    // 0x00eb0c70
    bool SelectInstrument(int index) { return ((SP::Audio::cPlayerCityMusic*)this)->SelectInstrument(index); }
    bool SelectRhythm(int index) { return ((SP::Audio::cPlayerCityMusic*)this)->SelectRhythm(index); }
    void SelectAmbience(int id, int* outIndex)
    {
        ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)this)->SelectAmbience(id, (unsigned int*)outIndex);
    }
    void DeselectAmbience(int id, int* outIndex, int* outFlag);     // 0x00eae0f0 (ret 0xc)
    void FUN_00ead090(int mode, float value);                       // 0x00ead090 (ret 8)
};
struct cCityMusicNoteEditor_s00ea_0910 {
    void LoopMelody();                                              // 0x00ea3120
    void RedrawMelody(bool selected);                               // 0x00ea3?? 0x00ea3420
    void FUN_00ea3ed0();                                            // 0x00ea3ed0
    void FUN_00ea3f10();                                            // 0x00ea3f10
};
struct cCityMusicLoadSave_s00ea_0910 {
    bool Init();                                                    // 0x00ea2310
    void Load();                                                    // 0x00ea20a0
    void FUN_00ea2a60();                                            // 0x00ea2a60
};
struct Connector {
    void* mpField00;  // +0x00
    void* mpField04;  // +0x04
    void* mpField08;  // +0x08
    void* mpField0c;  // +0x0c
    void* mpField10;  // +0x10
    void Init(void* server, void* handler, void* key, int mode);    // 0x004db620 (ret 0x10)
    void Init(void* pObj, int b, int c, uint32_t n);                // 0x004db620, as SPEditorSpeciesManager.cpp declares it
};
struct cCityMusicEditor_s00ea_0910 {
    void* mpVtbl_00;                  // +0x00
    void* mpVtbl_04;                  // +0x04
    void* mpVtbl_08;                  // +0x08
    void* mpField0c;                  // +0x0c
    cPlayerCityMusicConfig mConfig;   // +0x10
    void* mpArray40;                  // +0x40
    char  mPad44[0x10];               // +0x44..+0x54
    void* mpArray54;                  // +0x54
    char  mPad58[0x6c];               // +0x58..+0xc4
    EA::ResourceMan::Key* mpImageKeys[3]; // +0xc4,+0xc8,+0xcc
    void* mpFieldD0;                  // +0xd0
    void* mpFieldD4;                  // +0xd4
    cPlayerCityMusic_s00ea_0910* mpPlayer;       // +0xd8
    cSPUILayout_s00ea_0910* mpLayout;            // +0xdc
    cCityMusicNoteEditor_s00ea_0910* mpNoteEditor; // +0xe0
    PulseVec mPulses;                 // +0xe4
    char  mPadF0[8];                  // +0xf0..+0xf8
    cCityMusicLoadSave_s00ea_0910* mpLoadSave;   // +0xf8
    void* mpFieldFc;                  // +0xfc
    Connector mHandler;               // +0x100

    cWindowPulse_s00ea_0910* PulseAt(int i) { return ((cWindowPulse_s00ea_0910**)mPulses.mpBegin)[i]; }

    // methods declared out of line elsewhere
    unsigned DoMessage(int unused, struct Message* msg);             // 0x00ea0910 (ret 8)
    void     SetVisibility(int b);                                   // 0x00ea0010
    void     Update();                                               // 0x00ea0200
    void     Redraw();                                               // 0x00ea0460
    void     Shutdown();                                             // 0x00ea13e0
    char     Init();                                                 // 0x00ea17b0
};
struct Message {
    IObject* mpObject;   // +0x00
    int      mField04;   // +0x04
    int      mType;      // +0x08
    int      mId;        // +0x0c
    int      mField10;   // +0x10
    int      mSelected;  // +0x14
    int      mField18;   // +0x18
};
struct cCityMusicHandler {
    cCityMusicEditor_s00ea_0910*     Editor() { return (cCityMusicEditor_s00ea_0910*)((char*)this - 4); }
    cPlayerCityMusicConfig* Config() { return (cPlayerCityMusicConfig*)((char*)this + 0x0c); }
    char HandleMessage(int id, Message* msg);                        // 0x00ea1710 (ret 8)
};
struct cPlayerCivilization {
    char      mPad[0x274];
    IObject*  mpMusic;   // +0x274
};
void* operator new[](unsigned int n, const char* tag, int a, unsigned int b, const char* file, int line);  // 0x00f473a0
extern "C" void* memcpy(void* d, const void* s, u32 n);
extern "C" void* memmove(void* d, const void* s, u32 n);
extern "C" void  PlayEditorSound(u32 id, u32 a, float vol, int b);             // 0x00?? (EditorUtils)
extern const u32 DAT_01487198[6] = { 0x7d207f56, 0xf4d816a6, 0xe0bfc423, 0x72d22302, 0xe4e629b5, 0xf3cb8034 };        // editor sound ids
// ---- items of slice s00ea0910 end

// @ 0x00e9fe40
bool __fastcall FUN_00e9fe40(void* self, void* edx, uint param_2, uint param_3)
{
    (void)edx;
    (void)param_2;
    bool ok = false;
    uint32_t* key = (uint32_t*)(uintptr_t)param_3;
    if (key[2] == 0x15) {
        float x = *(float*)((char*)self + 0x10);
        float vec[3];
        vec[0] = x;
        vec[1] = x;
        vec[2] = 1.0f;
        ((Mat4*)(void*)(uintptr_t)key[6])->Scale(vec);
        ok = true;
    }
    return ok;
}

// stand-in vtables used by the byte-exact lift of 0x00e9fe90 (cWindowPulse::SetWindow)
struct il2c_vc0 {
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
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc1 {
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
    virtual int s38();
};
struct il2c_vc2 {
    virtual int s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc4 {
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
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65(int);
};
struct il2c_vc5 {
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
    virtual void s38();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc7 {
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
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58(int);
};

// @ 0x00e9fe90
extern "C" void __fastcall FUN_00e9fe90(char* self, int edx_unused, void* a4)
{
    int t1002;
    int t1003;
    int t1009;
    int t1016;
    int t1018;
    int t1021;
    int t1026;
    int t1029;
    int t1037;
    int t1043;
    int t1048;
    int t1049;
    int t1052;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s66((int)(t1002));
        t1009 = (int)(*(int*)((char*)(t1002) + 12));
        ((il2c_vc1*)(t1009))->s38();
    }
    t1016 = (int)(*(int*)((char*)(t1002) + 12));
    t1018 = (int)((int)(a4));
    if (t1018 != t1016) {
        if (t1018 != (int)0) {
            t1021 = (int)(t1018);
            ((il2c_vc2*)(t1021))->s0();
        }
        *(int*)((char*)(t1002) + 12) = (int)(t1018);
        if (t1016 != (int)0) {
            t1026 = (int)(t1016);
            ((il2c_vc3*)(t1026))->s1();
        }
    }
    t1029 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1029 != (int)0) {
        ((il2c_vc4*)(t1029))->s65((int)(t1002));
        t1037 = (int)(*(int*)((char*)(t1002) + 12));
        ((il2c_vc5*)(t1037))->s38();
        t1043 = (int)(*(int*)((char*)(t1002) + 12));
        t1048 = (int)((il2c_vc6*)(t1043))->s4();
        t1049 = (int)(*(int*)((char*)(t1002) + 12));
        *(int*)&(a4) = (int)(t1049);
        t1052 = (int)(t1048);
        ((il2c_vc7*)(t1052))->s58((int)((int)(a4)));
        return;
    }
    return;
}

// @ 0x00e9ff20
float __cdecl FUN_00e9ff20(int param_1, int param_2, int param_3)
{
    float gain;
    if (param_2 < 0 && param_3 == 0)
        gain = param_1 == param_2 ? 0.0f : (float)pow(gConst140ebb0, (double)((float)param_1 * kRotateStepAngle));
    else
        gain = pow((float)(param_1 - param_2) / (float)(param_3 - param_2), 2);
    return gain;
}

// @ 0x00e9ffb0
void __fastcall FUN_00e9ffb0(cCityMusicEditor* self, void* edx, void* music)
{
    (void)edx;
    void* old = self->mpMusic;
    if (music != old) {
        if (music)
            ((IRefCount*)music)->AddRef();
        self->mpMusic = (cPlayerCityMusic*)music;
        if (old)
            ((IRefCount*)old)->Release();
    }
    ((cPlayerCityMusic_s00eb_0ea0*)(void*)self->mpMusic)->ResetUndoBuffer();
    ((SP::Audio::cCityMusicNoteEditor*)(void*)self->mpNoteEditor)->SetMusic((SP::Audio::cCityMusicNoteEditor::cPlayerCityMusic*)music);
    ((cCityMusicLoadSave*)(void*)self->mpLoadSave)->SetMusic((cPlayerCityMusic*)music);
}

// @ 0x00ea0010
void cCityMusicEditor_s00ea_0910::SetVisibility(int b)
{
    cCityMusicEditor* self = (cCityMusicEditor*)this;
    uint param_2 = (uint)b;
    if ((char)self->mpLayout->IsVisible() == (char)param_2)
        return;
    self->mpNoteEditor->SetSoundProperty(((BoolUInt&)param_2).b);
    SetGlobalProperty(0x1d3d023a, (float)(uint)(unsigned char)param_2);
    if ((char)param_2 != 0) {
        unsigned off = 0;
        do {
            RecordEvent4(*(uint32_t*)((char*)gEditorSoundHandles + off), 0xdb83a083, 1.0f, 0);
            uint32_t v = *(uint32_t*)((char*)gEditorSoundHandles + off);
            AudioSystem* sys = (AudioSystem*)GetSystemAT();
            if (sys) {
                sys->Slot38(0x407ab38);
                sys->Slot40(0x3475385, v);
                sys->Slot40(0x34753a7, 0xad57725a);
                sys->Slot58();
            }
            v = *(uint32_t*)((char*)gEditorSoundHandles + off);   // read again for the second message
            sys = (AudioSystem*)GetSystemAT();
            if (sys) {
                sys->Slot38(0x407ab38);
                sys->Slot40(0x3475385, v);
                sys->Slot40(0x34753a7, 0xdf08e251);
                sys->Slot58();
            }
            off += 4;
        } while (off < 0x18);
    } else {
        unsigned off = 0;
        do {
            RecordEvent4(*(uint32_t*)((char*)gEditorSoundHandles + off), 0xdb83a083, 0.0f, 0);
            uint32_t v = *(uint32_t*)((char*)gEditorSoundHandles + off);
            AudioSystem* sys = (AudioSystem*)GetSystemAT();
            if (sys) {
                sys->Slot38(0x407ab40);
                sys->Slot40(0x3475385, v);
                sys->Slot40(0x34753a7, 0xad57725a);
                sys->Slot58();
            }
            v = *(uint32_t*)((char*)gEditorSoundHandles + off);   // read again for the second message
            sys = (AudioSystem*)GetSystemAT();
            if (sys) {
                sys->Slot38(0x407ab40);
                sys->Slot40(0x3475385, v);
                sys->Slot40(0x34753a7, 0xdf08e251);
                sys->Slot58();
            }
            off += 4;
        } while (off < 0x18);
    }
    self->mpLayout->SetVisibility(((BoolUInt&)param_2).b);
}
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
struct cCityMusicEditor_s00ea_0910;
void __fastcall FUN_00ea1570(cCityMusicEditor_s00ea_0910 *);

// Alias used by SPCommunityEditor.cpp for the same editor method.
struct Any { void CityMusicSetVisibility(int b); };
void Any::CityMusicSetVisibility(int b)
{
    ((cCityMusicEditor_s00ea_0910*)this)->SetVisibility(b);
}

struct il2c_gm0_s00ea0200 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm0_s00ea0200::*il2c_gp0_s00ea0200)(unsigned int, unsigned int);
struct il2c_gm1_s00ea0200 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm1_s00ea0200::*il2c_gp1_s00ea0200)(unsigned int, unsigned int);
struct il2c_vc2_s00ea0200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int, int);
};
struct il2c_vc3_s00ea0200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int, int);
};
struct il2c_vc4_s00ea0200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
};
extern "C" unsigned char g_01487198[];
// @ 0x00ea0200
__declspec(noinline) void cCityMusicEditor_s00ea_0910::Update()
{
    int t1006 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(83411634, true);
    int t1012 = ((int)(*(int*)t1006)) + 124;
    int t1013 = (int)((Thiscall_s00ea_d820*)mpPlayer)->FUN_00ead820();
    (((il2c_gm0_s00ea0200*)t1006)->*(*(il2c_gp0_s00ea0200*)&(*(int*)t1012)))(2, (unsigned int)(((int)((unsigned char)t1013))));
    int t1023 = (int)((cSPUILayout*)mpLayout)->FindWindowByID(83411645, true);
    int t1029 = ((int)(*(int*)t1023)) + 124;
    int t1030 = (int)((cQuery840*)mpPlayer)->FUN_00ead840();
    (((il2c_gm1_s00ea0200*)t1023)->*(*(il2c_gp1_s00ea0200*)&(*(int*)t1029)))(2, (unsigned int)(((int)((unsigned char)t1030))));
    ((SP::Audio::cCityMusicNoteEditor*)mpNoteEditor)->Update();
    int t1045 = 0;
    int t1046 = ((int)(((int)(*(int*)((char*)this + 232))) - *(int*)((char*)this + 228))) >> 2;
    if (t1046 > 0) {
        do {
            float t1050 = (float)0;
            if (*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)this + 228)))) + t1045*4)))) + 12) != 0) {
                int t1051 = *(int*)((char*)(t1045*4) + (int)g_01487198);
                float v_l4 = (float)t1050;
                float v_l8 = (float)t1050;
                int t1052 = (int)GetSystemAT();
                if (t1052 != 0) {
                    ((il2c_vc2_s00ea0200*)t1052)->s12(t1051, (int)((-1386778022)), (int)(((int)((int)&v_l4))));
                }
                int t1062 = *(int*)((char*)(t1045*4) + (int)g_01487198);
                int t1063 = (int)GetSystemAT();
                if (t1063 != 0) {
                    ((il2c_vc3_s00ea0200*)t1063)->s12(t1062, (int)((-553065903)), (int)(((int)((int)&v_l8))));
                }
                int t1076 = *(int*)((char*)(((int)(*(int*)((char*)this + 228)))) + t1045*4);
                t1050 = ((float)(((float)(((float)v_l8) + v_l4)) * (float)(5.0f))) + (float)(1.0f);
                if (!(t1050 == *(float*)((char*)t1076 + 16))) {
                    *(float*)((char*)t1076 + 16) = (float)t1050;
                    int t1079 = *(int*)((char*)t1076 + 12);
                    if (t1079 != 0) {
                        ((il2c_vc4_s00ea0200*)t1079)->s38();
                    }
                }
            }
            t1045 = t1045 + 1;
        } while (t1045 < t1046);
    }
}

// @ 0x00ea0350
void __cdecl FUN_00ea0350(void** begin, void** end, void** src)
{
    // codegen-neutral mention: keeps the cAmbienceLayerManager stub item in the
    // preamble so the tool's hoisted prototype for 0x00e9fca0 (another object) compiles
    (void)sizeof(cAmbienceLayerManager);
    while (begin != end) {
        void* nv = *src;
        void* ov = *begin;
        if (nv != ov) {
            if (nv)
                ((IRefCount*)nv)->AddRef();
            *begin = nv;
            if (ov)
                ((IRefCount*)ov)->Release();
        }
        ++begin;
    }
}

// @ 0x00ea03e0
extern "C" void __cdecl RecursiveButtonSelect(void* wnd, void* ctx) throw(...)
{
    IWnd* obj = (IWnd*)wnd;
    void* itEnd;
    void* itBeg;
    obj->SlotCC(&itBeg);
    obj->SlotD0(&itEnd);
    while (itBeg != itEnd) {
        RecursiveButtonSelect((void*)((uintptr_t)itBeg + gListBase1440aec), ctx);
        itBeg = *(void**)itBeg;
    }
    IWnd* child = (IWnd*)obj->GetChild(0x8ed27e7a);
    if (child)
        child->Slot28(4, (int)(uintptr_t)ctx);
}

// @ 0x00ea0460
void cCityMusicEditor_s00ea_0910::Redraw()
{
    cCityMusicEditor* self = (cCityMusicEditor*)this;
    cWindowPulse** p = self->mpPulsesBegin;
    cWindowPulse** pend = self->mpPulsesEnd;
    uint n = (uint)(pend - p);
    for (uint i = 0; i < n; ++i) {
        cWindowPulse* e = p[i];
        IWnd* w = e->mpWindow;
        if (w) {
            w->Slot108(e);
            w->Slot98();
        }
        w = e->mpWindow;
        if (w) {
            e->mpWindow = 0;
            w->Release();
        }
        w = e->mpWindow;
        if (w) {
            w->Slot104(e);
            w->Slot98();
            IWnd* r = w->Slot10();
            r->SlotE8(w);
        }
    }

    IWnd* root = (IWnd*)self->mpLayout->FindWindowByID(0x45958e0, 1);
    RecursiveButtonSelect(root, 0);

    VU_BLOCK(0x4d82fc8, x);
    VU_BLOCK(0x4d82fb8, y);
    VU_BLOCK(0x4d82fc0, z);

    cPlayerCityMusic* music = self->mpMusic;
    IWnd* wE9 = (IWnd*)self->mpLayout->FindWindowByID(0x41914e9, 1);
    uint cnt = (uint)((char*)music->mpIdsEnd - (char*)music->mpIds) >> 2;
    uint i = 0;
    if (cnt != 0) {
        do {
            uint id = (uint)music->mpIds[i];
            if (id > 0) {
                IWnd* c = (IWnd*)wE9->SlotF0(id, 0);
                IWnd* child = c ? (IWnd*)c->GetChild(0x8ed27e7a) : 0;
                child->Slot28(4, 1);
                FUN_00e9fe90((char*)self->mpPulsesBegin[i + 2], 0, c);
            }
            ++i;
        } while (i < cnt);
    }

    IWnd* wF0 = (IWnd*)self->mpLayout->FindWindowByID(0x41914f0, 1);
    if (music->mSel1c4 != 0) {
        IWnd* c = (IWnd*)wF0->SlotF0((uint)music->mSel1c4, 0);
        IWnd* child = c ? (IWnd*)c->GetChild(0x8ed27e7a) : 0;
        child->Slot28(4, 1);
        FUN_00e9fe90((char*)self->mpPulsesBegin[0], 0, c);
    }

    IWnd* wF3 = (IWnd*)self->mpLayout->FindWindowByID(0x41914f3, 1);
    if (music->mFlag1c8 != 0) {
        IWnd* c = (IWnd*)wF3->SlotF0((uint)music->mFlag1c8, 0);
        IWnd* child = c ? (IWnd*)c->GetChild(0x8ed27e7a) : 0;
        child->Slot28(4, 1);
        FUN_00e9fe90((char*)self->mpPulsesBegin[1], 0, c);
    }

    ((SP::Audio::cCityMusicNoteEditor*)(void*)self->mpNoteEditor)->RedrawMelody(music->mFlag1c8 != 0);
    ((SP::Audio::cCityMusicNoteEditor*)(void*)self->mpNoteEditor)->LoopMelody();
}

// @ 0x00ea0910
unsigned cCityMusicEditor_s00ea_0910::DoMessage(int unused, Message* msg)
{
    unsigned type = (unsigned)msg->mType;
    if (type < 0x18) {
        if (type != 0x17) {
            if (type == 0xc) {
                if (((cSPUILayout*)mpLayout)->IsVisible()) {
                    Update();
                    return 1;
                }
            } else {
                if (type != 0xd)
                    return 0;
                if (((cSPUILayout*)mpLayout)->IsVisible()) {
                    for (unsigned off = 0; off < 0x18; off += 4)
                        PlayEditorSound(DAT_01487198[off / 4], 0xdb83a083, 1.0f, 0);
                    return 1;
                }
            }
            return 1;
        }

        unsigned id = (unsigned)msg->mId;
        if (id < 0x4ed09b9) {
            if (id == 0x4ed09b8) {
                ((CityMusic*)mpPlayer)->GenerateMelody();
                ((SP::Audio::cCityMusicNoteEditor*)mpNoteEditor)->LoopMelody();
                ((SP::Audio::cPlayerCityMusic*)mpPlayer)->PlayMelody(0);
                ((cPlayerCityMusic_s00eb_0ea0*)mpPlayer)->AddUndoState();
                return 1;
            }
            if (id < 0x419154e) {
                if (id == 0x419154d) {
                    mpPlayer->RemoveNote(mpPlayer->NoteCount() - 1);
                    ((SP::Audio::cCityMusicNoteEditor*)mpNoteEditor)->LoopMelody();
                    ((cPlayerCityMusic_s00eb_0ea0*)mpPlayer)->AddUndoState();
                    return 1;
                }
                if (id == 0x4191520) {
                    ((SP::Audio::cPlayerCityMusic*)mpPlayer)->PlayMelody(0);
                    return 1;
                }
                if (id == 0x4191529) {
                    u8 local[12];
                    ((PlayerMusic*)mpPlayer)->AddNote((uint32_t*)local);
                    ((SP::Audio::cCityMusicNoteEditor*)mpNoteEditor)->LoopMelody();
                    ((SP::Audio::cPlayerCityMusic*)mpPlayer)->PlayNote(mpPlayer->NoteCount() - 1);
                    ((cPlayerCityMusic_s00eb_0ea0*)mpPlayer)->AddUndoState();
                    return 1;
                }
            } else if (id == 0x456ff90) {
                ((cPlayerCityMusic_s00eb_0ea0*)mpPlayer)->FUN_00eb0460();
                Redraw();
                ((SP::Audio::cPlayerCityMusic*)mpPlayer)->PlayMelody(0);
                ((cPlayerCityMusic_s00eb_0ea0*)mpPlayer)->AddUndoState();
                return 1;
            }
        } else if (id < 0x5023c01) {
            if (id == 0x5023c00) {
                ((cCityMusicLoadSave_s00ea_28f0*)mpLoadSave)->SaveDialog();
                return 1;
            }
            if (id == 0x4f8c2c3) {
                mpPlayer->Undo();
                ((SP::Audio::cPlayerCityMusic*)mpPlayer)->PlayMelody(0);
                return 1;
            }
            if (id == 0x4f8c2c7) {
                mpPlayer->Redo();
                ((SP::Audio::cPlayerCityMusic*)mpPlayer)->PlayMelody(0);
                return 1;
            }
        } else if (id == 0x5023c10) {
            ((RetailCityMusic::cCityMusicLoadSave*)mpLoadSave)->Load();
            return 1;
        }
        return 0;
    }

    if (type == 0x18) {
        unsigned id = (unsigned)msg->mId;
        int which = msg->mpObject->o1c();
        bool selected = msg->mSelected != 0;
        if (id < 0x419151d) {
            if (id == 0x419151c) {
                bool ok = mpPlayer->SelectInstrument(which) != 0;
                if (!ok) {
                    FUN_00e9fe90((char*)PulseAt(1), 0, 0);
                    IWinButton* button = (IWinButton*)FUN_005ca960((VObj*)msg->mpObject);
                    button->b28(4, 0);
                } else {
                    ((SP::Audio::cPlayerCityMusic*)mpPlayer)->PlayMelody(0);
                    FUN_00e9fe90((char*)PulseAt(1), 0, msg->mpObject);
                }
                ((SP::Audio::cCityMusicNoteEditor*)mpNoteEditor)->RedrawMelody(selected);
                ((cPlayerCityMusic_s00eb_0ea0*)mpPlayer)->AddUndoState();
                return 1;
            }
            if (id == 0x419150a) {
                if (msg->mSelected != 0) {
                    int idx = 0;
                    int flag = 0;
                    mpPlayer->DeselectAmbience(which, &idx, &flag);
                    FUN_00e9fe90((char*)PulseAt(idx + 2), 0, msg->mpObject);
                    if (flag != 0) {
                        IWinNode* w = ((IWinNode*)((cSPUILayout*)mpLayout)->FindWindowByID(0x41914e9, 1));
                        IWinButton* button = (IWinButton*)FUN_005ca960((VObj*)(w->vf0(flag, 0)));
                        button->b28(4, 0);
                        ((cPlayerCityMusic_s00eb_0ea0*)mpPlayer)->AddUndoState();
                        return 0;
                    }
                } else {
                    int idx = 0;
                    mpPlayer->SelectAmbience(which, &idx);
                    FUN_00e9fe90((char*)PulseAt(idx + 2), 0, 0);
                }
                ((cPlayerCityMusic_s00eb_0ea0*)mpPlayer)->AddUndoState();
                return 1;
            }
            if (id == 0x4191515) {
                if (mpPlayer->SelectRhythm(which) != 0) {
                    FUN_00e9fe90((char*)PulseAt(0), 0, msg->mpObject);
                    ((cPlayerCityMusic_s00eb_0ea0*)mpPlayer)->AddUndoState();
                    return 1;
                }
                FUN_00e9fe90((char*)PulseAt(0), 0, 0);
                IWinButton* button = (IWinButton*)FUN_005ca960((VObj*)msg->mpObject);
                button->b28(4, 0);
                ((cPlayerCityMusic_s00eb_0ea0*)mpPlayer)->AddUndoState();
                return 0;
            }
        } else if (id == 0x4ee92a8) {
            // SetSoundProperty(msg)
            return 1;
        }
        return 0;
    }

    if (type == 0xef00a884) {
        int id = msg->mId;
        IObject* obj = 0;
        if (msg->mpObject)
            obj = (IObject*)msg->mpObject->o0c(0xf00a8a0);
        int a = obj->o30();
        int b = obj->o28(a, 0);
        float f = FUN_00e9ff20(msg->mSelected, b, a);
        if (id == 0x4d83000) {
            ((SP::Audio::cPlayerCityMusic*)mpPlayer)->FUN_00ead090(1, f);
            return 1;
        }
        if (id == 0x4d83008) {
            ((SP::Audio::cPlayerCityMusic*)mpPlayer)->FUN_00ead090(2, f);
            return 1;
        }
        if (id == 0x4d83010) {
            ((SP::Audio::cPlayerCityMusic*)mpPlayer)->FUN_00ead090(0, f);
            return 1;
        }
    }
    return 0;
}

// @ 0x00ea0e60
PulseVec::~PulseVec()
{
    cWindowPulse_s00ea_0910** p = (cWindowPulse_s00ea_0910**)mpBegin;
    cWindowPulse_s00ea_0910** e = (cWindowPulse_s00ea_0910**)mpEnd;
    while (p < e) {
        cWindowPulse_s00ea_0910* item = *p;
        if (item)
            item->Release();
        ++p;
    }
    if (mpBegin)
        operator delete[](mpBegin);
}

template <class T, class Ref> struct EditorPtr_00ea0ea0 {
    T* mpObject;
    __forceinline EditorPtr_00ea0ea0() : mpObject(0) {}
    __forceinline EditorPtr_00ea0ea0& operator=(T* object)
    {
        if (object != mpObject) {
            T* const old = mpObject;
            if (object)
                ((Ref*)object)->AddRef();
            mpObject = object;
            if (old)
                ((Ref*)old)->Release();
        }
        return *this;
    }
};
struct __declspec(novtable) EditorWindowProc_00ea0ea0 {
    virtual void v0() = 0;
};
struct EditorUnknown_00ea0ea0 {
    virtual void v0() = 0;
};
struct EditorListener_00ea0ea0 {
    __forceinline EditorListener_00ea0ea0() : mnRefCount(0) {}
    virtual void v0() = 0;
    int mnRefCount;
};
struct EditorVector_00ea0ea0 {
    __forceinline EditorVector_00ea0ea0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    int mAllocator[2];
};
struct EditorConnector_00ea0ea0 {
    __forceinline EditorConnector_00ea0ea0() : mpField00(0), mpField04(0), mpField08(0), mpField0c(0), mpField10(0) {}
    void* mpField00;
    void* mpField04;
    void* mpField08;
    void* mpField0c;
    void* mpField10;
};
struct EditorConfig_00ea0ea0 : cPlayerCityMusicConfig {
    char mData[0xc8 - sizeof(cPlayerCityMusicConfig)];
};
struct CityMusicEditor_00ea0ea0 : EditorWindowProc_00ea0ea0, EditorUnknown_00ea0ea0, EditorListener_00ea0ea0 {
    EditorConfig_00ea0ea0 mConfig;                                          // +0x10
    cPlayerCityMusic_s00ea_0910* mpPlayer;                                  // +0xd8
    EditorPtr_00ea0ea0<cSPUILayout_s00ea_0910, IRef8> mpLayout;              // +0xdc
    EditorPtr_00ea0ea0<cCityMusicNoteEditor_s00ea_0910, IRef0> mpNoteEditor; // +0xe0
    EditorVector_00ea0ea0 mPulses;                                          // +0xe4
    EditorPtr_00ea0ea0<cCityMusicLoadSave_s00ea_0910, IRef8> mpLoadSave;     // +0xf8
    void* mpFieldFc;                                                        // +0xfc
    EditorConnector_00ea0ea0 mHandler;                                      // +0x100
    CityMusicEditor_00ea0ea0();
};
// @ 0x00ea0ea0
CityMusicEditor_00ea0ea0::CityMusicEditor_00ea0ea0()
    : mpPlayer(0), mpFieldFc(0)
{
    void* mem = operator new[](0x18, "Audio", 0, 0, 0, 0);
    mpLayout = mem ? (cSPUILayout_s00ea_0910*)::new (mem, 0) cSPUILayout : 0;
    mem = operator new[](0x34, "Audio", 0, 0, 0, 0);
    mpLoadSave = mem ? (cCityMusicLoadSave_s00ea_0910*)::new (mem, 0) cCityMusicLoadSave : 0;
    mem = operator new[](0xc8, "Audio", 0, 0, 0, 0);
    mpNoteEditor = mem ? (cCityMusicNoteEditor_s00ea_0910*)::new (mem, 0) SP::Audio::cCityMusicNoteEditor(
                             (SP::Audio::cCityMusicNoteEditor::cPlayerCityMusicConfig*)&mConfig)
                       : 0;
}

// The drawable interface 0x103c1908, which takes one image per button state.
class IStateImageDrawable : public EA::COM::IUnknown32 {
public:
    virtual EA::UTFWin::IDrawable* AsIDrawable();                    // slot 4
    virtual void SetImage(int state, EA::UTFWin::Image* image);      // slot 5
};

// @ 0x00ea1060
void __fastcall FUN_00ea1060(cCityMusicEditor_s00ea_0910* self)
{
    using EA::UTFWin::IWindow;
    unsigned int panelIds[3] = { 0x41914e9, 0x41914f0, 0x41914f3 };
    for (unsigned int i = 0; i < 3; ++i) {
        cSPUILayout* layout = (cSPUILayout*)self->mpLayout;
        IWindow* panel = layout->FindWindowByID(panelIds[i], true);
        EA::UTFWin::WindowIterator it = panel->ChildBegin();
        EA::UTFWin::WindowIterator end = panel->ChildEnd();
        for (; it.mpNode != end.mpNode; it.mpNode = it.mpNode->mpNext) {
            IWindow* button = (IWindow*)((char*)it.mpNode + gListBase1440aec);
            IWindow* icon = button->GetChild(0x5bfe9d0, false);
            if (icon && self->mpImageKeys[i]) {
                EA::ResourceMan::Key key = self->mpImageKeys[i][button->GetId() - 1];
                EA::AutoRefCount<EA::UTFWin::Image> image;
                CreateImageFromResource2(&key, (void**)&image.mpObject, 0, -1, -1);
                EA::UTFWin::IDrawable* fill = icon->GetFill();
                IStateImageDrawable* drawable =
                    fill ? (IStateImageDrawable*)fill->AsInterface((EA::COM::InterfaceId)0x103c1908) : 0;
                drawable->SetImage(0, image);
            }
        }
    }
    ((SP::Audio::cCityMusicNoteEditor*)self->mpNoteEditor)->ReloadConfig();
    self->Redraw();
    ((cSPUILayout*)self->mpLayout)->FindWindowByID(0x45958e0, true)->AddProc((EA::UTFWin::IWinProc*)self);
}

// @ 0x00ea1200
void FUN_00ea1200(void* p, cSPUILayout_s00ea_0910* layout, char flag)
{
    if (flag)
        FUN_00ea1060((cCityMusicEditor_s00ea_0910*)p);
}

// @ 0x00ea1220
void PulseVec::insert(void* pos, u32 n, void* value)
{
    u32 spare = (u32)((char*)mpCap - (char*)mpEnd) >> 2;
    if (spare < n) {
        u32 len = (u32)((char*)mpEnd - (char*)mpBegin) >> 2;
        u32 newCap = len * 2;
        if (len == 0)
            newCap = 1;
        u32 want = len + n;
        if (want > newCap)
            newCap = want;
        void* dst = newCap
            ? operator new[](newCap * 4, "Simulator", 0, 0,
                           "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                           0xd1)
            : 0;
        char* out = (char*)dst;
        char* first = (char*)mpBegin;
        char* at = (char*)pos;
        u32 headBytes = (u32)(at - first);
        memcpy(out, first, headBytes);
        out += headBytes;
        char* fillEnd = out + n * 4;
        u32* q = (u32*)out;
        while ((char*)q != fillEnd) {
            *(u32*)q = *(u32*)value;
            q += 1;
        }
        out = fillEnd;
        u32 tailBytes = (u32)((char*)mpEnd - at);
        memcpy(out, at, tailBytes);
        out += tailBytes;
        if (mpBegin)
            operator delete[](mpBegin);
        mpBegin = dst;
        mpEnd = out;
        mpCap = (char*)dst + newCap * 4;
        return;
    }
    if (n == 0)
        return;
    char* at = (char*)pos;
    char* oldEnd = (char*)mpEnd;
    u32 tailBytes = (u32)(oldEnd - at);
    memmove(oldEnd + n * 4, at, tailBytes);
    u32* q = (u32*)at;
    u32* fillEnd = q + n;
    while (q != fillEnd) {
        *(u32*)q = *(u32*)value;
        q += 1;
    }
    mpEnd = oldEnd + n * 4;
}

// @ 0x00ea13e0
void cCityMusicEditor_s00ea_0910::Shutdown()
{
    SetVisibility(0);
    if (mHandler.mpField00) {
        void* pServer = mHandler.mpField00;
        mHandler.mpField00 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)pServer,
                      (EA::Messaging::IHandler*)mHandler.mpField04,
                      (unsigned int const*)mHandler.mpField08,
                      (unsigned int)mHandler.mpField0c, (int)mHandler.mpField10);
    }
    mPulses.erase(mPulses.mpBegin, mPulses.mpEnd);
    ((SP::Audio::cCityMusicNoteEditor*)mpNoteEditor)->Shutdown();
    ((cCityMusicLoadSave*)(void*)mpLoadSave)->Shutdown();
    ((cSPUILayout*)mpLayout)->Shutdown(1);
}

// @ 0x00ea1470
void __fastcall FUN_00ea1470(cCityMusicEditor_s00ea_0910* self)
{
    self->mpVtbl_00 = (void*)vtbl_CityMusicEditor_00;
    self->mpVtbl_04 = (void*)vtbl_CityMusicEditor_04;
    self->mpVtbl_08 = (void*)vtbl_CityMusicEditor_08;
    self->Shutdown();

    if (self->mHandler.mpField00) {
        void* pServer = self->mHandler.mpField00;
        self->mHandler.mpField00 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)pServer,
                      (EA::Messaging::IHandler*)self->mHandler.mpField04,
                      (unsigned int const*)self->mHandler.mpField08,
                      (unsigned int)self->mHandler.mpField0c,
                      (int)self->mHandler.mpField10);
    }
    if (self->mpLoadSave) {
        ((IRef8*)self->mpLoadSave)->Release();
    }
    self->mPulses.~PulseVec();
    if (self->mpNoteEditor)
        ((IRef0*)self->mpNoteEditor)->Release();
    if (self->mpLayout)
        ((IRef8*)self->mpLayout)->Release();
    if (self->mpPlayer)
        ((IRef4*)self->mpPlayer)->Release();
    if (self->mpFieldD4)
        ((IRef4*)self->mpFieldD4)->Release();
    if (self->mpFieldD0)
        ((IRef4*)self->mpFieldD0)->Release();
    if (self->mpArray54)
        operator delete[](self->mpArray54);
    if (self->mpArray40)
        operator delete[](self->mpArray40);
    self->mpVtbl_08 = (void*)vtbl_ContentValidationSummarizer;
    self->mpVtbl_04 = (void*)vtbl_PaintSystem;
    self->mpVtbl_00 = (void*)vtbl_cEditorResource;
}

// @ 0x00ea1570
void __fastcall FUN_00ea1570(cCityMusicEditor_s00ea_0910* self)
{
    u32 count = (u32)((char*)self->mPulses.mpEnd - (char*)self->mPulses.mpBegin) >> 2;
    for (u32 i = 0; i < count; ++i) {
        cWindowPulse_s00ea_0910* item = ((cWindowPulse_s00ea_0910**)self->mPulses.mpBegin)[i];
        IWinNode* w = (IWinNode*)((char*)item + 0x0c);  // item window interface
        if (w) {
            w->v108(item);
            w->v98();
        }
        if (w) {
            *((IWinNode**)((char*)item + 0x0c)) = 0;
            ((IRef4*)w)->Release();
        }
        w = (IWinNode*)((char*)item + 0x0c);
        if (w) {
            w->v104(item);
            w->v98();
            IWinNode* owner = (IWinNode*)w->v10();
            owner->ve8(w);
        }
    }

    u32 want = (u32)self->mConfig.mNumLogReporters + 2;
    u32 have = (u32)((char*)self->mPulses.mpEnd - (char*)self->mPulses.mpBegin) >> 2;
    if (have < want) {
        u32 zero = 0;
        self->mPulses.insert(self->mPulses.mpEnd, want - have, &zero);
    } else {
        self->mPulses.erase((char*)self->mPulses.mpBegin + want * 4, self->mPulses.mpEnd);
    }

    for (u32 i = 0; i < want; ++i) {
        void* mem = operator new[](0x14, "Audio", 0, 0, 0, 0);
        cWindowPulse_s00ea_0910* created;
        if (!mem) {
            created = 0;
        } else {
            void** p = (void**)mem;
            p[0] = (void*)vtbl_Reporter_00;
            p[1] = (void*)vtbl_Reporter_04;
            p[2] = 0;
            p[3] = 0;
            p[4] = (void*)0x3f800000;
            created = (cWindowPulse_s00ea_0910*)mem;
        }
        cWindowPulse_s00ea_0910* old = ((cWindowPulse_s00ea_0910**)self->mPulses.mpBegin)[i];
        if (created != old) {
            if (created)
                ((IRef0*)created)->AddRef();
            ((cWindowPulse_s00ea_0910**)self->mPulses.mpBegin)[i] = created;
            if (old)
                ((IRef4*)old)->Release();
        }
    }
    FUN_00ea1060(self);
}

// @ 0x00ea1710
char cCityMusicHandler::HandleMessage(int id, Message* msg)
{
    bool handled = false;
    switch (id) {
    case 0xf62def: {
        ReloadArgs v;
        v.a = msg->mField18;
        v.b = msg->mType;
        v.c = msg->mField10;
        handled = Config()->Reload(v);
        if (handled)
            FUN_00ea1570(Editor());
        break;
    }
    case 0x510b72f:
        handled = (void*)Editor()->mpPlayer == (void*)msg;
        if (handled)
            Editor()->Redraw();
        break;
    }
    return handled;
}

struct il2c_vc0_s00ea17b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_0148730c[];
extern "C" unsigned char g_015a8ba8[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00810090_s00ea17b0 { void FUN_00810090(unsigned int, unsigned int); };
// @ 0x00ea17b0
char cCityMusicEditor_s00ea_0910::Init()
{
    int t1003 = (int)this;
    bool t1004 = false;
    int t1009 = (int)((SP::cGameNounManager*)(int)SP::NounManager())->GetPlayerCivilization();
    if ((int)(*(int*)((char*)t1009 + 628)) != 0) {
        int t1012 = *(int*)((char*)t1009 + 628);
        int t1016 = (int)((il2c_vc0_s00ea17b0*)t1012)->s3(69350040);
        if (t1016 != 0) {
            int t1021 = (int)((cSPUILayout*)mpLayout)->Init(*(EA::ResourceMan::Key const*)g_015a8ba8, true, 95787258);
            if ((unsigned char)t1021 != (unsigned char)0) {
                int t1024 = *(int*)&mpLayout;
                if ((unsigned char)((int)((SP::Audio::cCityMusicNoteEditor*)(int)mpNoteEditor)->Init((SP::Audio::cCityMusicNoteEditor::cUILayout *)t1024, true)) != (unsigned char)0) {
                    if ((unsigned char)((int)((RetailCityMusic::cCityMusicLoadSave*)(int)mpLoadSave)->Init()) != (unsigned char)0) {
                        ((void (__thiscall*)(void*, int))&FUN_00e9ffb0)((void*)t1003, t1016);
                        ((cSPUILayout*)mpLayout)->SetVisibility(false);
                        int t1041 = t1003 + 4;
                        ((Connector*)(t1003 + 256))->Init((void*)FUN_0067dcc0(), t1041, (int)g_0148730c, 2);
                        ((C_00810090_s00ea17b0*)mpLayout)->FUN_00810090((unsigned int)&FUN_00ea1200, t1003);
                        FUN_00ea1570((cCityMusicEditor_s00ea_0910 *)t1003);
                        t1004 = true;
                    }
                }
            }
        }
    }
    return t1004;
}
extern "C" char DAT_015a8ba8 = -5;  // 0x015a8ba8
extern "C" char DAT_0148730c = -17;  // 0x0148730c
