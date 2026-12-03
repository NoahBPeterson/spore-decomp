// src/game/Spui/SPUICursorManager.cpp -- Spui/SPUICursorManager.obj
// Each matched function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include <intrin.h>
#pragma intrinsic(_InterlockedExchange)

#include "EA/COM/IRefCount.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/IStream.h"
#include "EA/RectT.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Record.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Variant.h"
#include "cISPUICursorAttachment.h"
#include "cSPUILayoutManager.h"
#include "eastl/map.h"
#include "eastl/string.h"

// Win32 imports
extern "C" {
__declspec(dllimport) int __stdcall DestroyCursor(void* cursor);
__declspec(dllimport) int __stdcall GetIconInfo(void* icon, void* iconInfo);
__declspec(dllimport) void* __stdcall LoadImageW(void* hinst, const wchar_t* name, unsigned type,
                                                 int cx, int cy, unsigned fuLoad);
}

// Globals (retail addresses in comments)
extern float sCursorAttachmentOffsetX;  // 0x015435bc
extern float sCursorAttachmentOffsetY;  // 0x015435c0

struct ICursorAppSystem {
  virtual void slot00();
  virtual void slot01();
  virtual void slot02();
  virtual void slot03();
  virtual void slot04();
  virtual void slot05();
  virtual void slot06();
  virtual void slot07();
  virtual void slot08();
  virtual void slot09();
  virtual void slot10();
  virtual void slot11();
  virtual void slot12();
  virtual void slot13();
  virtual void slot14();
  virtual void slot15();
  virtual void ShowSystemCursor(int show);  // +0x40 (slot 16)
};

struct ICursorCanvas {
  virtual void slot00();
  virtual void slot01();
  virtual void slot02();
  virtual void slot03();
  virtual void slot04();
  virtual void slot05();
  virtual void slot06();
  virtual void slot07();
  virtual void slot08();
  virtual void slot09();
  virtual void slot10();
  virtual void slot11();
  virtual void slot12();
  virtual void slot13();
  virtual void slot14();
  virtual void slot15();
  virtual void slot16();
  virtual void slot17();
  virtual void slot18();
  virtual void slot19();
  virtual void slot20();
  virtual void slot21();
  virtual void slot22();
  virtual void slot23();
  virtual void slot24();
  virtual void slot25();
  virtual void slot26();
  virtual void slot27();
  virtual void slot28();
  virtual void slot29();
  virtual void SetCursorVisible(uint32_t visible);  // +0x78 (slot 30)
  virtual void slot31();
  virtual void SetCursorHandle(void* handle);       // +0x80 (slot 32)
};

// EA::UTFWin::IWindow virtual interface (EA/UTFWin/IWindow.h lacks virtual declarations)
struct ICursorWindow : EA::COM::IRefCount {
  virtual void* AsInterface(uint32_t iid);                    // +0x0c (slot 3)
  virtual ICursorWindow* GetParent();                         // +0x10 (slot 4)
  virtual void* GetManager();                                 // +0x14 (slot 5)
  virtual uint32_t GetInstanceId();                           // +0x18 (slot 6)
  virtual uint32_t GetId();                                   // +0x1c (slot 7)
  virtual uint32_t GetCommandId();                            // +0x20 (slot 8)
  virtual uint32_t GetCursor();                               // +0x24 (slot 9)
  virtual uint32_t GetFlags();                                // +0x28 (slot 10)
  virtual int GetState();                                     // +0x2c (slot 11)
  virtual uint32_t GetShadeColor();                           // +0x30 (slot 12)
  virtual const EA::RectT<float>& GetArea();                  // +0x34 (slot 13)
  virtual const EA::RectT<float>& GetPhysicalArea();          // +0x38 (slot 14)
  virtual const wchar_t* GetText();                           // +0x3c (slot 15)
  virtual uint32_t GetTextStyle();                            // +0x40 (slot 16)
  virtual const wchar_t* GetComment();                        // +0x44 (slot 17)
  virtual void* GetRenderer();                                // +0x48 (slot 18)
  virtual void* GetShader();                                  // +0x4c (slot 19)
  virtual void SetId(uint32_t id);                            // +0x50 (slot 20)
  virtual void SetCommandId(uint32_t id);                     // +0x54 (slot 21)
  virtual void SetState(int state);                           // +0x58 (slot 22)
  virtual void SetShadeColor(uint32_t color);                 // +0x5c (slot 23)
  virtual void SetArea(const EA::RectT<float>& area);         // +0x60 (slot 24)
  virtual void SetPosition(float x, float y);                 // +0x64 (slot 25)
  virtual void SetSize(float w, float h);                     // +0x68 (slot 26)
  virtual void SetPhysicalArea(const EA::RectT<float>& area); // +0x6c (slot 27)
  virtual void SetPhysicalPosition(float x, float y);         // +0x70 (slot 28)
  virtual void SetPhysicalSize(float w, float h);             // +0x74 (slot 29)
  virtual void SetCursor(uint32_t cursorId);                  // +0x78 (slot 30)
  virtual void SetFlag(uint32_t flag, int value);             // +0x7c (slot 31)
  virtual void SetText(const wchar_t* text);                  // +0x80 (slot 32)
  virtual void SetTextStyle(uint32_t style);                  // +0x84 (slot 33)
  virtual void SetRenderer(void* renderer);                   // +0x88 (slot 34)
  virtual void SetShader(void* shader);                       // +0x8c (slot 35)
  virtual void Invalidate();                                  // +0x90 (slot 36)
  virtual void InvalidateLayout();                            // +0x94 (slot 37)
  virtual void InvalidateTransform();                         // +0x98 (slot 38)
  virtual void BeginFading();                                 // +0x9c (slot 39)
  virtual void EndFading();                                   // +0xa0 (slot 40)
  virtual uint32_t GetFillColor();                            // +0xa4 (slot 41)
  virtual void* GetFill();                                    // +0xa8 (slot 42)
  virtual void SetFillColor(uint32_t color);                  // +0xac (slot 43)
  virtual void SetFill(void* drawable);                       // +0xb0 (slot 44)
  virtual void* GetUserData(uint32_t id);                     // +0xb4 (slot 45)
  virtual void SetUserData(uint32_t id, void* data);          // +0xb8 (slot 46)
  virtual void slot47();
  virtual void slot48();
  virtual void slot49();
  virtual void slot50();
  virtual void slot51();
  virtual void slot52();
  virtual void slot53();
  virtual bool ChildAdd(ICursorWindow* child);                // +0xd8 (slot 54)
  virtual void ChildRemove(ICursorWindow* child);             // +0xdc (slot 55)
  virtual void ChildDelete(ICursorWindow* child);             // +0xe0 (slot 56)
  virtual void ChildDeleteAll();                              // +0xe4 (slot 57)
  virtual void ChildToFront(ICursorWindow* child);            // +0xe8 (slot 58)
};

