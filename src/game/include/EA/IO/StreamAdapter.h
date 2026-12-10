// src/game/include/EA/IO/StreamAdapter.h -- hand-written (not generated): declares the EA::IO stream helper free functions
// (retail 0x0093a610..0x0093adb0) that read and write integers, strings and raw bytes through an EA::IO::IStream.
// `endian` is EAIO's Endian argument (kEndianBig = 0, kEndianLittle = 1); a value other than 1 byte-swaps.
#ifndef GAME_EA_IO_STREAMADAPTER_H
#define GAME_EA_IO_STREAMADAPTER_H
#include "game/types.h"
#include "EA/IO/IStream.h"

namespace EA {
namespace IO {

uint32_t StreamCopy(IStream* pSource, IStream* pDestination, uint32_t nSize);                    // 0x0093a610
bool ReadBytes(IStream* pStream, void* pData, uint32_t nSize);                                      // 0x0093a6c0
bool ReadUint16(IStream* pStream, uint16_t* pData, uint32_t count, int endianSource);            // 0x0093a700
bool ReadInt32(IStream* pStream, int32_t* pData, uint32_t count, int endianSource);              // 0x0093a780
bool ReadUint64(IStream* pStream, uint64_t* pData, uint32_t count, int endianSource);            // 0x0093a800
bool HasRoom(IStream* pStream, int nElements, int nElementSize);                                 // 0x0093a890
uint32_t ReadLine(IStream* pStream, char* pLine, uint32_t nLineLength);                          // 0x0093a8b0
bool StreamWrite(IStream* pStream, const void* pData, uint32_t nSize);                           // 0x0093a9a0
bool WriteUint16(IStream* pStream, const uint16_t* pData, uint32_t count, int endianDest);       // 0x0093a9d0
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endianDest);       // 0x0093aa70
bool WriteUint64(IStream* pStream, const uint64_t* pData, uint32_t count, int endianDest);       // 0x0093ab10
bool WriteString(IStream* pStream, const char* pStr, int count, int lineEnd);                    // 0x0093abd0
bool ReadBool8(IStream* pStream, bool* pValue);                                                  // 0x0093ac80
int ReadString(IStream* pStream, char* pOut, int maxCount, int endianSource);                    // 0x0093acd0
bool WriteCString(IStream* pStream, const char* pStr, int count, int endianDest);                // 0x0093adb0

}  // namespace IO
}  // namespace EA

#endif  // GAME_EA_IO_STREAMADAPTER_H
