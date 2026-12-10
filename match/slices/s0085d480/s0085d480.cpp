// Slice s0085d480: passes one row group to the row converter and advances both counters.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct RowConverter {
    char pad[0xc];
    void (__cdecl* mpfnConvert)(void* cinfo, void* in, unsigned row, void** out); // +0x0c
};
struct JpegDecoder {
    char pad[0x5c4];
    RowConverter* mpConverter; // +0x5c4
};

// @ 0x0085d480
void __cdecl FUN_0085d480(JpegDecoder* cinfo, void* in, unsigned* pInRow, int /*unused*/, void** out, unsigned* pOutRow)
{
    cinfo->mpConverter->mpfnConvert(cinfo, in, *pInRow, out + *pOutRow);
    ++*pOutRow;
    ++*pInRow;
}