struct ICursorProc {
  virtual ~ICursorProc();
  virtual int AddRef();
  virtual int Release();  // +0x08 (slot 2)
};

struct CursorVariant : EA::Variant {
  float* GetFloat() const;  // 0x0041ea70
};

struct IPropertyListView {
  virtual int AddRef();
  virtual int Release();  // +0x04
  virtual void slot02();
  virtual void slot03();
  virtual void slot04();
  virtual void slot05();
  virtual void slot06();
  virtual void slot07();
  virtual void slot08();
  virtual bool GetProperty(uint32_t propId, const CursorVariant** outProp);  // +0x24 (slot 9)
};

struct PropertyListRef {
  IPropertyListView* mpObject;
  PropertyListRef() : mpObject(0) {}
  ~PropertyListRef() {
    if (mpObject) {
      mpObject->Release();
    }
  }
  IPropertyListView** AsOutParam() {
    if (mpObject) {
      IPropertyListView* prev = mpObject;
      mpObject = 0;
      prev->Release();
    }
    return &mpObject;
  }
};

struct IPropertyManagerView {
  virtual void slot00();
  virtual void slot01();
  virtual void slot02();
  virtual void slot03();
  virtual void slot04();
  virtual void slot05();
  virtual void slot06();
  virtual void slot07();
  virtual void slot08();
  virtual uint8_t GetPropertyById(int propId, EA::Variant* outProp, int flags);     // +0x24 (slot 9)
  virtual void slot10();
  virtual void slot11();
  virtual bool GetPropertyList(uint32_t id, IPropertyListView** outList);           // +0x30 (slot 12)
};

struct CursorResource : EA::ResourceMan::Resource {
  void* mhCursor;  // +0x14
};

// Non-array-of-wchar_t wrapper over EA::IO::FileStream so MSVC /GS does not inject
// a security cookie into the proved-equivalent ReadResourceImpl (0x00801d80).
struct TempFileStream {
  uint32_t mWords[sizeof(EA::IO::FileStream) / sizeof(uint32_t)];
  TempFileStream(const wchar_t* path);                                 // 0x00931e10 (ret 4)
  ~TempFileStream();                                                   // 0x00931e70
  bool Open(int access, int disposition, int sharing, int usage);      // 0x009318f0 (ret 0x10)
  bool Write(const void* data, unsigned n);                            // 0x00931d30 (ret 8)
  bool Close();                                                        // 0x00931a70
};

struct IResourceManagerView {
  virtual void slot00();
  virtual void slot01();
  virtual void slot02();
  virtual bool GetResource(const EA::ResourceMan::Key* key, CursorResource** outRes, int a, int b, int c, int d);  // +0x0c (slot 3)
  virtual void slot04();
  virtual void slot05();
  virtual void slot06();
  virtual void slot07();
  virtual void slot08();
  virtual void slot09();
  virtual void slot10();
  virtual void slot11();
  virtual void slot12();
  virtual void slot13();
  virtual void slot14();
  virtual void slot15();
  virtual void slot16();
  virtual void slot17();
  virtual void slot18();
  virtual void slot19();
  virtual void slot20();
  virtual void slot21();
  virtual void slot22();
  virtual void slot23();
  virtual void slot24();
  virtual void slot25();
  virtual void slot26();
  virtual void slot27();
  virtual void slot28();
  virtual void slot29();
  virtual void ResolveKey(EA::ResourceMan::Key* outKey, const wchar_t* name, uint32_t typeId, uint32_t groupId);  // +0x78 (slot 30)
};

