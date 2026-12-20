// src/game/SPGonzago/_at_00df0000.cpp -- migrated from slice(s) s00df47b0, s00df5670
// Object file: SPGonzago/_at_00df0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use
// canonical names.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define VTFN(obj, slot) (*(void***)(obj))[slot]

typedef unsigned int uint;

// ---- items of slice s00df47b0 (galaxy game-entry state machine) ----
struct Rect_s00df_47b0 { float left, top, right, bottom; };

struct IWindow_s00df_47b0 {
    PV2 PV
    virtual IWindow_s00df_47b0* FindWindowByID(uint32_t id);   // +0x0c
    PV8 PV2
    virtual const Rect_s00df_47b0& GetArea();                  // +0x38
    PV8 PV2
    virtual void SetLocation(float x, float y);                // +0x64
    PV4 PV
    virtual void SetFlag(int flag, bool value);                // +0x7c
    virtual void SetText(const wchar_t* text);                 // +0x80
};

class cSPUILayout_s00df_47b0 { public:
    IWindow_s00df_47b0* FindWindowByID(uint32_t id, bool recursive); // 0x008105b0
};

void __cdecl FUN_008099a0(IWindow_s00df_47b0* window, int a, int b); // BeginModal, 0x008099a0
void __cdecl FUN_00809c50(IWindow_s00df_47b0* window, int a, int b); // EndModal, 0x00809c50

struct GalaxyView_s00df_47b0
{
    uint8_t       m_pad0[8];                       // +0x00
    void*         m_state8;                        // +0x08
    uint8_t       m_pad0c[0x48];                   // +0x0c
    cSPUILayout_s00df_47b0 mLayout54;              // +0x54
};

// ---- items of slice s00df5670 (UI::cDownloadDialog) ----
struct Vec4_s00df_5670 { float x, y, z, w; };

struct IRefCount_s00df_5670 { virtual void r00(); virtual void r04(); };
struct IWinNode_s00df_5670 : IRefCount_s00df_5670 {
    virtual void  v08(); virtual void  v0c(int b);
    virtual void  v10(); virtual void  v14();
    virtual void  v18(); virtual int   v1c();
    virtual void  v20(); virtual void  v24();
    virtual void  v28(); virtual void  v2c();
    virtual void  v30(); virtual Vec4_s00df_5670* v34();
    virtual Vec4_s00df_5670* v38();
    virtual void  v3c(); virtual void  v40();
    virtual void  v44(); virtual void  v48();
    virtual void  v4c(); virtual void  v50();
    virtual void  v54();
    virtual void* v58();
    virtual void  v5c(void* p);
    virtual void  v60(const float* rect);
    virtual void  v64(float a, float b);
    virtual void  v68(); virtual void  v6c();
    virtual void  v70(); virtual void  v74();
    virtual void  v78();
    virtual void  v7c(int a, int b);
    virtual bool  v80(const wchar_t* s);    virtual void  v84(); virtual void  v88();
    virtual void  v8c(); virtual void  v90();
    virtual void  v94(); virtual void  v98();
    virtual void  v9c(); virtual void  va0();
    virtual void  va4(); virtual void  va8();
    virtual void  vac(); virtual void  vb0();
    virtual void  vb4(); virtual void  vb8();
    virtual void  vbc(); virtual void  vc0();
    virtual void  vc4(); virtual void  vc8();
    virtual void  vcc(); virtual void  vd0();
    virtual void  vd4(); virtual void  vd8();
    virtual void  vdc(); virtual void  ve0();
    virtual void  ve4(); virtual void  ve8();
    virtual void  vec();
    virtual void* vf0(int a, int b, float* p);
    virtual void  vf4(); virtual void  vf8();
    virtual void  vfc();
    virtual void  v100();
    virtual void  v104(void* p);
    virtual void  v108(void* p);
};

struct MsgObj_s00df_5670 {
    virtual void  m00(); virtual void  m04();
    virtual void  m08(); virtual void  m0c();
    virtual void  m10();
    virtual int   m14(int a, int b, int c);
};

struct cSPUILayout_s00df_5670 {
    void* FindWindowByID(uint id, int b);       // 0x008105b0 (ret 8)
    void  Shutdown(uint b);                     // 0x00811ad0 (ret 4)
    void  dtor();                               // 0x00811fe0
};

void  __cdecl SPUIHelpers_EndModal(void* p, int a, int b);           // 0x00809c50 (cdecl)
float __cdecl SPUIHelpers_GetElapsedSeconds();                       // 0x00805080
void  __cdecl FUN_00808230(void* p, float* f);                       // 0x00808230 (ret 8)
// The message server is a plain object; only its vtable slot +0x14 (m14) is used.
struct Obj_t;

extern const float DAT_013fa9c8;   // 0x013fa9c8
extern const float DAT_013eb960;   // 0x013eb960

