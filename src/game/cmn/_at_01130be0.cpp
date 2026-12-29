// rw::audio::core: recognising an audio file by its first four bytes.

namespace rw { namespace audio { namespace core {
// @ 0x01130be0
// Classify a 4-byte chunk id: TAG/TAG+ -> -1, ID3 -> -2, RIFF -> -3, MPEG frame sync -> id, else 0.
int AiffPlayer_checkChunkID(int id)
{
    if ((id & 0xffffff00) == 0x54414700)   // "TAG\0"
        return -1;
    if ((id & 0xffffff00) == 0x49443300)   // "ID3\0"
        return -2;
    if (id == 0x52494646)                  // "RIFF"
        return -3;
    if ((id & 0xffe00000) == 0xffe00000 &&
        (id & 0xf000) != 0xf000 &&
        (id & 0xc00) != 0xc00)
        return id;
    return 0;
}
}}}  // namespace rw::audio::core