struct CursorLayoutManager {
  ICursorWindow* GetWorldMainWindow();  // 0x00810620 (ret 4)
};

struct CursorWindowAlloc {
  void* vptr0;
  void* vptr4;
};

struct AttachmentRef {
  cISPUICursorAttachment* mpObject;
  __declspec(noinline) AttachmentRef& operator=(cISPUICursorAttachment* p);  // 0x00b5f950
  operator cISPUICursorAttachment*() const { return mpObject; }
  cISPUICursorAttachment* operator->() const { return mpObject; }
  void Reset() {
    if (mpObject) {
      cISPUICursorAttachment* old = mpObject;
      mpObject = 0;
      old->Release();
    }
  }
};

struct CursorNameString : eastl::string16 {
  void AllocateSelf(int n);  // 0x00429760
};

struct CursorInfo {
  CursorNameString mName;          // +0x00
  int mHotspotX;                   // +0x10
  int mHotspotY;                   // +0x14
  void* mhCursor;                  // +0x18
  EA::COM::IRefCount* mpResource;  // +0x1c

  CursorInfo* CopyFrom(const CursorInfo* src);  // 0x00801c80
};

typedef eastl::pair<const uint32_t, CursorInfo> CursorMapValue;
typedef eastl::rbtree_node<CursorMapValue> CursorNode;

struct CursorMapIter {
  CursorNode* mpNode;
  CursorMapIter() {}
  CursorMapIter(CursorNode* node) : mpNode(node) {}
};

struct CursorMap : eastl::rb_base<eastl::less<uint32_t> > {
  eastl::rbtree_node_base mAnchor;  // +0x04
  int mnSize;                       // +0x14
  eastl::allocator mAllocator;      // +0x18

  void Find(CursorNode** outIter, const uint32_t* key);  // 0x00e5c780
  CursorMapIter Erase(CursorMapIter position);           // 0x00801e90
  void NukeSubtree(eastl::rbtree_node_base* node);       // 0x00801ef0
  CursorNode* EndNode() { return static_cast<CursorNode*>(&mAnchor); }
};

struct CurMgr;

struct CurMgrVtable {
  void* slots[13];
  void (__thiscall* GetCursorPosition)(CurMgr*, int*, int*);  // +0x34 (slot 13)
  void (__thiscall* OnMouseMove)(CurMgr*, float, float);      // +0x38 (slot 14)
};

struct CurMgrPrimaryBase {
  CurMgrVtable* mpVtable;  // +0x00
  int mRefCount;           // +0x04
};

struct CurMgrSecondaryBase {
  void* mpFactoryVtable;           // +0x08
  bool FindCanvasAdj(uint32_t k);  // 0x00801c70
};

struct CurMgr : CurMgrPrimaryBase, CurMgrSecondaryBase {
  CursorMap mCursorMap;                 // +0x0c
  uint8_t mbInitialized;                // +0x28
  CursorInfo* mpLocalCursor;            // +0x2c
  CursorInfo* mpGlobalCursor;           // +0x30
  CursorInfo* mpCanvasCursor;           // +0x34
  CursorInfo* mpActiveCursor;           // +0x38
  CursorInfo* mpOverrideCursor;         // +0x3c
  uint8_t mbCursorVisible;              // +0x40
  uint8_t mbField41;                    // +0x41
  uint8_t mbUseLocalCursor;             // +0x42
  uint8_t mbField43;                    // +0x43
  uint8_t mbCustomCursorEnabled;        // +0x44
  AttachmentRef mpAttachment;           // +0x48
  ICursorWindow* mpAttachmentParent;    // +0x4c
  ICursorWindow* mpCustomCursorWindow;  // +0x50
  ICursorProc* mpCursorProc;            // +0x54
  int mHideCount;                       // +0x58

  void Show();                                                                    // 0x00801360
  void Hide();                                                                    // 0x00801380
  bool SetCursorVisibility(uint8_t visible);                                      // 0x008013d0
  int Init();                                                                     // 0x008014c0
  void OnMouseMove(float x, float y);                                             // 0x008016e0
  bool SetCursorAttachment(cISPUICursorAttachment* attachment);                   // 0x008017f0
  bool RunCustomCursorProc(int arg);                                              // 0x00801950
  void SetCustomCursorEnabled(bool enabled);                                      // 0x00801980
  bool FindGlobal(uint32_t k);                                                    // 0x00801b60
  bool FindLocal(uint32_t k);                                                     // 0x00801bb0
  bool FindCanvas(uint32_t k);                                                    // 0x00801c10
  uint32_t AddCursor(CurMgr* self, uint32_t id, const wchar_t* name, char load, int a, int b);  // 0x00802050
  int AddStandardCursors();                                                       // 0x00802160
  bool Remove(uint32_t k);                                                        // 0x008024e0
  bool Clear();                                                                   // 0x00802580
  bool Shutdown();                                                                // 0x00802680
  bool LoadCursorInfo(CursorInfo* info);                                          // 0x008026e0
  __declspec(noinline) bool DestroyEntry(CursorMapIter it);                      // 0x008027a0
  void Refresh();                                                                 // 0x008027e0
  bool CheckEntry(CursorNode* it);                                                // 0x00802850
};

