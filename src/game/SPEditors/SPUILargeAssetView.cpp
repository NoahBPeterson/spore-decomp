// src/game/SPEditors/SPUILargeAssetView.cpp -- migrated from slice(s) s0066ee50, s0066daf0, s0066ce00, s0066bf70, s0066afd0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUILargeAssetView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#define STANDIN_ASSETVERBS_SHUTDOWN   // Shutdown, from StandInCallees.h
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "SPGonzago/StandInCallees.h"
#include "cSPUILayout.h"
#include "SP/eModelType.h"
#include "EA/ResourceMan/Key.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IRefCount.h"
#include <intrin.h>
#include <stdio.h>
#include "EA/Variant.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/Server.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPSwatch.h"
#include "SP/cSPUIAssetComments.h"
#include "EA/UTFWinControls/IWinText.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "Spui/SPUIHelpers.h"
using EA::UTFWin::IWindow;
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { class cIAppSystem; }
namespace SP { EA::Messaging::Server* MessageServer(); }       // 0x0067dcc0
namespace SP { EA::UTFWin::IWindowMgr* WindowManager(); }      // 0x0067caa0
namespace SP { cIAppSystem* AppSystem(); }                     // 0x0067dd00
namespace SP { class cSPSwatchManager; }
namespace SP { SP::cSPSwatchManager* SwatchManager(); }  // 0x00401020
namespace SP {
struct cSpaceInventory {  // defined in SPEditors/_at_00599040.cpp
    void FUN_00599530();  // 0x00599530
    void FUN_00599560();  // 0x00599560
}; }
struct WindowOps;
namespace SP { class cSPUIAssetBrowser; }
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
struct IItem;
struct Params;
namespace EA { namespace UTFWin { class IWindow; } }
namespace SP {
class cDirectPropertyList { public:  // defined in SPEngine/SPPropertyList.cpp
    float GetFloatProperty(unsigned int) const;  // 0x006a2710
    bool BoolProp(unsigned int) const;  // 0x006a25a0
}; }
struct Panel {  // defined in SPEditors/SPUIAssetVerbs.cpp
    void Update(bool, Params const*, IItem*);  // 0x006571e0
};
struct cSPUIPropertyLayout {  // defined in Spui/SPUIPropertyLayout.cpp
    EA::UTFWin::IWindow* GetRootWindow();  // 0x00828100
};
struct UIWindowInterface;
bool WalkAll(UIWindowInterface*);  // 0x008050b0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
void RecordEvent4(unsigned int, unsigned int, float, unsigned int);  // 0x00435f40
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0

// unnamed retail callees and globals (address in the comment)
extern float gF13eb960;   // 0x013eb960
extern float gF13ef580;   // 0x013ef580
extern int   gVt140075c;  // 0x0140075c
extern "C" char vtbl_IHandlerRC[];                 // 0x013eb384
extern "C" char g_13ec458[];                       // 0x013ec458
extern "C" void* const kRefCountBaseVtbl[];        // 0x013ef094
namespace SP { namespace W1G2_55 {   // defined in SPEditors/_at_00550000.cpp
struct Key;
void SummarizeVehiclePart(Key*, unsigned int);     // 0x00555f70
unsigned int FindModelPart(Key*, unsigned int);    // 0x00556140
void KeyResetAxis(Key*, unsigned int);             // 0x005562a0
unsigned int KeyCombine(int, int, int, int);       // 0x00556440
} }
namespace ns_f46560 { struct cScreen { bool FUN_00f47040(); }; }   // SPGonzago/MemoryMan.cpp
struct cSpaceInventory_s00599040 { void ShowRolloverA(int); };     // 0x00599be0
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918

// ---- items of slice s0066afd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef char  (__thiscall *FnChrIP)(void*, int, void*);
#define VT(p) (*(void***)(p))
struct RefObj {
    virtual void v0();       // +0x00 AddRef
    virtual int  Release();  // +0x04
    virtual void Release2(); // +0x08
    virtual void v3();       // +0x0c
};
struct cSPUILayout_s0066_afd0 {
    virtual void s0();
    virtual void s1();
    virtual int  Release();
};
struct Prop { };                // 0x0041ea70
extern float gF13eb960;   // 0x013eb960
extern float gF13ef580;   // 0x013ef580
extern int   gVt140075c;  // 0x0140075c
struct ColourCfg {
    void FUN_0066bd80(cSPUILayout_s0066_afd0* layout);
};
// ---- items of slice s0066afd0 end

// ---- items of slice s0066bf70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void  (__thiscall *FnVoidI)(void*, int);
struct RefObj_s0066_bf70 {
    virtual void v0();
    virtual int  Release();
    virtual void Release2();
};
struct cSPUILayout_s0066_bf70 {
    virtual void s0();
    virtual void s1();
    virtual int  Release();
};
struct Cb70 {
    Cb70* FUN_0066cb70(unsigned flags);
};
// ---- items of slice s0066bf70 end

// ---- items of slice s0066ce00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char kCalloutText[];                               // 0x01527F2C
struct ResKey { uint32_t instance, type, group; };
struct MsgWindow
{
	virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
	virtual void w4(); virtual void w5(); virtual void w6();
	virtual uint32_t GetControlID() const;   // +0x1c
};
struct Message
{
	MsgWindow* source;   // +0x00
	int field04;         // +0x04
	uint32_t eventType;  // +0x08
	int field0C;         // +0x0c (kMsgComponentActivated: command/event id)
	int field10;         // +0x10 (key code for key messages)
};
__forceinline int KeyGetAxis(ResKey* key, uint32_t axis) { return SP::W1G2_55::FindModelPart((SP::W1G2_55::Key*)key, axis); }
__forceinline void KeyResetAxis(ResKey* key, uint32_t axis) { SP::W1G2_55::KeyResetAxis((SP::W1G2_55::Key*)key, axis); }
__forceinline void KeySetValue(ResKey* key, uint32_t value) { SP::W1G2_55::SummarizeVehiclePart((SP::W1G2_55::Key*)key, value); }
struct WinMgrObj
{
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();
	virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void pA(); virtual void pB();
	virtual void pC();
	virtual void Apply34(void* v);                        // +0x34
};
struct Singleton67de40
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual WinMgrObj* GetTarget();                       // +0x20
};
extern "C" Singleton67de40* __cdecl StatusDisplay() throw(...);            // 0x0067DE40
struct PtrVec
{
	void** mBegin; void** mEnd; void** mCap;
	uint32_t mAllocator[2];   // eastl allocator state (untouched by the ctor)
	PtrVec() : mBegin(0), mEnd(0), mCap(0) {}
	~PtrVec();                                            // 0x007A41A0
};
struct SpaceInv
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8();                                    // +0x20
	__forceinline void SetItem(void* item) { ((cSpaceInventory_s00599040*)this)->ShowRolloverA((int)item); }
};
struct Key3 {
	unsigned int instance, type, group;
	Key3(unsigned int i, unsigned int t, unsigned int g) : instance(i), type(t), group(g) {}
};
struct TextZoomName_s00834a00   // 0x00834fa0 (UTFSpore_Win32/_at_00830000.cpp)
{
	bool SetTargetWindow(EA::UTFWin::IWindow* src, EA::UTFWin::IWindow* parent, EA::UTFWin::IWindow* props, unsigned int param, Key3 key);
	void Shutdown();   // 0x00834e30
};
struct TextZoomName
{
	void Activate(int a);     // 0x00834A00
	void Deactivate(int a);   // 0x00834C60
	TextZoomName();           // 0x008345C0
	uint32_t pad00[0x78 / 4];
};
struct FlagsObj   // flags at +4
{
	uint32_t pad;
	uint32_t flags;
	bool Test(int bit) const { return ((flags >> bit) & 1) != 0; }
	void Set(int bit) { flags |= (1u << bit); }
	void Clear(int bit) { flags &= ~(1u << bit); }
};
struct DoorObj   // object at this+0x70
{
};
struct KeyPanel;   // the 0x66d430 owner
struct ObjHolder3c   // objects at this+0x3c / +0x40 (vtable +0x10 is used with 0 or 3 stack args)
{
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
	virtual int Slot4();   // +0x10
};
struct MetaObj
{
};
struct ChildPanel    // object at this+0x7c: window-ish with HandleMessage at +0x18, +0x34 getter, +0x118 flags object
{
	virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
	virtual void c4(); virtual void c5();
	virtual bool HandleMessage(void* window, Message* msg);   // +0x18
	virtual void c7(); virtual void c8(); virtual void c9(); virtual void cA(); virtual void cB();
	virtual void cC();
	virtual void* GetLinkable();                              // +0x34
	char pad[0x118 - 4];
	FlagsObj* mpFlags;   // +0x118
};
struct KeyPanel
{
	char       pad04[0x3c - 0];
	ObjHolder3c* mp3c;    // +0x3c
	ObjHolder3c* mp40;    // +0x40
	char       pad44[0x70 - 0x44];
	DoorObj*   mp70;      // +0x70
	void*      mp74;      // +0x74  (ItemSource-like, accessed through raw vtable slots)
	MetaObj*   mp78;      // +0x78
	ChildPanel* mp7c;     // +0x7c
	void*      mp80;
	SpaceInv*  mp84;      // +0x84
	char       pad88[0x90 - 0x88];
	TextZoomName* mp90;   // +0x90

	bool HandleMessage(void* window, Message* msg);
};
typedef ResKey*   (__thiscall *FnGetKey)(void*);
typedef bool      (__thiscall *FnFill)(void*, PtrVec*);
typedef int       (__thiscall *FnSlot4b)(void*, void*, Message*, int);
typedef void*     (__thiscall *FnSlot4c)(void*, int);
// ---- items of slice s0066ce00 end

// ---- items of slice s0066daf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete[](void* p);
namespace SP {
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey(uint32_t i = 0, uint32_t t = 0, uint32_t g = 0) : instanceID(i), typeID(t), groupID(g) {}
};
}
namespace SP {
struct Rect {
    float x1, y1, x2, y2;
    Rect(const Rect& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
    Rect& operator=(const Rect& r) { x1 = r.x1; y1 = r.y1; x2 = r.x2; y2 = r.y2; return *this; }
};
}
namespace SP {
struct Point {
    float x, y;
    Point(float ax, float ay) : x(ax), y(ay) {}
    Point(const Point& p) : x(p.x), y(p.y) {}
};
}
namespace SP {
struct IWindow_s0066_daf0 {
    virtual int AddRef();                                   // 0x00
    virtual int Release();                                  // 0x04
    virtual void v08();
    virtual void* Cast(uint32_t typeID);                    // 0x0C
    virtual IWindow_s0066_daf0* GetParent();                           // 0x10
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual const Rect& GetArea();                          // 0x34
    virtual const Rect& GetRealArea();                      // 0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5c(); virtual void v60();
    virtual void SetLocation(float x, float y);             // 0x64
    virtual void v68();
    virtual void SetLayoutArea(const Rect& area);           // 0x6C
    virtual void v70(); virtual void v74();
    virtual void SetCursorID(uint32_t id);                  // 0x78
    virtual void SetFlag(int flag, bool value);             // 0x7C
    virtual void SetCaption(const wchar_t* caption);        // 0x80
    virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0();
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0();
    virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0();
    virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0();
    virtual void vf4(); virtual void vf8(); virtual void vfc(); virtual void v100();
    virtual void AddWinProc(void* winProc);                 // 0x104
};
}
namespace SP {
struct cSPUILayout {
};
}
namespace SP {
struct ICastable {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(uint32_t typeID);                    // 0x0C
};
}
namespace SP {
struct string16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    string16();
    ~string16();
    const wchar_t* c_str() const { return mpBegin; }
};
}
extern wchar_t gEmptyString16[];                            // 01667BAC
namespace SP {
inline string16::string16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
}
namespace SP {
inline string16::~string16() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
        operator delete[](mpBegin);
}
}
namespace SP {
struct IAssetData {
    virtual int AddRef();                                   // 0x00
    virtual int Release();                                  // 0x04
    virtual void v08();
    virtual const wchar_t* GetName();                       // 0x0C
    virtual const wchar_t* GetAuthor();                     // 0x10
    virtual const wchar_t* GetDescription();                // 0x14
    virtual void v18(); virtual void v1c();
    virtual void GetTags(string16& out);                    // 0x20
    virtual uint32_t GetModelType();                        // 0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual int GetParentID();                              // 0x38
    virtual float GetSize();                                // 0x3C
    virtual const ResourceKey* GetKey();                    // 0x40
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual uint64_t GetAuthorID();                         // 0x54
    virtual void v58(); virtual void v5c(); virtual void v60();
    virtual bool HasVerbs();                                // 0x64
    virtual void v68(); virtual void v6c();
    virtual bool IsPublished();                             // 0x70

