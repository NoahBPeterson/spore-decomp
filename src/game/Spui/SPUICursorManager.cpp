// src/game/Spui/SPUICursorManager.cpp -- Spui/SPUICursorManager.obj
// Each matched function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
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
#include "cSPUILayout.h"
#include "Spui/cSPUICursorManager.h"
#include "eastl/map.h"
#include "eastl/string.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include <string.h>
#include "EA/AutoRefCount.h"
#include "EA/UTFWinControls/IWinText.h"
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);  // 0x00b5f950
namespace SP { class ICanvas; ICanvas* Canvas(); }
extern "C" const char kAppZoneName[];
extern wchar_t gEmptyString16[];
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
bool CreateTempFileW(wchar_t *, wchar_t const *, wchar_t const *, wchar_t const *);
// uint32_t storage keeps the wchar_t array out of ReadResourceImpl's frame, so MSVC
// /GS does not add a cookie to the proved-equivalent function (0x00801d80).
struct TempFileStream {
  uint32_t mWords[sizeof(EA::IO::FileStream) / sizeof(uint32_t)];
  EA::IO::FileStream* Stream() { return reinterpret_cast<EA::IO::FileStream*>(this); }
  TempFileStream(const wchar_t* path) { Stream()->EA::IO::FileStream::FileStream(path); }  // 0x00931e10
  ~TempFileStream() { Stream()->EA::IO::FileStream::~FileStream(); }                       // 0x00931e70
  bool Open(int access, int disposition, int sharing, int usage) {                         // 0x009318f0
    return Stream()->EA::IO::FileStream::Open(access, disposition, sharing, usage);
  }
};

void operator delete[](void*);  // 0x00f47380
void* __cdecl operator new[](unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);  // 0x00f473a0


extern "C" char kEastlAllocFile[];                // 0x013ebb38

// eastl::vector<uint8_t>; its sized constructor is Init
struct VecBuf {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int mAlloc[2];
    int* Init(uint32_t n, void* tag);
    ~VecBuf() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
};

// @ 0x00686430
__declspec(noinline) inline int* VecBuf::Init(uint32_t n, void* tag)
{
    (void)tag;
    void* p = n ? operator new[](n, kAppZoneName, 0, 0, kEastlAllocFile, 0xd1) : 0;
    mpBegin = (int*)p;
    mpEnd = mpBegin;
    mpCapacity = (int*)((char*)p + n);
    if (n > 0)
        memset(p, 0, n);
    mpEnd = (int*)((char*)mpBegin + n);
    return (int*)this;
}
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
namespace eastl { struct rbtree_node_base; }
namespace eastl { void RBTreeErase(::eastl::rbtree_node_base*, ::eastl::rbtree_node_base*); }  // 0x00921880
namespace EA { namespace IO { namespace File { bool Remove(wchar_t const*); } } }  // 0x00931fd0

// Win32 imports
extern "C" {
__declspec(dllimport) int __stdcall DestroyCursor(void* cursor);
__declspec(dllimport) int __stdcall GetIconInfo(void* icon, void* iconInfo);
__declspec(dllimport) void* __stdcall LoadImageW(void* hinst, const wchar_t* name, unsigned type,
                                                 int cx, int cy, unsigned fuLoad);
}

// Globals (retail addresses in comments)
float sCursorAttachmentOffsetX = 32.0f;  // 0x015435bc
float sCursorAttachmentOffsetY = 32.0f;  // 0x015435c0