struct CursorFactory : EA::ResourceMan::Factory {
  bool LoadCursorFile(const wchar_t* path, CursorResource* resource);  // 0x008026b0 (ret 8; ecx unused)
  bool CreateResourceImpl(EA::ResourceMan::Record* record, EA::ResourceMan::Resource** outResource,
                          void* context, uint32_t type);               // 0x00801ac0
  uint8_t ReadResourceImpl(EA::ResourceMan::Record* record, CursorResource* resource,
                           void* context, uint32_t type);              // 0x00801d80
};

struct IconInfo {
  int fIcon;
  int xHotspot;
  int yHotspot;
  void* hbmMask;
  void* hbmColor;
};

struct CursorResourceRef {
  CursorResource* mpObject;
  CursorResourceRef() : mpObject(0) {}
  ~CursorResourceRef() {
    if (mpObject) {
      mpObject->Release();
    }
  }
  CursorResource** AsOutParam() {
    if (mpObject) {
      CursorResource* prev = mpObject;
      mpObject = 0;
      prev->Release();
    }
    return &mpObject;
  }
};

struct EmptyCursorTag {};

struct CursorByteBuffer {
  int* mpBegin;
  int* mpEnd;
  int* mpCapacity;
  int mAlloc[2];
  int* Init(unsigned n, EmptyCursorTag* tag);  // 0x00686430 (ret 8)
};

// External callees and vtables (retail addresses in comments)
void* __stdcall UI_GetAllocator();                                                         // 0x009512c0
CursorWindowAlloc* __cdecl UI_Alloc(unsigned size, int align, const char* name, void* a);  // 0x009512d0
ICursorAppSystem* __cdecl SP_AppSystem();                                                  // 0x0067dd00
ICursorCanvas* __cdecl SP_Canvas();                                                        // 0x0067dcf0
void __cdecl SetCursorPositionFloat(float x, float y);                                     // 0x00804f10
void __cdecl GetCursorPositionFloat(float* outX, float* outY);                             // 0x00804ed0
bool __cdecl DispatchCursorProc(ICursorWindow* win, ICursorProc* proc, int a, int b);      // 0x00806a60
CursorLayoutManager* __stdcall GetLayoutManager(unsigned worldId);                         // 0x00805070
void* __cdecl UI_Window_Ctor(void* mem);                                                   // 0x00962a10

void* __cdecl operator new(unsigned size, const char* name, int flags, unsigned debugFlags,
                           const char* file, int line);
extern "C" void __cdecl EASTL_allocator_deallocate(void* p);  // 0x00f47380
void __cdecl operator_delete(void* p);
CursorNode* __cdecl RBTreeIncrement(eastl::rbtree_node_base* node);
void __cdecl RBTreeErase(eastl::rbtree_node_base* node, eastl::rbtree_node_base* anchor);  // 0x00921880
IPropertyManagerView* __cdecl SP_PropertyManager();
float* __cdecl SP_GetPropertyAsFloat();
IResourceManagerView* __cdecl SP_ResourceManager();
void __cdecl DoInsertValue(void* dst, const void* src, unsigned n);          // 0x011e0744
void __cdecl CreateTempFile(wchar_t* path, int a, int b, int c);             // 0x00932580
bool __cdecl FileRemove(const wchar_t* path);                                // 0x00931fd0

extern CurMgrVtable vtblCursorManager;          // 0x01416fe8
extern void* vtblCursorManagerFactory;          // 0x01416fd4
extern void* vtblCursorManagerSecondaryBase;    // 0x013eb938
extern CurMgrVtable vtblCursorManagerBase;      // 0x013effb8

void LoadAttachmentOffsets();                                                // 0x008019f0
bool __stdcall LoadCursorFromFile(const wchar_t* name, CursorResource* res); // 0x008026b0
bool __stdcall LoadCursorFromResource(CursorInfo* info);                     // 0x008026e0

// @ 0x00801330
int __stdcall GetSupportedCursorTypes(uint32_t* types, unsigned count)
{
  if (types) {
    if (count < 1)
      return 0;
    *types = 0x2393756;
  }
  return 1;
}

// @ 0x00801360
void CurMgr::Show()
{
  if (++mHideCount == 1) {
    Refresh();
    SP_AppSystem()->ShowSystemCursor(1);
  }
}

// @ 0x00801380
void CurMgr::Hide()
{
  if (mHideCount > 0) {
    if (--mHideCount == 0) {
      SP_AppSystem()->ShowSystemCursor(0);
      Refresh();
    }
  }
}

// @ 0x008013d0
bool CurMgr::SetCursorVisibility(uint8_t visible)
{
  if (mbCursorVisible != visible) {
    mbCursorVisible = visible;
    SP_Canvas()->SetCursorVisible(mbCursorVisible);
  }
  return true;
}

// @ 0x00801420
void __stdcall SetCursorPositionInt(int x, int y)
{
  SetCursorPositionFloat(static_cast<float>(x), static_cast<float>(y));
}

// @ 0x00801450
void __stdcall GetCursorPositionInt(int* outX, int* outY)
{
  float x, y;
  GetCursorPositionFloat(&x, &y);
  *outX = static_cast<int>(x);
  *outY = static_cast<int>(y);
}