    uint32_t pad04[3];
    ICastable mObject;                                      // +0x10
};
}
namespace SP {
struct cPlayableAsset {
    bool IsPlayable();                                      // 006418E0
};
}
namespace SP {
struct IAuthManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual bool IsOffline();                               // 0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c();
    virtual uint64_t GetUserID();                           // 0x40
};
}
namespace SP {
struct cDownloadEntry {                                     // 0x70 bytes
    uint32_t pad00[4];
    uint64_t mAssetKey;                                     // +0x10
    uint32_t pad18[(0x68 - 0x18) / 4];
    int      mState;                                        // +0x68
    uint32_t pad6c;
};
}
namespace SP {
struct cDownloadList {
    cDownloadEntry* mpBegin;
    unsigned size();                                        // 0065B160
};
}
namespace SP {
struct cDownloadManager {
    uint32_t pad00[0xc8 / 4];
    cDownloadList mList;                                    // +0xC8
    void SubscribeToFeed(const char* uri);                  // 0x00610780
    };
}
namespace SP {
struct ResourceObject {
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
struct IResourceManager {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const ResourceKey& key, ResourceObject** ppOut,
                             int a, int b, int c, int d);   // 0x0C
};
}
namespace SP {
struct cPropertyList_s0066_daf0 {
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
struct IPropertyManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList_s0066_daf0** ppOut); // 0x2C
};
}
namespace SP {
struct IModelManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void SetPreviewModel(int model);                // 0x24
};
}
namespace SP {
struct cDirectValues {
    uint32_t pad[0x118 / 4];
    int mOfflineMode;                                       // +0x118
};
}
namespace SP {
struct cDirectPropertyList_s0066_daf0 {
    uint32_t pad[0x3c / 4];
    cDirectValues* mpValues;                                // +0x3C
};
}
namespace SP {
struct cSPUIAssetComments_s0064_dbd0 {
    virtual int AddRef();
    virtual int Release();
    cSPUIAssetComments_s0064_dbd0();                                   // 0064E170
    bool Init(::WindowOps* window);                                    // 0064E230
    uint32_t pad04[(0x78 - 4) / 4];
    void SetVisibility(int visible);                                  // 0x0064e400
};
}
struct MissingPage {   // defined in SPEditors/SPUIMissingExpansionPackPage.cpp
    virtual int AddRef();
    virtual int Release();
    MissingPage();                                                     // 006715D0
    bool Init(void* window);                                           // 00671690
    void SetVisibility(int visible);                                   // 0x006717e0
    bool ShowMissingExpansionPacks(const EA::ResourceMan::Key* key);   // 0x00671840
    uint32_t pad04[(0x78 - 4) / 4];
};
namespace SP {
struct cSPCardInventory {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18();
    virtual void Show();                                    // 0x1C
    cSPCardInventory();                                     // 005994D0
    void SetMessageID(uint32_t id, int value);              // 00827FA0
    uint32_t pad04[(0xb0 - 4) / 4];
};
}
namespace SP {
struct cSPCardStats {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c();
    virtual void Load(cSPUILayout* layout, Pollen::PollinatorAssetMetadata* metadata);   // 0x20
    cSPCardStats();                                         // 006700D0
    uint32_t pad04[(0xd0 - 4) / 4];
};
}
namespace SP {
struct cSPUIAssetVerbs_s0066_daf0 {
    virtual int AddRef();
    virtual int Release();
    cSPUIAssetVerbs_s0066_daf0();                                      // 00656B00
    void Init(IWindow_s0066_daf0* window);                             // 00656B80 0x00656b80
    uint32_t pad04[(0x5c - 4) / 4];
};
}
namespace SP {
struct cVerbIconSlot {
    uint32_t GetSoundID();                                  // 01137690
    float GetSize();                                        // 00885D10
};
}
namespace SP {
struct cVerbTrayBase {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c();
    virtual void Load(IWindow_s0066_daf0* window, ResourceKey key, int keys, int count, int flags); // 0x10
    virtual void v14();
    virtual void Clear();                                   // 0x18
    int GetIconCount();                                     // 00605930
    float GetHeight();                                      // 006058B0
    cVerbIconSlot* GetSlot(int index);                      // 005C1CE0
};
}
namespace SP {
struct cSPVerbTray : cVerbTrayBase {
    cSPVerbTray();                                          // 005E0CF0
    uint32_t pad04[(0xbc - 4) / 4];
};
}
namespace SP {
struct cSPSporepediaVerbTray : cVerbTrayBase {
    cSPSporepediaVerbTray();                                // 005E8920
    uint32_t pad04[(0x54 - 4) / 4];
};
}
namespace SP {
struct cSwatchModel {
    int GetModel();                                         // 005F2770
    void* mpModel;
};
}
namespace SP {
struct cSPSwatch_s0066_daf0 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual void SetActive(bool active);                    // 0x2C
    uint32_t pad04[3];
    cSwatchModel mModel;                                    // +0x10
    char pad14[0x163 - 0x14];
    bool mIsAnimated;                                       // +0x163

    void Init(const ResourceKey& key, IWindow_s0066_daf0* window, int a, int b, int c, int d, uint32_t modelType); // 005F4F80 0x005f5000
    unsigned SetImage(unsigned image, bool b);              // 0x005f2d00
    void SetUpdating(int value);                            // 005F2260
    };
}
namespace SP {
class cSPSwatch_s005f_07e0;
class cSPSwatchManager { public:
    cSPSwatch_s005f_07e0* CreateSwatch(cSPSwatch_s005f_07e0* swatch);   // 005F0CA0
    void ReleaseSwatch(cSPSwatch_s005f_07e0* swatch);                   // 0x005f0a60
};
}
namespace SP {
struct RefCountedObject {
    virtual ~RefCountedObject() {}
    int mnRefCount;     // +0x04
    RefCountedObject() : mnRefCount(0) {}
};
struct cCardRollover : RefCountedObject {
    virtual ~cCardRollover();
    int   field_08;
    int   field_0c;
    int   field_10;
    int   field_14;
    float mSpeedIn;     // +0x18
    float mSpeedOut;    // +0x1C

