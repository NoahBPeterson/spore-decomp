// src/game/SPGonzago/_at_00e20000.cpp -- migrated from slice(s) s00e2f6e0, s00e2e6e0, s00e21880, s00e20860, s00e1fb20 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00e20000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cString.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPUILayeredObject.h"
#include "SP/cGameNounManager.h"
#include "SP/EastlStandIns.h"

// unnamed retail callees and globals (address in the comment)
#include <new>
#include "cSPUILayout.h"
#include "cSPUIAnimator.h"
#include "cSPTransform.h"
#include <math.h>
#include "SP/cRelationshipManager.h"
#include "SP/cViewer.h"
#include "SP/cSPAssetData.h"
using SP::cSPAssetData;
#include "SP/cSPUIAssetView.h"
#include "SP/GonzagoSystems.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cTerrainEditor.h"
#include "SP/cPropertyList.h"
#include "EA/Variant.h"
#include "SPEngine/RefPtr.h"
#include "EA/Messaging/Server.h"
#include "SP/SlotMessage.h"
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern const wchar_t kEmptyString16[];
extern wchar_t gEmptyString16[];   // 0x01667bac
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
namespace EA { eastl::string16* ConvertToString16(eastl::string16* pOut, const char* src, size_t count); }   // 0x0093c5a0
extern "C" char kMapDescriptionVtable[];
struct cUIMissionCardPanel_s00e1_d020 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetTitle(int);  // 0x00e18890
};
struct cSPPalette_s005c_5de0 {  // defined in SPEditors/SmallFunctions.cpp
    int GetCategoryUI(int);  // 0x005c5de0
};
struct VecMgr_s00e0_9c90 {  // defined in SPGonzago/SmallFunctions.cpp
    int At(int);  // 0x00e09c90
};
struct cSPPalettePage_s005c_7f00 {  // defined in SPEditors/SmallFunctions.cpp
    int GetItem(int);  // 0x005c7f00
};
struct FeedItem;
namespace SP { class cTerrainSphere; }
struct Target_s0059_39a0 {  // defined in SPEditors/SmallFunctions.cpp
    void* GetUnlockedItems();  // 0x005939a0
};
struct S_00662a10 {  // defined in SPEditors/SmallFunctions.cpp
    int Count() const;  // 0x00662a10
};
struct cSPUIFeedListCategory {  // defined in SPEditors/SPUIFeedListCategory.cpp
    FeedItem* FUN_006646c0(int);  // 0x006646c0
};
bool FUN_00e21720(void*);  // 0x00e21720
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP {
struct cUIMissionCardPanel {  // defined in SPGonzago/SPUITools.cpp
    void SetVisibleSlot(int);  // 0x00e18860
}; }
void operator delete[](void*);  // 0x00f47380
struct FeedList {  // defined in SPEditors/SPUIFeedList.cpp
    void FUN_00662920(bool);  // 0x00662920
    void FUN_00662c10(void*);  // 0x00662c10
    void* FUN_00662a20(unsigned int);  // 0x00662a20
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct Pair;
void FUN_00e1fa90(Pair*, Pair*, int);  // 0x00e1fa90
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
struct UIWindowInterface;
void SetWindowProgress(UIWindowInterface*, float);  // 0x00807430
using SP::cString;
using SP::cSPUIAssetView;

// ---- items of slice s00e282d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// Stand-in EA::Variant slot (the canonical EA::Variant in EA/Variant.h has the same +0x10 flags /
// +0x12 type-id layout; this local shape keeps the slice's typed setters).
struct Variant_s00e2_82d0 {
    unsigned int  mValue0;           // +0x00
    unsigned char mPad04[0xc];
    unsigned char mFlagsField;       // +0x10
    unsigned char mPad11;
    unsigned short mKindField;       // +0x12

    void SetIntValue(unsigned int* v);   // 0x00427fd0
    void SetFloatValue(float* v);        // 0x00428060
};

extern int   g_variantDefaultInt_15d1164;     // 0x015d1164
extern float g_variantDefaultFloat_15d1168;   // 0x015d1168

struct Vec3_s00e2_82d0 { float x, y, z; };

extern "C" unsigned int ColorRGBToU32(Vec3_s00e2_82d0* v);                        // 0x00458a40
extern "C" unsigned int __cdecl Color_Lerp(unsigned int a, unsigned int b, float t); // 0x007f5eb0

// The UI style setters are thiscall methods of the bound object (ecx = param_1).
struct cUIPropTarget_s00e2_82d0 {
    void  SetStyleFloatInt(float v, unsigned int target);            // 0x0082e340
    void  SetStyleColor(const void* v, unsigned int target, int n);  // 0x0082e380
    float GetStyleFloat(unsigned int v);                             // 0x0082e360
    Vec3_s00e2_82d0* GetStyleColorVec(unsigned int v);                // 0x0082e3f0
};

struct cPropertyDoc_s00e2_82d0 {
    void* mVtbl;                     // +0x00
    unsigned int mField4;            // +0x04
    void* mRef8;                     // +0x08
    void* mRefc;                     // +0x0c
    void* mRef10;                    // +0x10
    unsigned int mData[5];           // +0x14
    float mFloat28;                  // +0x28
    unsigned int mField2c;           // +0x2c
    unsigned int mField30;           // +0x30
    int   mField34;                  // +0x34

    void DtorBody();                 // 0x00e28a80
    cPropertyDoc_s00e2_82d0* Init(void* a0, unsigned int* a1);   // 0x00e28a10
    void* DeletingDtor(unsigned char flags);                     // 0x00e28ad0
};
// ---- items of slice s00e282d0 end

// ---- items of slice s00e1fb20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
struct RC {
    virtual void v00();
    virtual int AddRef();
    virtual int Release();
};
struct RC0 {   // interface whose slot 0 = AddRef, slot 1 = Release
    virtual int AddRef();
    virtual int Release();
};
struct Item : RC {
    uint32 pad04, pad08;
    uint32 a;      // 0x0c
    uint32 b;      // 0x10
    uint32 c;      // 0x14
};
struct Sub {
    char pad[0x70];
    Item** itemsBegin;   // 0x70
    Item** itemsEnd;     // 0x74
};
struct Group : RC {
    uint32 pad04, pad08;
    Sub** subsBegin;     // 0x0c
    Sub** subsEnd;       // 0x10
    char pad14[0x74 - 0x14];
    uint32 id;           // 0x74
    Sub* At(uint32 i);   // 0x005c1ce0
};
struct GroupList {
    Group** mpBegin;
    Group** mpEnd;
    uint32 size() const { return (uint32)(mpEnd - mpBegin); }
};
struct Categories {
    char pad[0xc];
    GroupList groups;    // 0x0c
    uint32 Count() const { return groups.size(); }
};
struct Entry {
    uint32 idx;
    bool flag;
    RC* obj;
    Entry(uint32 i, bool f, RC* o) : idx(i), flag(f), obj(o) { if (o) o->AddRef(); }
    Entry(const Entry& r) : idx(r.idx), flag(r.flag), obj(r.obj) { if (obj) obj->AddRef(); }
    ~Entry() { if (obj) obj->Release(); }
};
struct EntryVec {
    Entry* b;
    Entry* e;
    Entry* cap;
    void Destroy(Entry* first, Entry* last);       // 0x00e1f700
    void DoInsertValue(Entry* pos, const Entry& v); // 0x00e1f780
    void push_back(const Entry& v) {
        if (e < cap) {
            Entry* p = e;
            e = p + 1;
            if (p) new (p) Entry(v);
        } else {
            DoInsertValue(e, v);
        }
    }
};
struct LNode {
    LNode* next;
    LNode* prev;
    uint32 val;
};
struct PLink {
    PLink* next;
    PLink* prev;
};
struct PNode : PLink {
    uint32 lo;
    uint32 hi;
};
struct PList : PLink {
    uint32 unused;   // 12-byte stack object (no 8-byte alignment)
    void Fill(void* src);  // 0x00e1fa20
};
struct Window {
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
    virtual void SetControlID(uint32 id);                 // 0x50
    virtual void SetCommandID(uint32 id);                 // 0x54
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void SetFlag(uint32 flag, bool v);            // 0x7c
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual Window* FindWindowByID(uint32 id, bool recursive);  // 0xf0
};
struct Layout {
    char pad[0x14];
    Window* root;
};
struct SlotList {   // this+0x4c
    char pad[0x18];
    Layout** layouts;   // 0x18
    void Reset();                              // 0x00e0a640
    void Build(void* spec, uint32 count);       // 0x00e0a780
};
struct Inner {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual uint32 GetId();   // 0x1c
};
struct Eff {
    char pad[0xa0];
    Inner* inner;          // 0xa0
};
struct Checker {
};
struct CheckList {
};
struct Target : RC0 {
};
struct TribeNode {
    uint32 key;
    uint32 pad;
    TribeNode* next;   // 0x08
};
struct TribeStrategy {
    char pad[0xac];
    TribeNode** buckets; // 0xac
    uint32 nBuckets;     // 0xb0
    char pad2[0x19c - 0xb4];
    Target* selected;    // 0x19c
};
struct Sphere {
    char pad[0x10e8];
    Target* p;
};
struct Holder { char pad[0x10]; Target* ref; };
struct TestWin {
    char pad00[0x10];
    uint32 mode;           // 0x10
    uint32 id;             // 0x14
    char pad18[0x34 - 0x18];
    LNode* headNext; LNode* headPrev; // 0x34 (EASTL list sentinel)
    char pad3c[4];
    Categories* cats;      // 0x40
    Holder* holder;        // 0x44
    CheckList* checks;     // 0x48
    SlotList slots;        // 0x4c
    char pad50[0xc0 - 0x4c - sizeof(SlotList)];
    EntryVec entries;      // 0xc0
    char padcc[0xd8 - 0xcc];
    uint32 specKey;        // 0xd8
    char paddc[4];
    uint32 groupId;        // 0xe0