extern char vtbl_UI_cDownloadDialog_A[];   // 0x0147e9d0
extern char vtbl_UI_cDownloadDialog_B[];   // 0x0147e9b4
extern char vtbl_UI_cDownloadDialog_C[];   // 0x0147ea70
extern char vtbl_UI_cDownloadDialog_D[];   // 0x0147ea54
extern char vtbl_Editor_cEditorResource[];// 0x013eb938

struct cInstallerObj_s00df_5670 { void FUN_00e20860(); };            // 0x00e20860
void __cdecl EA_UTFWin_MultiHeapObject_free(void* p);                // 0x00951330

struct cDownloadDialog {
    void* mpVtbl_00;        // +0x00
    void* mpVtbl_04;        // +0x04  Resource::Async
    void* mpVal_08;         // +0x08
    union { void* mpNode_0c; void* m_entryEnd; cSPUILayout_s00df_5670* mpLayout_0c; }; // +0x0c
    float m_timerBase;      // +0x10
    float m_timerPeriod;    // +0x14
    char  m_active;         // +0x18
    char  m_latch;          // +0x19
    char pad1[0x1c - 0x1a];
    float m_p1c;            // +0x1c
    float m_p20;            // +0x20
    union { float m_p24; void* mpNode_24; }; // +0x24
    float m_p28;            // +0x28
    char  m_paused;         // +0x2c
    char pad2[0x30 - 0x2d];
    void* m_label;          // +0x30
    float m_r34;            // +0x34
    float m_r38;            // +0x38
    float m_r3c;            // +0x3c
    float m_r40;            // +0x40
    float m_progress;       // +0x44
    void* m_entry;          // +0x48
    int   m_count;          // +0x4c
    int   m_index;          // +0x50
    char  m_layout[0x08];   // +0x54

    cSPUILayout_s00df_5670* Layout() { return (cSPUILayout_s00df_5670*)((char*)this + 0x54); }

    float         FUN_00df54f0(float f);             // 0x00df54f0
    void          FUN_00df57d0(int b);               // 0x00df57d0
    bool          FUN_00df5ac0(int b);               // 0x00df5ac0
    void          FUN_00df5cd0();                    // 0x00df5cd0
    void*         FUN_00df5d30(int b);               // 0x00df5d30
    bool          FUN_00df5d90(void* a, void* b);    // 0x00df5d90
};

Obj_t* __cdecl SP_MessageServer();                   // 0x0067dcc0

// The retail galaxy game-entry state machine.  Only FUN_00df53d0 is rebuilt here; the object is
// viewed through GalaxyView_s00df_47b0, so its layout is not needed for this method.
struct cGalaxyGameEntryUIStateMachine {
    void FUN_00df53d0(bool show);   // 0x00df53d0
};

// @ 0x00df53d0
void cGalaxyGameEntryUIStateMachine::FUN_00df53d0(bool show)
{
    GalaxyView_s00df_47b0* view = (GalaxyView_s00df_47b0*)this;
    IWindow_s00df_47b0* window = view->mLayout54.FindWindowByID(0x431e538, true);
    if (window) {
        window->SetFlag(1, show);
        if (show)
            FUN_008099a0(window, 0, 1);
        else
            FUN_00809c50(window, 0, 1);
    }
}

// @ 0x00df57d0
void cDownloadDialog::FUN_00df57d0(int b)
{
    SPUIHelpers_EndModal(mpNode_0c, 0, 1);
    ((IWinNode_s00df_5670*)mpNode_0c)->v108(this);
    if (mpNode_0c) {
        IWinNode_s00df_5670* p = (IWinNode_s00df_5670*)mpNode_0c;
        mpNode_0c = 0;
        p->r04();
    }
    if (m_label) {
        IWinNode_s00df_5670* q = (IWinNode_s00df_5670*)m_label;
        m_label = 0;
        q->r04();
    }
    Layout()->Shutdown(1);
}

