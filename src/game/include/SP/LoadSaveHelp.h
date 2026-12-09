// src/game/include/SP/LoadSaveHelp.h -- hand-written (not generated): the free functions of SPEngine/SPLoadSaveHelp.obj that
// other files install as cDataSerializerGeneric callbacks or call directly (retail 0x00692ca0..0x00695a00).
// The callbacks have the signatures of cDataSerializerGeneric's members: Parse* are mpReadStringFunc (text -> value),
// Format* and ClearBuffer are mpWriteStringFunc (value -> text; ClearBuffer is the one for values with no text form),
// Info_AddOffset is mpDataBinderFunc (the binder context plus the byte offset in mData[0]).
#ifndef GAME_SP_LOADSAVEHELP_H
#define GAME_SP_LOADSAVEHELP_H
#include "game/types.h"
#include "eastl/string.h"
#include "SP/cDataSerializerGeneric.h"

namespace EA { struct Variant; namespace IO { class IStream; } }

void* Info_AddOffset(SP::cDataSerializerGeneric* pSerializer);                    // 0x00692ca0

void ClearBuffer(eastl::string8& dest, void* pData);                              // 0x00692fb0

void ParseInt64(eastl::string8& source, void* pData);                             // 0x00692fd0  long long
void ParseLong(eastl::string8& source, void* pData);                              // 0x00692ff0  long
void ParseShort(eastl::string8& source, void* pData);                             // 0x00693010  short
void ParseUShort(eastl::string8& source, void* pData);                            // 0x00693030  unsigned short
void ParseChar(eastl::string8& source, void* pData);                              // 0x00693050  signed char
void ParseUChar(eastl::string8& source, void* pData);                             // 0x00693070  unsigned char
void ParseULong(eastl::string8& source, void* pData);                             // 0x00693090  unsigned long
void ParseFloat(eastl::string8& source, void* pData);                             // 0x006930b0  float
void ParseVector2(eastl::string8& source, void* pData);                           // 0x006930d0  float[2]
void ParseVector3(eastl::string8& source, void* pData);                           // 0x006930f0  float[3]
void ParseVector4(eastl::string8& source, void* pData);                           // 0x00693120  float[4]
void ParseColorRGB(eastl::string8& source, void* pData);                          // 0x00693150  unsigned int[3] (r, g, b stored 0, 2, 1)

void FormatUInt64(eastl::string8& dest, void* pData);                             // 0x00694ec0  unsigned __int64
void FormatUInt32(eastl::string8& dest, void* pData);                             // 0x00694ee0  unsigned int
void FormatInt32(eastl::string8& dest, void* pData);                              // 0x00694f00  int
void FormatInt16(eastl::string8& dest, void* pData);                              // 0x00694f20  short
void FormatUInt16(eastl::string8& dest, void* pData);                             // 0x00694f40  unsigned short
void FormatInt8(eastl::string8& dest, void* pData);                               // 0x00694f60  signed char
void FormatUInt8(eastl::string8& dest, void* pData);                              // 0x00694f80  unsigned char
void FormatBool8(eastl::string8& dest, void* pData);                              // 0x00694fa0  bool
void FormatFloat(eastl::string8& dest, void* pData);                              // 0x00694fc0  float
void FormatVector2(eastl::string8& dest, void* pData);                            // 0x00694fe0  float[2]
void FormatVector3(eastl::string8& dest, void* pData);                            // 0x00695010  float[3]
void FormatVector4(eastl::string8& dest, void* pData);                            // 0x00695040  float[4]
void FormatColorRGB(eastl::string8& dest, void* pData);                           // 0x00695080  unsigned int[3] (r, g, b stored 0, 2, 1)

// A string8 as a 32-bit length followed by its bytes; a string16 as a 32-bit length followed by its 16-bit units.
bool WriteBlob32(EA::IO::IStream* pStream, const eastl::string8& value);          // 0x00692e00
bool WriteBlob16(EA::IO::IStream* pStream, const eastl::string16& value);         // 0x00692e50

bool WriteVariant(EA::IO::IStream* pStream, EA::Variant* pVariant, int endian);   // 0x00693390
bool ReadVariant(EA::IO::IStream* pStream, EA::Variant* pVariant, int endian);    // 0x00694440

#endif  // GAME_SP_LOADSAVEHELP_H