    void Refresh();
};
namespace SP { void* TribeModeStrategy() throw(...); }                        // 0x00cd40b0
Target* GetDefaultTarget();                        // 0x00e5c4f0
struct Key64 { uint32 lo, hi; };
Key64 __cdecl MakeItemId(uint32 hi, uint32 lo);   // 0x00593980
const uint32* __cdecl LookupKeyTriple(uint32 i);   // 0x00c9cec0
extern "C" void __cdecl SetWindowImage_00807bb0(Window* w, void* img, int idx) throw(...);  // 0x00807bb0
struct MgrCard {
    void AddOrUpdate(int a, void* p, unsigned int c, uint8_t flag, int e);  // 0x00e30e20 (ret 0x14)
};
struct GlobalInfo { char pad[0x5c]; MgrCard* disp; };
static inline GlobalInfo* GetGlobalInfo() { return (GlobalInfo*)SP::MissionUI(); }   // 0x00b3d3f0
struct SpecHeader {
    uint32 key;
    uint32 a;
    uint32 b;
};
static inline LNode* FindInList(LNode* head, uint32 v) {
    LNode* n = head->next;
    for (; n != head; n = n->next) {
        if (n->val == v) break;
    }
    return n;
}
static inline void EraseNode(LNode* n) {
    LNode* x = n->next->prev;
    x->prev->next = x->next;
    x->next->prev = x->prev;
    operator delete[](x);
}
void TestWin::Refresh()
{
    slots.Reset();
    entries.Destroy(entries.b, entries.e);

    Group* group = 0;
    {
        uint32 n = (uint32)(cats->groups.mpEnd - cats->groups.mpBegin);
        uint32 k = 0;
        if ((int)n <= 0) return;
        for (;;) {
            Group* g = ((Group*)((::cSPPalette_s005c_5de0*)cats)->GetCategoryUI(k));
            if (g != group) {
                Group* old = group;
                if (g) g->AddRef();
                group = g;
                if (old) old->Release();
            }
            if (group->id == groupId) break;
            ++k;
            if ((int)n <= (int)k) {
                group->Release();
                return;
            }
        }
    }

    Eff* eff = 0;
    if (checks) {
        uint32 cnt = ((S_00662a10*)checks)->Count();
        for (uint32 i = 0; i < cnt; ++i) {
            eff = ((Eff*)((cSPUIFeedListCategory*)((::FeedList*)checks)->FUN_00662a20(i))->FUN_006646c0(groupId));
            if (eff) break;
        }
    }

    Target* target = 0;
    switch (mode) {
    case 0x1654c00:
        target = GetDefaultTarget();
        break;
    case 0x1654c01: {
        Sphere* s = ((Sphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
        if (s && s->p) target = s->p;
        break;
    }
    case 0x1654c02:
        if (id != 0x6722bd6) target = ((TribeStrategy*)SP::TribeModeStrategy())->selected;
        break;
    }
    {
        Holder* h = holder;
        if (h) {
            Target* old = h->ref;
            if (target != old) {
                if (target) target->AddRef();
                h->ref = target;
                if (old) old->Release();
            }
        }
    }

    PList list;
    list.next = list.prev = &list;
    if (holder->ref) list.Fill(((Target_s0059_39a0*)holder->ref)->GetUnlockedItems());

    uint32 count = 0;
    uint32 nSubs = (uint32)(group->subsEnd - group->subsBegin);
    for (uint32 i = 0; i < nSubs; ++i) {
        Sub* sub = group->At(i);
        uint32 nItems = (uint32)(sub->itemsEnd - sub->itemsBegin);
        for (uint32 j = 0; j < nItems; ++j) {
            Item* item = ((Item*)((::cSPPalettePage_s005c_7f00*)sub)->GetItem(j));
            if (!item) continue;
            if (holder->ref) {
                Key64 key = MakeItemId(item->c, item->a);
                uint32 idx = 0;
                PLink* l = list.next;
                for (; l != &list; l = l->next) {
                    PNode* n = (PNode*)l;
                    if (n->lo == key.lo && n->hi == key.hi) {
                        Entry tmp(idx, false, item);
                        LNode* f = FindInList((LNode*)&headNext, item->a);
                        tmp.flag = (f != (LNode*)&headNext);
                        if (tmp.flag) EraseNode(f);
                        entries.push_back(tmp);
                        break;
                    }
                    ++idx;
                }
            } else if (id == 0x6722bd6) {
                TribeStrategy* t = (TribeStrategy*)SP::TribeModeStrategy();
                TribeNode** pb = t->buckets;
                TribeNode* n = *pb;
                if (!n) {
                    do { ++pb; } while (!*pb);
                    n = *pb;
                }
                t = (TribeStrategy*)SP::TribeModeStrategy();
                TribeNode* endNode = t->buckets[t->nBuckets];
                uint32 idx = 0;
                while (n != endNode) {
                    uint32 key = n->key;
                    const uint32* tri = LookupKeyTriple(key);
                    if (tri[0] == item->a && tri[1] == item->b && tri[2] == item->c) {
                        Entry tmp(idx, false, item);
                        LNode* f = FindInList((LNode*)&headNext, key);
                        tmp.flag = (f != (LNode*)&headNext);
                        if (tmp.flag) EraseNode(f);
                        entries.push_back(tmp);
                        break;
                    }
                    n = n->next;
                    if (!n) {
                        do { ++pb; n = *pb; } while (!n);
                    }
                    ++idx;
                }
            }
            ++count;
        }
    }

    FUN_00e1fa90((Pair*)entries.b, (Pair*)entries.e, nSubs);
    SpecHeader spec;
    spec.key = specKey;
    spec.a = 0x510a95b;
    spec.b = 0x40464100;
    slots.Build(&spec, count);

    uint32 nEnt = (uint32)(entries.e - entries.b);
    for (uint32 k = 0; k < count; ++k) {
        Window* win = ((Window*)((cSPUILayout*)((::VecMgr_s00e0_9c90*)&slots)->At(k))->FindWindowByID(0x60b1490, true));
        if (!win) continue;
        RC* obj = 0;
        bool flag = false;
        if (k < nEnt) {
            obj = entries.b[k].obj;
            flag = entries.b[k].flag;
        }
        bool has = obj != 0;
        win->SetControlID(k + 0x66652c2);
        win->SetCommandID(0x66651c3);
        win->SetFlag(0x1000, true);
        if (flag) {
            uint32 v;
            if (eff) v = eff->inner->GetId();
            else v = id;
            GetGlobalInfo()->disp->AddOrUpdate(k + 0x66652c2, (void*)v, 0x19a90282, 0, 0);
        }
        Window* c = win->FindWindowByID(0x60b1040, false);
        if (c) {
            c->SetFlag(1, has);
            if (has) SetWindowImage_00807bb0(c, (char*)obj + 0x18, -1);
        }
        c = win->FindWindowByID(0x60b0f50, false);
        if (c) c->SetFlag(1, !has);
        c = win->FindWindowByID(0x60b0e48, false);
        if (c) c->SetFlag(1, false);
        c = win->FindWindowByID(0x60b18d0, false);
        if (c) c->SetFlag(1, false);
    }

    PLink* p = list.next;
    while (p != &list) {
        PLink* nx = p->next;
        operator delete[](p);
        p = nx;
    }
    group->Release();
}
struct Tribe;
bool __fastcall FUN_00c8e850(Tribe* tribe);         // 0x00c8e850
uint32 __cdecl SPIDFromName(const char* name); // 0x00571cf0
int GetPropertyInt(unsigned, unsigned, unsigned, int);    // 0x00bda3b0
struct Panel12 {
    char     pad00[0x08];
    uint32   id;         // +0x08  (TestWin+0x14)
    char     pad0c[0x34 - 0x0c];
    uint32   f34;        // +0x34  (TestWin+0x40, checked against 0)
    char     pad38[0x3c - 0x38];
    CheckList* checks;   // +0x3c  (TestWin+0x48)
    char     pad40[0xd4 - 0x40];
    uint32   groupId;    // +0xd4  (TestWin+0xe0)

    bool OnMessage(uint32 msg, void* p);  // 0x00e20210
};
struct cPanelMsg0c { char OnMessage(uint32 msg, void* p); };   // 0x00e18600, SPGonzago/SPUITools.cpp
struct VecHolder { void remove_head(unsigned id); };
struct PaletteKey {
    uint32 instance, type, group;
};
struct SearchDlg {
    void setupPalette(void*, uint32, uint32, uint32, uint32);   // 0x00e1e500
};
struct TestWin;
struct TestWinEx : TestWin {
    void UpdateSlot(uint32 v);                // 0x00e20360
};
struct WBlob {
    void* mpBegin;      // +0x00
    void* mpCapacity;   // +0x04
    void* mpEnd;        // +0x08
    ~WBlob() {
        if ((int)((uint32)((char*)mpEnd - (char*)mpBegin) & 0xfffffffe) > 2 && mpBegin) {
            operator delete[](mpBegin);
        }
    }
};
typedef void* HMODULE;
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(HMODULE h);
struct PatchElem {
    uint32* vec0Begin;   // +0x00
    uint32  pad04;       // +0x04
    uint32* vec0End;     // +0x08
    uint32  pad0c;       // +0x0c
    uint32* vec1Begin;   // +0x10
    uint32  pad14;       // +0x14
    uint32* vec1End;     // +0x18
    char    pad1c[0x2c - 0x1c];
    uint8_t flag2c;      // +0x2c (cleared per element)
    uint8_t mbInstalled; // +0x2d
    char    pad2e[0x38 - 0x2e];
    const cWString& ContentId() const { return (const cWString&)vec1Begin; }

    void* Destroy(unsigned flags);   // 0x00e206b0 (vector deleting dtor, ret 4)
};
struct ContentValidationSummarizer {
    virtual void b00();
    virtual void b04();
    virtual void b08();
    virtual void b0c();
    virtual void b10();
    virtual void b14();
    virtual void b18();
    virtual void b1c();
    // data
    void*    f04;        // +0x04
    ContentValidationSummarizer() : f04(0) {}
    ~ContentValidationSummarizer();
};
struct PatchMgr : ContentValidationSummarizer {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    void*    hModule;    // +0x08 (HMODULE)
    char     pad0c[0x10 - 0x0c];
    bool (__stdcall *mpfnIsRunning)();      // +0x10
    char     pad14[0x1c - 0x14];
    bool (__stdcall *mpfnStart)(const wchar_t* id, int* result);                                  // +0x1c
    void (__stdcall *fn20)(uint32, void*);  // +0x20 callback
    bool (__stdcall *mpfnResume)(const wchar_t* id, int* result);                                 // +0x24
    char     pad28[0x2c - 0x28];
    bool (__stdcall *mpfnInstall)(const wchar_t* items, int* result, unsigned long processId, const wchar_t* commandLine);   // +0x2c
    void (__stdcall *mpfnGetProgress)(const wchar_t* id, int* percent, int* result);              // +0x30
    char     pad34[0x38 - 0x34];
    void (*fn38)();      // +0x38
    uint32   f3c;        // +0x3c
    char     pad40[0x44 - 0x40];
    WBlob    str44;      // +0x44
    uint32   f50;        // +0x50
    PatchElem* elems;    // +0x54
    int      nElems;     // +0x58
    int      idx5c;      // +0x5c
    uint32   f60;        // +0x60
    int      mPercent;   // +0x64
    char     pad68[0x2068 - 0x68];
    WBlob    str2068;    // +0x2068

    void Apply();                  // 0x00e205e0
    ~PatchMgr();                   // 0x00e20630 (scalar deleting)
    PatchMgr();                    // 0x00e20780
    void Shutdown();               // 0x00e20800
};
ContentValidationSummarizer::~ContentValidationSummarizer()
{
}
void ContentValidationSummarizer::b00() {}
void ContentValidationSummarizer::b04() {}
void ContentValidationSummarizer::b08() {}
void ContentValidationSummarizer::b0c() {}
void ContentValidationSummarizer::b10() {}
void ContentValidationSummarizer::b14() {}
void ContentValidationSummarizer::b18() {}
void ContentValidationSummarizer::b1c() {}
void PatchMgr::v00() {}
void PatchMgr::v04() {}
void PatchMgr::v08() {}
void PatchMgr::v0c() {}
void PatchMgr::v10() {}
void PatchMgr::v14() {}
void PatchMgr::v18() {}
void PatchMgr::v1c() {}
// ---- items of slice s00e1fb20 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(HMODULE h);

// ---- items of slice s00e20860 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) char* __stdcall GetCommandLineA();
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentProcessId();
extern "C" double __cdecl sqrt(double);
extern float DAT_016ac208, DAT_016ac20c, DAT_016ac210;   // Translation
rw::math::fpu::Matrix33Template<float, 0> DAT_016ac214;   // rotation
extern cSPVector3 DAT_016a0dd0;   // offset vector
inline void VectorAdd(cSPVector3* r, const cSPVector3* a, const cSPVector3* b) { const float x = a->x + b->x, y = a->y + b->y, z = a->z + b->z; r->x = x; r->y = y; r->z = z; }
inline cSPVector3& operator+=(cSPVector3& a, const cSPVector3& b) { const cSPVector3* const pb = &b; VectorAdd(&a, &a, pb); return a; }
float gGalaxyPlanetImpostorRotationRate;
extern const float kTwoPi = 6.28318f;
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef          int   s32;
typedef          short s16;
extern "C" void* __cdecl Canvas_0067cad0() throw(...);        // 0x0067cad0 cSPBoundingBox::AddBoundingBox()
void* __cdecl FUN_006c10e0();        // 0x006c10e0 Sound/Audio::GetSystemAT
void  __cdecl FUN_004099b0(float);   // 0x004099b0 EA::Swarm::cTransform::PreRotateY
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930* p); };   // 0x00478db0, SPGonzago/InteractionAgent.cpp
static inline void RefPtr_Assign(void* slot, void* p) { *(RefPtr*)slot = (Counted_s0047_8930*)p; }
static inline void Transform_Assign(void* dst, const void* src) { *(cSPTransform*)dst = *(const cSPTransform*)src; }
struct XForm2 { void SetB(int a, int b); };      // 0x006bac90, SPEngine/_at_006b0000.cpp
struct BasisM { void Build(float* out); };       // 0x006b9440, SPEngine/_at_006b0000.cpp
extern "C" void  __fastcall FUN_0077d1d0(void*) throw(...);   // 0x0077d1d0 Simulator::cCreatureAbility ctor
struct SpUIntVector { void DoInsertValue(unsigned int* position, const unsigned int& value); };  // 0x004558a0
void  __cdecl FUN_00e20f10(void*, void*); // 0x00e20f10 (same obj)
struct RefObj { void** vtbl; };   // +0x00 vtable
struct SwModel {
  RefObj* mpRef;          // +0x00
  u32    mRefFlags : 31;  // +0x04
  u32    mBit31 : 1;
  cSPTransform mTransform; // +0x08
  s32    mRefCountObject; // +0x40
};
void SwModel_Release(SwModel* m, bool unk) {
  RefObj* r = m->mpRef;
  ((void(__thiscall*)(RefObj*, SwModel*, bool))r->vtbl[0x170 / 4])(r, m, unk);
}
struct SwModelPair {
  SwModel* p0;            // +0x00
  SwModel* p1;            // +0x04
  void*    p2;            // +0x08
};
struct MapDescription {
  void** vtbl;      // +0x00 vtbl_Swarm::MapDescription
  u16    w4;        // +0x04
  u16    w6;        // +0x06
  void*  p8;        // +0x08 (points to +0xc)
  u8     data[0x10c - 0xc];
};
struct SimAbility {                 // Simulator::cCreatureAbility
  u8     pad0[0xc];
  void** vecCur;                    // +0x0c
  void** vecEnd;                    // +0x10
};
struct cSPTransform_s00e2_0860 {
  u16   mFlags;       // +0x00
  u16   mModCount;    // +0x02
  float mTx;          // +0x04
  float mTy;          // +0x08
  float mTz;          // +0x0c
  float mScale;       // +0x10
  rw::math::fpu::Matrix33Template<float, 0> mRot;   // +0x14
};
struct LayeredPair {
  void* p0;           // +0x00
  u8    pad04[4];
  void* p8;           // +0x08
};
struct LayeredTriple {
  cSPUILayeredObject* p0;   // +0x00
  cSPUILayeredObject* p1;   // +0x04
  cSPUILayeredObject* p2;   // +0x08
};
static void BuildBaseTransform(cSPTransform_s00e2_0860* t) {
  t->mFlags = 0;
  t->mModCount = 0;
  t->mTx = DAT_016ac208;
  t->mTy = DAT_016ac20c;
  t->mTz = DAT_016ac210;
  t->mScale = 1.0f;
  t->mRot.Assign(DAT_016ac214);   // Matrix3::Assign
}
struct cInstaller : PatchMgr {};
// A wide string built and destroyed in line; the library's members are called by the names their definitions have.
struct WStr_s0042_92a0 { __declspec(noalias) WStr_s0042_92a0* Append(const unsigned short* first, const unsigned short* last); };   // 0x00429580
struct InstallText : cWString {
  struct Uninitialized {};
  __forceinline InstallText() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
  __forceinline InstallText(Uninitialized) {}
  __forceinline InstallText(const wchar_t* text) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; RangeInitialize(text); }
  __forceinline ~InstallText() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
  __forceinline void append(const wchar_t* first, const wchar_t* last) { ((WStr_s0042_92a0*)this)->Append((const unsigned short*)first, (const unsigned short*)last); }
  __forceinline void append(const InstallText& other) { append(other.mpBegin, other.mpEnd); }
  __forceinline void append(const wchar_t* text)
  {
    const wchar_t* end = text;
    while (*end)
      ++end;
    append(text, text + (end - text));
  }
};
// The message about the patch download (0x40 bytes): the payload is constructed first and laid out after the interface.
struct PatchMessageData {
  int mPayload[10];          // the first one is the reason
  u32 mMessageID;            // +0x30
  int mPayload34;
  PatchMessageData() : mMessageID(0) {}
};
struct PatchMessageCount {
  volatile long mnValue;
  PatchMessageCount(long value) { _InterlockedExchange(&mnValue, value); }
};
struct PatchMessageInterface {
  virtual void Slot0();
  virtual void AddRef();
  virtual void Release();
  PatchMessageCount mnRefCount;   // +0x04
  PatchMessageInterface() : mnRefCount(0) {}
};
struct PatchMessage : PatchMessageData, PatchMessageInterface {
  int mField38, mField3c;
  PatchMessage() : mField38(0) {}
  virtual void Slot0();
};
inline void* operator new(size_t, PatchMessage* where) { return where; }
enum PatchMessageID { kPatchFailed = 0x5d676ed, kPatchDownloaded = 0x5d66be3, kQuitGame = 0x153c326 };
enum PatchState { kPatchStart = 1, kPatchDownload = 2, kPatchInstall = 3, kPatchResume = 4, kPatchPaused = 5, kPatchResumeDownload = 6, kPatchError = 9, kPatchDone = 11 };
// noalias: it fills the holder it is given and does not keep its address.  Retail relies on that.
namespace SP { namespace Pollen {
class IRefObject;
class RefObject { public: IRefObject* mpObject; __declspec(noalias) RefObject(IRefObject* object); };   // 0x0061df40
} }
struct SentPatchMessage : SP::Pollen::RefObject {     // the library's constructor
  __forceinline SentPatchMessage(PatchMessage* p) : SP::Pollen::RefObject((SP::Pollen::IRefObject*)p) {}
  __forceinline ~SentPatchMessage() { Get()->Release(); }
  PatchMessage* Get() const { return (PatchMessage*)mpObject; }
};
struct PatchMessagePtr {                              // the same in line
  PatchMessage* mpObject;
  __forceinline PatchMessagePtr(PatchMessage* p) : mpObject(p) { if (p) p->AddRef(); }
  __forceinline ~PatchMessagePtr() { mpObject->Release(); }
  PatchMessage* Get() const { return mpObject; }
};
__forceinline PatchMessage* NewPatchMessage()
{
  void* const memory = operator new[](sizeof(PatchMessage), "App", 0, 0, 0, 0);
  return memory ? (PatchMessage*)((SlotMessage*)memory)->Construct(0) : 0;
}
__forceinline PatchMessage* NewPatchMessageInline()
{
  void* const memory = operator new[](sizeof(PatchMessage), "App", 0, 0, 0, 0);
  return memory ? new ((PatchMessage*)memory) PatchMessage() : 0;
}
__forceinline void SendPatchMessage(PatchMessage* message) { SP::MessageServer()->MessageSend(message->mMessageID, message, 0); }
struct ContentIdArgument { int mWords[4]; };          // retail passes the whole string object to the format function
// ---- items of slice s00e20860 end