    cCardRollover() : field_08(0), field_0c(0), field_10(0), field_14(0),
                      mSpeedIn(0.01f), mSpeedOut(gF13ef580) {}
    int AddRef() { return ++mnRefCount; }
    int Release() {
        const int count = mnRefCount-- - 1;
        if (count == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return mnRefCount;
    }
    __forceinline void Attach(cSPUILayout* layout) { ((ColourCfg*)this)->FUN_0066bd80((cSPUILayout_s0066_afd0*)layout); }   // 0066BD80
};
}
namespace SP {
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    void Reset() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
    T** AsPPTypeParam() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace SP {
template <class T> struct AutoRefCountOOL {
    T* mpObject;
    AutoRefCountOOL() : mpObject(0) {}
    ~AutoRefCountOOL() { if (mpObject) mpObject->Release(); }
    AutoRefCountOOL& operator=(T* pObject);                 // 00B5F950
    T** AsPPTypeParam();                                    // 00A16F40
    __forceinline void Reset() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace SP {
struct TextZoomPtr {
    ::TextZoomName* mpObject;
    TextZoomPtr& operator=(::TextZoomName* p);                // 00572620
    ::TextZoomName* operator->() const { return mpObject; }
};
}
namespace SP {
namespace SPUIHelpers {
}
}
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface* w) throw(...);    // 0x00806bf0
namespace SP {
namespace SPUIHelpers {
}
}
namespace SP {
namespace SPUIHelpers {
void __cdecl AutoSizeWindowForText(IWindow_s0066_daf0* window, int a, int b);        // 00806E40
}
}
namespace SP {
namespace SPUIHelpers {
void __cdecl CenterWindow(IWindow_s0066_daf0* window, Point center);                 // 00806CA0
}
}
namespace SP {
namespace Pollen { class IAuthManager; IAuthManager* AuthManager(); }      // 00607A60
}
namespace SP {
extern "C" cDownloadManager* __cdecl Pollinator_0067cb30() throw(...);                              // 0x0067cb30
}
namespace SP {
EA::ResourceMan::Manager* ResourceManager();                               // 0067DCD0
}
namespace SP {
class cIPropertyManager;
cIPropertyManager* PropertyManager();                                      // 0067DE30
}
namespace SP {
class cIModelManager;
cIModelManager* ModelManager();                                            // 0067DD80
}
namespace SP {
}
namespace SP {
struct cAssetBrowser { uint32_t pad[0x1cc / 4]; uint32_t mFilterModelType; };
}
namespace SP {
}
namespace SP {
int __cdecl GetEditorForModelType(uint32_t modelType);                    // 004BB860
}
namespace SP {
void __cdecl GetVerbIconKeysForLargeCard(uint32_t modelType, float size,
                                          ResourceKey* verbKey, ResourceKey* layoutKey); // 0066CD20
}
namespace SP {
void __cdecl GetPropertyArrayKeys(cPropertyList_s0066_daf0* props, uint32_t id, int* count, int* keys); // 006A0AE0
}
namespace SP {
bool __cdecl GetBoolProperty(cPropertyList_s0066_daf0* props, uint32_t id, bool& out);   // 00407190
}
namespace SP {
class cPropertyList;
bool GetPropertyAsKeyInstance(const cPropertyList* list, unsigned int key, unsigned int* out);   // 006A12A0
}
namespace SP {
bool __cdecl ComputeVerbIcons(const ResourceKey* key, ResourceObject** ppOut);           // 004BAFC0
}
namespace SP {
int __cdecl GetCreatureCaps(uint32_t modelType);                          // 004D1370
}
namespace SP {
void __cdecl FillCreatureVerbTray(ResourceObject* res, cVerbTrayBase* tray, int caps, float size); // 004E87F0
}
namespace SP {
struct cEditorResource_s0066_daf0;
}
namespace SP {
cEditorResource_s0066_daf0* __cdecl interface_cast_EditorResource(const AutoRefCount<ResourceObject>& res); // 00421EB0
}
namespace SP {
void __cdecl FillBuildingVerbTray(cEditorResource_s0066_daf0* res, cVerbTrayBase* tray);   // 004E6C10
}
namespace SP {
void __cdecl FillVehicleVerbTray(cEditorResource_s0066_daf0* res, cVerbTrayBase* tray);    // 004E7E50
}
namespace SP {
void __cdecl FillUFOVerbTray(cEditorResource_s0066_daf0* res, cVerbTrayBase* tray);        // 004E7DA0
}
namespace SP {
int __cdecl GetAssetKeyType(const ResourceKey* key);                      // 00552300
}
namespace SP {
uint32_t __cdecl RemapTypeId(uint32_t modelType);                         // 00432F10
}
namespace SP {
}
namespace SP {
}
namespace SP {
void __cdecl SetShaderParam(int index, float* value, int count);          // 00777AE0
}
namespace SP {
extern uint32_t gCardInventoryParam;                                      // 01527E74
}
namespace SP {
extern uint32_t gEditorConfigGroupID;                                     // 01527DA4
}
namespace SP {
struct cSPUILargeAssetView_s0066_daf0 {
    void* mpVtblWinProc;                                    // +0x00 IWinProc
    void* mpVtblHandler;                                    // +0x04 IHandlerRC sub-object (HandleMessage)
    void* mpVtblLargeView;                                  // +0x08 cISPLargeAssetView sub-object
    void* mpVtblAux;                                        // +0x0C
    void* mpVtblRefCount;                                   // +0x10 RefCountVTemplate<int>
    uint32_t mRefCount;                                     // +0x14
    cSPUILayout* mLayout;                                   // +0x18
    AutoRefCount<IWindow_s0066_daf0> mWinParent;                       // +0x1C
    AutoRefCount<IWindow_s0066_daf0> mWinRoot;                         // +0x20
    AutoRefCount<IWindow_s0066_daf0> mWinBakingArea;                   // +0x24
    AutoRefCount<IWindow_s0066_daf0> mWin28;                           // +0x28
    AutoRefCount<IWindow_s0066_daf0> mWinRenderWindow;                 // +0x2C
    AutoRefCount<IWindow_s0066_daf0> mWin30;                           // +0x30
    AutoRefCount<IWindow_s0066_daf0> mWinName;                         // +0x34
    AutoRefCount<IWindow_s0066_daf0> mWinAuthor;                       // +0x38
    AutoRefCount<IWindow_s0066_daf0> mWinDescription;                  // +0x3C
    AutoRefCount<IWindow_s0066_daf0> mWinTags;                         // +0x40
    AutoRefCount<IWindow_s0066_daf0> mWinVerbContainer;                // +0x44
    AutoRefCount<IWindow_s0066_daf0> mWinBakingForeground;             // +0x48
    AutoRefCount<IWindow_s0066_daf0> mWinPublished;                    // +0x4C
    AutoRefCount<IWindow_s0066_daf0> mWinShare;                        // +0x50
    AutoRefCount<IWindow_s0066_daf0> mWinShareIcon;                    // +0x54
    AutoRefCount<IWindow_s0066_daf0> mWinDownloaded;                   // +0x58
    AutoRefCount<IWindow_s0066_daf0> mWin5c;                           // +0x5C
    AutoRefCountOOL<cSPUIAssetComments_s0064_dbd0> mCommentsBrowser;   // +0x60
    AutoRefCount<MissingPage> mExpansionPackBrowser; // +0x64
    AutoRefCountOOL<cVerbTrayBase> mVerbIcons;                // +0x68
    AutoRefCount<IWindow_s0066_daf0> mWinAssetVerbs;                   // +0x6C
    AutoRefCount<cSPUIAssetVerbs_s0066_daf0> mAssetVerbs;              // +0x70
    AutoRefCount<IAssetData> mAssetData;                    // +0x74
    Pollen::PollinatorAssetMetadata* mpMetadata;             // +0x78
    AutoRefCount<cSPSwatch_s0066_daf0> mSwatch;                        // +0x7C
    AutoRefCount<cCardRollover> mRollover;                  // +0x80
    AutoRefCount<cSPCardInventory> mInventory;              // +0x84
    uint32_t field_88;
    AutoRefCount<cSPCardStats> mStats;                      // +0x8C
    TextZoomPtr mTextZoom;                                  // +0x90
    bool mIsOnline;                                         // +0x94
    Rect mBakingArea;                                       // +0x98
    bool mIsLoaded;                                         // +0xA8
    bool mIsPlayable;                                       // +0xA9
    bool field_aa;
    bool mHasResource;                                      // +0xAB
    bool mIsEditable;                                       // +0xAC
    float mSwatchZoom;                                      // +0xB0
    uint32_t mPlayingAnimation;
    bool field_b8;
    uint32_t field_bc, field_c0, field_c4, field_c8, field_cc;
    cSPUILargeAssetView_s0066_daf0* FUN_0066cbd0(bool isOnline);   // 0x0066cbd0 (constructor body)

    __declspec(noinline) void UpdateDescription();         // 0066D280
    void PlayRandomAnimation();                             // 0x0066c9e0
    void LoadAssetViewLarge();
};
}
// ---- items of slice s0066daf0 end

// @ 0x0066bd40
void* __fastcall FUN_0066bd40(void* self)
{
    float v0 = gF13eb960;
    ((uint32_t*)self)[1] = 0;
    *(void**)self = &gVt140075c;
    ((uint32_t*)self)[2] = 0;
    ((uint32_t*)self)[3] = 0;
    ((uint32_t*)self)[4] = 0;
    ((uint32_t*)self)[5] = 0;
    *(float*)((char*)self + 0x18) = v0;
    *(float*)((char*)self + 0x1c) = gF13ef580;
    return self;
}

// @ 0x0066bd80
void ColourCfg::FUN_0066bd80(cSPUILayout_s0066_afd0* layout)
{
    void* b = SP::AssetBrowser();
    if (b) {
        void* pi = *(void**)((char*)b + 0x18);
        if (pi) {
            void* prop;
            char c = ((FnChrIP)VT(pi)[9])(pi, 0xc97f8ee9, &prop);
            if (c && *(int16_t*)((char*)prop + 0x12) == 0xd) {
                float* f = ((EA::Variant*)prop)->GetFloat();
                *(float*)((char*)this + 0x18) = *f;
            }
            c = ((FnChrIP)VT(pi)[9])(pi, 0x2034014d, &prop);
            if (c && *(int16_t*)((char*)prop + 0x12) == 0xd) {
                float* f = ((EA::Variant*)prop)->GetFloat();
                *(float*)((char*)this + 0x1c) = *f;
            }
        }
    }
    if (!layout) return;
    {
        IWindow* w = ((IWindow*)((cSPUILayout*)layout)->FindWindowByID(0x4cab570, 1));
        if (w) {
            IWindow* child = static_cast<IWindow*>(w->AsInterface(static_cast<EA::COM::InterfaceId>(0x8ed27e7a)));
            IWindow* old = *(IWindow**)((char*)this + 8);
            if (child != old) {
                if (child) child->AddRef();
                *(IWindow**)((char*)this + 8) = child;
                if (old) old->Release();
            }
        }
    }
    {
        IWindow* w = ((IWindow*)((cSPUILayout*)layout)->FindWindowByID(0x4cab571, 1));
        if (w) {
            IWindow* child = static_cast<IWindow*>(w->AsInterface(static_cast<EA::COM::InterfaceId>(0x8ed27e7a)));
            IWindow* old = *(IWindow**)((char*)this + 0xc);
            if (child != old) {
                if (child) child->AddRef();
                *(IWindow**)((char*)this + 0xc) = child;
                if (old) old->Release();
            }
        }
    }
    {
        IWindow* w = ((IWindow*)((cSPUILayout*)layout)->FindWindowByID(0x4cab56f, 1));
        if (w) {
            IWindow* child = static_cast<IWindow*>(w->AsInterface(static_cast<EA::COM::InterfaceId>(0x8ed27e7a)));
            IWindow* old = *(IWindow**)((char*)this + 0x10);
            if (child != old) {
                if (child) child->AddRef();
                *(IWindow**)((char*)this + 0x10) = child;
                if (old) old->Release();
            }
        }
    }
    {
        IWindow* w = ((IWindow*)((cSPUILayout*)layout)->FindWindowByID(0x4cab56e, 1));
        if (w) {
            IWindow* child = static_cast<IWindow*>(w->AsInterface(static_cast<EA::COM::InterfaceId>(0x8ed27e7a)));
            IWindow* old = *(IWindow**)((char*)this + 0x14);
            if (child != old) {
                if (child) child->AddRef();
                *(IWindow**)((char*)this + 0x14) = child;
                if (old) old->Release();
            }
        }
    }
}

// @ 0x0066bf20
void __fastcall FUN_0066bf20(void* self)
{
    void* p;
    p = *(void**)((char*)self + 8);
    if (p) { *(void**)((char*)self + 8) = 0; ((RefObj*)p)->Release(); }
    p = *(void**)((char*)self + 0xc);
    if (p) { *(void**)((char*)self + 0xc) = 0; ((RefObj*)p)->Release(); }
    p = *(void**)((char*)self + 0x10);
    if (p) { *(void**)((char*)self + 0x10) = 0; ((RefObj*)p)->Release(); }
    p = *(void**)((char*)self + 0x14);
    if (p) { *(void**)((char*)self + 0x14) = 0; ((RefObj*)p)->Release(); }
}

class Cam {  // defined in SPEditors/_at_005a0000.cpp
public:
    void ZoomBy(float delta);      // 0x005a2200
    void AddAngle(float delta);    // 0x005a2240
};
struct cViewObject_s0066bf70 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void* Cast(uint32_t type);                // +0x0c
};
struct cViewProvider_s0066bf70 {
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
    virtual cViewObject_s0066bf70* GetViewObject();   // +0x38
};
struct cViewManager_s0066bf70 {
    cViewProvider_s0066bf70* FUN_01137690();          // 0x01137690
};
struct cViewSlot_s0066bf70 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual uint32_t GetFlags();                      // +0x20
};
struct cViewContext_s0066bf70 {
    uint8_t mPad00[0x08];
    cViewSlot_s0066bf70* mSlot08;                     // +0x08
    cViewSlot_s0066bf70* mSlot0c;                     // +0x0c
    cViewSlot_s0066bf70* mSlot10;                     // +0x10
    cViewSlot_s0066bf70* mSlot14;                     // +0x14
    float mZoomDelta;                                 // +0x18
    float mAngleDelta;                                // +0x1c
};

// Resolves the camera the pending delta is applied to.
static __forceinline Cam* ResolveTarget_s0066bf70(cViewSlot_s0066bf70* slot)
{
    if (!slot) return 0;
    if (!(slot->GetFlags() & 2)) return 0;
    cViewObject_s0066bf70* obj = ((cViewManager_s0066bf70*)SP::SwatchManager())->FUN_01137690()->GetViewObject();
    if (!obj) return 0;
    return (Cam*)obj->Cast(0x29da727);
}

// @ 0x0066bf70
__declspec(noinline) void __fastcall FUN_0066bf70(cViewContext_s0066bf70* self)
{
    Cam* t;

    t = ResolveTarget_s0066bf70(self->mSlot08);
    if (t) {
        t->ZoomBy(-self->mZoomDelta);
        return;
    }

    t = ResolveTarget_s0066bf70(self->mSlot0c);
    if (t) {
        t->ZoomBy(self->mZoomDelta);
        return;
    }

    t = ResolveTarget_s0066bf70(self->mSlot10);
    if (t) {
        t->AddAngle(-self->mAngleDelta);
        return;
    }

    t = ResolveTarget_s0066bf70(self->mSlot14);
    if (t) {
        t->AddAngle(self->mAngleDelta);
    }
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cIAppSystem; }
namespace SP { SP::cIAppSystem * AppSystem(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s0066c0c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int);
};
struct il2c_vc1_s0066c0c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s0066c0c0 {
    virtual ~il2c_vc5_s0066c0c0();
};
struct il2c_vc6_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc15_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc16_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc17_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc18_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc19_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc20_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc21_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc22_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc23_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc24_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc25_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc26_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc27_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc28_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc29_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc30_s0066c0c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc31_s0066c0c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01400760[];
extern "C" unsigned char g_01400770[];
extern "C" unsigned char g_01400788[];
extern "C" unsigned char g_01400794[];
extern "C" unsigned char g_014007a4[];
extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_0067dd00(...);
// @ 0x0066c0c0
void __fastcall FUN_0066c0c0(void* self)
{
    int t1002 = (int)self;
    *(int*)t1002 = (int)g_014007a4;
    *(int*)((char*)t1002 + 4) = (int)g_01400794;
    *(int*)((char*)t1002 + 8) = (int)g_01400788;
    *(int*)((char*)t1002 + 12) = (int)g_01400770;
    *(int*)((char*)t1002 + 16) = (int)g_01400760;
    if (*(unsigned char*)((char*)t1002 + 184) != 0) {
        *(unsigned char*)((char*)t1002 + 184) = 0;
        ((il2c_vc0_s0066c0c0*)(int)SP::AppSystem())->s16(0);
    }
    int t1012 = *(int*)((char*)t1002 + 188);
    if (t1012 != 0) {
        int t1014 = *(int*)((char*)t1002 + 200);
        int t1015 = *(int*)((char*)t1002 + 196);
        int t1016 = *(int*)((char*)t1002 + 192);
        *(int*)((char*)t1002 + 188) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1012, (EA::Messaging::IHandler *)t1016, (unsigned int const *)t1015, (unsigned int)t1014, (int)((unsigned int)*(int*)((char*)t1002 + 204)));
    }
    int t1020 = *(int*)((char*)t1002 + 144);
    if (t1020 != 0) {
        ((il2c_vc1_s0066c0c0*)t1020)->s2();
    }
    int t1026 = *(int*)((char*)t1002 + 140);
    if (t1026 != 0) {
        ((il2c_vc2_s0066c0c0*)t1026)->s1();
    }
    int t1032 = *(int*)((char*)t1002 + 136);
    if (t1032 != 0) {
        ((il2c_vc3_s0066c0c0*)t1032)->s1();
    }
    int t1038 = *(int*)((char*)t1002 + 132);
    if (t1038 != 0) {
        ((il2c_vc4_s0066c0c0*)t1038)->s1();
    }
    int t1044 = *(int*)((char*)t1002 + 128);
    if (t1044 != 0) {
        int t1045 = *(int*)((char*)t1044 + 4);
        *(int*)((char*)t1044 + 4) = (int)(t1045 + (-1));
        if (t1045 + (-1) == 0) {
            *(int*)((char*)t1044 + 4) = 1;
            delete (il2c_vc5_s0066c0c0*)t1044;
        }
    }
    int t1052 = *(int*)((char*)t1002 + 124);
    if (t1052 != 0) {
        ((il2c_vc6_s0066c0c0*)t1052)->s1();
    }
    int t1058 = *(int*)((char*)t1002 + 120);
    if (t1058 != 0) {
        ((il2c_vc7_s0066c0c0*)t1058)->s1();
    }
    int t1064 = *(int*)((char*)t1002 + 116);
    if (t1064 != 0) {
        ((il2c_vc8_s0066c0c0*)(t1064 + 16))->s1();
    }
    int t1071 = *(int*)((char*)t1002 + 112);
    if (t1071 != 0) {
        ((il2c_vc9_s0066c0c0*)t1071)->s1();
    }
    int t1077 = *(int*)((char*)t1002 + 108);
    if (t1077 != 0) {
        ((il2c_vc10_s0066c0c0*)t1077)->s1();
    }
    int t1083 = *(int*)((char*)t1002 + 104);
    if (t1083 != 0) {
        ((il2c_vc11_s0066c0c0*)t1083)->s1();
    }
    int t1089 = *(int*)((char*)t1002 + 100);
    if (t1089 != 0) {
        ((il2c_vc12_s0066c0c0*)t1089)->s1();
    }
    int t1095 = *(int*)((char*)t1002 + 96);
    if (t1095 != 0) {
        ((il2c_vc13_s0066c0c0*)t1095)->s1();
    }
    int t1101 = *(int*)((char*)t1002 + 92);
    if (t1101 != 0) {
        ((il2c_vc14_s0066c0c0*)t1101)->s1();
    }
    int t1107 = *(int*)((char*)t1002 + 88);
    if (t1107 != 0) {
        ((il2c_vc15_s0066c0c0*)t1107)->s1();
    }
    int t1113 = *(int*)((char*)t1002 + 84);
    if (t1113 != 0) {
        ((il2c_vc16_s0066c0c0*)t1113)->s1();
    }
    int t1119 = *(int*)((char*)t1002 + 80);
    if (t1119 != 0) {
        ((il2c_vc17_s0066c0c0*)t1119)->s1();
    }
    int t1125 = *(int*)((char*)t1002 + 76);
    if (t1125 != 0) {
        ((il2c_vc18_s0066c0c0*)t1125)->s1();
    }
    int t1131 = *(int*)((char*)t1002 + 72);
    if (t1131 != 0) {
        ((il2c_vc19_s0066c0c0*)t1131)->s1();
    }
    int t1137 = *(int*)((char*)t1002 + 68);
    if (t1137 != 0) {
        ((il2c_vc20_s0066c0c0*)t1137)->s1();
    }
    int t1143 = *(int*)((char*)t1002 + 64);
    if (t1143 != 0) {
        ((il2c_vc21_s0066c0c0*)t1143)->s1();
    }
    int t1149 = *(int*)((char*)t1002 + 60);
    if (t1149 != 0) {
        ((il2c_vc22_s0066c0c0*)t1149)->s1();
    }
    int t1155 = *(int*)((char*)t1002 + 56);
    if (t1155 != 0) {
        ((il2c_vc23_s0066c0c0*)t1155)->s1();
    }
    int t1161 = *(int*)((char*)t1002 + 52);
    if (t1161 != 0) {
        ((il2c_vc24_s0066c0c0*)t1161)->s1();
    }
    int t1167 = *(int*)((char*)t1002 + 48);
    if (t1167 != 0) {
        ((il2c_vc25_s0066c0c0*)t1167)->s1();
    }
    int t1173 = *(int*)((char*)t1002 + 44);
    if (t1173 != 0) {
        ((il2c_vc26_s0066c0c0*)t1173)->s1();
    }
    int t1179 = *(int*)((char*)t1002 + 40);
    if (t1179 != 0) {
        ((il2c_vc27_s0066c0c0*)t1179)->s1();
    }
    int t1185 = *(int*)((char*)t1002 + 36);
    if (t1185 != 0) {
        ((il2c_vc28_s0066c0c0*)t1185)->s1();
    }
    int t1191 = *(int*)((char*)t1002 + 32);
    if (t1191 != 0) {
        ((il2c_vc29_s0066c0c0*)t1191)->s1();
    }
    int t1197 = *(int*)((char*)t1002 + 28);
    if (t1197 != 0) {
        ((il2c_vc30_s0066c0c0*)t1197)->s1();
    }
    int t1203 = *(int*)((char*)t1002 + 24);
    if (t1203 != 0) {
        ((il2c_vc31_s0066c0c0*)t1203)->s2();
    }
    *(int*)((char*)t1002 + 16) = (int)g_013ec458;
    *(int*)((char*)t1002 + 4) = (int)g_013eb394;
    *(int*)t1002 = (int)g_013eb938;
}