// @ 0x008014c0
int CurMgr::Init()
{
  if (mbInitialized)
    return 1;
  CursorWindowAlloc* mem = UI_Alloc(0x20c, 4, "UI/UI/Cursor info parent window", UI_GetAllocator());
  ICursorWindow* win = 0;
  if (mem) {
    UI_Window_Ctor(mem);
    mem->vptr0 = 0;
    mem->vptr4 = 0;
    win = reinterpret_cast<ICursorWindow*>(mem);
  }
  ICursorWindow* old = mpAttachmentParent;
  if (win != old) {
    if (win)
      win->AddRef();
    mpAttachmentParent = win;
    if (old)
      old->Release();
  }
  mpAttachmentParent->SetFlag(0x10, 1);
  mpAttachmentParent->SetFlag(1, 0);
  mpAttachmentParent->SetFillColor(0);
  ICursorWindow* mainWin = GetLayoutManager(cSPUILayoutManager::kWorldIdGeneric)->GetWorldMainWindow();
  mainWin->ChildAdd(mpAttachmentParent);
  mpAttachmentParent->SetSize(1.0f, 1.0f);
  mbInitialized = 1;
  return 1;
}

// @ 0x008016e0
void CurMgr::OnMouseMove(float x, float y)
{
  if (!mpAttachmentParent)
    return;
  float px = sCursorAttachmentOffsetX + x;
  float py = sCursorAttachmentOffsetY + y;
  ICursorWindow* mainWin = GetLayoutManager(cSPUILayoutManager::kWorldIdGeneric)->GetWorldMainWindow();
  cISPUICursorAttachment* attachment = mpAttachment;
  if (attachment && attachment->GetRootWindow()) {
    ICursorWindow* attachWin = reinterpret_cast<ICursorWindow*>(mpAttachment->GetRootWindow());
    const EA::RectT<float>& mainArea = mainWin->GetArea();
    const EA::RectT<float>& attachArea = attachWin->GetPhysicalArea();
    if (attachArea.mRight + px > mainArea.mRight)
      px = x - (attachArea.mRight + sCursorAttachmentOffsetX);
    float overflowY = mainArea.mBottom - (attachArea.mBottom + py);
    if (overflowY < 0.0f)
      py = overflowY + py;
  }
  mpAttachmentParent->SetPosition(px, py);
  mainWin->ChildToFront(mpAttachmentParent);
}

// @ 0x008017f0
bool CurMgr::SetCursorAttachment(cISPUICursorAttachment* attachment)
{
  AttachmentRef& current = mpAttachment;
  if (attachment != current) {
    if (current) {
      ICursorWindow* prevWin = reinterpret_cast<ICursorWindow*>(current->GetRootWindow());
      if (prevWin) {
        prevWin->SetFlag(1, 0);
        mpAttachmentParent->ChildRemove(prevWin);
      }
      current->Shutdown();
    }
    mpAttachmentParent->SetFlag(1, 0);
    mpAttachment.Reset();
    if (attachment) {
      if (attachment->Init()) {
        ICursorWindow* rootWin = reinterpret_cast<ICursorWindow*>(attachment->GetRootWindow());
        if (rootWin) {
          mpAttachment = attachment;
          mpAttachmentParent->ChildAdd(rootWin);
          rootWin->SetPosition(0.0f, 0.0f);
          mpAttachmentParent->SetFlag(1, 1);
          rootWin->SetFlag(1, 1);
          float x, y;
          GetCursorPositionFloat(&x, &y);
          mpVtable->OnMouseMove(this, x, y);
          return true;
        }
        attachment->Shutdown();
      }
      return false;
    }
  }
  return true;
}

// @ 0x00801950
bool CurMgr::RunCustomCursorProc(int arg)
{
  if (mpCustomCursorWindow && mpCursorProc)
    return DispatchCursorProc(mpCustomCursorWindow, mpCursorProc, arg, -1);
  return false;
}

// @ 0x00801980
void CurMgr::SetCustomCursorEnabled(bool enabled)
{
  int x;
  mbCustomCursorEnabled = enabled;
  if (mpCustomCursorWindow) {
    if (enabled) {
      mpVtable->GetCursorPosition(this, &x, (int*)&enabled);
      mpCustomCursorWindow->SetPosition(static_cast<float>(x), static_cast<float>(*(int*)&enabled));
    } else {
      Refresh();
    }
    mpCustomCursorWindow->SetFlag(1, mbCustomCursorEnabled);
  }
}

// @ 0x008019f0
void LoadAttachmentOffsets()
{
  PropertyListRef propList;
  IPropertyManagerView* pm = SP_PropertyManager();
  if (pm->GetPropertyList(0x5c770db7, propList.AsOutParam())) {
    const CursorVariant* prop;
    if (propList.mpObject && propList.mpObject->GetProperty(0x1bae779, &prop) && prop->mTypeId == EA::Variant::kTypeFloat) {
      sCursorAttachmentOffsetX = *prop->GetFloat();
    }
    if (propList.mpObject && propList.mpObject->GetProperty(0x1bae783, &prop) && prop->mTypeId == EA::Variant::kTypeFloat) {
      sCursorAttachmentOffsetY = *prop->GetFloat();
    }
  }
}