// ---- items of slice s00e21880 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IWindow;
struct IWindow {
    virtual void      v000();                               // +0x00
    virtual void      v004();                               // +0x04
    virtual void      v008();                               // +0x08
    virtual void*     Cast(uint32_t nType);                 // +0x0c
    virtual IWindow*  GetParent();                          // +0x10
    virtual void      v014();
    virtual void      v018();
    virtual uint32_t  GetTypeID();                          // +0x1c
    virtual uint32_t  GetFlags();                           // +0x20
    virtual void      v024();
    virtual void      v028(int32_t nSlot, void* pValue);    // +0x28
    virtual void      v02c();
    virtual void      v030();
    virtual void      v034();
    virtual float*    GetRect();                            // +0x38
    virtual void      v03c();
    virtual void      v040();
    virtual IWindow*  v044(const float* pPoint);            // +0x44
    virtual void      v048();
    virtual void      v04c();
    virtual void      v050();
    virtual IWindow*  v054(bool bUnknown);                  // +0x54
    virtual void      v058(bool bArg1, bool bArg2);         // +0x58
    virtual void      v05c();
    virtual void      v060();
    virtual void      v064();
    virtual void      v068();
    virtual void      v06c();
    virtual void      v070(float fX, float fY);             // +0x70
    virtual void      v074(float fWidth, float fHeight);    // +0x74
    virtual void      v078();
    virtual void      v07c(bool bArg1, bool bArg2);         // +0x7c
    virtual void      v080(const char* pText);              // +0x80
    virtual void      v084();
    virtual void      v088();
    virtual int32_t   v08c();                               // +0x8c
    virtual void      v090();
    virtual void      v094();
    virtual void      v098();
    virtual void      v09c();
    virtual void      v0a0(void (*pfnCallback)(), void* pArg);  // +0xa0
    virtual void      v0a4();
    virtual void      v0a8();
    virtual void      v0ac();
    virtual void      v0b0();
    virtual bool      v0b4();                               // +0xb4
    virtual void      v0b8(IWindow* pArg1, IWindow* pArg2); // +0xb8
    virtual void      v0bc();
    virtual float*    v0c0(const float* pPoint);            // +0xc0
    virtual IWindow*  v0c4();                               // +0xc4
    virtual void      v0c8();
    virtual void      v0cc();
    virtual void      v0d0();
    virtual void      v0d4();
    virtual void      v0d8();
    virtual void      v0dc(void* pArg);                     // +0xdc
    virtual void      v0e0();
    virtual void      v0e4();
    virtual void      v0e8(IWindow* pWindow);               // +0xe8
    virtual void      v0ec();
    virtual IWindow*  FindWindowByID(uint32_t nID, bool bRecursive);   // +0xf0
    virtual void      v0f4();
    virtual void      v0f8();
    virtual void      v0fc();
    virtual void      v100();
    virtual void      v104();
    virtual void      v108(void* pArg);                     // +0x108
};
bool            __cdecl SPUIFrameCallbackA(void*);         // 0x00e21700
// ---- items of slice s00e21880 end