struct il2c_vc0_s0066c370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int);
};
struct il2c_vc1_s0066c370 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s0066c370 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s0066c370 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s0066c370 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s0066c370 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s0066c370 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s0066c370 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int);
};
extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_0067dd00(...);
// @ 0x0066c370
void __fastcall FUN_0066c370(void* self)
{
    int t1003 = (int)self;
    int t1004 = 0;
    if (*(unsigned char*)((char*)t1003 + 172) != (unsigned char)t1004) {
        *(unsigned char*)((char*)t1003 + 172) = (unsigned char)((unsigned char)t1004);
        ((il2c_vc0_s0066c370*)(int)SP::AppSystem())->s16(t1004);
    }
    int t1014 = *(int*)((char*)t1003 + 12);
    *(unsigned char*)((char*)t1003 + 158) = (unsigned char)((unsigned char)t1004);
    if (t1014 != t1004) {
        ((cSPUILayout*)t1014)->Shutdown(true);
        int t1018 = *(int*)((char*)t1003 + 12);
        if (t1018 != t1004) {
            *(int*)((char*)t1003 + 12) = t1004;
            ((il2c_vc1_s0066c370*)t1018)->s2();
        }
    }
    int t1024 = *(int*)((char*)t1003 + 84);
    if (t1024 != t1004) {
        ((ns_f46560::cScreen*)t1024)->FUN_00f47040();
        int t1028 = *(int*)((char*)t1003 + 84);
        if (t1028 != t1004) {
            *(int*)((char*)t1003 + 84) = t1004;
            ((il2c_vc2_s0066c370*)t1028)->s1();
        }
    }
    int t1034 = *(int*)((char*)t1003 + 88);
    if (t1034 != t1004) {
        ((ns_f46560::cScreen*)t1034)->FUN_00f47040();
        int t1038 = *(int*)((char*)t1003 + 88);
        if (t1038 != t1004) {
            *(int*)((char*)t1003 + 88) = t1004;
            ((il2c_vc3_s0066c370*)t1038)->s1();
        }
    }
    int t1044 = *(int*)((char*)t1003 + 100);
    if (t1044 != t1004) {
        ((Panel*)t1044)->Update((bool)t1004, (Params const *)t1004, (IItem *)t1004);
    }
    int t1048 = *(int*)((char*)t1003 + 104);
    if (t1048 != t1004) {
        *(int*)((char*)t1003 + 104) = t1004;
        ((il2c_vc4_s0066c370*)(t1048 + 16))->s1();
    }
    int t1055 = *(int*)((char*)t1003 + 108);
    if (t1055 != t1004) {
        *(int*)((char*)t1003 + 108) = t1004;
        ((il2c_vc5_s0066c370*)t1055)->s1();
    }
    int t1061 = *(int*)((char*)t1003 + 124);
    if (t1061 != t1004) {
        *(int*)((char*)t1003 + 124) = t1004;
        ((il2c_vc6_s0066c370*)t1061)->s1();
    }
    int t1067 = *(int*)((char*)t1003 + 176);
    if (t1067 != t1004) {
        int t1069 = *(int*)((char*)t1003 + 188);
        int t1070 = *(int*)((char*)t1003 + 184);
        int t1071 = *(int*)((char*)t1003 + 180);
        *(int*)((char*)t1003 + 176) = t1004;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1067, (EA::Messaging::IHandler *)t1071, (unsigned int const *)t1070, (unsigned int)t1069, (int)((unsigned int)*(int*)((char*)t1003 + 192)));
    }
    int t1075 = *(int*)((char*)t1003 + 20);
    if (t1075 != t1004) {
        ((il2c_vc7_s0066c370*)t1075)->s30(4098);
    }
}

// ---- the large asset view's message handlers and constructor body -----------------------------------------
extern const char kUserTagFormat[] = "tag:spore.com,2006:user/%I64u";       // 0x014007c4  "tag:spore.com,2006:user/%I64u"
extern "C" const char kShareMessageText[];    // 0x01527f38
extern float kHalf;                       // 0x01471064
extern void* vtLargeViewAuxInit[];        // 0x01400744
extern void* vtLargeViewWinProc[];        // 0x014007a4
extern void* vtLargeViewHandler[];        // 0x01400794
extern void* vtLargeViewLargeView[];      // 0x01400788
extern void* vtLargeViewAux[];            // 0x01400770
extern void* vtLargeViewRefCount[];       // 0x01400760
extern "C" bool __cdecl FUN_004eb930(const ResKey& a, const ResKey& b) throw(...);   // 0x004eb930 (resource key equality)
namespace SP {
struct cSwatchSource {
    uint32_t pad00[10];
    int mSwatchImage;                      // +0x28, -1 when unset
};
struct cVerbTrayMessage {                  // message 0x4aca143: a verb tray's swatch source changed
    cSwatchSource* mpSource;               // +0x00
    uint32_t pad04;
    ICastable* mpTray;                     // +0x08
};
struct cAssetKeyMessage {                  // message 0x695e243
    uint32_t pad00[2];
    uint32_t mInstanceID;                  // +0x08
    uint32_t pad0c;
    uint32_t mGroupID;                     // +0x10
    uint32_t pad14;
    uint32_t mTypeID;                      // +0x18
};
struct cClickedItem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual uint32_t GetTypeID();          // +0x10
    uint32_t pad04[2];
    int mKind;                             // +0x0c
    uint32_t pad10[3];
    const char* mpUserURI;                 // +0x1c  "tag:spore.com,2006:user/<id>"
};
struct cShareClickMessage {                // message 0x1dd7bda9
    int mButton;                           // +0x00 1 when online
    cClickedItem* mpItem;                  // +0x04
};
struct Str8 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    Str8(int unused, const char* fmt, ...);                 // 0x00472f50
    ~Str8() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);   // 0x00f47380
    }
};
// The IHandlerRC sub-object (view + 4): the message server delivers messages through it.
struct cSPUILargeAssetViewHandler {
    bool FUN_0066c490(uint32_t messageID, void* pData);     // 0x0066c490 (HandleMessage)
};
// The cISPLargeAssetView sub-object (view + 8).
struct cSPUILargeAssetViewAux {
    void FUN_0066f090(uint32_t unused, uint32_t messageID); // 0x0066f090
};
// The sub-object at view + 0xc: the members the update reads, at their offsets from it (the view's are 0xc higher).
struct cSPUILargeAssetViewAux2 {
    char pad00[0x24];
    void* mWin30;                   // +0x24
    char pad28[0x3c - 0x28];
    void* mWinBakingForeground;     // +0x3c
    char pad40[0x48 - 0x40];
    void* mWinShareIcon;            // +0x48
    char pad4c[0x5c - 0x4c];
    void* mVerbIcons;               // +0x5c
    char pad60[0x64 - 0x60];
    void* mAssetVerbs;              // +0x64
    char pad68[0x70 - 0x68];
    void* mSwatch;                  // +0x70
    void* mRollover;                // +0x74
    char pad78[0x80 - 0x78];
    void* mStats;                   // +0x80
    char pad84[0xa8 - 0x84];
    uint32_t mPlayingAnimation;     // +0xa8
    bool mbBusy;                    // +0xac
    void FUN_0066ee50(int deltaTime);                       // 0x0066ee50
};
}  // namespace SP

struct cAssetViewKey : ResKey {
    cAssetViewKey(unsigned g, unsigned t, unsigned i) { group = g; type = t; instance = i; }
};

// @ 0x0066c490
bool SP::cSPUILargeAssetViewHandler::FUN_0066c490(uint32_t messageID, void* pData)
{
    cSPUILargeAssetView_s0066_daf0* view = (cSPUILargeAssetView_s0066_daf0*)((char*)this - 4);
    switch (messageID) {
    case 0x0695e243: {
        if (!view->mAssetData) break;
        const ResourceKey* assetKey = view->mAssetData->GetKey();
        const cAssetViewKey a(assetKey->groupID, assetKey->typeID, assetKey->instanceID);
        const cAssetKeyMessage* m = (const cAssetKeyMessage*)pData;
        ResKey b;
        b.instance = m->mInstanceID;
        b.group = m->mGroupID;
        b.type = m->mTypeID;
        if (!FUN_004eb930(b, a)) break;
        if (view->mWinRoot) view->mWinRoot->SetCursorID(0x1002);
        if (view->mWinBakingForeground) view->mWinBakingForeground->SetFlag(1, false);
        if (view->mWinRenderWindow) view->mWinRenderWindow->SetFlag(1, true);
        break;
    }
    case 0x04aca143: {
        cVerbTrayMessage* m = (cVerbTrayMessage*)pData;
        cSwatchSource* source = m->mpSource;
        ICastable* const window = m->mpTray;
        void* const tray = window ? window->Cast(0x4aa3b42) : 0;
        if ((void*)view->mVerbIcons.mpObject != tray) break;
        if (!view->mSwatch || !source) break;
        if (source->mSwatchImage == -1) break;
        view->mSwatch->SetImage(source->mSwatchImage, false);
        break;
    }
    case 0x1dd7bda9: {
        cShareClickMessage* m = (cShareClickMessage*)pData;
        const bool online = (m->mButton == 1);
        cClickedItem* const item = m->mpItem;
        if (!item) break;
        if (item->GetTypeID() != 0x3053c62) break;
        if (m->mpItem->mKind != 1) break;
        const char* const uri = m->mpItem->mpUserURI;
        unsigned long long userID = (unsigned long long)-1;
        if (sscanf(uri, kUserTagFormat, &userID) != 1) break;
        if (!view->mAssetData) break;
        if (userID != view->mAssetData->GetAuthorID()) break;
        if (view->mWinShareIcon) view->mWinShareIcon->SetFlag(1, false);
        if (online) {
            if (view->mWinDownloaded) view->mWinDownloaded->SetFlag(1, true);
            SP::MessageServer()->MessageSend(0x53dd093, 0, 0);
        } else {
            if (view->mWinShare) view->mWinShare->SetFlag(1, true);
            FUN_00809db0(0, kShareMessageText);
        }
        break;
    }
    case 0x7a43c598: {
        const ResKey* key = (const ResKey*)pData;
        ResKey copy = { key->instance, key->type, key->group };
        SP::MessageServer()->MessageSend(0x14ac4938, 0, 0);
        SP::MessageServer()->MessageSend(0xcadf3aca, &copy, 0);
        break;
    }
    default:
        break;
    }
    return true;
}

void __cdecl PostSoundMessage(uint32_t objectId, uint32_t value);   // 0x00572020, SPEditors/SPAppModeEditorBase.cpp
// The members of the large asset view that FUN_0066c720 tears down.
struct Obj_s0066c720 {
    virtual void v0();
    virtual void Release();   // 1
    virtual void v2();
    virtual void v3();
    virtual Obj_s0066c720* v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(); virtual void v8();
    virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(void*);
};
struct ModelMgr_s0066c720 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void RemoveModel(int); };
struct Counted_s0066c720 {
    virtual ~Counted_s0066c720();
    int mRefCount;
};
struct View_s0066c720 {
    char pad_0[32];
    Obj_s0066c720* f_20;
    char pad_24[8];
    Obj_s0066c720* f_2c;
    Obj_s0066c720* f_30;
    Obj_s0066c720* f_34;
    Obj_s0066c720* f_38;
    Obj_s0066c720* f_3c;
    Obj_s0066c720* f_40;
    Obj_s0066c720* f_44;
    Obj_s0066c720* f_48;
    char pad_4c[4];
    Obj_s0066c720* f_50;
    Obj_s0066c720* f_54;
    char pad_58[4];
    Obj_s0066c720* f_5c;
    Obj_s0066c720* f_60;
    Obj_s0066c720* f_64;
    Obj_s0066c720* f_68;
    char pad_6c[4];
    Obj_s0066c720* f_70;
    char pad_74[8];
    Obj_s0066c720* mSwatch;       // +0x7c
    Counted_s0066c720* mRollover; // +0x80
    Obj_s0066c720* f_84;
    int mModel;                   // +0x88
    Obj_s0066c720* f_8c;
    Obj_s0066c720* mTextZoom;     // +0x90
    char pad_94[20];
    unsigned char mIsLoaded;      // +0xa8
};

// @ 0x0066c720
void __fastcall FUN_0066c720(void* self)
{
    View_s0066c720* view = (View_s0066c720*)self;
    Obj_s0066c720* zero = 0;
    if (view->mIsLoaded != (unsigned char)(int)zero) {
        Counted_s0066c720* rollover = view->mRollover;
        if (rollover != (Counted_s0066c720*)zero) {
            FUN_0066bf20(rollover);
            rollover = view->mRollover;
            if (rollover != (Counted_s0066c720*)zero) {
                view->mRollover = (Counted_s0066c720*)zero;
                int* pCount = &rollover->mRefCount;
                int count = *pCount;
                *pCount = count - 1;
                if (count - 1 == (int)zero) {
                    *pCount = 1;
                    delete rollover;
                }
            }
        }
        Obj_s0066c720* o = view->f_84;
        if (o != zero) {
            o->v9();
            Obj_s0066c720* o2 = view->f_84;
            if (o2 != zero) {
                view->f_84 = zero;
                o2->Release();
            }
        }
        if (view->mSwatch != zero) {
            ((ModelMgr_s0066c720*)SP::ModelManager())->RemoveModel(view->mModel);
            Obj_s0066c720* swatch = view->mSwatch;
            SP::SwatchManager()->ReleaseSwatch((SP::cSPSwatch_s005f_07e0*)swatch);
            Obj_s0066c720* swatch2 = view->mSwatch;
            if (swatch2 != zero) {
                view->mSwatch = zero;
                swatch2->Release();
            }
        }
        Obj_s0066c720* a = view->f_68;
        if (a != zero) {
            a->v6();
            Obj_s0066c720* a2 = view->f_68;
            if (a2 != zero) {
                view->f_68 = zero;
                a2->Release();
            }
        }
        Obj_s0066c720* b = view->f_70;
        if (b != zero) {
            ((cSPUIAssetVerbs*)b)->Shutdown();
            Obj_s0066c720* b2 = view->f_70;
            if (b2 != zero) {
                view->f_70 = zero;
                b2->Release();
            }
        }
        Obj_s0066c720* c = view->f_60;
        if (c != zero) {
            ((ns_f46560::cScreen*)c)->FUN_00f47040();
            Obj_s0066c720* c2 = view->f_60;
            if (c2 != zero) {
                view->f_60 = zero;
                c2->Release();
            }
        }
        Obj_s0066c720* d = view->f_64;
        if (d != zero) {
            ((ns_f46560::cScreen*)d)->FUN_00f47040();
            Obj_s0066c720* d2 = view->f_64;
            if (d2 != zero) {
                view->f_64 = zero;
                d2->Release();
            }
        }
        Obj_s0066c720* e = view->mTextZoom;
        if (e != zero) {
            ((TextZoomName_s00834a00*)e)->Shutdown();
            Obj_s0066c720* e2 = view->mTextZoom;
            if (e2 != zero) {
                view->mTextZoom = zero;
                e2->v2();
            }
        }
        Obj_s0066c720* parent = view->f_20;
        if (parent != zero) {
            parent->v66(view);
        }
        Obj_s0066c720* g = view->f_3c;
        if (g != zero) {
            if (g->v4() != 0) {
                view->f_3c->v4()->v66(view);
            }
        }
        Obj_s0066c720* h = view->f_40;
        if (h != zero) {
            if (h->v4() != 0) {
                view->f_40->v4()->v66(view);
            }
        }
#define RELEASE_s0066c720(m) { Obj_s0066c720* p = view->m; if (p != zero) { view->m = zero; p->Release(); } }
        RELEASE_s0066c720(f_20)
        RELEASE_s0066c720(f_2c)
        RELEASE_s0066c720(f_30)
        RELEASE_s0066c720(f_48)
        RELEASE_s0066c720(f_34)
        RELEASE_s0066c720(f_38)
        RELEASE_s0066c720(f_44)
        RELEASE_s0066c720(f_3c)
        RELEASE_s0066c720(f_40)
        RELEASE_s0066c720(f_5c)
        view->mIsLoaded = (int)zero;
        Obj_s0066c720** pp = &view->f_50;
        Obj_s0066c720* f = *pp;
        if (f != zero) {
            view->f_50 = zero;
            f->Release();
        }
        RELEASE_s0066c720(f_54)
        Obj_s0066c720* i = view->f_8c;
        if (i != zero) {
            i->v9();
            Obj_s0066c720* i2 = view->f_8c;
            if (i2 != zero) {
                view->f_8c = zero;
                i2->Release();
            }
        }
#undef RELEASE_s0066c720
        PostSoundMessage(97695543, (unsigned int)zero);
    }
}

namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760

// the animations a creature on a large card may play, by stage
static const uint32_t kCellAnimations[2] = { 0x5da8e7d, 0x5dfdedd };
static const uint32_t kCreatureAnimations[9] = {
    0x4112345, 0x44d7f20, 0x411238e, 0x41123a5, 0x42dd0ee, 0x4330328, 0x519e1be, 0x4079874, 0x5df99c1 };
static const uint32_t kTribeAnimations[9] = {
    0x4112345, 0x44d7f20, 0x411238e, 0x41123a5, 0x5df9bef, 0x5dfcd7d, 0x4330317, 0x5418e2d, 0x519e1be };
static const uint32_t kCivilizationAnimations[10] = {
    0x4112345, 0x44d7f20, 0x411238e, 0x41123a5, 0x5dfd317, 0x5dfcd7d, 0x4330317, 0x5418e2d, 0x519e1be, 0x4ffa018 };
static const uint32_t kSpaceAnimations[9] = {
    0x4112345, 0x44d7f20, 0x411238e, 0x41123a5, 0x5dfd317, 0x4330317, 0x5418e2d, 0x4ffa018, 0x5dfdb89 };

// @ 0x0066c9e0
// Plays a random animation that fits the kind of creature on the card.
void SP::cSPUILargeAssetView_s0066_daf0::PlayRandomAnimation()
{
    if (!mAssetData || !mSwatch)
        return;
    uint32_t animation = 0x4112345;
    switch (mAssetData->GetModelType()) {
    case 0xdfad9f51:                                        // cell
        animation = kCellAnimations[sMathRandom.RandomUint32Uniform(0x7fffffff) % 2];
        break;
    case 0x9ea3031a:                                        // creature
        animation = kCreatureAnimations[sMathRandom.RandomUint32Uniform(0x7fffffff) % 9];
        break;
    case 0x372e2c04:                                        // tribe
        animation = kTribeAnimations[sMathRandom.RandomUint32Uniform(0x7fffffff) % 9];
        break;
    case 0xccc35c46:                                        // civilization
        animation = kCivilizationAnimations[sMathRandom.RandomUint32Uniform(0x7fffffff) % 10];
        break;
    case 0x4178b8e8:                                        // adventurer
    case 0x65672ade:                                        // space
        animation = kSpaceAnimations[sMathRandom.RandomUint32Uniform(0x7fffffff) % 9];
        break;
    case 0x37148141:
    case 0xb8669ec9:
    case 0xbcd73e89:
        animation = 0x5da8e82;
        break;
    }
    mPlayingAnimation = mSwatch->SetImage(animation, true);
}

// @ 0x0066cb70
Cb70* Cb70::FUN_0066cb70(unsigned flags)
{
    *(void**)this = &gVt140075c;
    _ReadWriteBarrier();
    void* p;
    p = *(void**)((char*)this + 0x14); if (p) ((RefObj_s0066_bf70*)p)->Release();
    p = *(void**)((char*)this + 0x10); if (p) ((RefObj_s0066_bf70*)p)->Release();
    p = *(void**)((char*)this + 0xc);  if (p) ((RefObj_s0066_bf70*)p)->Release();
    p = *(void**)((char*)this + 8);    if (p) ((RefObj_s0066_bf70*)p)->Release();
    *(const void**)this = kRefCountBaseVtbl;
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x0066cbd0
SP::cSPUILargeAssetView_s0066_daf0* SP::cSPUILargeAssetView_s0066_daf0::FUN_0066cbd0(bool isOnline)
{
    int zero;
    float fzero;
    unsigned char online;
    float zoom;
    *(volatile int*)((char*)this + 4) = (int)vtbl_IHandlerRC;
    *(volatile int*)((char*)this + 12) = (int)vtLargeViewAuxInit;
    *(volatile int*)((char*)this + 16) = (int)g_013ec458;
    zero = 0;
    *(volatile int*)((char*)this + 20) = zero;
    *(volatile int*)((char*)this) = (int)g_014007a4;
    *(volatile int*)((char*)this + 4) = (int)g_01400794;
    *(volatile int*)((char*)this + 8) = (int)g_01400788;
    *(volatile int*)((char*)this + 12) = (int)g_01400770;
    *(volatile int*)((char*)this + 16) = (int)g_01400760;
    *(volatile int*)((char*)this + 24) = zero;
    *(volatile int*)((char*)this + 28) = zero;
    *(volatile int*)((char*)this + 32) = zero;
    *(volatile int*)((char*)this + 36) = zero;
    *(volatile int*)((char*)this + 40) = zero;
    *(volatile int*)((char*)this + 44) = zero;
    *(volatile int*)((char*)this + 48) = zero;
    *(volatile int*)((char*)this + 52) = zero;
    *(volatile int*)((char*)this + 56) = zero;
    *(volatile int*)((char*)this + 60) = zero;
    *(volatile int*)((char*)this + 64) = zero;
    *(volatile int*)((char*)this + 68) = zero;
    *(volatile int*)((char*)this + 72) = zero;
    *(volatile int*)((char*)this + 76) = zero;
    *(volatile int*)((char*)this + 80) = zero;
    *(volatile int*)((char*)this + 84) = zero;
    *(volatile int*)((char*)this + 88) = zero;
    *(volatile int*)((char*)this + 92) = zero;
    *(volatile int*)((char*)this + 96) = zero;
    *(volatile int*)((char*)this + 100) = zero;
    *(volatile int*)((char*)this + 104) = zero;
    fzero = 0.0f;
    *(volatile int*)((char*)this + 108) = zero;
    online = (unsigned char)isOnline;
    *(volatile int*)((char*)this + 112) = zero;
    *(volatile int*)((char*)this + 116) = zero;
    *(volatile int*)((char*)this + 120) = zero;
    *(volatile int*)((char*)this + 124) = zero;
    *(volatile int*)((char*)this + 128) = zero;
    *(volatile int*)((char*)this + 132) = zero;
    *(volatile int*)((char*)this + 136) = zero;
    *(volatile int*)((char*)this + 140) = zero;
    *(volatile int*)((char*)this + 144) = zero;
    *(volatile unsigned char*)((char*)this + 148) = (unsigned char)(online);
    *(volatile float*)((char*)this + 152) = fzero;
    *(volatile float*)((char*)this + 156) = fzero;
    *(volatile float*)((char*)this + 160) = fzero;
    *(volatile float*)((char*)this + 164) = fzero;
    zoom = 0.5f;
    *(volatile unsigned char*)((char*)this + 168) = (unsigned char)zero;
    *(volatile unsigned char*)((char*)this + 169) = (unsigned char)zero;
    *(volatile unsigned char*)((char*)this + 171) = (unsigned char)zero;
    *(volatile unsigned char*)((char*)this + 172) = (unsigned char)zero;
    *(volatile float*)((char*)this + 176) = zoom;
    *(volatile int*)((char*)this + 180) = zero;
    *(volatile unsigned char*)((char*)this + 184) = (unsigned char)zero;
    *(volatile int*)((char*)this + 188) = zero;
    *(volatile int*)((char*)this + 192) = zero;
    *(volatile int*)((char*)this + 196) = zero;
    *(volatile int*)((char*)this + 200) = zero;
    *(volatile int*)((char*)this + 204) = zero;
    return this;
}

struct IRef_s0066cd20 { virtual void v0(); virtual void Release(); };
struct IPropMgr_s0066cd20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void GetPropertyList(int instanceID, int groupID, int* ppOut);   // 0x2c
};
extern "C" unsigned char g_01527da4[];
extern "C" void __cdecl GetPropertyAsKey_006a1250(int props, unsigned int id, void* key);   // SPEngine/SPPropertyHelpers.cpp
namespace SP { namespace Editor { int GetConfigFromModelType(int id); } }   // 0x00432f10
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }   // 0x0067de30
// @ 0x0066cd20
namespace SP {
void __cdecl GetVerbIconKeysForLargeCard(uint32_t modelType, float size, ResourceKey* verbKey, ResourceKey* layoutKey)
{
    int configID = Editor::GetConfigFromModelType((int)modelType);
    if (configID != -1) {
        int zero = 0;
        int props = zero;
        IPropMgr_s0066cd20* manager = (IPropMgr_s0066cd20*)PropertyManager();
        if (props != zero) {
            IRef_s0066cd20* __restrict old = (IRef_s0066cd20*)props;
            props = zero;
            _ReadWriteBarrier();
            old->Release();
        }
        manager->GetPropertyList(configID, *(int*)g_01527da4, &props);
        if (props != zero) {
            int key[3];
            key[0] = zero;
            key[1] = zero;
            key[2] = zero;
            GetPropertyAsKey_006a1250(props, 78264713, verbKey);
            GetPropertyAsKey_006a1250(props, -1269315738, layoutKey);
            GetPropertyAsKey_006a1250(props, -714210679, key);
            if (size > 0.0f) {
                if (key[0] != zero) {
                    int k1 = key[1];
                    *(int*)layoutKey = key[0];
                    int k2 = key[2];
                    *(int*)((char*)layoutKey + 4) = k1;
                    *(int*)((char*)layoutKey + 8) = k2;
                }
            }
            if (props != zero)
                ((IRef_s0066cd20*)props)->Release();
        }
    }
}
}  // namespace SP

// ---- the large view's Show (slot 2 of cISPLargeAssetView), with the interfaces it calls
struct C563c0 {   // the asset verb parameters, ctor in SPEditors/_at_00650000.cpp
    uint32_t pItem;      // +0x00
    bool b4;             // +0x04
    bool b5;             // +0x05
    bool b6;             // +0x06
    char pad7;           // +0x07
    uint32_t field8;     // +0x08
    bool bc;             // +0x0c
    char padD[3];        // +0x0d
    C563c0();            // 0x006563c0
};
class cSPAssetDataOTDB {   // defined in SPEditors/_at_00640000.cpp
public:
    int IsLocalAsset();  // 0x006418e0
};
namespace SP {
EA::ResourceMan::Manager* ResourceManager();           // 0x0067dcd0
class cIModelManager;
cIModelManager* ModelManager();                        // 0x0067dd80
class cIConfigManager;
cIConfigManager* ConfigManager();                      // 0x0067dd30
namespace Pollen { class IAuthManager; IAuthManager* AuthManager(); }   // 0x00607a60
}
template<> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText*);   // 0x00b5f950
extern "C" const uint32_t g_14007e4[4];

namespace n66ce00 {
struct RectF { float x1, y1, x2, y2; };

struct IProperty
{
	virtual int AddRef();                      // +0x00
	virtual int Release();                     // +0x04
};

// SP::IPropertyManager (retail vtable; GetProperty sits at +0x2c).
struct IPropertyManager
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
	virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
	virtual void v20(); virtual void v24(); virtual void v28();
	virtual bool GetProperty(uint32_t item, uint32_t propID, IProperty** out); // +0x2c
};

struct ICastable
{
	virtual int AddRef();            // +0x00
	virtual int Release();           // +0x04
	virtual void v08();              // +0x08
	virtual void* Cast(uint32_t type); // +0x0c
};

struct IVecU32
{
	uint32_t* mpBegin;
	uint32_t* mpEnd;
	uint32_t* mpCap;
};

// Sporepedia::IAssetData: vtable per ModAPI AssetData.h, key at +4, the
// ref-count/cast sub-object at +0x10.
struct IAssetData
{
	virtual void v00();                                 // +0x00
	virtual void v04();                                 // +0x04
	virtual void v08();                                 // +0x08
	virtual const wchar_t* GetName();                   // +0x0c
	virtual const wchar_t* GetAuthorName();             // +0x10
	virtual const wchar_t* GetDescription();            // +0x14
	virtual void GetImageKey();                         // +0x18
	virtual void GetBackgroundImageKey();               // +0x1c
	virtual void GetTags();                             // +0x20
	virtual uint32_t GetAssetSubtype();                 // +0x24
	virtual int64_t GetTimeCreated();                   // +0x28
	virtual bool HasName();                             // +0x2c
	virtual int v30();                                  // +0x30
	virtual int v34();                                  // +0x34
	virtual int v38();                                  // +0x38
	virtual float v3c();                                // +0x3c
	virtual const ResKey* GetKey();                     // +0x40
	virtual void AsyncSetKey(const ResKey& key);        // +0x44
	virtual bool v48();                                 // +0x48
	virtual void v4c();                                 // +0x4c
	virtual void LoadData();                            // +0x50
	virtual int64_t GetAuthorID();                      // +0x54
	virtual bool v58();                                 // +0x58
	virtual bool v5c();                                 // +0x5c
	virtual bool IsEditable();                          // +0x60
	virtual bool v64();                                 // +0x64
	virtual bool IsShareable();                         // +0x68
	virtual bool v6c();                                 // +0x6c
	virtual bool IsShared();                            // +0x70
	virtual bool IsPlayable();                          // +0x74
	virtual bool IsViewableLarge();                     // +0x78
	virtual bool v7c();                                 // +0x7c
	virtual bool v80();                                 // +0x80
	virtual bool v84();                                 // +0x84
	virtual int  v88();                                 // +0x88
	virtual bool GetConsequenceTraits(IVecU32& dst);    // +0x8c
	virtual bool GetAssetID(uint64_t& dst);             // +0x90

	ResKey    mKey;      // +0x04
	ICastable mObject;   // +0x10

	int AddRef() { return mObject.AddRef(); }
	int Release() { return mObject.Release(); }
	void* Cast(uint32_t type) { return mObject.Cast(type); }
};

struct ResourceObject
{
	virtual int AddRef();                      // +0x00
	virtual int Release();                     // +0x04
	virtual void v08();                        // +0x08
	virtual void* Cast(uint32_t type);         // +0x0c
};

struct IResourceManager
{
	virtual void v00(); virtual void v04(); virtual void v08();
	virtual bool GetResource(const ResKey& key, ResourceObject** ppOut,
	                         int a, int b, int c, int d);   // +0x0c
};

struct IModelWorld
{
	virtual int AddRef();                      // +0x00
	virtual int Release();                     // +0x04
};

struct IModelManager
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
	virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
	virtual IModelWorld* GetMainWorld();       // +0x20
};

struct IMessageListener
{
	virtual bool HandleMessage(uint32_t id, void* data);   // +0x00
	virtual int AddRef();                                  // +0x04
	virtual int Release();                                 // +0x08
};