// @ 0x00801ac0
bool CursorFactory::CreateResourceImpl(EA::ResourceMan::Record* record,
                                       EA::ResourceMan::Resource** outResource,
                                       void* context, uint32_t type)
{
  if (type == 0x2393756) {
    CursorResource* resource = new("App/cSPUICursorManager", 0, 0, 0, 0) CursorResource();
    const EA::ResourceMan::Key& key = record->GetKey();
    resource->mKey.mInstance = key.mInstance;
    resource->mKey.mType = key.mType;
    resource->mKey.mGroup = key.mGroup;
    if (ReadResource(record, resource, context, 0x2393756)) {
      *outResource = resource;
      resource->AddRef();
      return true;
    }
  }
  return false;
}

// @ 0x00801b60
bool CurMgr::FindGlobal(uint32_t k)
{
  uint32_t key = k;
  CursorNode* it;
  mCursorMap.Find(&it, &key);
  CursorInfo* found = (it != mCursorMap.EndNode()) ? &it->mValue.second : 0;
  if (found != mpGlobalCursor) {
    mpGlobalCursor = found;
    Refresh();
  }
  return found != 0;
}

// @ 0x00801bb0
bool CurMgr::FindLocal(uint32_t k)
{
  uint32_t key = k;
  CursorNode* it;
  mCursorMap.Find(&it, &key);
  CursorInfo* found = (it != mCursorMap.EndNode()) ? &it->mValue.second : 0;
  if (found && found != mpLocalCursor) {
    mpLocalCursor = found;
    Refresh();
  }
  return found != 0;
}

// @ 0x00801c10
bool CurMgr::FindCanvas(uint32_t k)
{
  uint32_t key = k;
  CursorNode* it;
  mCursorMap.Find(&it, &key);
  CursorInfo* found = (it != mCursorMap.EndNode()) ? &it->mValue.second : 0;
  if (found && found != mpCanvasCursor) {
    mpCanvasCursor = found;
    Refresh();
  }
  return found != 0;
}

// @ 0x00801c70
bool CurMgrSecondaryBase::FindCanvasAdj(uint32_t k)
{
  __assume(this != 0);
  return static_cast<CurMgr*>(this)->FindCanvas(k);
}

// @ 0x00801c80
CursorInfo* CursorInfo::CopyFrom(const CursorInfo* src)
{
  mName.mpBegin = 0;
  mName.mpEnd = 0;
  mName.mpCapacity = 0;
  const wchar_t* srcBegin = src->mName.mpBegin;
  int len = src->mName.mpEnd - srcBegin;
  mName.AllocateSelf(len + 1);
  wchar_t* dst = mName.mpBegin;
  DoInsertValue(dst, srcBegin, len * 2);
  wchar_t* end = dst + len;
  mName.mpEnd = end;
  *end = 0;
  mHotspotX = src->mHotspotX;
  mHotspotY = src->mHotspotY;
  mhCursor = src->mhCursor;
  mpResource = src->mpResource;
  return this;
}

// @ 0x00801d80
uint8_t CursorFactory::ReadResourceImpl(EA::ResourceMan::Record* record, CursorResource* resource,
                                        void* context, uint32_t type)
{
  uint8_t result = 0;
  if (type == 0x2393756) {
    uint32_t pathStorage[0x208 / 4];
    wchar_t* pathBuf = reinterpret_cast<wchar_t*>(pathStorage);
    CreateTempFile(pathBuf, 0, 0, 0);
    TempFileStream fs(pathBuf);
    if (fs.Open(2, 6, 1, 0)) {
      EA::IO::IStream* stream = record->GetStream();
      unsigned size = stream->GetSize();
      EmptyCursorTag tag;
      CursorByteBuffer vec;
      vec.Init(size, &tag);
      int* data = vec.mpBegin;
      stream->Read(data, size);
      fs.Write(data, size);
      fs.Close();
      result = LoadCursorFile(pathBuf, resource);
      FileRemove(pathBuf);
      if (data && data[-1])
        operator_delete(data);
    }
  }
  return result;
}

// @ 0x00801e90
CursorMapIter CursorMap::Erase(CursorMapIter position)
{
  CursorNode* node = position.mpNode;
  mnSize = mnSize - 1;
  position.mpNode = RBTreeIncrement(node);
  RBTreeErase(node, &mAnchor);
  wchar_t* begin = node->mValue.second.mName.mpBegin;
  int capBytes = ((int)node->mValue.second.mName.mpCapacity - (int)begin) & 0xfffffffe;
  if (capBytes > 2 && begin)
    operator_delete(begin);
  operator_delete(node);
  return position;
}

// @ 0x00801ef0
void CursorMap::NukeSubtree(eastl::rbtree_node_base* baseNode)
{
  while (baseNode) {
    CursorNode* node = static_cast<CursorNode*>(baseNode);
    NukeSubtree(node->mpNodeRight);
    wchar_t* begin = node->mValue.second.mName.mpBegin;
    eastl::rbtree_node_base* next = node->mpNodeLeft;
    int capBytes = ((int)node->mValue.second.mName.mpCapacity - (int)begin) & 0xfffffffe;
    if (capBytes > 2 && begin)
      operator_delete(begin);
    operator_delete(node);
    baseNode = next;
  }
}