// ---- items of slice s00e2e6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float  g_kHundred;               // 0x013ec4d0 100.0f
extern float  g_kPercent;               // 0x013eb960 0.01f
class tIWindow;
class tIWindow {
public:
    virtual void* v00();                        // +0x00
    virtual void* v04();                        // +0x04 Release
    virtual void* v08();                        // +0x08
    virtual void* v0c(uint32_t nKey);           // +0x0c
    virtual void* v10();                        // +0x10
    virtual void  v14(void* pState);            // +0x14
    virtual void  v18();                        // +0x18
    virtual void  v1c();                        // +0x1c
    virtual void  v20();                        // +0x20
    virtual void  v24();                        // +0x24
    virtual void  v28(int32_t nState);          // +0x28
    virtual void* v2c();                        // +0x2c
    virtual void  v30(int32_t nA, int32_t nB);  // +0x30
    virtual void*    v34();                     // +0x34
    virtual void*    v38();                     // +0x38
    virtual void*    v3c(uint32_t nKey, int32_t nFlag); // +0x3c
    virtual void*    v40();                     // +0x40
    virtual void*    v44();                     // +0x44
    virtual uint32_t v48();                     // +0x48
    virtual int32_t  v4c();                     // +0x4c
    virtual void*    v50();                     // +0x50
    virtual uint32_t v54();                     // +0x54
    virtual uint32_t v58();                     // +0x58
    virtual void     v5c(int32_t nState);       // +0x5c sets the strip state
    virtual void     v60(int32_t nState);       // +0x60
    virtual void     v64();                     // +0x64
    virtual void     v68();                     // +0x68
    virtual void     v6c();                     // +0x6c
    virtual float    v70();                     // +0x70
    virtual void     v74();                     // +0x74
    virtual void     v78();                     // +0x78
    virtual void     v7c(int32_t nA, bool nB); // +0x7c visible/state pair
    virtual void     v80();                     // +0x80
    virtual void     v84();                     // +0x84
    virtual void     v88();                     // +0x88
    virtual void     v8c(void* pValue);         // +0x8c
    virtual void     v90();                     // +0x90
    virtual void     v94();                     // +0x94
    virtual void*    v98();                     // +0x98
    virtual void*    v9c();                     // +0x9c
    virtual void*    va0();                     // +0xa0
    virtual void*    va4();                     // +0xa4
    virtual void*    va8();                     // +0xa8
    virtual void*    vac();                     // +0xac
    virtual void*    vb0();                     // +0xb0
    virtual void*    vb4();                     // +0xb4
    virtual void*    vb8();                     // +0xb8
    virtual void*    vbc();                     // +0xbc
    virtual void*    vc0();                     // +0xc0
    virtual void*    vc4();                     // +0xc4
    virtual void*    vc8();                     // +0xc8
    virtual void*    vcc();                     // +0xcc
    virtual void*    vd0();                     // +0xd0
    virtual void*    vd4();                     // +0xd4
    virtual void*    vd8();                     // +0xd8
    virtual void*    vdc();                     // +0xdc
    virtual void*    ve0();                     // +0xe0
    virtual void*    ve4();                     // +0xe4
    virtual void*    ve8();                     // +0xe8
    virtual void*    vec();                     // +0xec
    virtual void*    vf0(uint32_t nKey, int32_t nFlag); // +0xf0
};
class cRelationshipManager {
public:
    int32_t FUN_00d00780(float fValue);                         // 0x00d00780
};
struct RelBook { bool A1b50(uint32_t a, uint32_t b); };   // 0x00d01b50, SPGonzago/SPRelationshipSimulator.cpp
float __cdecl FUN_00d00d00(void* a, void* b); // 0x00d00d00
// ---- items of slice s00e2e6e0 end

// ---- items of slice s00e2f6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef int intptr_t;
#define nullptr 0
struct Rect {
    float mX;
    float mY;
    float mWidth;
    float mHeight;
};
class IRefCounted {
public:
    virtual void AddRef();                      // 0x00
    virtual void Release();                     // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);     // 0x0c
    virtual void v10();
};
class IWindow_s00e2_f6e0 : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual void SetVisible(bool bVisible);
    virtual void v20();
    virtual void v24();
    virtual void v28(int a);
    virtual void v2c();
    virtual Rect* GetArea();
    virtual void SetPosition(float fX, float fY);
    virtual void SetScale(float fScale);
};

class cMessageServer {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20(void* pTarget, uint32_t nMessage);
    virtual void v24();
    virtual void v28(void* pTarget, uint32_t nMessage, int nData);
    virtual void v2c(void* pTarget, uint32_t nMessage, int nData);
};
class cSPUIAnimator_s00e2_f6e0 {
public:
    void AddAnimation(void* pAnimation, void* pTarget, int nKind);  // 0x007f8d10 (cSPUIAnimator::AddAnimation)
    void RemoveAnimation(void* pTarget, int nIndex);  // 0x007f6210 (cSPUIAnimator::RemoveAnimation)
    void Update();  // 0x007f63b0 (cSPUIAnimator::Update)
};
class cMessageTarget {
public:
    virtual void v00();
    virtual void v04();
};
// The text window a card frame drives: 0x0082f9a0 parses its wide ArgScript description (SPUIShader.cpp has the body).
struct CardText_e2fcb0 {
    bool SetFromArgScript(const wchar_t* args);   // 0x0082f9a0
};
namespace SP { bool GetPropertyAsChar16Ptr(cPropertyList const* list, unsigned int key, wchar_t const** out); } // 0x006a1490
// One card frame (callers: 0x00e2feb0's hash node at +4, 0x00e30f20 builds one): asset id, text, flag, property list.
struct CardFrame_e2fcb0 {
    uint32_t mAssetId;                  // +0x00 (property 0x689fa1b, uint32)
    CardText_e2fcb0* mpText;            // +0x04 (AutoRefCount, assigned through 0x00b5f950)
    bool mbFlag;                        // +0x08 (property 0x689fa1d, bool)
    SP::cPropertyList* mpProperties;    // +0x0c (ref-counted, assigned through 0x00ac9480)
};
class cSPUIAssetDiscoveryCard : public IRefCounted {
public:
    void Init();
    void ApplyFrame(CardFrame_e2fcb0* pFrame);

    cSPUILayout* mpLayout;              // 0x00
    IWindow_s00e2_f6e0* mpParentWin;               // 0x04
    uint8_t mPad08[0x08];               // 0x08
    IWindow_s00e2_f6e0* mpTextWindow;              // 0x10
    cSPAssetData* mpAssetData;          // 0x14
    cSPUIAssetView* mpAssetView;        // 0x18
};
class cSPUIAssetDiscoveryManager : public cMessageTarget {
public:
    void Init();
    void ReloadTuning();
    void Shutdown();
    void Reset();
    void Update(uint nMilliseconds);
    int HandleCardMessage(int nMessage, int nData, int nFlags);
    bool HandleAssetMessage(uint32_t nMessage, const void* pMsg);   // runs on the listener at +8
    void ReleaseCurrentCard();
    void PushCard(cSPUIAssetDiscoveryCard** ppCard, int nFlags);