struct ISPUILargeAssetView
{
	virtual int AddRef();                      // +0x00
	virtual int Release();                     // +0x04
	virtual void* Dispose();                   // +0x08
	virtual void* AsInterface(uint32_t id);    // +0x0c
	virtual int GetPriority();                 // +0x10
	virtual uint32_t GetEventMask();           // +0x14
	virtual bool func18(int a, IWindow* win);  // +0x18
	virtual void LoadAssetViewLarge();         // +0x1c
};

struct IMessageServer
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
	virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
	virtual void v20();
	virtual void AddListener(IMessageListener* listener, uint32_t msgID);  // +0x24
};

struct IConfigManager
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
	virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
	virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
	virtual int GetValue(uint32_t id);                          // +0x30
};

struct IAuthManager
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
	virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
	virtual void v20();
	virtual bool IsOffline();                                   // +0x24
};

struct IWindowManager
{
	virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
	virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
	virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
	virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
	virtual void v40(); virtual void v44(); virtual void v48();
	virtual void SetFocus(int a, IWindow* w);                   // +0x4c
};

struct cDirectValues
{
	uint32_t pad[0x118 / 4];
	int mOfflineMode;                                           // +0x118
};

// EA::AutoRefCount<T>
template <class T> struct AutoRefCount
{
	T* mpObject;
	AutoRefCount() : mpObject(0) {}
	~AutoRefCount() { if (mpObject) mpObject->Release(); }
	AutoRefCount& operator=(T* p)
	{
		if (p != mpObject) {
			T* old = mpObject;
			if (p) p->AddRef();
			mpObject = p;
			if (old) old->Release();
		}
		return *this;
	}
	void Reset()
	{
		if (mpObject) {
			T* old = mpObject;
			mpObject = 0;
			old->Release();
		}
	}
	T** AsPPTypeParam()
	{
		if (mpObject) {
			T* old = mpObject;
			mpObject = 0;
			old->Release();
		}
		return &mpObject;
	}
	T* operator->() const { return mpObject; }
	operator T*() const { return mpObject; }
};

struct MessageListenerData
{
	IMessageServer* mpMessageManager;   // +0x00
	IMessageListener* mpMessageListener;// +0x04
	const uint32_t* mpMessageIDs;       // +0x08
	uint32_t mNumMessageIDs;            // +0x0c
	int field_10;                       // +0x10
};

struct PrimaryView : ISPUILargeAssetView, IMessageListener {};

struct DirectValues
{
	uint32_t pad[0x118 / 4];
	int mOfflineMode;                                           // +0x118
};
struct DirectProps
{
	uint32_t pad[0x3c / 4];
	DirectValues* mpValues;                                     // +0x3c
};

// mMetadata's assignment is emitted out of line, as this instantiation.
struct MetadataPtr
{
	typedef EA::UTFWinControls::IWinText* value_type;
	EA::UTFWinControls::IWinText* mpObject;
	void operator=(value_type p) { *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this = p; }
	void Reset()
	{
		if (mpObject) {
			value_type old = mpObject;
			mpObject = 0;
			((ICastable*)old)->Release();
		}
	}
};
template <class T> struct PlainPtr
{
	T* mpObject;
	T* operator->() const { return mpObject; }
	operator T*() const { return mpObject; }
};

typedef bool (IAssetData::*IsLocalAssetFn)();
#define IS_LOCAL_ASSET(p) ((p)->*reinterpret_cast<IsLocalAssetFn>(&::cSPAssetDataOTDB::IsLocalAsset))()   // 0x006418e0

// The secondary sub-object that receives Show's `this` (primary + 0x0c).
struct AssetViewShow
{
	uint32_t pad00[(0x10 - 0x00) / 4];
	AutoRefCount<IWindow> mWinParent;                       // +0x10
	AutoRefCount<IWindow> mWinRoot;                         // +0x14
	AutoRefCount<IWindow> mWinBakingArea;                   // +0x18
	AutoRefCount<IWindow> mWin28;                           // +0x1c
	uint32_t pad20[(0x2c - 0x20) / 4];
	AutoRefCount<IWindow> mWinAuthor;                       // +0x2c
	uint32_t pad30[(0x54 - 0x30) / 4];
	PlainPtr<SP::cSPUIAssetComments_s0064_dbd0> mComments;          // +0x54
	PlainPtr<::MissingPage> mExpansionPage; // +0x58
	uint32_t pad5c[(0x64 - 0x5c) / 4];
	::Panel* mAssetVerbs;                           // +0x64
	AutoRefCount<IAssetData> mAssetData;                    // +0x68
	MetadataPtr mMetadata;              // +0x6c
	uint32_t pad70[(0x7c - 0x70) / 4];
	AutoRefCount<IModelWorld> mModelWorld;                  // +0x7c
	uint32_t pad80[(0x8c - 0x80) / 4];
	RectF mBakingArea;                                      // +0x8c
	char pad9c;
	bool mIsPlayable;                                       // +0x9d
	bool mBusy;                                             // +0x9e
	bool mHasResource;                                      // +0x9f
	bool mIsEditable;                                       // +0xa0
	char padA1[0xaf - 0xa1];
	MessageListenerData mReg;                               // +0xb0

	ISPUILargeAssetView* GetPrimary() const { return (PrimaryView*)((char*)this - 0x0c); }
	bool Show(IWindow* parent, IAssetData* asset, uint32_t item, bool b5, bool bc);
};

}  // namespace n66ce00

// @ 0x0066ce00
bool n66ce00::AssetViewShow::Show(IWindow* parent, IAssetData* asset, uint32_t item, bool b5, bool bc)
{
	mBusy = true;
	mAssetData = asset;
	mWinParent = parent;
	mMetadata.Reset();

	IAssetData* pData = mAssetData ? (IAssetData*)mAssetData->Cast(0x13d55dc8) : 0;
	if (pData) {
		mIsPlayable = pData->IsPlayable();
		mHasResource = pData->IsViewableLarge();
		mIsEditable = pData->IsEditable();
		if (!IS_LOCAL_ASSET(pData)) {
			const ResKey* key = mAssetData->GetKey();
			AutoRefCount<ResourceObject> res;
			IResourceManager* mgr = (IResourceManager*)SP::ResourceManager();
			ResourceObject** pp = res.AsPPTypeParam();
			uint32_t kg = key->group;
			uint32_t ki = key->instance;
			ResKey k;
			k.group = kg;
			k.instance = ki;
			k.type = 0x30bdee3;
			if (mgr->GetResource(k, pp, 0, 0, 0, 0)) {
				MetadataPtr::value_type md = res ? (MetadataPtr::value_type)res->Cast(0x30bdee3) : 0;
				mMetadata = md;
			}
		}
	}

	mModelWorld = ((IModelManager*)SP::ModelManager())->GetMainWorld();
	GetPrimary()->LoadAssetViewLarge();

	IMessageListener* listener = (IMessageListener*)(PrimaryView*)((char*)this - 0x0c);
	IMessageServer* ms = (IMessageServer*)SP::MessageServer();
	mReg.mpMessageManager = ms;
	mReg.mpMessageListener = listener;
	mReg.mpMessageIDs = g_14007e4;
	mReg.mNumMessageIDs = 4;
	mReg.field_10 = 0;
	if (ms && listener) {
		for (uint32_t i = 0; i < 0x10; i += 4)
			ms->AddListener(listener, *(const uint32_t*)((const char*)g_14007e4 + i));
	}

	if (pData) {
		uint64_t assetID;
		if (mComments) {
			if (pData->GetAssetID(assetID) && !IS_LOCAL_ASSET(pData)) {
				mComments->SetVisibility(1);
				((SP::cSPUIAssetComments*)mComments.mpObject)->LoadAssetComments(assetID);
			} else {
				mComments->SetVisibility(0);
			}
		}
		if (mExpansionPage && asset) {
			if (mHasResource) {
				mExpansionPage->SetVisibility(0);
			} else {
				mExpansionPage->SetVisibility(1);
				mExpansionPage->ShowMissingExpansionPacks((const EA::ResourceMan::Key*)pData->GetKey());
			}
		}
		if (mWinBakingArea && mWin28) {
			if (IS_LOCAL_ASSET(pData)) {
				RectF r = { 0.0f, 0.0f, 0.0f, 0.0f };
				mWinBakingArea->SetArea((const EA::RectT<float>&)r);
				mWin28->SetFlag(1, false);
			} else {
				mWinBakingArea->SetArea((const EA::RectT<float>&)mBakingArea);
				mWin28->SetFlag(1, true);
			}
		}
	} else {
		if (mComments && mExpansionPage && mWinBakingArea && mWin28) {
			mComments->SetVisibility(0);
			mExpansionPage->SetVisibility(0);
			RectF r = { 0.0f, 0.0f, 0.0f, 0.0f };
			mWinBakingArea->SetArea((const EA::RectT<float>&)r);
			mWin28->SetFlag(1, false);
		}
	}

	if (mAssetVerbs) {
		::C563c0 p;
		p.pItem = item;
		p.b5 = b5;
		p.b4 = false;
		p.b6 = true;
		p.bc = bc;
		mAssetVerbs->Update(true, (const ::Params*)&p, (::IItem*)(IAssetData*)mAssetData);
	}

	if (mWinParent)
		mWinParent->SetFlag(1, true);

	if (mWinAuthor) {
		bool isLocal = pData && IS_LOCAL_ASSET(pData);
		bool hasAuthor = pData && pData->GetAuthorID() != 0;
		bool configValue = ((IConfigManager*)SP::ConfigManager())->GetValue(0x5de7b4a) != 0;
		bool authOffline = ((IAuthManager*)SP::Pollen::AuthManager())->IsOffline();
		bool enable = !configValue && !authOffline
		           && !isLocal && hasAuthor
		           && !((DirectProps*)SP::sAppProperties)->mpValues->mOfflineMode;
		mWinAuthor->SetFlag(2, enable);
		mWinAuthor->SetFlag(0x10, !enable);
	}

	((IWindowManager*)SP::WindowManager())->SetFocus(0, mWinRoot);
	return true;
}

namespace port_0066d280 {
// The same loop as G::FUN_00659ec0 in SPUIAssetView.cpp (0x00659ec0), with this view's fields: the model at +0x74, the
// layout at +0x18 and the rollover window at +0x5c.
extern "C" bool __cdecl GetPropertyAsKey_006a1250(void* list, uint32_t key, EA::ResourceMan::Key* out);  // 0x006a1250
extern "C" void SetWindowImage_00807bb0(void* pWin, const void* pKey, int b);  // 0x00807bb0
}  // namespace port_0066d280


// @ 0x0066d280
void SP::cSPUILargeAssetView_s0066_daf0::UpdateDescription()
{
    using namespace port_0066d280;
    struct VecU32 {
        uint32_t* mpBegin;
        uint32_t* mpEnd;
        uint32_t* mpCap;
        int mAlloc0;
        int mAlloc1;
        VecU32() : mpBegin(0), mpEnd(0), mpCap(0) {}
        ~VecU32() {
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
        }
    };

    char* self = (char*)this;
    bool bAny = false;

    void* pModel = *(void**)(self + 0x74);
    if (pModel != 0)
    {
        VecU32 vec;
        _ReadWriteBarrier();
        if (((bool (__thiscall*)(void*, VecU32*))(*(void***)pModel)[0x8c / 4])(pModel, &vec))
        {
            if ((int)(vec.mpEnd - vec.mpBegin) > 0)
            {
                int nIdx = 0;
                uint32_t id = 0xb4daee50;
                int count = (int)(vec.mpEnd - vec.mpBegin);
                do {
                    ::cSPUILayout* pLayout = *(::cSPUILayout**)(self + 0x18);
                    EA::UTFWin::IWindow* pWinA = pLayout->FindWindowByID(id - 0x10, true);
                    EA::UTFWin::IWindow* pWinB = (*(::cSPUILayout**)(self + 0x18))->FindWindowByID(id, true);
                    if (pWinA && pWinB) {
                        if (*(uint32_t*)(nIdx + (char*)vec.mpBegin) == 0) {
                            ((void (__thiscall*)(void*, int, bool))(*(void***)pWinB)[0x7c / 4])(pWinB, 1, false);
                            ((void (__thiscall*)(void*, int, bool))(*(void***)pWinA)[0x7c / 4])(pWinA, 1, false);
                        } else {
                            bAny = true;
                            ((void (__thiscall*)(void*, int, bool))(*(void***)pWinB)[0x7c / 4])(pWinB, 1, true);
                            ((void (__thiscall*)(void*, int, bool))(*(void***)pWinA)[0x7c / 4])(pWinA, 1, true);

                            EA::AutoRefCount<EA::COM::IRefCount> pProp;
                            EA::ResourceMan::Key key;
                            void* pPM = SP::PropertyManager();
                            bool bGs = ((bool (__thiscall*)(void*, uint32_t, uint32_t, EA::COM::IRefCount**))(*(void***)pPM)[0x2c / 4])(
                                pPM, *(uint32_t*)((char*)vec.mpBegin + nIdx), 0xf865c777, pProp.AsPPTypeParam());
                            if (bGs && GetPropertyAsKey_006a1250(pProp.mpObject, 0x54d95162, &key)) {
                                SetWindowImage_00807bb0(pWinB, &key, -1);
                            }
                        }
                    }
                    nIdx += 4;
                    ++id;
                } while (--count != 0);
            }
        }
    }

    void* pRollover = *(void**)(self + 0x5c);
    if (pRollover)
        ((void (__thiscall*)(void*, int, bool))(*(void***)pRollover)[0x7c / 4])(pRollover, 1, bAny);
}

