// src/game/SPGonzago/SPAudioCityMusicSummarizer.cpp -- migrated from slice(s) s00ea34f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioCityMusicSummarizer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/FunctionalMatch/DeclareParam.h"
#include "EA/Stopwatch.h"
#include "cSPUILayout.h"
#include <string.h>
namespace EA { namespace ResourceMan { class Key; } }
class KeyVector {  // defined in SPGonzago/SPStarManager.cpp
public:
    void DoInsertValue(EA::ResourceMan::Key* pos, const EA::ResourceMan::Key& value);  // 0x004e3e10
};

// ---- items of slice s00ea34f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
struct MatchParam {
  u32 mType_00;
  u32 mGroup_04;
  u32 mName_08;
};
struct ParamVec {
  MatchParam* mpBegin_00;
  MatchParam* mpEnd_04;
  MatchParam* mpCap_08;
  void Insert(const MatchParam& value)
  {
    MatchParam* slot = mpEnd_04;
    if (slot < mpCap_08) {
      mpEnd_04 = slot + 1;
      if (slot)
        *slot = value;
    } else {
      ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)slot, *(const EA::ResourceMan::Key*)&value);
    }
  }
};
static __forceinline const MatchParam& AsParam(const SP::FunctionalMatch::DeclareParam& d)
{
  return *(const MatchParam*)&d;
}
// ---- items of slice s00ea34f0 end

// @ 0x00ea42c0
bool __stdcall FUN_00ea42c0(const MatchParam* param, ParamVec* vec)
{
  bool matches = param->mGroup_04 == 0x4f684a4;
  if (matches)
    vec->Insert(AsParam(SP::FunctionalMatch::DeclareParam(0x2dc9d1e, 0x4f684a4)));
  return matches;
}

// constant getter: mov eax, imm32; ret 4 (one stack arg, __stdcall)
// @ 0x00ea42b0
unsigned __stdcall FUN_0000ea42b0(int) { return 0x04f684a4u; }