    uint8_t mPad14[0x0c];               // 0x14
    void* mpMessageTarget;              // 0x20
    uint8_t mPad24[0x08];               // 0x24
    cSPUIAssetDiscoveryCard** mpCardsBegin;   // 0x2c
    cSPUIAssetDiscoveryCard** mpCardsCur;     // 0x30
    cSPUIAssetDiscoveryCard** mpCardsEnd;     // 0x34
    cSPUIAssetDiscoveryCard** mpCardsCap;     // 0x38
    cSPUIAssetDiscoveryCard* mpCurrentCard;   // 0x3c
    cSPUIAssetDiscoveryCard* mpSelectedCard;  // 0x50
    int mnPaused;                       // 0x54
    int mnAnimationState;               // 0x58
    cSPUIAnimator_s00e2_f6e0* mpAnimator;          // 0x5c
    uint64_t mnElapsed;                 // 0x60
    int mnSlideInStart;                 // 0x68
    int mnSlideOutStart;                // 0x6c
    int mnRotateStart;                  // 0x70
    int mnZoomStart;                    // 0x74
    int mnStopLow;                      // 0x78
    int mnStopHigh;                     // 0x7c
    int mnScaleLow;                     // 0x80
    int mnScaleHigh;                    // 0x84
    int mnRotateLow;                    // 0x88
    int mnRotateHigh;                   // 0x8c
    int mnZoomLow;                      // 0x90
    int mnZoomHigh;                     // 0x94
    int mnFinalLow;                     // 0x98
    int mnFinalHigh;                    // 0x9c
    float mFinalScale;                  // 0xa0
    float mTimeStart;                   // 0xa4
    float mTimeScaleBack;               // 0xa8
    float mTimeRotate;                  // 0xac
    float mTimeStop;                    // 0xb0
    float mTime;                        // 0xb4
    int mCount;                         // 0xb8
    int64_t mTimeStopMS;                // 0xbc
    int64_t mTimeStartMS;               // 0xc4
    int64_t mTimeScaleBackMS;           // 0xcc
    int64_t mTimeRotateMS;              // 0xd4
    int64_t mTimeMS;                    // 0xdc
};
void* GetPropertyAsFloat();
void* GetPropertyAsKeyArray();
void* GetPropertyAsVariant(void* pValue, int a);
bool QueryProperty(void* pData, uint32_t nKey, void** ppOut);
void* CreateTimer();
void ReleaseCardResource(int a);
// ---- items of slice s00e2f6e0 end

// @ 0x00e20210
bool Panel12::OnMessage(uint32 msg, void* p)
{
    struct Event {
        uint32 header[2];
        uint32 value;
    };
    Event* event = static_cast<Event*>(p);
    bool handled = false;
    switch (msg) {
    case 0x1e8c9e0: {
        if (!f34 && id == 0x6722bd6) {
            uint32 tribe = event->value;
            if (tribe == (uint32)SP::NounManager()->GetPlayerTribe()) {
                PaletteKey key;
                key.type = 0xb1b104;
                key.group = 0x406b6a00;
                bool herbivore = FUN_00c8e850((Tribe*)SP::NounManager()->GetPlayerTribe());
                if (herbivore)
                    key.instance = GetPropertyInt(SPIDFromName("CommunityEditor"), 0,
                        SPIDFromName("PaletteIDTribeHerbivore"), 0x41);
                else
                    key.instance = GetPropertyInt(SPIDFromName("CommunityEditor"), 0,
                        SPIDFromName("PaletteIDTribeCarnivore"), 0x41);
                // The existing definition spells out each of the key's three words.
                typedef void (SearchDlg::*SetupPalette)(PaletteKey, uint32, uint32);
                SearchDlg* editor = (SearchDlg*)((char*)this - 0xc);
                (editor->*reinterpret_cast<SetupPalette>(&SearchDlg::setupPalette))(key, 0xffffffff, 0);
            }
        }
        break;
    }
    case 0x5bf34455: {
        uint32 i = 0;
        uint32 n = ((S_00662a10*)checks)->Count();
        for (; i < n; ++i) {
            cSPUIFeedListCategory* category = (cSPUIFeedListCategory*)((::FeedList*)checks)->FUN_00662a20(i);
            Eff* e = (Eff*)category->FUN_006646c0(groupId);
            if (e) {
                Inner* in = e->inner;
                VecHolder* display = (VecHolder*)GetGlobalInfo()->disp;
                display->remove_head(in->GetId());
                break;
            }
        }
        groupId = event->value;
        ((TestWin*)((char*)this - 0xc))->Refresh();
        handled = true;
        break;
    }
    default:
        char baseHandled = ((cPanelMsg0c*)this)->OnMessage(msg, p);
        handled = (bool&)baseHandled;
    }
    return handled;
}

struct LNodeIt {
    LNode* p;
    LNodeIt(LNode* n) : p(n) {}
};
// The value is taken by reference: the original reads it again inside the loop's guard.
static inline LNodeIt FindId(LNodeIt first, LNodeIt last, const uint32& v)
{
    while (first.p != last.p && !(first.p->val == v)) first.p = first.p->next;
    return first;
}
// @ 0x00e20360
void TestWinEx::UpdateSlot(uint32 v)
{
    ((SP::cUIMissionCardPanel*)this)->SetVisibleSlot(v);
    cString str;
    uint32 m = mode;
    if (m == 0x1654c00) {
        str.Load(0x8b96f855, 0x60c9906, L"*Cell parts unlocked*");
    } else if (m == 0x1654c01) {
        str.Load(0x8b96f855, 0x60c9907, L"*Creature parts unlocked*");
    } else if (m == 0x1654c02) {
        if (id == 0x6722bd6)
            str.Load(0x8b96f855, 0x625b1b1, L"*Tools unlocked*");
        else
            str.Load(0x8b96f855, 0x625b1b0, L"*Accessories unlocked*");
    }
    ((::cUIMissionCardPanel_s00e1_d020*)this)->SetTitle((int)(str.c_str()));
    if (checks != 0) {
        uint32 nNodes = 0;
        for (LNode* n = headNext; n != (LNode*)&headNext; n = n->next) ++nNodes;
        if (nNodes > 0) {
            for (uint32 i = 0, nCats = cats->Count(); i < nCats; ++i) {
                Group* g = ((Group*)((::cSPPalette_s005c_5de0*)cats)->GetCategoryUI(i));
                for (uint32 j = 0, nPages = (uint32)(g->subsEnd - g->subsBegin); j < nPages; ++j) {
                    Sub* pg = g->At(j);
                    for (uint32 k = 0, nItems = (uint32)(pg->itemsEnd - pg->itemsBegin); k < nItems; ++k) {
                        Item* it = ((Item*)((::cSPPalettePage_s005c_7f00*)pg)->GetItem(k));
                        if (!it || it->a == 0) continue;
                        if ((LNode*)&headNext == FindId(headNext, (LNode*)&headNext, it->a).p) continue;
                        for (uint32 x = 0, cnt = ((S_00662a10*)checks)->Count(); x < cnt; ++x) {
                            cSPUIFeedListCategory* c = (cSPUIFeedListCategory*)((::FeedList*)checks)->FUN_00662a20(x);
                            uint32 gid = g->id;
                            Eff* e = (Eff*)c->FUN_006646c0(gid);
                            if (e) {
                                Inner* in = e->inner;
                                GlobalInfo* gi = GetGlobalInfo();
                                MgrCard* d = gi->disp;
                                d->AddOrUpdate(in->GetId(), (void*)id, 0x2c765c39, 0, 0);
                            }
                        }
                    }
                }
            }
        }
        for (uint32 x = 0, cnt = ((S_00662a10*)checks)->Count(); x < cnt; ++x) {
            cSPUIFeedListCategory* c = (cSPUIFeedListCategory*)((::FeedList*)checks)->FUN_00662a20(x);
            Eff* e = (Eff*)c->FUN_006646c0(groupId);
            if (e) { ((FeedList*)checks)->FUN_00662c10(e); break; }
        }
        ((FeedList*)checks)->FUN_00662920(true);
    }
    Refresh();
}

// @ 0x00e205e0
void PatchMgr::Apply()
{
    void* local;
    fn20((uint32)elems[idx5c].vec1Begin, &local);
    int i = 0;
    if (i < nElems) {
        for (int off = 0; i < nElems; ++i, off += 0x38)
            *((char*)elems + off + 0x2c) = 0;
    }
    f3c = 8;
}

// @ 0x00e20630
PatchMgr::~PatchMgr()
{    // members str2068 and str44 destroyed automatically by ~WBlob()
}

