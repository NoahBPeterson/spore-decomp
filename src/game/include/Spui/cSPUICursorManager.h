// Hand-written header (not generated): cSPUICursorManager as Spui/SPUICursorManager.cpp defines it, so callers can name it.
#pragma once

#include "game/types.h"
#include "EA/COM/IRefCount.h"
#include "cISPUICursorAttachment.h"
#include "eastl/map.h"
#include "eastl/string.h"

struct ICursorWindow;
struct ICursorProc;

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

struct cSPUICursorManager;

struct cSPUICursorManagerVtable {
  void* slots[13];
  void (__thiscall* GetCursorPosition)(cSPUICursorManager*, int*, int*);  // +0x34 (slot 13)
  void (__thiscall* OnMouseMove)(cSPUICursorManager*, float, float);      // +0x38 (slot 14)
};

struct cSPUICursorManagerPrimaryBase {
  cSPUICursorManagerVtable* mpVtable;  // +0x00
  int mRefCount;           // +0x04
};

struct cSPUICursorManagerSecondaryBase {
  void* mpFactoryVtable;           // +0x08
  bool FindCanvasAdj(uint32_t k);  // 0x00801c70
};

struct cSPUICursorManager : cSPUICursorManagerPrimaryBase, cSPUICursorManagerSecondaryBase {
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
  bool IsDefaultCursor();                                                         // 0x00801400
  cISPUICursorAttachment* GetAttachment();                                        // 0x00801920
  uint32_t GetCursor();                                                           // 0x008013c0
  void* GetSystem();                                                              // 0x008013b0
  void SetFlag(bool on);                                                          // 0x00801930
  int Init();                                                                     // 0x008014c0
  void OnMouseMove(float x, float y);                                             // 0x008016e0
  bool SetCursorAttachment(cISPUICursorAttachment* attachment);                   // 0x008017f0
  bool RunCustomCursorProc(int arg);                                              // 0x00801950
  void SetCustomCursorEnabled(bool enabled);                                      // 0x00801980
  bool FindGlobal(uint32_t k);                                                    // 0x00801b60
  bool SetLocalCursor(uint32_t k);                                                   // 0x00801bb0
  bool FindCanvas(uint32_t k);                                                    // 0x00801c10
  uint32_t AddCursor(uint32_t id, const wchar_t* name, int load, int a, int b);  // 0x00802050
  int AddStandardCursors();                                                       // 0x00802160
  bool Remove(uint32_t k);                                                        // 0x008024e0
  bool Clear();                                                                   // 0x00802580
  bool Shutdown();                                                                // 0x00802680
  bool LoadCursorInfo(CursorInfo* info);                                          // 0x008026e0
  __declspec(noinline) bool DestroyEntry(CursorMapIter it);                      // 0x008027a0
  void Refresh();                                                                 // 0x008027e0
  bool CheckEntry(CursorNode* it);                                                // 0x00802850
};

cSPUICursorManager* GetCursorTable();  // 0x0067cab0
