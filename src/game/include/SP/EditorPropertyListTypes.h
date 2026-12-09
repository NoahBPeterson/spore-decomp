// Hand-written (not generated): the property-list and editor-save stand-in types SPBake/SPEditorSpeciesManager.cpp defines
// GetEditorPropertyList / SaveEditorPropertyList / CopyEditorPropertyList against, moved out of that file so callers can name them.
// Only the vtable slots the code calls are named (PV(n) fills the others).
#ifndef GAME_SP_EDITORPROPERTYLISTTYPES_H
#define GAME_SP_EDITORPROPERTYLISTTYPES_H
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include <new>
extern "C" void EASTL_allocator_deallocate(void* p); // 0x00f47380
#define PV(n) virtual void pv##n();
namespace EA {
template <typename T>
class AutoRefCount_s005b_eaf0 {
 public:
  T* mpObject;
  AutoRefCount_s005b_eaf0() : mpObject(0) {}
  AutoRefCount_s005b_eaf0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s005b_eaf0() { if (mpObject) mpObject->Release(); }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
  T*& AsOutParam() {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return mpObject;
  }
};
}
namespace EA {
struct Variant_s005b_eaf0 {
  uint32_t mData[4];
  unsigned short mFlags;   // +0x10
  unsigned short mTypeId;  // +0x12
  Variant_s005b_eaf0() : mFlags(0), mTypeId(0) {}
  ~Variant_s005b_eaf0() {
    if (mFlags & 4)
      Destruct(0);  // 0x0093db80 (EA::Variant::Destruct)
  }
  void Destruct(int);                                       // EA::Variant::Destruct 0x0093db80
  Variant_s005b_eaf0& operator=(const int& v);                         // Variant_SetU32 (0x00422eb0)
  void SetResourceKey(int a, int b, uint32_t v, int c, int d);  // FUN_0093dd80
};
}
namespace EA {
namespace ResourceMan {
class IResourceManager_s005b_eaf0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
  virtual class IRecord* GetDatabaseFor(const Key& key, int a, int b);  // +0x30 (name guessed)
};
}
}
namespace EA {
namespace ResourceMan {
IResourceManager_s005b_eaf0* GetManager_s005b_eaf0();
}
}
namespace EA {
namespace ResourceMan {
class IDatabase {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual uint32_t GetAccessFlags();  // +0x20 (name guessed)
};
}
}
namespace eastl {
template <typename T>
class sp_vector_s005b_eaf0 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  sp_vector_s005b_eaf0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~sp_vector_s005b_eaf0() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      EASTL_allocator_deallocate(mpBegin);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  T* DoInsertValue(T* position, const T& value);
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
};  // namespace eastl
}
namespace EA {
namespace ResourceMan {
class Key_s005b_eaf0 {
 public:
  unsigned int mInstance;
  unsigned int mType;
  unsigned int mGroup;
};
}
}
static inline const EA::ResourceMan::Key& AsResKey(const EA::ResourceMan::Key_s005b_eaf0& k)
{
  return reinterpret_cast<const EA::ResourceMan::Key&>(k);
}
struct Property_s005b_eaf0 {
  union {
    bool mBool;
    int mInt32;
  };
  char pad04[0x12 - 4];
  unsigned short mType;  // +0x12
  int* GetInt();         // Property::GetInt (0x0041e990)
};
namespace App {
class PropertyList_s005b_eaf0 {
 public:
  virtual void AddRef();  // 0x00432be0 (App::PropertyList::AddRef)
  virtual void Release();
  PV(2) PV(3) PV(4)
  virtual void SetProperty(uint32_t id, const EA::Variant_s005b_eaf0& value);   // +0x14
  virtual void RemoveProperty(uint32_t id);                         // +0x18
  PV(7) PV(8)
  virtual bool GetProperty(uint32_t id, Property_s005b_eaf0*& result);         // +0x24
  virtual Property_s005b_eaf0* GetPropertyObject(uint32_t id);                 // +0x28
  PV(11) PV(12)
  virtual void SetParent(PropertyList_s005b_eaf0* parent);                     // +0x34
  PV(14) PV(15)
  PV(16)
  virtual void GetPropertyIDs(eastl::sp_vector_s005b_eaf0<uint32_t>& out);     // +0x44
};
}
namespace App {
class PropertyListSource {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual bool HasPropertyList(uint32_t instanceID, uint32_t groupID);                         // +0x28
  virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList_s005b_eaf0*& result);  // +0x2c
};
}
namespace Editor {
class cPropertyList : public App::PropertyList_s005b_eaf0 {
 public:
  cPropertyList();
  char pad[0x38 - 4];
  void AddRef();
};
}
namespace SP {
App::PropertyListSource* PropertyManager_s005b_eaf0();
}
namespace SP {
bool GetPropertyAsKey(App::PropertyList_s005b_eaf0* list, uint32_t id, EA::ResourceMan::Key* key);
}
namespace SP {
bool GetPropertyKeys(App::PropertyList_s005b_eaf0* list, uint32_t id, int* count, EA::ResourceMan::Key** keys);  // 0x006a0ae0
}
namespace SP {
EA::ResourceMan::IDatabase* GetSaveArea(uint32_t id);
}
namespace SP {
bool SaveResource(App::PropertyList_s005b_eaf0* list, EA::ResourceMan::IDatabase* db, int flags);
}
namespace SP {
class IObjectTemplateDB_s005b_eaf0 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
  PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27)
  virtual void AddTemplate(const EA::ResourceMan::Key& key);        // +0x70
  virtual void InvalidateTemplate(const EA::ResourceMan::Key& key, int b);  // +0x74
};
}
namespace SP {
IObjectTemplateDB_s005b_eaf0* ObjectTemplateDB_s005b_eaf0();
}
static inline uint32_t PropListGroup(uint32_t group) { return (group & 0xffffe5ff) | 0xe500; }
struct ListNode {
  ListNode* mpNext;
  ListNode* mpPrev;
  uint32_t mGroup;
  uint32_t mInstance;
};
namespace Simulator {
class cCollectableItems {
 public:
  cCollectableItems();
  virtual void AddRef();
  virtual void Release();
  bool Load(uint32_t instance, uint32_t group, int flags);    // FUN_00599440
  struct ListNode* GetItemList();                              // FUN_005939a0
  bool IsRare(uint32_t group, uint32_t instance);             // FUN_00595190
  void AddItem(uint64_t item, int flags);                     // FUN_00596da0
  void FinishedLoading();                                     // FUN_005942e0
  char pad[0x6dac - 4];
};
}
namespace Simulator {
uint64_t MakeItemID(uint32_t group, uint32_t instance);       // FUN_00593980
}
#undef PV

int GetEditorPropertyList(const EA::ResourceMan::Key& key, App::PropertyList_s005b_eaf0*& result);   // 0x005bf0e0
bool SaveEditorPropertyList(const EA::ResourceMan::Key_s005b_eaf0& key, App::PropertyList_s005b_eaf0* list, int flags, EA::ResourceMan::IDatabase* db);   // 0x005bf120
bool CopyEditorPropertyList(const EA::ResourceMan::Key& dst, const EA::ResourceMan::Key& src, App::PropertyList_s005b_eaf0** result, EA::ResourceMan::IDatabase* db);   // 0x005bf3a0

#endif  // GAME_SP_EDITORPROPERTYLISTTYPES_H
