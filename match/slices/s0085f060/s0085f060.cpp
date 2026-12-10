// Slice s0085f060: formats the pending JPEG error message into a stack buffer (the retail build prints nothing).
// Flags: /O2 /MD /Gy /GS- /TP /arch:SSE /fp:fast /Isrc/game/include

struct JpegErrMgr {
    char pad[0xc];
    void (__cdecl* mpfnFormatMessage)(void* cinfo, char* buffer); // +0x0c
};
struct JpegCommon {
    JpegErrMgr* err;
};

// @ 0x0085f060
void __cdecl FUN_0085f060(JpegCommon* cinfo)
{
    char buffer[200];
    cinfo->err->mpfnFormatMessage(cinfo, buffer);
}
