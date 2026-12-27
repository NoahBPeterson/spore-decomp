// The import/export object's message handler. It has its own file: seeing the body of ImportAssets changes how it compiles.

#include "game/types.h"

struct VecHandle { void* mpBegin; uint32_t a; uint32_t b; uint32_t c; uint32_t d; };
struct HandlerStub {
  bool Handler(uint32_t id, void* p);
  void ImportAssets(void* a, VecHandle* out);   // 0x005fd260 (ret 8), SPEditors/SPThumbnailImportExport.cpp
};

// @ 0x005fda40
bool HandlerStub::Handler(uint32_t id, void* p)
{
  if (id != 0x24ce123 || !p)
    return true;
  VecHandle v;
  v.mpBegin = 0; v.a = 0; v.b = 0;
  ImportAssets(p, &v);
  if (v.mpBegin && ((int*)v.mpBegin)[-1]) operator delete(v.mpBegin);
  return true;
}
