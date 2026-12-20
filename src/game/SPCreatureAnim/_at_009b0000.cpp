// src/game/SPCreatureAnim/_at_009b0000.cpp -- migrated from slice s009b2340
// Function bodies keep the slice's code; the holder struct is a local stand-in because no
// canonical header defines creature_part_caps_holder.  Each function keeps its '// @ 0xVA' marker.

namespace nSPCreatureAnim {

// creature_part_caps lives at +8 of this holder; GetCap looks a FOURCC up in mNames[32]
// (0-terminated) and returns mValues[i], or the default if absent.
struct creature_part_caps_holder {
  unsigned long mFlags;                        // +0x00: OR of flags for all listed caps
  unsigned long mFlagsOn;                      // +0x04: OR of flags for enabled caps
  unsigned long mNames[32];                    // +0x08: FOURCC list (0-terminated)
  bool mValues[32];                            // +0x88: per-slot enabled byte

  bool GetCap(unsigned long fourcc, bool bDefault) const;  // 0x009b3050
  bool HasCap(unsigned long fourcc) const;                 // 0x009b30e0
  void SetCap(unsigned long fourcc, bool bValue);          // 0x009b3090
  unsigned long GetFreeSlot() const;                       // 0x009b3110
  __declspec(noinline) void Recompute();                   // 0x009b3010
};

unsigned long CapFlag(unsigned long fourcc);               // 0x009b2f90

// @ 0x009b2f90
unsigned long CapFlag(unsigned long fourcc) {
  switch (fourcc) {
  case 0x74667370: return 0x10;
  case 0x70737267: return 0x40;
  case 0x626d696c: return 2;
  case 0x6e697073: return 8;
  case 0x7274736e: return 0x80;
  case 0x746f6f66: return 4;
  case 0x746f6f72: return 1;
  case 0x74756f6d: return 0x20;
  default:         return 0;
  }
}

// @ 0x009b3050
bool creature_part_caps_holder::GetCap(unsigned long fourcc, bool bDefault) const {
  for (unsigned long i = 0; i < 32; ++i) {
    unsigned long name = mNames[i];
    if (name == 0)
      break;
    if (fourcc == name)
      return mValues[i];
  }
  return bDefault;
}

// @ 0x009b3010
void creature_part_caps_holder::Recompute() {
  mFlagsOn = 0;
  mFlags = 0;
  unsigned long i = 0;
  const unsigned long* p = mNames;
  for (; i < 32; ++i, ++p) {
    unsigned long fourcc = *p;
    if (fourcc == 0)
      return;
    unsigned long flag = CapFlag(fourcc);
    mFlags |= flag;
    if (mValues[i])
      mFlagsOn |= flag;
  }
}

// @ 0x009b30e0
bool creature_part_caps_holder::HasCap(unsigned long fourcc) const {
  for (unsigned long i = 0; i < 32; ++i) {
    unsigned long name = mNames[i];
    if (name == 0)
      break;
    if (fourcc == name)
      return true;
  }
  return false;
}

}  // namespace nSPCreatureAnim
