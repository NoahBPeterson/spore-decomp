// src/game/SPGonzago/_at_00c62990.cpp -- the mission tag-string lookup at 0x00c62990.
#include "game/types.h"
#include "eastl/string.h"
#include "SP/Accessor.h"
#include "SP/cString.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cIPropertyManager.h"
#define STANDIN_SPOBJECT_TAGSTRING
#include "SPGonzago/StandInCallees.h"
namespace SP { class cPropertyList; extern "C" bool GetPropertyAsText(cPropertyList const* list, unsigned int key, cString* out) throw(...); }
struct Mission { int FUN_00c62710(); };   // 0x00c62710, SPGonzago/_at_00c60000.cpp
void operator delete[](void*);            // 0x00f47380

// @ 0x00c62990
bool __fastcall M_C62990(void* self, int _e, int key, eastl::basic_string<wchar_t>* out)
{
  if (key == 0x581c7d4c) {
    int id = ((Mission*)self)->FUN_00c62710();
    if (id != 0) {
      SP::cPropertyList* list;
      SP::PropertyManager()->GetPropertyList(id, 0x30608f0b, &list);
      SP::cString str;
      SP::GetPropertyAsText(list, 0x3068d95d, &str);
      const wchar_t* text = str.c_str();
      cWString local;
      local.mpBegin = 0;
      local.mpEnd = 0;
      local.mpCapacity = 0;
      local.RangeInitialize(text);
      if ((void*)&local != (void*)out) out->assign(local.mpBegin, local.mpEnd);
      int bytes = ((char*)local.mpCapacity - (char*)local.mpBegin) & -2;
      if (bytes > 2 && local.mpBegin) operator delete[](local.mpBegin);
      return true;
    }
  }
  union { int (SPObject::*f)(unsigned int, MissionWideStringAlloc*); bool (SPObject::*b)(unsigned int, MissionWideStringAlloc*); } tag = { &SPObject::GetTagString };
  return (((SPObject*)self)->*tag.b)(key, (MissionWideStringAlloc*)out);
}
