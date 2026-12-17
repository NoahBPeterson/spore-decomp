// Trade item info: look a resource key up and keep its text.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int uint32_t;

struct ResourceKey {
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
};

struct string16 {
  void assign(const wchar_t* b, const wchar_t* e);  // 0x00423650
};

struct TextObject {
  const wchar_t* GetText();  // 0x00414e10
};

struct IRefObject {
  virtual void AddRef();
  virtual void Release();
  virtual void Slot2();
  virtual IRefObject* AsInterface(uint32_t id);
};

struct RefHolder {
  IRefObject* p;
  RefHolder() : p(0) {}
  ~RefHolder() {
    if (p)
      p->Release();
  }
  IRefObject** Reset() {
    if (p) {
      IRefObject* old = p;
      p = 0;
      old->Release();
    }
    return &p;
  }
};

struct IResourceManager {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual bool GetResource(ResourceKey* key, IRefObject** out, int a, int b, int c, int d);  // +0xc
};
IResourceManager* GetManager();  // 0x0067dcd0

class cSPUITradeItemInfo {
public:
  void SetKeyString(ResourceKey* key, string16* str, int index);  // 0x00e3ce60
  uint32_t pad0[0x580 / 4];
  ResourceKey mKeys[7];  // +0x580
};

// @ 0x00e3ce60
void cSPUITradeItemInfo::SetKeyString(ResourceKey* key, string16* str, int index) {
  if (key->instanceID == 0)
    return;
  ResourceKey k = *key;
  k.typeID = 0x30bdee3;  // look it up as a text resource
  RefHolder ref;
  ResourceKey* slot = &mKeys[index];
  slot->instanceID = 0;
  slot->groupID = 0;
  slot->typeID = 0;
  IResourceManager* mgr = GetManager();
  if (mgr->GetResource(&k, ref.Reset(), 0, 0, 0, 0)) {
    TextObject* obj = ref.p ? (TextObject*)ref.p->AsInterface(0x30bdee3) : 0;
    const wchar_t* s = obj->GetText();
    const wchar_t* e = s;
    while (*e)
      ++e;
    str->assign(s, s + (e - s));
    *slot = *key;
    slot->typeID = 0x2f7d0004;
  }
}