// @ 0x00801fd0
void __fastcall DestroyCursorManager(CurMgr* self)
{
  self->mpVtable = &vtblCursorManager;
  self->mpFactoryVtable = &vtblCursorManagerFactory;
  _ReadWriteBarrier();
  if (self->mpCursorProc)
    self->mpCursorProc->Release();
  if (self->mpCustomCursorWindow)
    self->mpCustomCursorWindow->Release();
  if (self->mpAttachmentParent)
    self->mpAttachmentParent->Release();
  if (self->mpAttachment)
    self->mpAttachment->Release();
  CursorMap* map = &self->mCursorMap;
  map->NukeSubtree(map->mAnchor.mpNodeParent);
  self->mpFactoryVtable = &vtblCursorManagerSecondaryBase;
  self->mpVtable = &vtblCursorManagerBase;
}

// @ 0x00802050
uint32_t CurMgr::AddCursor(CurMgr* self, uint32_t id, const wchar_t* name, char load, int a, int b)
{
  CursorNode* it = 0;
  uint32_t key = id;
  self->mCursorMap.Find(&it, &key);
  if (it != self->mCursorMap.EndNode())
    return 0;
  (void)name; (void)load; (void)a; (void)b;
  return 1;
}

// @ 0x00802160
int CurMgr::AddStandardCursors()
{
  AddCursor(this, 0x1001, L"STD_None", 1, 0, 0);
  AddCursor(this, 0x1005, L"STD_Center", 0, 0, 0);
  AddCursor(this, 0x1004, L"STD_IBeam", 0, 0, 0);
  AddCursor(this, 0x1006, L"cursor_link", 0, 0, 0);
  AddCursor(this, 0x1007, L"STD_Help", 0, 0, 0);
  AddCursor(this, 0x1008, L"STD_SizeNS", 0, 0, 0);
  AddCursor(this, 0x1009, L"STD_SizeWE", 0, 0, 0);
  AddCursor(this, 0x100a, L"STD_SizeNWSE", 0, 0, 0);
  AddCursor(this, 0x100b, L"STD_SizeNESW", 0, 0, 0);
  AddCursor(this, 0x100c, L"STD_SizeAll", 0, 0, 0);
  AddCursor(this, 0x100d, L"cursor-dragselect", 1, 0, 0);
  AddCursor(this, 0x1002, L"cursor-default", 1, 0, 0);
  AddCursor(this, 0x1011, L"cursor-default-debug", 1, 0, 0);
  AddCursor(this, 0x1003, L"cursor-wait", 1, 0, 0);
  AddCursor(this, 0x1024, L"cursor-active-wait", 1, 0, 0);
  AddCursor(this, 0x100e, L"cursor-magicwand", 1, 0, 0);
  AddCursor(this, 0x100f, L"cursor-paint", 1, 0, 0);
  AddCursor(this, 0x1010, L"cursor-eyedropper", 1, 0, 0);
  AddCursor(this, 0x1012, L"cursor-default-alpha01", 1, 0, 0);
  AddCursor(this, 0x1013, L"cursor-default-alpha02", 1, 0, 0);
  AddCursor(this, 0x1014, L"cursor-default-alpha03", 1, 0, 0);
  AddCursor(this, 0x1015, L"cursor-default-alpha04", 1, 0, 0);
  AddCursor(this, 0x1016, L"cursor-default-alpha05", 1, 0, 0);
  AddCursor(this, 0x1017, L"cursor-default-alpha06", 1, 0, 0);
  AddCursor(this, 0x1018, L"cursor-default-alpha07", 1, 0, 0);
  AddCursor(this, 0x1019, L"cursor-default-alpha08", 1, 0, 0);
  AddCursor(this, 0x101a, L"cursor-default-alpha09", 1, 0, 0);
  AddCursor(this, 0x101b, L"STD_Center-alpha01", 1, 0, 0);
  AddCursor(this, 0x101c, L"STD_Center-alpha02", 1, 0, 0);
  AddCursor(this, 0x101d, L"STD_Center-alpha03", 1, 0, 0);
  AddCursor(this, 0x101e, L"STD_Center-alpha04", 1, 0, 0);
  AddCursor(this, 0x101f, L"STD_Center-alpha05", 1, 0, 0);
  AddCursor(this, 0x1020, L"STD_Center-alpha06", 1, 0, 0);
  AddCursor(this, 0x1021, L"STD_Center-alpha07", 1, 0, 0);
  AddCursor(this, 0x1022, L"STD_Center-alpha08", 1, 0, 0);
  AddCursor(this, 0x1023, L"STD_Center-alpha09", 1, 0, 0);
  return 1;
}

// @ 0x008024e0
bool CurMgr::Remove(uint32_t k)
{
  uint32_t key = k;
  CursorNode* it;
  mCursorMap.Find(&it, &key);
  bool removed = false;
  if (it != mCursorMap.EndNode()) {
    CursorInfo* info = &it->mValue.second;
    if (info == mpGlobalCursor) mpGlobalCursor = 0;
    if (info == mpLocalCursor) mpLocalCursor = 0;
    if (info == mpActiveCursor) mpActiveCursor = 0;
    if (info == mpCanvasCursor) mpCanvasCursor = 0;
    removed = DestroyEntry(CursorMapIter(it));
    mCursorMap.Erase(CursorMapIter(it));
    if (mbCursorVisible && mpActiveCursor != 0)
      Refresh();
  }
  return removed;
}

