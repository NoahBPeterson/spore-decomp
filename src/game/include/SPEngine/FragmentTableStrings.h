// The strings of the shader fragment tables, as the two table readers use them: the vertex table's 0x006ff750 and the
// pixel table's 0x006fc780. eastl's string functions are inlined there.
#ifndef GAME_SPENGINE_FRAGMENTTABLESTRINGS_H
#define GAME_SPENGINE_FRAGMENTTABLESTRINGS_H
#include <string.h>
#include "game/types.h"
#include "EA/IO/StreamAdapter.h"

struct D_0047bf30 { int FUN_0047bf30(int n, int c); };                           // 0x0047bf30, append(n, c)
extern wchar_t gEmptyString16[];                                               // 0x01667bac
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* pFile, int line);
void operator delete[](void* p) throw();

namespace FragmentTable {

struct String {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  int   mAllocator;

  __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  __forceinline char& operator[](uint32_t i) { return mpBegin[i]; }
  __forceinline char* erase(char* first, char* last)
  {
    if (first != last) {
      memmove(first, last, (size_t)(mpEnd - last) + 1);
      mpEnd -= (last - first);
    }
    return first;
  }
  __forceinline void resize(uint32_t n)
  {
    const uint32_t length = (uint32_t)(mpEnd - mpBegin);
    if (n < length)
      erase(mpBegin + n, mpEnd);
    else if (n > length)
      ((D_0047bf30*)this)->FUN_0047bf30(n - length, 0);
  }
};

// Reads a string with its length in front of it.
__forceinline bool ReadString(EA::IO::IStream* stream, String& s)
{
  int32_t length;
  if (EA::IO::ReadInt32(stream, &length, 1, 0)) {
    s.resize(length);
    return EA::IO::ReadBytes(stream, &s[0], length);
  }
  return false;
}

// A temporary string of n times the character c.
struct FilledString : String {
  __forceinline FilledString(uint32_t n, char c)
  {
    AllocateSelf(n + 1);
    memset(mpBegin, (unsigned char)c, n);
    mpEnd = mpBegin + n;
    *mpEnd = 0;
  }
  __forceinline ~FilledString()
  {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      operator delete[](mpBegin);
  }
  __forceinline void AllocateSelf(uint32_t n)
  {
    if (n > 1) {
      mpBegin = (char*)operator new[](n, "Graphics", 0, 0,
          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
      mpCapacity = mpBegin + n;
    } else {
      mpBegin = (char*)gEmptyString16;
      mpCapacity = mpBegin + 1;
    }
  }
};

// Reads over a string that is not kept.
__forceinline void SkipString(EA::IO::IStream* stream)
{
  int32_t length;
  EA::IO::ReadInt32(stream, &length, 1, 0);
  const uint32_t n = length;
  FilledString skipped(n, ' ');
  EA::IO::ReadBytes(stream, skipped.mpBegin, skipped.size());
}

}  // namespace FragmentTable

#endif  // GAME_SPENGINE_FRAGMENTTABLESTRINGS_H