// @ 0x0066d430
bool KeyPanel::HandleMessage(void* window, Message* msg)
{
	switch (msg->eventType)
	{
	case 9:
	{
		struct WinMgr4
		{
			virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
			virtual void SendMsg(SP::IWindow_s0066_daf0* parent, SP::IWindow_s0066_daf0* target, Message* m, int flag) = 0;
		};
		SP::cSPUILargeAssetView_s0066_daf0* view = (SP::cSPUILargeAssetView_s0066_daf0*)this;
		SP::IWindow_s0066_daf0* src = (SP::IWindow_s0066_daf0*)msg->field04;
		if (view->mWinDescription && src == view->mWinDescription->GetParent())
		{
			((WinMgr4*)SP::WindowManager())->SendMsg(view->mWinDescription->GetParent(), view->mWinDescription, msg, 0);
		}
		if (!view->mWinTags)
			break;
		if (src != view->mWinTags->GetParent())
			break;
		((WinMgr4*)SP::WindowManager())->SendMsg(view->mWinTags->GetParent(), view->mWinTags, msg, 0);
		return false;
	}
	case 2:
	{
		ChildPanel* c = mp7c;
		if (!c)
			break;
		if (!WalkAll((UIWindowInterface*)(c->GetLinkable())))
			break;
		if (mp7c->HandleMessage(window, msg))
			return true;
		break;
	}
	case 1:
	{
		if (SP::sAppProperties->BoolProp(0xb4daca6a))
		{
			void* src74 = mp74;
			if (src74)
			{
				ResKey key = *((FnGetKey)VT(src74)[0x40 / 4])(src74);
				if (key.type == 0x2b978c46)
				{
					uint32_t axis = 0;
					uint32_t nv;
					bool doReset = false;
					switch (msg->field10)
					{
					case 0x31:
						axis = 0xa426730b;
						switch (KeyGetAxis(&key, axis))
						{
						case 0xcfb01b93: nv = 0xa8ec6f99; break;
						case 0xa8ec6f99: nv = 0x5ece4770; break;
						case 0: nv = 0xcfb01b93; break;
						case 0x5ece4770: doReset = true; break;
						default: doReset = true; break;
						}
						break;
					case 0x32:
						axis = 0xad56080c;
						switch (KeyGetAxis(&key, axis))
						{
						case 0xfd159d91: nv = 0xb9de15f2; break;
						case 0: nv = 0x17e5ef84; break;
						case 0x17e5ef84: nv = 0xfd159d91; break;
						case 0xb9de15f2: doReset = true; break;
						default: doReset = true; break;
						}
						break;
					case 0x33:
						axis = 0xf71fa311;
						switch (KeyGetAxis(&key, axis))
						{
						case 0: nv = 0x0cac124d; break;
						case 0x0cac124d: nv = 0x60a78928; break;
						case 0x60a78928: nv = 0xc2ca9495; break;
						case 0xc2ca9495: doReset = true; break;
						default: doReset = true; break;
						}
						break;
					case 0x34:
						axis = 0xbeb528cb;
						switch (KeyGetAxis(&key, axis))
						{
						case 0x0a35d0f5: nv = 0x3360727f; break;
						case 0: nv = 0x0a35d0f5; break;
						case 0x3360727f: nv = 0x6aeb96a1; break;
						case 0x6aeb96a1: doReset = true; break;
						default: doReset = true; break;
						}
						break;
					case 0x35:
						KeyResetAxis(&key, 0xa426730b);
						KeyResetAxis(&key, 0xad56080c);
						KeyResetAxis(&key, 0xf71fa311);
						KeyResetAxis(&key, 0xbeb528cb);
						KeyResetAxis(&key, 0x2db6dad3);
						return false;
					default:
						break;
					}
					if (axis != 0)
					{
						if (doReset)
							KeyResetAxis(&key, axis);
						else
							KeySetValue(&key, nv);
						int a = KeyGetAxis(&key, 0xa426730b);
						int b = KeyGetAxis(&key, 0xad56080c);
						int c = KeyGetAxis(&key, 0xf71fa311);
						int d = KeyGetAxis(&key, 0xbeb528cb);
						KeySetValue(&key, SP::W1G2_55::KeyCombine(a, b, c, d));
					}
				}
			}
		}
		ChildPanel* c = mp7c;
		if (c && WalkAll((UIWindowInterface*)(c->GetLinkable())) && mp7c->HandleMessage(window, msg))
			return true;
		break;
	}
	case 0x1b:
	{
		MsgWindow* w = msg->source;
		if (!w)
			break;
		switch (w->GetControlID())
		{
		case 0xb4daee50:
		case 0xb4daee51:
		case 0xb4daee52:
		case 0xb4daee53:
		case 0xb4daee54:
		{
			void* src74 = mp74;
			PtrVec items;
			if (src74 && ((FnFill)VT(src74)[0x8c / 4])(src74, &items))
			{
				unsigned idx = w->GetControlID() - 0xb4daee50;
				void* item = items.mBegin[idx];
				if (mp84 && item)
				{
					mp84->SetItem(item);
					mp84->v8();
					((SP::cSpaceInventory*)mp84)->FUN_00599530();
					PositionPopupWindow((UIWindowInterface *)w, (UIWindowInterface *)(((cSPUIPropertyLayout*)mp84)->GetRootWindow()), 1);
				}
			}
			break;
		}
		case 0x53d6fe29:
			if (mp90)
				mp90->Activate(0);
			break;
		}
		break;
	}
	case 0x287259f6:
	{
		switch (msg->field0C)
		{
		case 0x53d6fe2a:
		{
			if (!mp78)
				return false;
			__int64 k = ((SP::Pollen::PollinatorAssetMetadata*)mp78)->GetAuthorServerID();
			SP::MessageServer()->MessageSend(0x6299932, &k, 0);
			return true;
		}
		case 0x06135298:
		{
			void* src74 = mp74;
			if (src74)
				StatusDisplay()->GetTarget()->Apply34(((FnSlot4c)VT(src74)[4])(src74, 0));
			struct Pad8 { int pad[2]; };
			struct Base8 { int x; };
			struct Deriv8 : Pad8, Base8 {};
			FUN_00809db0(static_cast<Base8*>((Deriv8*)this), kCalloutText);
			return true;
		}
		case 0x54acb9f1:
			((Panel*)mp70)->Update(0, 0, 0);
			return false;
		case 0x74d01473:
		{
			if (!mp7c || !mp7c->mpFlags)
				break;
			if (!mp7c->mpFlags->Test(2))
				mp7c->mpFlags->Set(2);
			else
				mp7c->mpFlags->Clear(2);
			if (!mp7c->mpFlags->Test(10))
			{
				mp7c->mpFlags->Set(10);
				return false;
			}
			mp7c->mpFlags->Clear(10);
			return false;
		}
		case 0x74174c59:
			SP::MessageServer()->MessageSend(0x14ac4938, 0, 0);
			return true;
		}
		break;
	}
	case 0x1c:
	{
		MsgWindow* w = msg->source;
		if (!w)
			break;
		switch (w->GetControlID())
		{
		case 0xb4daee50:
		case 0xb4daee51:
		case 0xb4daee52:
		case 0xb4daee53:
		case 0xb4daee54:
			if (mp84)
				((SP::cSpaceInventory*)mp84)->FUN_00599560();
			break;
		case 0x53d6fe29:
			if (mp90)
				mp90->Deactivate(0);
			break;
		}
		break;
	}
	}
	return false;
}

// @ 0x0066daf0
namespace SP {
static inline void* CastToWindow(IWindow_s0066_daf0* window)
{
    return window ? window->Cast(0xf15f4bd) : 0;
}
static inline bool IsSameAuthor(uint64_t userID, Pollen::PollinatorAssetMetadata* metadata)
{
    return metadata->GetAuthorServerID() == userID;
}
void cSPUILargeAssetView_s0066_daf0::LoadAssetViewLarge()
{
    if (mIsLoaded)
        return;

    mWinRoot = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0xf3c6dc19, true));
    if (mWinRoot) {
        mWinRoot->AddWinProc(this);
        SetWindowAreaToParent_00806bf0((UIWindowInterface*)(IWindow_s0066_daf0*)mWinRoot);
        if (mIsOnline) {
            mCommentsBrowser = new("UI", 0, 0, 0, 0) cSPUIAssetComments_s0064_dbd0();
            mCommentsBrowser->Init((::WindowOps*)(IWindow_s0066_daf0*)mWinRoot);
        }
        mExpansionPackBrowser = new("UI", 0, 0, 0, 0) MissingPage();
        mExpansionPackBrowser->Init((IWindow_s0066_daf0*)mWinRoot);
        mInventory = new("UI", 0, 0, 0, 0) cSPCardInventory();
        mInventory->SetMessageID(0x14e46c34, gCardInventoryParam);
        mInventory->Show();
    }

    mWinBakingArea = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x65f79e0, true));
    mWin28 = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x65f79d8, true));
    if (mWinBakingArea)
        mBakingArea = mWinBakingArea->GetArea();

    mStats = new("UI", 0, 0, 0, 0) cSPCardStats();
    mStats->Load(mLayout, mpMetadata);

    IWindow_s0066_daf0* shareIconWin;
    if (((cDirectPropertyList_s0066_daf0*)sAppProperties)->mpValues->mOfflineMode == 0) {
        mWinShare = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x6135298, true));
        if (mWinShare && !((IAuthManager*)Pollen::AuthManager())->IsOffline()) {
            bool downloaded = false;
            if (mpMetadata) {
                cDownloadList* list = &Pollinator_0067cb30()->mList;
                for (unsigned i = 0, count = list->size(); i < count; ++i) {
                    cDownloadEntry* entry = &list->mpBegin[i];
                    if (entry->mState == 2) {
                        Pollen::PollinatorAssetMetadata* metadata = mpMetadata;
                        if (entry->mAssetKey == metadata->GetAuthorServerID()) {
                            downloaded = true;
                            break;
                        }
                    }
                }
            }
            mWinDownloaded = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x615c7a8, true));
            if (mWinDownloaded)
                mWinDownloaded->SetFlag(1, downloaded);
            mWinShare->SetFlag(1, mpMetadata != 0 && !downloaded &&
                !IsSameAuthor(((IAuthManager*)Pollen::AuthManager())->GetUserID(), mpMetadata) &&
                mpMetadata->GetAuthorServerID() != 0xfffffffffffffffeULL);
        } else if (mWinShare) {
            mWinShare->SetFlag(1, false);
        }
        mWinShareIcon = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x6136d30, true));
        shareIconWin = mWinShareIcon;
    } else {
        mWinShare = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x6135298, true));
        shareIconWin = mWinShare;
    }
    if (shareIconWin)
        shareIconWin->SetFlag(1, false);

    mWinAssetVerbs = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x34af0c8f, true));
    if (mWinAssetVerbs) {
        mAssetVerbs = new("UI", 0, 0, 0, 0) cSPUIAssetVerbs_s0066_daf0();
        mAssetVerbs->Init(mWinAssetVerbs);
    }

    mWinRenderWindow = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0xf3c6d819, true));
    if (mWinRenderWindow)
        mWinRenderWindow->SetFlag(1, false);

    mWinName = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x53d6fe29, true));
    if (mWinName && mAssetData) {
        mWinName->SetCaption(mAssetData->GetName() ? mAssetData->GetName() : L"<Missing>");
        mTextZoom = new("UI/cSPUITextZoom", 0, 0, 0, 0) ::TextZoomName();
        ((TextZoomName_s00834a00*)mTextZoom.mpObject)->SetTargetWindow((EA::UTFWin::IWindow*)CastToWindow(mWinName), 0, 0, 0, Key3(0, 0, 0));
    }

    mWinAuthor = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x53d6fe2a, true));
    if (mWinAuthor && mAssetData) {
        mWinAuthor->SetCaption(mAssetData->GetAuthor() ? mAssetData->GetAuthor() : L"<Missing>");
        SPUIHelpers::AutoSizeWindowForText(mWinAuthor, 0, 0);
        if (mWinAuthor->GetParent()) {
            const Rect parentArea = mWinAuthor->GetParent()->GetRealArea();
            const Rect area = mWinAuthor->GetRealArea();
            mWinAuthor->SetLocation((parentArea.x1 + parentArea.x2) * 0.5f - (area.x2 - area.x1) * 0.5f, area.y1);
        }
        if (mWinShare) {
            const Rect authorArea = mWinAuthor->GetRealArea();
            const Rect oldArea = mWinShare->GetRealArea();
            mWinShare->SetLocation(authorArea.x2, oldArea.y1);
            const Rect shareArea = mWinShare->GetRealArea();
            if (mWinShareIcon)
                SPUIHelpers::CenterWindow(mWinShareIcon, Point((shareArea.x1 + shareArea.x2) * 0.5f,
                                                               (shareArea.y1 + shareArea.y2) * 0.5f));
            if (mWinDownloaded)
                SPUIHelpers::CenterWindow(mWinDownloaded, Point((shareArea.x1 + shareArea.x2) * 0.5f,
                                                                (shareArea.y1 + shareArea.y2) * 0.5f));
        }
        cPlayableAsset* playable;
        if (mAssetData && (playable = (cPlayableAsset*)mAssetData->mObject.Cast(0x13d55dc8)) != 0 &&
            playable->IsPlayable())
            mWinAuthor->SetFlag(0x10, true);
        else
            mWinAuthor->SetFlag(0x10, false);
    }

    mWinPublished = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x56e3f98, true));
    if (mWinPublished && mAssetData)
        mWinPublished->SetFlag(1, mAssetData->IsPublished());

    mWinDescription = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0xb456a483, true));
    const wchar_t* description = mAssetData->GetDescription();
    if (mWinDescription && mAssetData && description)
        mWinDescription->SetCaption(description);
    if (mWinDescription && mWinDescription->GetParent())
        mWinDescription->GetParent()->AddWinProc(this);

    mWinTags = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0xb456a47a, true));
    if (mWinTags && mAssetData) {
        string16 tags;
        mAssetData->GetTags(tags);
        mWinTags->SetCaption(tags.c_str());
    }
    if (mWinTags && mWinTags->GetParent())
        mWinTags->GetParent()->AddWinProc(this);

    mWin5c = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x6664868, true));
    mWin30 = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x3431bd1e, true));
    mWinBakingForeground = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x34a0979a, true));
    if (mWinBakingForeground)
        mWinBakingForeground->SetFlag(1, false);

    mRollover = new("UI", 0, 0, 0, 0) cCardRollover();
    mRollover->Attach(mLayout);

    AutoRefCount<ResourceObject> resource;
    if (mHasResource) {
        const bool loaded = ((IResourceManager*)ResourceManager())->GetResource(*mAssetData->GetKey(),
                                                                               resource.AsPPTypeParam(), 0, 0, 0, 0);
        if (!loaded) {
            resource.Reset();
            mHasResource = false;
            mIsPlayable = false;
            mIsEditable = false;
        }
    }

    if (!mHasResource) {
        if (mWinBakingForeground)
            mWinBakingForeground->SetFlag(1, false);
        if (mWinRenderWindow)
            mWinRenderWindow->SetFlag(1, 0);
    } else {
        mWinVerbContainer = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x3fbba82, true));
        if (mWinVerbContainer && resource) {
            ResourceKey verbKey;
            ResourceKey layoutKey;
            uint32_t modelType = mAssetData->GetModelType();
            if ((cAssetBrowser*)SP::AssetBrowser() && ((cAssetBrowser*)SP::AssetBrowser())->mFilterModelType) {
                uint32_t filterType = ((cAssetBrowser*)SP::AssetBrowser())->mFilterModelType;
                if (GetEditorForModelType(filterType) == GetEditorForModelType(modelType))
                    modelType = filterType;
            }
            GetVerbIconKeysForLargeCard(modelType, mAssetData->GetSize(), &verbKey, &layoutKey);
            const bool noVerbs = verbKey.instanceID == 0 || !mAssetData->HasVerbs();
            if (noVerbs) {
                if (mVerbIcons)
                    mVerbIcons->Clear();
                mVerbIcons.Reset();
            } else {
                AutoRefCountOOL<cPropertyList_s0066_daf0> verbProps;
                ((IPropertyManager*)PropertyManager())->GetPropertyList(verbKey.instanceID, verbKey.groupID, verbProps.AsPPTypeParam());
                int keys = 0;
                int keyCount = 0;
                GetPropertyArrayKeys(verbProps, 0x4aa3838, &keyCount, &keys);
                if (verbKey.instanceID != 0 && layoutKey.instanceID != 0) {
                    if (mVerbIcons)
                        mVerbIcons->Clear();
                    bool editorTray = false;
                    IWindow_s0066_daf0* trayWindow = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x630c829, true));
                    GetBoolProperty(verbProps, 0x630a7a2, editorTray);
                    if (editorTray) {
                        mVerbIcons = new("Editor", 0, 0, 0, 0) cSPVerbTray();
                        if (trayWindow)
                            trayWindow->SetFlag(1, false);
                    } else {
                        mVerbIcons = new("Sporepedia", 0, 0, 0, 0) cSPSporepediaVerbTray();
                        if (trayWindow)
                            trayWindow->SetFlag(1, true);
                    }
                    mVerbIcons->Load(mWinVerbContainer, layoutKey, keys, keyCount, 0);
                }
            }

            if (mVerbIcons) {
                if (mAssetData->GetKey()->typeID == 0x2b978c46) {
                    AutoRefCountOOL<ResourceObject> creatureRes;
                    if (!ComputeVerbIcons(mAssetData->GetKey(), creatureRes.AsPPTypeParam())) {
                        creatureRes.Reset();
                    } else {
                        int caps = GetCreatureCaps(mAssetData->GetModelType());
                        FillCreatureVerbTray(creatureRes, mVerbIcons, caps, mAssetData->GetSize());
                    }
                } else if (mAssetData->GetModelType() == 0xdfad9f51) {
                    cEditorResource_s0066_daf0* building = interface_cast_EditorResource(resource);
                    FillBuildingVerbTray(building, mVerbIcons);
                } else if (mAssetData->GetKey()->typeID != 0x24682294 &&
                           mAssetData->GetKey()->typeID != 0x476a98c7) {
                    cEditorResource_s0066_daf0* vehicle = interface_cast_EditorResource(resource);
                    FillVehicleVerbTray(vehicle, mVerbIcons);
                } else {
                    cEditorResource_s0066_daf0* ufo = interface_cast_EditorResource(resource);
                    FillUFOVerbTray(ufo, mVerbIcons);
                }
                IWindow_s0066_daf0* trayWindow = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x630c829, true));
                if (trayWindow) {
                    if (mVerbIcons && mVerbIcons->GetIconCount() > 0) {
                        Rect trayArea = trayWindow->GetRealArea();
                        const float height = mVerbIcons->GetHeight();
                        trayArea.y2 = trayArea.y1 + height + 15.0f;
                        trayWindow->SetLayoutArea(trayArea);
                    } else {
                        trayWindow->SetFlag(1, false);
                    }
                }
            } else {
                IWindow_s0066_daf0* trayWindow = ((IWindow_s0066_daf0*)((::cSPUILayout*)mLayout)->FindWindowByID(0x630c829, true));
                if (trayWindow)
                    trayWindow->SetFlag(1, false);
            }
        }

        if ((mAssetData && (GetAssetKeyType(mAssetData->GetKey()) == 1 ||
                            mAssetData->GetParentID() == 0x7fffffff)) ||
            sAppProperties->BoolProp(0xb4daca6a))
            UpdateDescription();

        IAssetData* asset = mAssetData;
        AutoRefCount<cPropertyList_s0066_daf0> editorProps;
        IPropertyManager* propertyManager = (IPropertyManager*)PropertyManager();
        if (propertyManager->GetPropertyList(RemapTypeId(asset->GetModelType()), gEditorConfigGroupID,
                                             editorProps.AsPPTypeParam())) {
            uint32_t soundGroup = 0;
            if (GetPropertyAsKeyInstance((cPropertyList*)(cPropertyList_s0066_daf0*)editorProps, 0x5d29fdd, &soundGroup)) {
                RecordEvent2(soundGroup, 0x5d2b737);
                RecordEvent4(0x5d2b737, 0xbd5385c8, 0.0f, 0);
                if (mVerbIcons) {
                    int iconCount = mVerbIcons->GetIconCount();
                    for (int i = 0; i < iconCount; ++i) {
                        if (mVerbIcons->GetSlot(i)->GetSoundID() > 0)
                            RecordEvent4(0x1d6253c0, mVerbIcons->GetSlot(i)->GetSoundID(),
                                            mVerbIcons->GetSlot(i)->GetSize(), 0);
                    }
                }
            }
        }

        if (!mSwatch)
            mSwatch = (cSPSwatch_s0066_daf0*)SP::SwatchManager()->CreateSwatch(0);
        if (mSwatch) {
            ResourceKey key = *mAssetData->GetKey();
            bool isAdventure = false;
            if (key.typeID == 0x3d97a8e4 || key.typeID == 0x2b978c46 || key.typeID == 0x438f6347)
                isAdventure = true;
            if (isAdventure) {
                mSwatch->Init(key, mWinRenderWindow, 1, 0, 2, 1, mAssetData->GetModelType());
            } else {
                mSwatch->Init(key, mWinRenderWindow, 0, 0, 1, 1, mAssetData->GetModelType());
            }
            mSwatch->SetActive(true);
            mSwatch->SetUpdating(0);
            ((SP::cSPSwatch*)mSwatch.mpObject)->SetEditorCameraController(true);
            mSwatchZoom = sAppProperties->GetFloatProperty(0x678aff6);
            SetShaderParam(0x236, &mSwatchZoom, 1);
            if (!mSwatch->mIsAnimated) {
                mWinBakingForeground->SetFlag(1, true);
                mWinRenderWindow->SetFlag(1, false);
                if (mWinRoot)
                    mWinRoot->SetCursorID(0x1024);
            } else {
                mWinBakingForeground->SetFlag(1, false);
                mWinRenderWindow->SetFlag(1, true);
                if (mWinRoot)
                    mWinRoot->SetCursorID(0x1002);
            }
            if (isAdventure)
                PlayRandomAnimation();
            IModelManager* const models = (IModelManager*)ModelManager();
            const int model = mSwatch->mModel.GetModel();
            models->SetPreviewModel(model);
        }
    }

    mIsLoaded = true;
}
}  // namespace SP