namespace SP {
class cIAppSystem {
 public:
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
}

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

struct PropertyListRef {
  SP::cPropertyList* mpObject;
  PropertyListRef() : mpObject(0) {}
  ~PropertyListRef() {
    if (mpObject) {
      mpObject->Release();
    }
  }
  SP::cPropertyList** AsOutParam() {
    if (mpObject) {
      SP::cPropertyList* prev = mpObject;
      mpObject = 0;
      prev->Release();
    }
    return &mpObject;
  }
};

struct CursorResource : EA::ResourceMan::Resource {
  void* mhCursor;  // +0x14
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

struct CursorWindowAlloc {
  void* vptr0;
  void* vptr4;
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


// External callees and vtables (retail addresses in comments)
extern "C" void* GetDefaultAllocator_009512c0() throw(...);  // 0x009512c0

void __cdecl SetCursorPositionFloat(float x, float y);                                     // 0x00804f10
extern "C" void __cdecl HelpWFun(float* outX, float* outY) throw(...);                             // 0x00804ed0
struct UIWindowInterface;
char SetWindowImageFromLayout(UIWindowInterface* w, cSPUILayout* layout, int id, int stateIndex);  // 0x00806a60
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }                           // 0x00805070
struct WindowLayout { WindowLayout(); };  // EA::UTFWin::Window, defined in UTFSpore_Win32/Window.cpp

void* __cdecl operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
float* __cdecl SP_GetPropertyAsFloat();
namespace EA { namespace ResourceMan { class Manager; Manager* GetManager(); } }          // 0x008de1a0
inline IResourceManagerView* SP_ResourceManager() { return reinterpret_cast<IResourceManagerView*>(EA::ResourceMan::GetManager()); }

extern cSPUICursorManagerVtable vtblCursorManager;          // 0x01416fe8
extern void* vtblCursorManagerFactory;          // 0x01416fd4
extern "C" void* vtbl_cEditorResource;    // 0x013eb938
extern cSPUICursorManagerVtable vtblCursorManagerBase;      // 0x013effb8
extern void* vtblRecordReadBase;                // 0x013effa8

void LoadAttachmentOffsets();                                                // 0x008019f0
bool __stdcall LoadCursorFromFile(const wchar_t* name, CursorResource* res); // 0x008026b0

// 0x00805070, 0x00810620
inline ICursorWindow* WorldMainWindow()
{
  return reinterpret_cast<ICursorWindow*>(SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(cSPUILayoutManager::kWorldIdGeneric));
}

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
void cSPUICursorManager::Show()
{
  if (++mHideCount == 1) {
    Refresh();
    SP::AppSystem()->ShowSystemCursor(1);
  }
}

// @ 0x00801380
void cSPUICursorManager::Hide()
{
  if (mHideCount > 0) {
    if (--mHideCount == 0) {
      SP::AppSystem()->ShowSystemCursor(0);
      Refresh();
    }
  }
}

// @ 0x008013d0
bool cSPUICursorManager::SetCursorVisibility(uint8_t visible)
{
  if (mbCursorVisible != visible) {
    mbCursorVisible = visible;
    ((ICursorCanvas*)SP::Canvas())->SetCursorVisible(mbCursorVisible);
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
  HelpWFun(&x, &y);
  *outX = static_cast<int>(x);
  *outY = static_cast<int>(y);
}

extern "C" char kWindowSerializableVtable[];   // 0x01414b10
extern "C" char kWindowIWindowVtable[];        // 0x014431f8
extern float g_140c6e8;                        // 0x0140c6e8 (cursor window size)

// Retail returns a bool here (al); the header's Init is declared int.
struct CursorManager_s008014c0 : cSPUICursorManager { bool Init(); };

// @ 0x008014c0
bool CursorManager_s008014c0::Init()
{
  if (mbInitialized)
    return 1;

  // The parent window of the cursor info (a window subclass: IWindow is at +4).
  CursorWindowAlloc* mem = (CursorWindowAlloc*)AllocAligned(0x20c, 4, "UI/UI/Cursor info parent window", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
  ICursorWindow* win;
  if (mem) {
    ((WindowLayout*)mem)->WindowLayout::WindowLayout();  // 0x00962a10
    mem->vptr0 = kWindowSerializableVtable;
    win = reinterpret_cast<ICursorWindow*>(&mem->vptr4);
    mem->vptr4 = kWindowIWindowVtable;
  } else
    win = 0;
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
  ICursorWindow* mainWin = WorldMainWindow();
  mainWin->ChildAdd(mpAttachmentParent);
  mpAttachmentParent->SetSize(1.0f, 1.0f);
  float x, y;
  HelpWFun(&x, &y);
  mpVtable->OnMouseMove(this, x, y);

  // The custom cursor window.
  void* mem2 = AllocAligned(0x20c, 4, "UI/CursorWindow", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
  ICursorWindow* win2;
  if (mem2) {
    WindowLayout* window = new (mem2) WindowLayout;
    win2 = window ? reinterpret_cast<ICursorWindow*>(&reinterpret_cast<CursorWindowAlloc*>(window)->vptr4) : 0;
  } else
    win2 = 0;
  ICursorWindow* old2 = mpCustomCursorWindow;
  if (win2 != old2) {
    if (win2)
      win2->AddRef();
    mpCustomCursorWindow = win2;
    if (old2)
      old2->Release();
  }
  mpCustomCursorWindow->SetFlag(0x10, 1);
  mpCustomCursorWindow->SetFlag(1, 0);
  mainWin->ChildAdd(mpCustomCursorWindow);
  mpCustomCursorWindow->SetSize(g_140c6e8, g_140c6e8);

  // The drop-cursor icons layout (kept at +0x54).
  cSPUILayout* layout = new ("Simulator/DropCursorIcons", 0, 0, 0, 0) cSPUILayout;
  cSPUILayout* old3 = reinterpret_cast<cSPUILayout*>(mpCursorProc);
  if (layout != old3) {
    if (layout)
      layout->AddRef();
    mpCursorProc = reinterpret_cast<ICursorProc*>(layout);
    if (old3)
      old3->Release();
  }
  if (reinterpret_cast<cSPUILayout*>(mpCursorProc)->Init(L"DropCursorIcons", 0x40464100, true, 0x5b598fa))
    reinterpret_cast<cSPUILayout*>(mpCursorProc)->SetVisibility(false);

  mbInitialized = 1;
  return 1;
}

// @ 0x008016e0
void cSPUICursorManager::OnMouseMove(float x, float y)
{
  if (!mpAttachmentParent)
    return;
  float px = sCursorAttachmentOffsetX + x;
  float py = sCursorAttachmentOffsetY + y;
  ICursorWindow* mainWin = WorldMainWindow();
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
bool cSPUICursorManager::SetCursorAttachment(cISPUICursorAttachment* attachment)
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
          *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)&mpAttachment = (EA::UTFWinControls::IWinText*)attachment;
          mpAttachmentParent->ChildAdd(rootWin);
          rootWin->SetPosition(0.0f, 0.0f);
          mpAttachmentParent->SetFlag(1, 1);
          rootWin->SetFlag(1, 1);
          float x, y;
          HelpWFun(&x, &y);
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

// @ 0x00801920
#pragma pack(push, 1)
struct C_00801920 { char pad[0x48]; int field; int Get(); };
#pragma pack(pop)
int C_00801920::Get() { return field; }

// @ 0x00801950
bool cSPUICursorManager::RunCustomCursorProc(int arg)
{
  if (mpCustomCursorWindow && mpCursorProc)
    return ((bool (*)(ICursorWindow*, ICursorProc*, int, int))SetWindowImageFromLayout)(mpCustomCursorWindow, mpCursorProc, arg, -1);
  return false;
}

// @ 0x00801980
void cSPUICursorManager::SetCustomCursorEnabled(bool enabled)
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
  SP::cIPropertyManager* pm = SP::PropertyManager();
  if (pm->GetPropertyList(0x5c770db7, propList.AsOutParam())) {
    const EA::Variant* prop;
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
bool cSPUICursorManager::FindGlobal(uint32_t k)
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
bool cSPUICursorManager::SetLocalCursor(uint32_t k)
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
bool cSPUICursorManager::FindCanvas(uint32_t k)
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
bool cSPUICursorManagerSecondaryBase::FindCanvasAdj(uint32_t k)
{
  __assume(this != 0);
  return static_cast<cSPUICursorManager*>(this)->FindCanvas(k);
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
  memcpy(dst, srcBegin, len * 2);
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
    CreateTempFileW(pathBuf, 0, 0, 0);
    TempFileStream fs(pathBuf);
    EA::IO::FileStream* realFs = fs.Stream();
    if (fs.Open(2, 6, 1, 0)) {
      EA::IO::IStream* stream = record->GetStream();
      unsigned size = stream->GetSize();
      EmptyCursorTag tag;
      VecBuf vec;
      vec.Init(size, &tag);
      stream->Read(vec.mpBegin, size);
      realFs->EA::IO::FileStream::Write(vec.mpBegin, size);
      realFs->EA::IO::FileStream::Close();
      result = LoadCursorFile(pathBuf, resource);
      EA::IO::File::Remove(pathBuf);
    }
  }
  return result;
}

// @ 0x00801e90
CursorMapIter CursorMap::Erase(CursorMapIter position)
{
  CursorNode* node = position.mpNode;
  mnSize = mnSize - 1;
  position.mpNode = (CursorNode *)(RBTreeIncrement((RBNode *)node));
  eastl::RBTreeErase(node, &mAnchor);
  wchar_t* begin = node->mValue.second.mName.mpBegin;
  int capBytes = ((int)node->mValue.second.mName.mpCapacity - (int)begin) & 0xfffffffe;
  if (capBytes > 2 && begin)
    operator delete[](begin);
  operator delete[](node);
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
      operator delete[](begin);
    operator delete[](node);
    baseNode = next;
  }
}

// @ 0x00801fd0
void __fastcall DestroyCursorManager(cSPUICursorManager* self)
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
  self->mpFactoryVtable = &vtbl_cEditorResource;
  self->mpVtable = &vtblCursorManagerBase;
}

// ---- items for AddCursor (0x00802050): the cursor map's value types with their constructors
namespace eastl {  }                  // 0x01667bac
struct CursorRecord : CursorInfo {
  CursorRecord() {
    mName.mpBegin = gEmptyString16;
    mName.mpEnd = gEmptyString16;
    mName.mpCapacity = gEmptyString16 + 1;
    mhCursor = 0;
  }
  CursorRecord(const CursorRecord& other) { CopyFrom(&other); }
  ~CursorRecord() {
    if (mName.mpCapacity - mName.mpBegin > 1 && mName.mpBegin)
      operator delete[](mName.mpBegin);
  }
};
struct CursorTableValue {
  const uint32_t first;
  CursorRecord second;
  CursorTableValue(const uint32_t& key, const CursorRecord& record) : first(key), second(record) {}
};
struct CursorTableIter {
  CursorNode* mpNode;
  CursorTableIter() : mpNode(0) {}
  CursorTableIter(CursorNode* node) : mpNode(node) {}
  CursorTableIter(const CursorTableIter& other) : mpNode(other.mpNode) {}
};
struct CursorInsertResult {  // eastl::pair<iterator, bool>
  CursorTableIter first;
  bool second;
  CursorInsertResult(const CursorTableIter& it, bool inserted) : first(it), second(inserted) {}
};
struct UniqueKeysTag {};
struct CursorTable : CursorMap {
  CursorTableIter DoInsertValueImpl(CursorNode* parent, const CursorTableValue& value, bool forceToLeft);  // 0x00801cf0
  CursorInsertResult DoInsertValue(const CursorTableValue& value, UniqueKeysTag);         // 0x00801f40
  CursorInsertResult insert(const CursorTableValue& value) { return DoInsertValue(value, UniqueKeysTag()); }
};

// eastl::rbtree::DoInsertValue for unique keys. AddCursor below only gets retail's registers when the compiler sees this body.
// @ 0x00801f40
CursorInsertResult CursorTable::DoInsertValue(const CursorTableValue& value, UniqueKeysTag)
{
  CursorNode* current = static_cast<CursorNode*>(mAnchor.mpNodeParent);
  CursorNode* lowerBound = EndNode();
  bool valueLessThanNode = true;
  while (current) {
    valueLessThanNode = value.first < current->mValue.first;
    lowerBound = current;
    if (valueLessThanNode)
      current = static_cast<CursorNode*>(current->mpNodeLeft);
    else
      current = static_cast<CursorNode*>(current->mpNodeRight);
  }
  CursorNode* parent = lowerBound;
  if (valueLessThanNode) {
    if (lowerBound != static_cast<CursorNode*>(mAnchor.mpNodeLeft)) {
      lowerBound = (CursorNode *)(eastl::RBTreeDecrement(lowerBound));
    } else {
      const CursorTableIter inserted(DoInsertValueImpl(lowerBound, value, false));
      return CursorInsertResult(inserted, true);
    }
  }
  if (lowerBound->mValue.first < value.first) {
    const CursorTableIter inserted(DoInsertValueImpl(parent, value, false));
    return CursorInsertResult(inserted, true);
  }
  return CursorInsertResult(CursorTableIter(lowerBound), false);
}

// The cursor manager as AddCursor and its callers see it: `this` in ecx and five stack arguments (ret 0x14).
struct CursorTableView : cSPUICursorManager {
  CursorTable& Table() { return static_cast<CursorTable&>(mCursorMap); }
  CursorNode* FindNode(uint32_t id) {
    CursorNode* node;
    mCursorMap.Find(&node, &id);
    return node;
  }
  bool CheckEntry(CursorTableIter it);                                                    // 0x00802850
  bool AddCursor(uint32_t id, const wchar_t* name, bool load, int hotspotX, int hotspotY);  // 0x00802050
};

// @ 0x00802050
bool CursorTableView::AddCursor(uint32_t id, const wchar_t* name, bool load, int hotspotX, int hotspotY)
{
  if (FindNode(id) == mCursorMap.EndNode()) {
    CursorInsertResult result = Table().insert(CursorTableValue(id, CursorRecord()));
    if (result.second) {
      CursorNode* it = result.first.mpNode;
      if (it != mCursorMap.EndNode()) {
        CursorInfo& info = it->mValue.second;
        // the header types +0x1c as a resource pointer; retail stores the cursor id there
        info.mpResource = reinterpret_cast<EA::COM::IRefCount*>(id);
        info.mHotspotX = hotspotX;
        info.mHotspotY = hotspotY;
        info.mName.assign(name);
        info.mhCursor = 0;
        if (load)
          return CheckEntry(it);
        return true;
      }
    }
  }
  return false;
}

// @ 0x00802160
bool cSPUICursorManager::AddStandardCursors()
{
  CursorTableView* table = static_cast<CursorTableView*>(this);
  table->AddCursor(0x1001, L"STD_None", 1, 0, 0);
  table->AddCursor(0x1005, L"STD_Center", 0, 0, 0);
  table->AddCursor(0x1004, L"STD_IBeam", 0, 0, 0);
  table->AddCursor(0x1006, L"cursor_link", 0, 0, 0);
  table->AddCursor(0x1007, L"STD_Help", 0, 0, 0);
  table->AddCursor(0x1008, L"STD_SizeNS", 0, 0, 0);
  table->AddCursor(0x1009, L"STD_SizeWE", 0, 0, 0);
  table->AddCursor(0x100a, L"STD_SizeNWSE", 0, 0, 0);
  table->AddCursor(0x100b, L"STD_SizeNESW", 0, 0, 0);
  table->AddCursor(0x100c, L"STD_SizeAll", 0, 0, 0);
  table->AddCursor(0x100d, L"cursor-dragselect", 1, 0, 0);
  table->AddCursor(0x1002, L"cursor-default", 1, 0, 0);
  table->AddCursor(0x1011, L"cursor-default-debug", 1, 0, 0);
  table->AddCursor(0x1003, L"cursor-wait", 1, 0, 0);
  table->AddCursor(0x1024, L"cursor-active-wait", 1, 0, 0);
  table->AddCursor(0x100e, L"cursor-magicwand", 1, 0, 0);
  table->AddCursor(0x100f, L"cursor-paint", 1, 0, 0);
  table->AddCursor(0x1010, L"cursor-eyedropper", 1, 0, 0);
  table->AddCursor(0x1012, L"cursor-default-alpha01", 1, 0, 0);
  table->AddCursor(0x1013, L"cursor-default-alpha02", 1, 0, 0);
  table->AddCursor(0x1014, L"cursor-default-alpha03", 1, 0, 0);
  table->AddCursor(0x1015, L"cursor-default-alpha04", 1, 0, 0);
  table->AddCursor(0x1016, L"cursor-default-alpha05", 1, 0, 0);
  table->AddCursor(0x1017, L"cursor-default-alpha06", 1, 0, 0);
  table->AddCursor(0x1018, L"cursor-default-alpha07", 1, 0, 0);
  table->AddCursor(0x1019, L"cursor-default-alpha08", 1, 0, 0);
  table->AddCursor(0x101a, L"cursor-default-alpha09", 1, 0, 0);
  table->AddCursor(0x101b, L"STD_Center-alpha01", 1, 0, 0);
  table->AddCursor(0x101c, L"STD_Center-alpha02", 1, 0, 0);
  table->AddCursor(0x101d, L"STD_Center-alpha03", 1, 0, 0);
  table->AddCursor(0x101e, L"STD_Center-alpha04", 1, 0, 0);
  table->AddCursor(0x101f, L"STD_Center-alpha05", 1, 0, 0);
  table->AddCursor(0x1020, L"STD_Center-alpha06", 1, 0, 0);
  table->AddCursor(0x1021, L"STD_Center-alpha07", 1, 0, 0);
  table->AddCursor(0x1022, L"STD_Center-alpha08", 1, 0, 0);
  table->AddCursor(0x1023, L"STD_Center-alpha09", 1, 0, 0);
  CursorNode* it;
  uint32_t key = 0x1003;
  mCursorMap.Find(&it, &key);
  mpOverrideCursor = (it != mCursorMap.EndNode()) ? &it->mValue.second : 0;
  return true;
}

struct il2c_bi_i_s008024e0 { int m0; __forceinline il2c_bi_i_s008024e0(int p0) { m0 = p0; } il2c_bi_i_s008024e0(const il2c_bi_i_s008024e0&); };
struct C_00e5c780_s008024e0 { void FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x008024e0
bool cSPUICursorManager::Remove(uint32_t k)
{
    int x4;
    int v_l4;
    int t1005 = (int)this; int& t1005_r = t1005;
    int t1009 = t1005_r + 12;
    *(int*)&(x4) = (int)k;
    ((C_00e5c780_s008024e0*)t1009)->FUN_00e5c780((unsigned int)(((int)((int)&v_l4))), (unsigned int)(((int)((int)&x4))));
    int t1014 = *(volatile int*)&v_l4;
    if (t1014 != (t1005_r + 16)) {
        int t1016 = t1014 + 20;
        if (t1016 == *(int*)((char*)t1005_r + 48)) {
            *(int*)((char*)t1005_r + 48) = 0;
        }
        if (t1016 == *(int*)((char*)t1005_r + 44)) {
            *(int*)((char*)t1005_r + 44) = 0;
        }
        if (t1016 == *(int*)((char*)t1005_r + 56)) {
            *(int*)((char*)t1005_r + 56) = 0;
        }
        if (t1016 == *(int*)((char*)t1005_r + 52)) {
            *(int*)((char*)t1005_r + 52) = 0;
        }
        typedef bool (cSPUICursorManager::*DestroyFn)(il2c_bi_i_s008024e0);
        bool t1023 = (((cSPUICursorManager*)t1005_r)->*reinterpret_cast<DestroyFn>(&cSPUICursorManager::DestroyEntry))(il2c_bi_i_s008024e0(t1014));
        typedef void (CursorMap::*EraseFn)(void*, il2c_bi_i_s008024e0);
        (((CursorMap*)t1009)->*reinterpret_cast<EraseFn>(&CursorMap::Erase))(&x4, il2c_bi_i_s008024e0(t1014));
        if (*(unsigned char*)((char*)t1005_r + 64) != 0) {
            if (*(int*)((char*)t1005_r + 56) != 0) {
                ((cSPUICursorManager*)t1005_r)->Refresh();
            }
        }
        return t1023;
    }
    return false;
}

// @ 0x00802580
bool cSPUICursorManager::Clear()
{
  while (mCursorMap.mnSize != 0) {
    CursorNode* node = static_cast<CursorNode*>(mCursorMap.mAnchor.mpNodeLeft);
    mCursorMap.mnSize--;
    RBTreeIncrement((RBNode *)node);
    eastl::RBTreeErase(node, &mCursorMap.mAnchor);
    wchar_t* begin = node->mValue.second.mName.mpBegin;
    int capBytes = ((int)node->mValue.second.mName.mpCapacity - (int)begin) & 0xfffffffe;
    if (capBytes > 2 && begin)
      operator delete[](begin);
    operator delete[](node);
  }
  return true;
}

struct CursorCount_008025e0 {
    volatile long mValue;
    CursorCount_008025e0() { _InterlockedExchange(&mValue, 0); }
};
struct CursorObject_008025e0 {
    CursorCount_008025e0 mRefCount;   // +0x04
    CursorObject_008025e0() {}
    virtual void Slot0() = 0;
};
struct CursorFactory_008025e0 {
    CursorFactory_008025e0() {}
    virtual void Slot0() = 0;
};
struct CursorAnchor_008025e0 {
    CursorAnchor_008025e0* mpRight;
    CursorAnchor_008025e0* mpLeft;
    CursorAnchor_008025e0* mpParent;
    char mColor;
};
struct CursorMap_008025e0 {
    int mCompare;
    CursorAnchor_008025e0 mAnchor;   // +0x04
    int mnSize;                          // +0x14
    int mAllocator;                      // +0x18
    CursorMap_008025e0() : mAnchor(), mnSize(0) { Reset(); }
    void Reset()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct CursorManager_008025e0 : CursorObject_008025e0, CursorFactory_008025e0 {
    CursorMap_008025e0 mCursorMap;   // +0x0c
    bool mbInitialized;   // +0x28
    void* mpLocalCursor;   // +0x2c
    void* mpGlobalCursor;   // +0x30
    void* mpCanvasCursor;   // +0x34
    void* mpActiveCursor;   // +0x38
    void* mpOverrideCursor;   // +0x3c
    bool mbCursorVisible;   // +0x40
    bool mbField41;   // +0x41
    bool mbUseLocalCursor;   // +0x42
    bool mbField43;   // +0x43
    bool mbCustomCursorEnabled;   // +0x44
    void* mpAttachment;   // +0x48
    void* mpAttachmentParent;   // +0x4c
    void* mpCustomCursorWindow;   // +0x50
    void* mpCursorProc;   // +0x54
    int mHideCount;   // +0x58
    CursorManager_008025e0();
    virtual void Slot0() = 0;
};
// @ 0x008025e0
CursorManager_008025e0::CursorManager_008025e0()
    : mbInitialized(false),
      mpLocalCursor(0),
      mpGlobalCursor(0),
      mpCanvasCursor(0),
      mpActiveCursor(0),
      mpOverrideCursor(0),
      mbCursorVisible(true),
      mbField41(true),
      mbUseLocalCursor(true),
      mbField43(false),
      mbCustomCursorEnabled(false),
      mpAttachment(0),
      mpAttachmentParent(0),
      mpCustomCursorWindow(0),
      mpCursorProc(0),
      mHideCount(0)
{
    LoadAttachmentOffsets();
}

// @ 0x00802680
bool cSPUICursorManager::Shutdown()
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
__declspec(noinline) bool cSPUICursorManager::LoadCursorInfo(CursorInfo* info)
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
bool cSPUICursorManager::DestroyEntry(CursorMapIter it)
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
void cSPUICursorManager::Refresh()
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
  ((ICursorCanvas*)SP::Canvas())->SetCursorHandle(handle);
}

// @ 0x00802850
bool cSPUICursorManager::CheckEntry(CursorNode* it)
{
  if (it == mCursorMap.EndNode())
    return false;
  bool ok = LoadCursorInfo(&it->mValue.second);
  _ReadWriteBarrier();
  return ok;
}