// @ 0x00e206b0
void* PatchElem::Destroy(unsigned flags)
{
    if (flags & 2) {
        uint32* base = (uint32*)((char*)this - 4);
        int n = (int)*base;
        PatchElem* e = this + n;
        while (--n >= 0) {
            --e;
            if ((int)((uint32)((char*)e->vec1End - (char*)e->vec1Begin) & 0xfffffffe) > 2 &&
                e->vec1Begin)
                operator delete[](e->vec1Begin);
            if ((int)((uint32)((char*)e->vec0End - (char*)e->vec0Begin) & 0xfffffffe) > 2 &&
                e->vec0Begin)
                operator delete[](e->vec0Begin);
        }
        if (flags & 1)
            operator delete[](base);
        return base;
    }
    if ((int)((uint32)((char*)vec1End - (char*)vec1Begin) & 0xfffffffe) > 2 && vec1Begin)
        operator delete[](vec1Begin);
    if ((int)((uint32)((char*)vec0End - (char*)vec0Begin) & 0xfffffffe) > 2 && vec0Begin)
        operator delete[](vec0Begin);
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00e20780
PatchMgr::PatchMgr()
{
    WBlob* s = &str44;
    s->mpBegin = 0; s->mpCapacity = 0; s->mpEnd = 0;
    ((cWString*)s)->RangeInitialize(((wchar_t*)kEmptyString16));
    s = &str2068;
    s->mpBegin = 0; s->mpCapacity = 0; s->mpEnd = 0;
    ((cWString*)s)->RangeInitialize(((wchar_t*)kEmptyString16));
    *(uint32*)((char*)this + 0x08) = 0;
    *(uint32*)((char*)this + 0x0c) = 0;
    *(uint32*)((char*)this + 0x38) = 0;
    *(uint32*)((char*)this + 0x10) = 0;
    *(uint32*)((char*)this + 0x14) = 0;
    *(uint32*)((char*)this + 0x18) = 0;
    *(uint32*)((char*)this + 0x1c) = 0;
    *(uint32*)((char*)this + 0x24) = 0;
    *(uint32*)((char*)this + 0x20) = 0;
    *(uint32*)((char*)this + 0x30) = 0;
    *(uint32*)((char*)this + 0x28) = 0;
    *(uint32*)((char*)this + 0x34) = 0;
    elems = 0;
    nElems = 0;
    f3c = 0;
    idx5c = -1;
    f60 = 0xffffffff;
}

// @ 0x00e20800
void PatchMgr::Shutdown()
{
    if (hModule != 0) {
        fn38();
        FreeLibrary((HMODULE)hModule);
        *(uint32*)((char*)this + 0x08) = 0;
        *(uint32*)((char*)this + 0x0c) = 0;
        *(uint32*)((char*)this + 0x38) = 0;
        *(uint32*)((char*)this + 0x10) = 0;
        *(uint32*)((char*)this + 0x14) = 0;
        *(uint32*)((char*)this + 0x18) = 0;
        *(uint32*)((char*)this + 0x1c) = 0;
        *(uint32*)((char*)this + 0x24) = 0;
        *(uint32*)((char*)this + 0x20) = 0;
        *(uint32*)((char*)this + 0x30) = 0;
        *(uint32*)((char*)this + 0x28) = 0;
        *(uint32*)((char*)this + 0x34) = 0;
    }
    if (elems != 0) {
        elems->Destroy(3);
        elems = 0;
        nElems = 0;
    }
}

// @ 0x00e20860
void __fastcall FUN_00e20860(cInstaller* self, s32)
{
    if (!self->hModule) return;
    if (!self->mpfnIsRunning() && self->f3c != kPatchError) {
        PatchMessagePtr msg(NewPatchMessageInline());
        msg.Get()->mMessageID = kPatchFailed;
        msg.Get()->mPayload[0] = 0;
        SendPatchMessage(msg.Get());
        if (self->f3c == kPatchDownload) self->Apply();
        self->f3c = kPatchError;
        return;
    }
    switch (self->f3c) {
    case kPatchStart: {
        int result;
        self->f3c = self->mpfnStart(self->elems[self->idx5c].ContentId().c_str(), &result) ? kPatchDownload : kPatchError;
        break;
    }
    case kPatchDownload: {
        int result;
        self->mpfnGetProgress(self->elems[self->idx5c].ContentId().c_str(), &self->mPercent, &result);
        if (result == 7 || result == 8 || result == 9 || result == 10) {
            SentPatchMessage msg(NewPatchMessage());
            msg.Get()->mMessageID = kPatchFailed;
            switch (result) {
            case 7: msg.Get()->mPayload[0] = 1; break;
            case 8: msg.Get()->mPayload[0] = 2; break;
            case 9: msg.Get()->mPayload[0] = 0; break;
            case 10: msg.Get()->mPayload[0] = 3; break;
            }
            SendPatchMessage(msg.Get());
            self->Apply();
            self->f3c = kPatchError;
        } else if (self->mPercent == 100) {
            self->elems[self->idx5c].flag2c = 0;
            self->elems[self->idx5c].mbInstalled = 1;
            self->idx5c++;
            if (self->idx5c >= self->nElems) {
                self->f3c = kPatchDone;
                SP::MessageServer()->MessageSend(kPatchDownloaded, 0, 0);
            } else {
                self->mPercent = 0;
                self->f3c = kPatchStart;
            }
        }
        break;
    }
    case kPatchInstall: {
        InstallText list(L"<InstallItems>");
        for (int i = 0; i < self->nElems; ++i) {
            if (self->elems[i].mbInstalled) {
                InstallText line;
                ((SP::string*)&line)->sprintf((const char*)L"<InstallItem ContentId=\"%s\"/>", (const ContentIdArgument&)self->elems[i].ContentId());
                list.append(line);
            }
        }
        list.append(L"</InstallItems>");
        InstallText commandLine((InstallText::Uninitialized()));
        EA::ConvertToString16((eastl::string16*)&commandLine, GetCommandLineA(), (size_t)-1);
        int result;
        if (self->mpfnInstall(list.c_str(), &result, GetCurrentProcessId(), commandLine.c_str())) {
            if (result == 0) {
                SentPatchMessage msg(NewPatchMessage());
                msg.Get()->mMessageID = kPatchFailed; msg.Get()->mPayload[0] = 4;
                SendPatchMessage(msg.Get());
                self->f3c = kPatchError;
            } else if (result == 3) {
                SP::MessageServer()->MessagePost(kQuitGame, 0, 0, 0);
                self->f3c = kPatchDone;
            }
        } else {
            PatchMessagePtr msg(NewPatchMessage());
            msg.Get()->mMessageID = kPatchFailed; msg.Get()->mPayload[0] = 4;
            SendPatchMessage(msg.Get());
            self->f3c = kPatchError;
        }
        break;
    }
    case kPatchResume: case kPatchResumeDownload: {
        int result;
        if (self->mpfnResume(self->elems[self->idx5c].ContentId().c_str(), &result))
            self->f3c = self->f3c == kPatchResumeDownload ? kPatchDownload : kPatchPaused;
        break;
    }
    }
}

// @ 0x00e20d30
void __fastcall FUN_00e20d30(SwModelPair* self, s32, float angle)
{
  if (SwModel* m = self->p0) {
    m->mTransform.SetScale(angle);
  }
  if (SwModel* m = self->p1) {
    m->mTransform.SetScale(angle);
  }
}

// Keep the reference and pointer copies separate to preserve the x addition order in cl 15.
static inline SwModel* SecondaryModel(SwModelPair* pair)
{
  SwModel*& entry = pair->p1;
  SwModel* value = entry;
  SwModel* const secondary = value;
  return secondary;
}

// @ 0x00e20d60
void __fastcall FUN_00e20d60(SwModelPair* self, s32, const void* pArg)   // retail pops the argument (ret 4) and never reads it
{
  const cSPVector3& offset = DAT_016a0dd0;
  if (SwModel* m = self->p0) {
    m->mTransform.mTranslation += offset;
    m->mTransform.mFlags |= cSPTransform::kHasTranslation;
    m->mTransform.mModificationCount++;
  }
  if (SwModel* m = SecondaryModel(self)) {
    m->mTransform.mTranslation += offset;
    m->mTransform.mFlags |= cSPTransform::kHasTranslation;
    m->mTransform.mModificationCount++;
  }
}

// @ 0x00e20e00
void __fastcall FUN_00e20e00(SwModelPair* self)
{
  if (self->p0) {
    SwModel* m = self->p0;
    self->p0 = 0;
    if (m->mRefCountObject > 1)
      m->mRefCountObject--;
    else
      SwModel_Release(m, m->mBit31 != 0);
  }
  if (self->p1) {
    SwModel* m = self->p1;
    self->p1 = 0;
    if (m->mRefCountObject > 1)
      m->mRefCountObject--;
    else
      SwModel_Release(m, m->mBit31 != 0);
  }
}

// @ 0x00e20e80
void __fastcall FUN_00e20e80(SwModelPair* self)
{
  if (self->p0) {
    SwModel* m = self->p0;
    self->p0 = 0;
    if (m->mRefCountObject > 1)
      m->mRefCountObject--;
    else
      SwModel_Release(m, m->mBit31 != 0);
  }
  if (self->p1) {
    SwModel* m = self->p1;
    self->p1 = 0;
    if (m->mRefCountObject > 1)
      m->mRefCountObject--;
    else
      SwModel_Release(m, m->mBit31 != 0);
  }
  if (self->p2) {
    void* m = self->p2;
    self->p2 = 0;
    ((void(__thiscall*)(void*))(*(void***)m)[8 / 4])(m);
  }
}

static inline rw::math::fpu::Vector3Template<float, 0> UnitVector(const cSPVector3& v)
{
  float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
  rw::math::fpu::Vector3Template<float, 0> r;
  r.x = v.x * inv; r.y = v.y * inv; r.z = v.z * inv;
  return r;
}
// @ 0x00e20f10
void __cdecl FUN_00e20f10(void* model, float* dir)
{
  void* sys = ((void*(__thiscall*)(void*))FUN_006c10e0)(Canvas_0067cad0());   // Sound/Audio get
  void* ob  = ((void*(__thiscall*)(void*, void*, int))(*(void***)sys)[0xa8 / 4])(sys, model, -1);
  if (!ob)
    return;
  void** inner = *(void***)((char*)ob + 8);
  void* basis = *(void**)((char*)*inner + 8);

  cSPVector3 n(UnitVector(*(const cSPVector3*)dir));
  cSPTransform_s00e2_0860 xf;
  xf.mFlags = 0;
  xf.mModCount = 0;
  xf.mTx = DAT_016ac208;
  xf.mTy = DAT_016ac20c;
  xf.mTz = DAT_016ac210;
  xf.mScale = 1.0f;
  xf.mRot.Assign(DAT_016ac214);                    // Matrix3::Assign

  cSPVector3 pos(0.0f, 0.0f, 1.0f);
  ((XForm2*)&xf)->SetB((int)&n, (int)&pos);
  ((BasisM*)&xf)->Build((float*)basis);
}

// @ 0x00e21040
void __fastcall FUN_00e21040(SwModelPair* self, s32, s32 frame)
{
  if (!self->p0)
    return;
  float f = (float)(u32)frame / gGalaxyPlanetImpostorRotationRate * kTwoPi;
  ((void(__thiscall*)(void*, float))FUN_004099b0)((char*)self->p0 + 8, f);
  ((void(__thiscall*)(void*, float))FUN_004099b0)((char*)self->p1 + 8, f);
  FUN_00e20f10(self->p0, (float*)&DAT_016a0dd0);
  FUN_00e20f10(self->p1, (float*)&DAT_016a0dd0);
}

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct ShaderRow {
  float x, y, z, w;
  ShaderRow() {}
  ShaderRow(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
};
// The shader constant block vtbl_Swarm::MapDescription describes; here it holds one 4 x 4 matrix.
struct ShaderData {
  void** vtbl;                 // +0x00
  u16    mnType;               // +0x04
  u16    mnSize;               // +0x06
  void*  mpData;               // +0x08
};
struct ShaderConstants : ShaderData {
  ShaderRow mRows[16];         // +0x0c
  ShaderConstants()
  {
    mnType = 0x206;
    mnSize = 0x100;
    vtbl = (void**)kMapDescriptionVtable;
    mpData = mRows;
  }
};
struct ShaderConstantVector {
  const ShaderData** mpBegin;
  const ShaderData** mpEnd;
  const ShaderData** mpCapacity;
  u32 mAllocator[2];
  __forceinline void push_back(const ShaderData* const& pConstants)
  {
    if (mpEnd < mpCapacity) {
      const ShaderData** p = mpEnd++;
      if (p)
        *p = pConstants;
    } else {
      ((SpUIntVector*)this)->DoInsertValue((unsigned int*)mpEnd, (const unsigned int&)pConstants);
    }
  }
};
struct ShaderConstantList {          // Simulator::cCreatureAbility's constructor (0x0077d1d0) also builds this list
  u32 mUnused[2];
  ShaderConstantVector mConstants;   // +0x08
};
struct ModelRenderer {
#define V4(a, b, c, d) virtual void a(); virtual void b(); virtual void c(); virtual void d();
  V4(v00, v01, v02, v03) V4(v04, v05, v06, v07) V4(v08, v09, v10, v11) V4(v12, v13, v14, v15) V4(v16, v17, v18, v19)
  V4(v20, v21, v22, v23) V4(v24, v25, v26, v27) V4(v28, v29, v30, v31) V4(v32, v33, v34, v35) V4(v36, v37, v38, v39)
#undef V4
  virtual void v40();
  virtual void SetConstants(SwModel* pModel, ShaderConstantList* pConstants, int nGroup);   // +0xa4
};

// Gives a planet impostor's model its own texture transform, the identity to start with.
// @ 0x00e210b0
void __cdecl FUN_00e210b0(void* effect)
{
  SwModel* pModel = (SwModel*)effect;
  if (!pModel)
    return;
  pModel->mRefFlags |= 0x12;

  ShaderConstants* pConstants = new ("Simulator", 0, 0, 0, 0) ShaderConstants;
  pConstants->mRows[0] = ShaderRow(1.0f, 0.0f, 0.0f, 0.0f);
  pConstants->mRows[1] = ShaderRow(0.0f, 1.0f, 0.0f, 0.0f);
  pConstants->mRows[2] = ShaderRow(0.0f, 0.0f, 1.0f, 0.0f);
  pConstants->mRows[3] = ShaderRow(0.0f, 0.0f, 0.0f, 1.0f);

  void* pMemory = operator new[](sizeof(ShaderConstantList), "Simulator", 0, 0, 0, 0);
  ShaderConstantList* pList = pMemory ? (ShaderConstantList*)((void*(__fastcall*)(void*))FUN_0077d1d0)(pMemory) : 0;
  pList->mConstants.push_back(pConstants);
  ModelRenderer* pRenderer = (ModelRenderer*)((void*(__thiscall*)(void*))FUN_006c10e0)(Canvas_0067cad0());
  pRenderer->SetConstants(pModel, pList, -1);
}

struct il2c_vc0_s00e21260 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00e21260 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_016ac208[];
extern "C" unsigned char g_016ac20c[];
extern "C" unsigned char g_016ac210[];
extern "C" unsigned char g_016ac214[];
// @ 0x00e21260
void __fastcall FUN_00e21260(LayeredTriple* self, s32, void* aRaw, void* bRaw, cSPUILayeredObject* newLocal)

{
    float t1023;
    int t1006 = *(int*)&self->p2;
    if ((int)newLocal != t1006) {
        if ((int)newLocal != 0) {
            ((il2c_vc0_s00e21260*)newLocal)->s1();
        }
        *(int*)&self->p2 = (int)newLocal;
        if (t1006 != 0) {
            ((il2c_vc1_s00e21260*)t1006)->s2();
        }
    }
    {
        int v_l56[14];
        *(unsigned short*)&v_l56[0] = (unsigned short)(0);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(0);
        (*(float*)&v_l56[1]) = *(float*)g_016ac208;
        (*(float*)&v_l56[2]) = *(float*)g_016ac20c;
        (*(float*)&v_l56[3]) = (*(float*)g_016ac210);
        (*(float*)&v_l56[4]) = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&v_l56[5])->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_016ac214);
        int t1030 = *(int*)&self->p0;
        if (t1030 != 0) {
            ((cSPTransform*)(((int)((int)&v_l56))))->operator=(*(cSPTransform const*)(((int)(t1030 + 8))));
        } else {
            memcpy((void*)(((int)((int)&v_l56[5]))), (const void*)(int)g_016ac214, 36);
            v_l56[1] = (int)(*(int*)g_016ac208);
            v_l56[2] = (int)(*(int*)g_016ac20c);
            (*(float*)&v_l56[4]) = 1.0f;
            v_l56[3] = (int)(*(int*)g_016ac210);
            *(unsigned short*)&v_l56[0] = (unsigned short)(0);
            *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(0);
        }
        if ((int)newLocal != 0) {
            ((cSPUILayeredObject*)newLocal)->RemoveAllModels();
            int t1056 = (int)((cSPUILayeredObject*)newLocal)->AddModel((unsigned int)(*(int*)(char*)aRaw), (unsigned int)(*(int*)((char*)aRaw + 8)), 0);
            ((RefPtr*)self)->operator=((Counted_s0047_8930 *)t1056);
            int t1067 = (int)self + 4;
            int t1068 = (int)((cSPUILayeredObject*)newLocal)->AddModel((unsigned int)(*(int*)(char*)bRaw), (unsigned int)(*(int*)((char*)bRaw + 8)), 0);
            ((RefPtr*)t1067)->operator=((Counted_s0047_8930 *)t1068);
            ((cSPUILayeredObject*)newLocal)->SetViewerAutoUpdate(true, true);
            *(int*)((char*)(((int)(self->p0))) + 4) |= 1;
            *(int*)((char*)(((int)(*(int*)t1067))) + 4) |= 1;
            ((cSPTransform*)(((int)(((int)(self->p0)) + 8))))->operator=(*(cSPTransform const*)(((int)((int)&v_l56))));
            ((cSPTransform*)(((int)(((int)(*(int*)t1067)) + 8))))->operator=(*(cSPTransform const*)(((int)((int)&v_l56))));
            ((void(__cdecl*)(...))&FUN_00e210b0)((unsigned int)(((int)(self->p0))));
            ((void(__cdecl*)(...))&FUN_00e210b0)((unsigned int)(((int)(*(int*)t1067))));
        }
    }
}

