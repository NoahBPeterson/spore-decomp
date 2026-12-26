// The input layer's resource loader.
#include <string.h>

void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void operator delete[](void* p);  // 0x00f47380

namespace eastl {
class allocator;
template <class T, class Allocator> class basic_string;
}
namespace EA {
typedef eastl::basic_string<wchar_t, eastl::allocator> String16_t;
String16_t* ConvertToString16(String16_t* pOut, const char* p, unsigned int n);  // 0x0093c5a0
namespace Input {
class TriggerMap;
int ParseTriggerConfigText(TriggerMap* pMap, const char* pBegin, const char* pEnd, char* pPlatform);  // 0x008d5c50
}
namespace ResourceMan { class Manager; }
}
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }  // 0x0067dcd0
extern "C" int OpenRecordAsStream(int arg, int* pOut);         // 0x00686490
struct ClearTwo { void clear(); };                             // 0x008d49b0

struct InputEvent {
  int mData[7];
  InputEvent(int d, int e, int f, char g, int c, char h);      // 0x008d34f0
};
struct OwnerNode;
struct cMsgQueue {
  void Remove(OwnerNode* node);                                // 0x008d3b10
  void Cancel(OwnerNode* node);                                // 0x008d41b0
};
extern cMsgQueue gMsgQueue;                                    // 0x0167bef0

struct IActor;
void RequestAction(unsigned id, void* a2, IActor* actor);      // 0x00b18ef0

extern char g_13f09b4[];                                       // 0x013f09b4 (allocation name)
extern char g_141c920[];                                       // 0x0141c920 ("Windows")

struct WideString_s00b19f70 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAllocator;
};

struct ResourceKey_s00b19f70 {
  int instance, type, group;
  ResourceKey_s00b19f70() : instance(0), type(0), group(0) {}
};

struct ResourceManager_s00b19f70 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void GetKeyFromName(ResourceKey_s00b19f70* key, const wchar_t* name, unsigned typeId, unsigned groupId);  // +0x78
};

struct Stream_s00b19f70 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual int GetSize();                                       // +0x1c
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void Read(void* data, int size);                     // +0x30
};

struct cInput {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void OnLoaded(void* owner);                          // +0x28
  char pad04[0x74 - 4];
  InputEvent mEvent;             // +0x74
  char mTriggerMap[0xec - 0x90];  // +0x90 (EA::Input::TriggerMap)
  char mName[0x10];              // +0xec (eastl string)
  bool LoadResource(const char* name, void* owner, char flag);
};

struct BasicString {  // assign: defined in SPGonzago/InteractionAgent.cpp
  BasicString* assign(const char* pBegin, const char* pEnd);
};

// @ 0x00b19f70
bool cInput::LoadResource(const char* name, void* owner, char flag) {
  ResourceKey_s00b19f70 key;
  Stream_s00b19f70* stream = 0;
  ResourceManager_s00b19f70* manager = (ResourceManager_s00b19f70*)SP::ResourceManager();
  {
    WideString_s00b19f70 wide;
    WideString_s00b19f70* converted =
        (WideString_s00b19f70*)EA::ConvertToString16((EA::String16_t*)&wide, name, (unsigned)-1);
    manager->GetKeyFromName(&key, converted->mpBegin, 0x24a0e52, 0x24a4f5a);
    if (((wide.mpCapacity - wide.mpBegin) > 1) && wide.mpBegin) operator delete[](wide.mpBegin);
  }

  OpenRecordAsStream((int)&key, (int*)&stream);

  ((BasicString*)mName)->assign(name, name + strlen(name));
  if (flag != 0) ((ClearTwo*)mTriggerMap)->clear();

  if (stream != 0) {
    int size = stream->GetSize();
    char* buffer = (char*)operator new(size + 1, g_13f09b4, 0, 0, 0, 0);
    stream->Read(buffer, size);
    EA::Input::ParseTriggerConfigText((EA::Input::TriggerMap*)mTriggerMap, buffer, buffer + size, g_141c920);
    operator delete[](buffer);

    gMsgQueue.Remove((OwnerNode*)&mEvent);
    mEvent = InputEvent((int)mTriggerMap, (int)&RequestAction, (int)this, 0, 0, -2);
    gMsgQueue.Cancel((OwnerNode*)&mEvent);

    if (owner != 0) OnLoaded(owner);
    return true;
  }
  return false;
}