// @ 0x00802580
bool CurMgr::Clear()
{
  while (mCursorMap.mnSize != 0) {
    CursorNode* node = static_cast<CursorNode*>(mCursorMap.mAnchor.mpNodeLeft);
    mCursorMap.mnSize--;
    RBTreeIncrement(node);
    RBTreeErase(node, &mCursorMap.mAnchor);
    wchar_t* begin = node->mValue.second.mName.mpBegin;
    int capBytes = ((int)node->mValue.second.mName.mpCapacity - (int)begin) & 0xfffffffe;
    if (capBytes > 2 && begin)
      EASTL_allocator_deallocate(begin);
    EASTL_allocator_deallocate(node);
  }
  return true;
}

// @ 0x008025e0
CurMgr* __fastcall ConstructCursorManager(CurMgr* self)
{
  self->mpVtable = &vtblCursorManagerBase;
  self->mRefCount = 0;
  self->mpFactoryVtable = &vtblCursorManagerSecondaryBase;
  self->mpVtable = &vtblCursorManager;
  self->mpFactoryVtable = &vtblCursorManagerFactory;
  self->mCursorMap.mAnchor.mpNodeLeft = 0;
  self->mCursorMap.mAnchor.mpNodeParent = 0;
  self->mCursorMap.mAnchor.mColor = 0;
  self->mCursorMap.mnSize = 0;
  self->mCursorMap.mAnchor.mpNodeRight = &self->mCursorMap.mAnchor;
  self->mCursorMap.mAnchor.mpNodeLeft = &self->mCursorMap.mAnchor;
  self->mbInitialized = 0;
  self->mpLocalCursor = 0;
  self->mpGlobalCursor = 0;
  self->mpCanvasCursor = 0;
  self->mpActiveCursor = 0;
  self->mpOverrideCursor = 0;
  self->mbCursorVisible = 1;
  self->mbField41 = 1;
  self->mbUseLocalCursor = 1;
  self->mbField43 = 0;
  self->mbCustomCursorEnabled = 0;
  self->mpAttachment.mpObject = 0;
  self->mpAttachmentParent = 0;
  self->mpCustomCursorWindow = 0;
  self->mpCursorProc = 0;
  self->mHideCount = 0;
  LoadAttachmentOffsets();
  return self;
}

// @ 0x00802680
bool CurMgr::Shutdown()
{
  if (mbInitialized) {
    SetCursorAttachment(0);
    Clear();
    mpActiveCursor = 0;
    mpCanvasCursor = 0;
    mpLocalCursor = 0;
    mpGlobalCursor = 0;
    mpOverrideCursor = 0;
    mbInitialized = 0;
  }
  return true;
}

// @ 0x008026b0
bool __stdcall LoadCursorFromFile(const wchar_t* name, CursorResource* res)
{
  void* handle = LoadImageW(0, name, 2, 0, 0, 0x10);
  res->mhCursor = handle;
  return handle != 0;
}

// @ 0x008026e0
bool __stdcall LoadCursorFromResource(CursorInfo* info)
{
  info->mhCursor = 0;
  CursorResourceRef res;
  EA::ResourceMan::Key key;
  SP_ResourceManager()->ResolveKey(&key, info->mName.mpBegin, 0x2393756, 0x2393c07);
  if (SP_ResourceManager()->GetResource(&key, res.AsOutParam(), 0, 0, 0, 0)) {
    void* hIcon = res.mpObject->mhCursor;
    IconInfo iconInfo;
    if (GetIconInfo(hIcon, &iconInfo)) {
      info->mHotspotX = iconInfo.xHotspot;
      info->mHotspotY = iconInfo.yHotspot;
    }
    info->mhCursor = hIcon;
  }
  return info->mhCursor != 0;
}

// @ 0x008027a0
bool CurMgr::DestroyEntry(CursorMapIter it)
{
  if (it.mpNode == mCursorMap.EndNode())
    return false;
  bool ok = true;
  void*& slot = it.mpNode->mValue.second.mhCursor;
  if (slot)
    ok = ::DestroyCursor(slot) != 0;
  slot = 0;
  return ok;
}

// @ 0x008027e0
void CurMgr::Refresh()
{
  if (!mbCursorVisible)
    return;
  if (mHideCount > 0) {
    mpActiveCursor = mpOverrideCursor;
  } else {
    CursorInfo* pick = mpGlobalCursor;
    if (!pick) {
      if (mbUseLocalCursor)
        pick = mpLocalCursor;
      else
        pick = mpCanvasCursor;
    }
    if (pick)
      mpActiveCursor = pick;
  }
  CursorInfo* info = mpActiveCursor;
  void* handle = 0;
  if (info && (info->mhCursor != 0 ||
               (info->mName.mpBegin != info->mName.mpEnd && LoadCursorInfo(info)))) {
    handle = mpActiveCursor->mhCursor;
  }
  SP_Canvas()->SetCursorHandle(handle);
}

// @ 0x00802850
bool CurMgr::CheckEntry(CursorNode* it)
{
  if (it == mCursorMap.EndNode())
    return false;
  bool ok = LoadCursorInfo(&it->mValue.second);
  _ReadWriteBarrier();
  return ok;
}