// Views of the objects the update below drives.
struct cUpdated_s0066ee50 { virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void Update(int deltaTime); };   // +0x1c
struct cFlagged_s0066ee50 { virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20();
    virtual void s24(); virtual unsigned char GetFlags(); };                                             // +0x28
struct cAppSystem_s0066ee50 { virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20();
    virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3c(); virtual void SetBusy(int busy); };                           // +0x40
struct cSwatch_s0066ee50 { virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20();
    virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void* GetCreature(); };                                                  // +0x3c
namespace SPUIHelpers { float GetElapsedSeconds(); }                                                     // 0x00805080
struct F4;
void SetWindowRotation(UIWindowInterface* window, const F4* rotation);                                   // 0x00808230
extern const float g_13ef61c;     // 0x013ef61c  -2.0f
extern const float g_FloatOne;    // 0x01485720  1.0f

// The per-frame update, on the sub-object at view + 0xc.
// @ 0x0066ee50
void SP::cSPUILargeAssetViewAux2::FUN_0066ee50(int deltaTime)
{
    if (mVerbIcons)
        ((cUpdated_s0066ee50*)mVerbIcons)->Update(deltaTime);
    if (mAssetVerbs)
        ((EA::UTFWin::CustomWinProc*)mAssetVerbs)->EA::UTFWin::CustomWinProc::OnAdd((IWindow*)deltaTime);
    if (mStats)
        ((cUpdated_s0066ee50*)mStats)->Update(deltaTime);

    if (mWin30 && mWinBakingForeground &&
        (((cFlagged_s0066ee50*)mWinBakingForeground)->GetFlags() & 1)) {
        float rotation[4];
        rotation[3] = ::SPUIHelpers::GetElapsedSeconds() * g_13ef61c;
        rotation[0] = 0.0f;
        rotation[1] = 0.0f;
        rotation[2] = g_FloatOne;
        ::SetWindowRotation((UIWindowInterface*)mWin30, (const F4*)rotation);
        if (!mbBusy) {
            mbBusy = true;
            ((cAppSystem_s0066ee50*)SP::AppSystem())->SetBusy(1);
        }
    } else if (mbBusy) {
        mbBusy = false;
        ((cAppSystem_s0066ee50*)SP::AppSystem())->SetBusy(0);
    }

    if (mWinShareIcon &&
        (((cFlagged_s0066ee50*)mWinShareIcon)->GetFlags() & 1)) {
        float rotation[4];
        rotation[3] = ::SPUIHelpers::GetElapsedSeconds() * g_13ef61c;
        rotation[0] = 0.0f;
        rotation[1] = 0.0f;
        rotation[2] = g_FloatOne;
        ::SetWindowRotation((UIWindowInterface*)mWinShareIcon, (const F4*)rotation);
    }

    if (mRollover)
        FUN_0066bf70((cViewContext_s0066bf70*)mRollover);

    if (mSwatch) {
        if (((cSwatch_s0066ee50*)mSwatch)->GetCreature()) {
            if (((cAnimatingCreature_s00a0_3da0*)((cSwatch_s0066ee50*)mSwatch)->GetCreature())->FUN_00a049f0(mPlayingAnimation) >= 1.0f)
                ((cSPUILargeAssetView_s0066_daf0*)((char*)this - 0xc))->PlayRandomAnimation();
        }
    }

    if (SP::sAppProperties->BoolProp(0xb4daca6a))
        ((cSPUILargeAssetView_s0066_daf0*)((char*)this - 0xc))->UpdateDescription();
}

extern "C" void __cdecl FUN_0066ee30(...);
struct il2c_vc0_s0066efe0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s0066efe0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013fa29c[];
extern "C" unsigned char g_01527e74[];
// @ 0x0066efe0  InitLayout  (receiver = cSPUILayout* at this+0x18 holder)
void __fastcall FUN_0066efe0(void* self, void* a)
{
    int t1012, t1027, t1028;
    int t1004 = (int)self;
    int t1005 = (int)operator new[](24, (char const *)g_013fa29c, 0, 0, (char const *)0, 0);
    if (t1005 != 0) {
        t1012 = ((int)(int)&((cSPUILayout*)t1005)->cSPUILayout::cSPUILayout());
    } else {
        t1012 = 0;
    }
    int t1013 = *(int*)((char*)t1004 + 24);
    if (t1012 != t1013) {
        if (t1012 != 0) {
            ((il2c_vc0_s0066efe0*)t1012)->s1();
        }
        *(int*)((char*)t1004 + 24) = t1012;
        if (t1013 != 0) {
            ((il2c_vc1_s0066efe0*)t1013)->s2();
        }
    }
    {
        int v_l12[3];
        t1027 = (int)&v_l12;
        t1028 = *(int*)((char*)t1004 + 24);
        (v_l12[0]) = 127187841;
        (v_l12[1]) = 84978011;
        (v_l12[2]) = (int)(*(int*)g_01527e74);
    }
    ((cSPUILayout*)t1028)->Init(*(EA::ResourceMan::Key const*)t1027, true, 95787258);
    ((cSPUILayout*)(((int)(*(int*)((char*)t1004 + 24)))))->SetParentWin((EA::UTFWin::IWindow *)(((int)(*(int*)((char*)t1004 + 28)))), true, 95787258);
    ((cSPUILayout*)(((int)(*(int*)((char*)t1004 + 24)))))->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))&FUN_0066ee30, (void*)t1004);
    ((SP::cSPUILargeAssetView_s0066_daf0*)t1004)->LoadAssetViewLarge();
}

struct il2c_vc0_s0066f090 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s0066f090 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
extern "C" unsigned char g_014007c4[];
struct D_00475930 { D_00475930(int unused, const char* p, ...); };   // SPGonzago/SPGameCameraController.cpp
struct C_00610780_s0066f090 { void FUN_00610780(unsigned int); };
extern "C" int __cdecl FUN_0067cb30(...);
struct il2c_m1_0066f090 {
    __forceinline void f_s0066f090() {
        int t1006;
        t1006 = (int)(*(int*)((char*)this));
        if (t1006 != (int)0) {
            ((il2c_vc0_s0066f090*)(t1006))->s31((int)((int)1), (int)((int)1));
        }
    }
};
struct il2c_m2_0066f090 {
    __forceinline void f_s0066f090() {
        int t1012;
        t1012 = (int)(*(int*)((char*)this));
        if (t1012 != (int)0) {
            ((il2c_vc1_s0066f090*)(t1012))->s31((int)((int)1), (int)((int)0));
        }
    }
};
// @ 0x0066f090
void SP::cSPUILargeAssetViewAux::FUN_0066f090(uint32_t unused, uint32_t messageID)
{
    __int64 t13;
    if ((int)messageID == 84966170) {
        if ((int)FUN_0067cb30() != 0) {
            ((il2c_m1_0066f090*)((int)((int)this + 76)))->f_s0066f090();
            ((il2c_m2_0066f090*)((int)((int)this + 72)))->f_s0066f090();
            if ((int)(*(int*)((char*)this + 112)) != 0) {
                int v_l16[4];
                *(unsigned char*)&(messageID) = 0;
                t13 = (__int64)((SP::Pollen::PollinatorAssetMetadata*)*(int*)((char*)this + 112))->GetAuthorServerID();
                int t1022 = (int)messageID;
                ((D_00475930*)&v_l16)->D_00475930::D_00475930(t1022, (const char*)g_014007c4, t13);
                ((C_00610780_s0066f090*)((int)FUN_0067cb30()))->FUN_00610780((unsigned int)(((int)((v_l16[0])))));
                int t1036 = (v_l16[0]);
                if ((((int)((v_l16[2]))) - t1036) > 1) {
                    if (t1036 != 0) {
                        operator delete[]((void *)t1036);
                    }
                }
            }
        }
    }
}

// globals this file uses, with the values the game starts with
float gF13eb960 = 0.01f;  // 0x013eb960
float gF13ef580 = 0.02f;  // 0x013ef580
