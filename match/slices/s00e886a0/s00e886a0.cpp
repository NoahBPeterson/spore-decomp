// A spatial object view that keeps a counted reference to the object's city-territory interface.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int uint32_t;

struct IRefObject {
  virtual void AddRef();
  virtual void Release();
  virtual void* Slot2();
  virtual void* AsInterface(uint32_t id);
};

struct TerritoryObject : IRefObject {
  char pad[0x108 - 4];
  char mOwned;  // +0x108
};

struct TerritoryView {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void SetShown(bool v);  // +0x10
  char pad[0x34 - 4];
  TerritoryObject* mpObject;  // +0x34
  void MakeView_740(void* a, void* b, void* c, void* d);  // 0x00e92740
  void MakeView(void* a, void* b, void* c, void* d);
};

// @ 0x00e886a0
void TerritoryView::MakeView(void* a, void* b, void* c, void* d) {
  MakeView_740(a, b, c, d);
  TerritoryObject* obj = a ? (TerritoryObject*)((IRefObject*)a)->AsInterface(0xed7fc07) : 0;
  TerritoryObject* old = mpObject;
  if (obj != old) {
    if (obj)
      obj->AddRef();
    mpObject = obj;
    if (old)
      old->Release();
  }
  SetShown(mpObject->mOwned == 0);
}