// @ 0x00df5ac0
bool cDownloadDialog::FUN_00df5ac0(int b)
{
    if (*(char*)((char*)this + 0x18) != 0) {
        float el = SPUIHelpers_GetElapsedSeconds();
        if ((el - m_timerBase) > m_timerPeriod) {
            if (*(char*)((char*)this + 0x19) == 0) {
                *(char*)((char*)this + 0x19) = 1;
                m_timerBase = SPUIHelpers_GetElapsedSeconds();
                m_timerPeriod = 0.0f;
                m_p28 = 0.0f;
                IWinNode_s00df_5670* lc = *(IWinNode_s00df_5670**)((char*)this + 0x0c);
                float* arg = (float*)((char*)this + 0x1c);
                void* r = lc->vf0(0x43322c0, 1, arg);
                FUN_00808230(r, arg);
                return true;
            }
            FUN_00df57d0(1);
            return true;
        }
    }
    if (*(char*)((char*)this + 0x19) != 0)
        return true;
    if (*(char*)((char*)this + 0x2c) != 0)
        return true;
    {
        float el = SPUIHelpers_GetElapsedSeconds();
        m_p28 = (el - m_timerBase) * DAT_013fa9c8;
        IWinNode_s00df_5670* lc = *(IWinNode_s00df_5670**)((char*)this + 0x0c);
        float* arg = (float*)((char*)this + 0x1c);
        void* r = lc->vf0(0x43322c0, 1, arg);
        FUN_00808230(r, arg);
        if (m_entry != 0) {
            ((cInstallerObj_s00df_5670*)m_entry)->FUN_00e20860();
            m_progress = (float)*(int*)((char*)m_entry + 0x64) * DAT_013eb960;
        }
        float one = 1.0f;
        if (0.0f > m_progress) m_progress = 0.0f;
        if (m_progress > one) m_progress = one;
        if (m_progress >= one) {
            if ((uint)m_index < (uint)(m_count - 1))
                m_index++;
            m_progress = 0.0f;
        }
        float t = this->FUN_00df54f0(m_progress);
        if (0.0f > t) t = 0.0f;
        if (one > t) { /* keep */ } else t = one;
        IWinNode_s00df_5670* node = *(IWinNode_s00df_5670**)((char*)this + 0x30);
        if (node != 0) {
            float rect[4];
            rect[0] = m_r34;
            rect[1] = m_r38;
            rect[2] = (m_r3c - m_r34) * t + m_r34;
            rect[3] = m_r40;
            node->v60(rect);
        }
    }
    return true;
}

// @ 0x00df5cd0
void cDownloadDialog::FUN_00df5cd0()
{
    IWinNode_s00df_5670* p = *(IWinNode_s00df_5670**)((char*)this + 0x24);
    *(void**)this = (void*)vtbl_UI_cDownloadDialog_C;
    *(void**)((char*)this + 0x04) = (void*)vtbl_UI_cDownloadDialog_D;
    if (p) {
        SPUIHelpers_EndModal(p, 0, 1);
        IWinNode_s00df_5670* q = *(IWinNode_s00df_5670**)((char*)this + 0x24);
        if (q) {
            *(void**)((char*)this + 0x24) = 0;
            q->r04();
        }
    }
    IWinNode_s00df_5670* q = *(IWinNode_s00df_5670**)((char*)this + 0x24);
    if (q)
        q->r04();
    ((cSPUILayout_s00df_5670*)((char*)this + 0x0c))->dtor();
    *(void**)((char*)this + 0x04) = (void*)vtbl_Editor_cEditorResource;
    *(void**)this = (void*)vtbl_Editor_cEditorResource;
}

// @ 0x00df5d30
void* cDownloadDialog::FUN_00df5d30(int b)
{
    *(void**)this = (void*)vtbl_UI_cDownloadDialog_A;
    *(void**)((char*)this + 0x04) = (void*)vtbl_UI_cDownloadDialog_B;
    ((cSPUILayout_s00df_5670*)((char*)this + 0x54))->dtor();
    IWinNode_s00df_5670* p = *(IWinNode_s00df_5670**)((char*)this + 0x30);
    if (p)
        p->r04();
    IWinNode_s00df_5670* q = *(IWinNode_s00df_5670**)((char*)this + 0x0c);
    if (q)
        q->r04();
    *(void**)((char*)this + 0x04) = (void*)vtbl_Editor_cEditorResource;
    *(void**)this = (void*)vtbl_Editor_cEditorResource;
    if (b & 1)
        EA_UTFWin_MultiHeapObject_free(this);
    return this;
}

// @ 0x00df5d90
struct WinMsg_s00df_5670 { void* mpNode; char pad_04[4]; uint32_t mId; };
bool cDownloadDialog::FUN_00df5d90(void* a, void* b)
{
    WinMsg_s00df_5670* msg = (WinMsg_s00df_5670*)b;
    uint32_t id = msg->mId;
    if (id == 0x287259f6) {
        if (((IWinNode_s00df_5670*)msg->mpNode)->v1c() == 0x5d2bdf8) {
            MsgObj_s00df_5670* s = (MsgObj_s00df_5670*)SP_MessageServer();
            s->m14(0x5d663cd, 0, 0);
            return true;
        }
        if (((IWinNode_s00df_5670*)msg->mpNode)->v1c() == 0x5d66f78) {
            MsgObj_s00df_5670* s = (MsgObj_s00df_5670*)SP_MessageServer();
            s->m14(0x5d6714b, 0, 0);
            return true;
        }
    } else if (id == 0x0c) {
        return FUN_00df5ac0((int)a);
    } else if (id == 0x11) {
        return ((IWinNode_s00df_5670*)this)->v80((const wchar_t*)a);
    }
    return false;
}
