#ifndef GAME_EA_IO_MEMORYSTREAMSTANDINS_H
#define GAME_EA_IO_MEMORYSTREAMSTANDINS_H
// The memory stream under the name UTFSpore_Win32/EAStreamMemory.cpp defines it by, for the files that call it.
namespace EA {
namespace IO {
struct MemoryStream_s0093_b9e0 {
    bool SetData(void*, unsigned int, unsigned char, unsigned char, void*);  // 0x0093be30
    bool SetSizeEx(unsigned int size);                                       // 0x0093c130
};
} }
#endif