// @ 0x00e21960
void __fastcall PosseSetFrameCallbackA(IWindow* pThis)
{
    pThis->v0a0((void (__cdecl*)())&SPUIFrameCallbackA, 0);
}

// @ 0x00e21980
void __fastcall PosseSetFrameCallbackB(IWindow* pThis)
{
    pThis->v0a0((void (__cdecl*)())&FUN_00e21720, 0);
}

extern "C" char g_14811f8[];                                                 // 0x014811f8 vtable
extern "C" char g_13ef094[];                                                 // 0x013ef094 base vtable
struct cDocRef_s00e28a10 { virtual void v00(); virtual void v04(); virtual void v08(); };

// @ 0x00e28a10
cPropertyDoc_s00e2_82d0* cPropertyDoc_s00e2_82d0::Init(void* a0, unsigned int* a1)
{
    mField4 = 0;
    mVtbl = g_14811f8;
    mRef8 = a0;
    if (a0 != 0)
        ((cDocRef_s00e28a10*)a0)->v04();
    mRefc = 0;
    mRef10 = 0;
    mField2c = 0;
    mField30 = 0;
    mFloat28 = 0.0f;
    mField34 = -1;
    mData[0] = a1[0];
    mData[1] = a1[1];
    mData[2] = a1[2];
    mData[3] = a1[3];
    mData[4] = a1[4];
    return this;
}

