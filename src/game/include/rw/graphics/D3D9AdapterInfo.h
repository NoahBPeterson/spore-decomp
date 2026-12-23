// rw::graphics::D3D9AdapterInfo: the display formats and modes of one Direct3D adapter (0x44 bytes).
// Hand-maintained.  Layout = the dev PDB, confirmed by retail 0x007cce50 (stride 0x44, numDisplayFormats +0x10, displayFormat +0x14).
#ifndef GAME_RW_GRAPHICS_D3D9ADAPTERINFO_H
#define GAME_RW_GRAPHICS_D3D9ADAPTERINFO_H
#include "_D3DDISPLAYMODE.h"
#include "_D3DFORMAT.h"
#include "rw/Resource.h"
#include "rw/ResourceDescriptor.h"

namespace rw {
namespace graphics {

class D3D9AdapterInfo {
 public:
  struct D3D9DisplayFormat {
    _D3DFORMAT format;                                         // 0x000
    unsigned int numModes;                                     // 0x004
    _D3DDISPLAYMODE* modes;                                    // 0x008
  };

  static unsigned int GetNumAdapters();                                  // 0x011f8300
  static rw::ResourceDescriptor GetResourceDescriptor(unsigned int numAdapters);  // 0x011f8a40
  static D3D9AdapterInfo* Initialize(const rw::Resource& resource, unsigned int numAdapters);  // 0x011f88c0

  unsigned int numDeviceTypes;                                 // 0x000
  int deviceType[3];                                           // 0x004 (_D3DDEVTYPE)
  unsigned int numDisplayFormats;                              // 0x010
  D3D9DisplayFormat displayFormat[4];                          // 0x014
};

}  // namespace graphics
}  // namespace rw

#endif  // GAME_RW_GRAPHICS_D3D9ADAPTERINFO_H
