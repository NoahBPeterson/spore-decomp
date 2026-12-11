// src/game/include/Simulator/Serialization.h -- Simulator::Attribute read, write and ToXml callbacks (defined in SPGonzago/SPSimulatorSerialization.cpp).
#ifndef GAME_SIMULATOR_SERIALIZATION_H
#define GAME_SIMULATOR_SERIALIZATION_H
#include "game/types.h"

#include "eastl/string.h"

namespace Simulator {

class ISerializerReadStream;
class ISerializerWriteStream;

bool ReadInt32(ISerializerReadStream* stream, void* data);  // 0x00572810
bool ReadInt32x3(ISerializerReadStream* stream, void* data);  // 0x00b6e3a0
bool ReadInt32x4(ISerializerReadStream* stream, void* data);  // 0x00ae33d0
bool ReadUint64(ISerializerReadStream* stream, void* data);  // 0x00aff840
bool ReadUint8(ISerializerReadStream* stream, void* data);  // 0x00bb9cd0
bool ReadKey(ISerializerReadStream* stream, void* data);  // 0x00ae3430
bool ReadGameTime(ISerializerReadStream* stream, void* data);  // 0x00b26970
bool ReadTimer(ISerializerReadStream* stream, void* data);  // 0x00ae3470
bool ReadObjectPtr_ee9b2232(ISerializerReadStream* stream, void* data);  // 0x00ae9e00
bool ReadObjectPtr_901f1362(ISerializerReadStream* stream, void* data);  // 0x00ae9e30
bool ReadObjectPtr_017f243b(ISerializerReadStream* stream, void* data);  // 0x00aca060
bool ReadObjectPtr_4f396a66(ISerializerReadStream* stream, void* data);  // 0x00aca090
bool ReadObjectPtr_ce9f6639(ISerializerReadStream* stream, void* data);  // 0x00b02540
bool ReadObjectPtr_52aa6117(ISerializerReadStream* stream, void* data);  // 0x00b20540
bool ReadObjectPtr_d0036e08(ISerializerReadStream* stream, void* data);  // 0x00b20510
bool ReadObjectPtr_02e71a5a(ISerializerReadStream* stream, void* data);  // 0x00bd0cb0
bool ReadObjectPtr_707459f0(ISerializerReadStream* stream, void* data);  // 0x00bceb00
bool ReadObjectPtr_013f94d4(ISerializerReadStream* stream, void* data);  // 0x00bd0d50
bool WriteInt32x3(ISerializerWriteStream* stream, void* data);  // 0x00ac88c0
bool WriteInt32x4(ISerializerWriteStream* stream, void* data);  // 0x00ae3400
bool WriteUint8(ISerializerWriteStream* stream, void* data);  // 0x00bb9d00
bool WriteKey(ISerializerWriteStream* stream, void* data);  // 0x00ae3450
bool WriteGameTime(ISerializerWriteStream* stream, void* data);  // 0x00b26990
bool WriteTimer(ISerializerWriteStream* stream, void* data);  // 0x00ae3490
bool WriteObjectId_lookup(ISerializerWriteStream* stream, void* data);  // 0x00bd1780
bool WriteObjectId_direct(ISerializerWriteStream* stream, void* data);  // 0x00bd17b0
bool ToXmlObjectPtr(void* out, const char* name, int);  // 0x00ac8050
bool ToXmlUint32(void* out, const char* name, int flags);  // 0x00675ca0
bool ToXmlInt32(void* out, const char* name, int flags);  // 0x0057cde0
bool ToXmlBool(void* out, const char* name, int flags);  // 0x0057ce00
bool ToXmlBoolFlag(void* out, const char* name, int flags);  // 0x00595a50
bool ToXmlInt64(void* out, const char* name, int flags);  // 0x00595a70
bool ToXmlFloat(void* out, const char* name, int flags);  // 0x00acbb80
bool ToXmlInt32x3(void* out, const char* name, int flags);  // 0x00acbba0
bool ToXmlInt32x4(void* out, const char* name, int flags);  // 0x00acbbc0
bool ToXmlKeyList(void* out, const char* name, int flags);  // 0x00ae5700
bool ToXmlResourceKey(void* out, const char* name, int flags);  // 0x00ae5720

}  // namespace Simulator

#endif