// @ 0x00e28ad0
void* cPropertyDoc_s00e2_82d0::DeletingDtor(unsigned char flags)
{
    *(void* volatile*)this = g_14811f8;
    void* q = *(void* volatile*)&mRefc;
    if (q != 0)
        ((cDocRef_s00e28a10*)q)->v04();
    if (mRef8 != 0)
        ((cDocRef_s00e28a10*)mRef8)->v08();
    mVtbl = g_13ef094;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00e28e70
// Re-reads the bound color property and reports whether the cached value changed.
extern "C" void* FUN_006bb600() throw();                                     // 0x006bb600
struct Float3_s00e28e70 { float x, y, z; };
struct cPropertyBinding {
    void* mpVtbl;                    // +0x00
    unsigned int mnPropertyID;       // +0x04
    unsigned int mn08;               // +0x08
    Float3_s00e28e70 mValue;          // +0x0c

    bool RefreshFloat(const SP::cPropertyList* pList);
    bool RefreshKey(const SP::cPropertyList* pList);
};
bool cPropertyBinding::RefreshFloat(const SP::cPropertyList* pList)
{
    const EA::Variant* pVariant;
    if (pList->GetProperty(mnPropertyID, &pVariant)) {
        const float* p;
        unsigned short type = pVariant->mTypeId;
        if (type == 0x32 || type == EA::Variant::kTypeVoid) {
            if ((pVariant->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) != 0)
                p = *(const float* const*)pVariant;
            else
                p = (const float*)((type != 0) ? pVariant : 0);
        } else {
            p = (const float*)FUN_006bb600();
        }

        Float3_s00e28e70 value = { p[0], p[1], p[2] };
        if (mValue.x != value.x || mValue.y != value.y || mValue.z != value.z) {
            mValue = value;
            return true;
        }
    }
    return false;
}

// @ 0x00e28df0
// Same as RefreshFloat for a resource-key property (three words).
extern "C" const int* __cdecl DefaultKey() throw();                          // 0x006bb640
bool cPropertyBinding::RefreshKey(const SP::cPropertyList* pList)
{
    const EA::Variant* pVariant;
    if (pList->GetProperty(mnPropertyID, &pVariant)) {
        const int* p;
        unsigned short type = pVariant->mTypeId;
        if (type == 0x20 || type == EA::Variant::kTypeVoid) {
            if ((pVariant->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) != 0)
                p = *(const int* const*)pVariant;
            else
                p = (const int*)((type != 0) ? pVariant : 0);
        } else {
            p = DefaultKey();
        }

        int a = p[0], b = p[1], c = p[2];
        int* pState = (int*)&mValue;
        if (pState[0] != a || pState[1] != b || pState[2] != c) {
            *(volatile int*)&pState[0] = a;
            *(volatile int*)&pState[1] = b;
            *(volatile int*)&pState[2] = c;
            return true;
        }
    }
    return false;
}

// @ 0x00e2e6e0
extern "C" void __cdecl FUN_00e2e6e0(uint32_t nEmpire, tIWindow* pWindow) throw(...)
{
    uint32_t nPlayer = SP::GetPlayerEmpireID();
    bool bFriend = nEmpire == nPlayer;
    if (nEmpire != 0xffffffffu && nPlayer != 0xffffffffu && nPlayer != nEmpire)
    {
        uint8_t related = ((RelBook*)SP::RelationshipManager())->A1b50(nEmpire, nPlayer);
        bFriend = related != 0;
    }
    if (pWindow != 0)
    {
        pWindow->v7c(1, bFriend);
        if (bFriend)
        {
            float fAmount = 100.0f;
            if (nEmpire != nPlayer)
                fAmount = FUN_00d00d00((void*)nEmpire, (void*)nPlayer);
            SetWindowProgress((UIWindowInterface*)pWindow, fAmount * 0.01f);
        }
    }
}

// @ 0x00e2fcb0
void cSPUIAssetDiscoveryCard::ApplyFrame(CardFrame_e2fcb0* pFrame)
{
    const EA::Variant* pValue;
    if (pFrame->mpProperties && pFrame->mpProperties->GetProperty(0x689fa1bu, &pValue) && pValue->mTypeId == 10)
        pFrame->mAssetId = *pValue->GetUint32();
    if (pFrame->mpProperties && pFrame->mpProperties->GetProperty(0x689fa1du, &pValue) && pValue->mTypeId == 1)
        pFrame->mbFlag = *pValue->GetBool();
    const wchar_t* pText;
    SP::GetPropertyAsChar16Ptr(pFrame->mpProperties, 0x689fa1cu, &pText);
    pFrame->mpText->SetFromArgScript(pText);
}

// This is eastl::deque<AutoRefCount<cITransaction>, 64>::pop_front, not a manager method: retail's `this`
// is the deque (mItBegin at +0x08..+0x14, 64-element subarrays of 0x100 bytes) and the element release is
// cITransaction::Release in vtable slot +8. match/slices/s0060ea40 declares the same address as that deque's
// pop_front. Only the fields this body reads are declared here.
struct cITransaction_e2fd40 {
    virtual void v0();      // +0x0
    virtual void AddRef();  // +0x4
    virtual void Release(); // +0x8
};

struct TransactionDeque_e2fd40 {                       // eastl::deque<AutoRefCount<cITransaction>, 64>
    typedef cITransaction_e2fd40* value_type;          // AutoRefCount<cITransaction>: one pointer
    value_type**  mpPtrArray;                          // +0x00
    unsigned int  mnPtrArraySize;                      // +0x04
    value_type*   mpCurrent;                           // +0x08 mItBegin.mpCurrent
    value_type*   mpBegin;                             // +0x0c mItBegin.mpBegin
    value_type*   mpEnd;                               // +0x10 mItBegin.mpEnd
    value_type**  mpCurrentArrayPtr;                   // +0x14 mItBegin.mpCurrentArrayPtr

    void pop_front();
};

// @ 0x00e2fd40
void TransactionDeque_e2fd40::pop_front()
{
    value_type* p = mpCurrent;
    if (p + 1 != mpEnd) {
        mpCurrent = p + 1;
        if (*p != 0)
            (*p)->Release();
    } else {
        if (*p != 0)
            (*p)->Release();
        if (mpBegin != 0)
            operator delete[](mpBegin);
        value_type** pNew = mpCurrentArrayPtr + 1;
        mpCurrentArrayPtr = pNew;
        mpBegin = *pNew;
        value_type** const pEnd = &mpEnd;
        *pEnd = mpBegin + 64;
        mpCurrent = mpBegin;
    }
}

// @ 0x00e2fda0
// the card map's entries (eastl hash_map<int, frame>): the value, then the bucket chain
struct AssetCardValue_e2fda0 {
    int          mAssetId;   // +0x00
    int          m04;        // +0x04
    IRefCounted* mpFrame;    // +0x08
    bool         mbShown;    // +0x0c
    IRefCounted* mpOwner;    // +0x10
};
struct AssetCardEntry_e2fda0 {
    AssetCardValue_e2fda0  mValue;  // +0x00
    AssetCardEntry_e2fda0* mpNext;  // +0x14
};
struct AssetCardMap_e2fda0 {
    AssetCardEntry_e2fda0* DoAllocateNode(const AssetCardValue_e2fda0& v);
};
static const char g_13f09b4[] = "Simulator";   // 0x013f09b4 "Simulator"
static const char g_allocFile_13ebb38[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";       // 0x013ebb38 EASTL allocator.h path
AssetCardEntry_e2fda0* AssetCardMap_e2fda0::DoAllocateNode(const AssetCardValue_e2fda0& v)
{
    AssetCardEntry_e2fda0* node = (AssetCardEntry_e2fda0*)(intptr_t)operator new[](
        0x18, g_13f09b4, 0, 0, g_allocFile_13ebb38, 0xd1);
    AssetCardValue_e2fda0* value = &node->mValue;
    if (value != nullptr) {          // copy-construct the value: both references are taken
        value->mAssetId = v.mAssetId;
        value->m04 = v.m04;
        value->mpFrame = v.mpFrame;
        if (value->mpFrame != nullptr)
            value->mpFrame->AddRef();
        value->mbShown = v.mbShown;
        value->mpOwner = v.mpOwner;
        if (value->mpOwner != nullptr)
            value->mpOwner->AddRef();
    }
    node->mpNext = nullptr;
    return node;
}

// ---- items of slice s00e2fe10 begin (stand-ins for the virtual message-target and the unnamed callees)
struct il2c_vc0_s00e2_fe10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc1_s00e2_fe10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc2_s00e2_fe10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
};

extern "C" unsigned char g_00f62def[];
extern "C" unsigned char g_014818a4[];
struct C_00e2f980_s00e2_fe10 { int FUN_00e2f980(); };
// ---- items of slice s00e2fe10 end

// @ 0x00e2fe10
extern "C" int __fastcall FUN_00e2fe10(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1014;
    int t1015;
    int t1019;
    int t1024;
    int t1025;
    int t1029;
    int t1034;
    int t1035;
    int t1038;
    int t1041;
    int t1042;
    t1002 = (int)(self);
    if (t1002 != (int)0) {
        t1004 = (int)(t1002 + (int)28);
    } else {
        t1004 = (int)0;
    }
    t1005 = (int)SP::MessageServer();
    t1009 = (int)(t1005);
    ((il2c_vc0_s00e2_fe10*)(t1009))->s8((int)(t1004), (int)g_00f62def);
    if (t1002 != (int)0) {
        t1014 = (int)(t1002 + (int)28);
    } else {
        t1014 = (int)0;
    }
    t1015 = (int)SP::MessageServer();
    t1019 = (int)(t1015);
    ((il2c_vc1_s00e2_fe10*)(t1019))->s8((int)(t1014), (int)(-751080798));
    if (t1002 != (int)0) {
        t1024 = (int)(t1002 + (int)28);
    } else {
        t1024 = (int)0;
    }
    t1025 = (int)SP::MessageServer();
    t1029 = (int)(t1025);
    ((il2c_vc2_s00e2_fe10*)(t1029))->s8((int)(t1024), (int)1396402852);
    t1034 = (int)(t1002);
    t1035 = (int)((C_00e2f980_s00e2_fe10*)(t1034))->FUN_00e2f980();
    if ((int)*(int*)((char*)(t1002) + 92) == (int)0) {
        t1038 = (int)((int)operator new[]((unsigned int)32, (const char*)((unsigned int)g_014818a4), (unsigned int)0, (unsigned int)0, (const char*)((unsigned int)0), (unsigned int)0));
        if (t1038 != (int)0) {
            t1041 = (int)(t1038);
            t1042 = (int)new ((void*)t1041) cSPUIAnimator;
            *(int*)((char*)(t1002) + 92) = (int)(t1042);
            return (int)(t1042);
        }
        t1035 = (int)0;
        *(int*)((char*)(t1002) + 92) = (int)(t1035);
    }
    return (int)(t1035);
}

// @ 0x00e2feb0
struct AssetCardNode_e2feb0 {
    int mAssetId;                    // +0x00
    CardFrame_e2fcb0 mFrame;         // +0x04
    AssetCardNode_e2feb0* mpNext;    // +0x14
};
struct AssetCardIter_e2feb0 { AssetCardNode_e2feb0* mpNode; AssetCardNode_e2feb0** mpBucket; };
struct AssetCardHash_e2feb0 {        // eastl hash_map<int, frame>
    void* pad0;
    AssetCardNode_e2feb0** mpBuckets;   // +0x04
    unsigned int mnBucketCount;         // +0x08
    void begin(AssetCardIter_e2feb0* out);   // 0x00594410
};
extern "C" void __cdecl FUN_00f62def(...);   // the message id equals this address, relocated
bool cSPUIAssetDiscoveryManager::HandleAssetMessage(uint32_t nMessage, const void* pMsg)
{
    if (nMessage == (uint32_t)&FUN_00f62def && *(const int*)((const char*)pMsg + 0x10) == 0x689fa1a) {
        // apply the frame to every card entry of the asset in the message (hash map at +0x1c)
        int nAssetId = *(const int*)((const char*)pMsg + 0x18);
        AssetCardHash_e2feb0* pMap = (AssetCardHash_e2feb0*)((char*)this + 0x1c);
        AssetCardIter_e2feb0 it;
        pMap->begin(&it);
        AssetCardNode_e2feb0* pEnd = pMap->mpBuckets[pMap->mnBucketCount];
        AssetCardNode_e2feb0* pNode = it.mpNode;
        if (pNode != pEnd) {
            AssetCardNode_e2feb0** ppBucket = it.mpBucket;
            do {
                if (pNode->mAssetId == nAssetId)
                    ((cSPUIAssetDiscoveryCard*)((char*)this - 8))->ApplyFrame(&pNode->mFrame);
                pNode = pNode->mpNext;
                while (pNode == 0)
                    pNode = *++ppBucket;
            } while (pNode != pEnd);
            return true;
        }
        return true;
    }
    return true;
}

// globals this file uses, with the values the game starts with
cSPVector3 DAT_016a0dd0(0.0f, 0.0f, 0.0f);  // 0x016a0dd0
float DAT_016ac208 = 0.0f;  // 0x016ac208
float DAT_016ac20c = 0.0f;  // 0x016ac20c
float DAT_016ac210 = 0.0f;  // 0x016ac210
