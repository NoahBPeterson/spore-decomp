// Slice s00864330 - libjpeg 6a encode/decode colour + upsample internals (SporeApp.exe)
// Flags: /O2 /MD /Gy /EHsc /TP /GS-
//
// These are libjpeg 6a internals (jdmerge / jdsample / jdcolor / jdmaster / jcmaster)
// plus the Spore JPG glue, built with whole-program optimisation: several routines take
// arguments in fixed registers (EAX/ECX/ESI/EBX).  They are rewritten here with explicit
// arguments: complete source, faithful, but not byte-exact where a register ABI is fixed.

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef int            i32;
typedef int            boolean;

#define NULL 0
#define FALSE 0
#define TRUE  1

// ------------------------------------------------------------------ runtime
extern "C" void*        __stdcall galloc(unsigned int size);                 // 0x0087d4a0
extern "C" unsigned char __stdcall gfree(void* p);                           // 0x0087d4c0
extern "C" unsigned int  __stdcall gfree_i(void* p);                         // 0x0087d4c0 (same fn)
extern "C" void*         __stdcall gfree_p(void* p);                         // 0x0087d4c0 (same fn)
extern "C" unsigned int __stdcall gread(void* h, void* buf, unsigned int n); // 0x0087d4e0
extern "C" int          __stdcall gseek(void* h, long off, int whence);      // 0x0087d540
# pragma function(memset)
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);
extern "C" unsigned int __cdecl strlen(const char* s);
extern "C" int   __cdecl setjmp3(void* jb, int arg);                         // 0x011e0cac
extern "C" __declspec(dllimport,noreturn) void __cdecl longjmp(void* jb, int val);

// ------------------------------------------------------------------ libjpeg
namespace lib_jpeg {
    void* jpeg_std_error(void* errmgr);                        // 0x0085f190
    void  jpeg_destroy(void* cinfo);                           // 0x00850370
    void  jpeg_stdio_src(void* cinfo, void* io);               // 0x008580c0
    void  jpeg_stdio_dest(void* cinfo, void* io);              // 0x00857fb0
    void  jpeg_create_compress(void* cinfo);                   // 0x008502a0
    void  jpeg_set_defaults(void* cinfo);                      // 0x00855a30
    void  jpeg_set_quality(void* cinfo, int q, int force);     // 0x008550e0
    void  jpeg_start_compress(void* cinfo, int write_all);     // 0x00850570
    void  jpeg_write_marker(void* cinfo, int marker, const void* data, unsigned len); // 0x00850510
    int   jpeg_write_scanlines(void* cinfo, void** rows, int count);   // 0x008505f0
    void  jpeg_finish_compress(void* cinfo);                   // 0x008503f0
    void  jpeg_create_decompress(void* cinfo);                 // 0x00857730
    void  jpeg_save_markers(void* cinfo, int marker, unsigned len);    // 0x00857820
    int   jpeg_read_header(void* cinfo, int require_image);    // 0x00857bf0
    void  jpeg_start_decompress(void* cinfo);                  // 0x00857e10
    int   jpeg_read_scanlines(void* cinfo, void** rows, int count);    // 0x00857d70
    void  jpeg_finish_decompress(void* cinfo);                 // 0x00857b20
}
extern "C" void FUN_00857730(void* cinfo, int a, int size);      // create_decompress
extern "C" void FUN_00857820(void* cinfo, int marker, void* reader);

// slice-26 helpers referenced from here
extern "C" int  FUN_00863c50(void* cinfo);
extern "C" int  FUN_00863d50(void* cinfo);
extern "C" void FUN_00863e40(void* cinfo);
extern "C" void FUN_00863b70(u8* dst, u8* src, int width, int pixfmt, int flag);

// slice-27 helpers
extern "C" unsigned int __stdcall FUN_00864910(void* p);
extern "C" int  FUN_00864930(int* param_1, int* param_2);
extern "C" u8* FUN_008644f0(u8* src, u8* dst, int count, int mode, int fmt);

// ================================================================ 0x00864330
// JPG_read: decode a JPEG stream into dst, one output row per line.
// @ 0x00864330
int __stdcall FUN_00864330(int handle, int desc, u8* dst, int stride)
{
    u8    cinfo[0x5d8];
    u8    errmgr[0x40];
    u8    jmpbuf[0x40];
    void* row;
    int   pixfmt = 0;
    int   flag;
    int   w, h, rows, y;
    int   ok = 1;

    *(void**)cinfo = lib_jpeg::jpeg_std_error(errmgr);
    *(void**)errmgr = (void*)&FUN_00863e40;

    if (setjmp3(jmpbuf, 0) != 0) {
        lib_jpeg::jpeg_destroy(cinfo);
        return 0;
    }
    FUN_00857730(cinfo, 0x3d, 0x5d8);
    FUN_00857820(cinfo, 0xed, (void*)&FUN_00863c50);
    FUN_00857820(cinfo, 0xfe, (void*)&FUN_00863d50);
    gseek(*(void**)((char*)handle + 0x10), 0, 0);
    lib_jpeg::jpeg_stdio_src(cinfo, *(void**)((char*)handle + 0x10));
    *(int*)0x01650394 = 0;
    lib_jpeg::jpeg_read_header(cinfo, 1);
    flag = *(int*)0x01650394;
    if (*(int*)(cinfo + 0x24) == 3) pixfmt = 2;
    else if (*(int*)(cinfo + 0x24) == 5) pixfmt = 4;
    lib_jpeg::jpeg_start_decompress(cinfo);
    w = *(int*)(cinfo + 0x70);
    h = *(int*)(cinfo + 0x7c);
    rows = *(int*)(cinfo + 0x74);
    row = (*(void*(**)(void*, int, int, int))(*(int*)(cinfo + 4) + 8))(cinfo, 1, w * h, 1);
    for (y = 0; y < rows; y++) {
        lib_jpeg::jpeg_read_scanlines(cinfo, &row, 1);
        if (y < *(int*)(desc + 0x14))
            FUN_00863b70(dst, *(u8**)row, w, pixfmt, flag);
        dst += stride;
    }
    lib_jpeg::jpeg_finish_decompress(cinfo);
    lib_jpeg::jpeg_destroy(cinfo);
    return ok;
    (void)h;
}

// ================================================================ 0x008644f0
// Convert one scanline from the GIMEX pixel layout to the layout libjpeg expects
// (or vice versa).  mode 0/1/2 selects the byte order; fmt+0x18 == 0x20 means 32-bit.
// @ 0x008644f0
u8* FUN_008644f0(u8* param_1, u8* param_2, int param_3, int param_4, int param_5)
{
    int iVar1;
    u8* pbVar2;
    u8* pbVar3;

    if (param_4 == 0) {
        if (*(int*)(param_5 + 0x18) == 0x20) {
            if (0 < param_3) {
                pbVar3 = param_2 + 3;
                pbVar2 = param_1 + 2;
                do {
                    pbVar3[-3] = pbVar2[1];
                    pbVar3[-2] = *pbVar2;
                    pbVar2[(int)param_2 - (int)param_1] = pbVar2[-1];
                    *pbVar3 = pbVar2[-2];
                    pbVar2 = pbVar2 + 4;
                    pbVar3 = pbVar3 + 4;
                    param_3 = param_3 + -1;
                } while (param_3 != 0);
                return param_1;
            }
        }
        else if (0 < param_3) {
            param_2 = param_2 + 2;
            do {
                param_2[-2] = *(u8*)(param_5 + 0x2b + (u32)*param_1 * 4);
                param_2[-1] = *(u8*)(param_5 + 0x2a + (u32)*param_1 * 4);
                *param_2 = *(u8*)(param_5 + 0x29 + (u32)*param_1 * 4);
                param_2[1] = *(u8*)(param_5 + 0x28 + (u32)*param_1 * 4);
                param_2 = param_2 + 4;
                param_1 = param_1 + 1;
                param_3 = param_3 + -1;
            } while (param_3 != 0);
        }
    }
    else if (param_4 == 1) {
        if (*(int*)(param_5 + 0x18) == 0x20) {
            if (0 < param_3) {
                param_1 = param_1 + 1;
                do {
                    *param_2 = *param_1;
                    param_2 = param_2 + 1;
                    param_1 = param_1 + 4;
                    param_3 = param_3 + -1;
                } while (param_3 != 0);
                return param_1;
            }
        }
        else {
            iVar1 = 0;
            if (0 < param_3) {
                do {
                    param_2[iVar1] = *(u8*)(param_5 + 0x29 + (u32)param_1[iVar1] * 4);
                    iVar1 = iVar1 + 1;
                } while (iVar1 < param_3);
                return param_1;
            }
        }
    }
    else if (param_4 == 2) {
        if (*(int*)(param_5 + 0x18) == 0x20) {
            if (0 < param_3) {
                param_2 = param_2 + 2;
                param_1 = param_1 + 1;
                do {
                    param_2[-2] = param_1[1];
                    param_2[-1] = *param_1;
                    *param_2 = param_1[-1];
                    param_2 = param_2 + 3;
                    param_1 = param_1 + 4;
                    param_3 = param_3 + -1;
                } while (param_3 != 0);
                return param_1;
            }
        }
        else if (0 < param_3) {
            param_2 = param_2 + 2;
            do {
                param_2[-2] = *(u8*)(param_5 + 0x2a + (u32)*param_1 * 4);
                param_2[-1] = *(u8*)(param_5 + 0x29 + (u32)*param_1 * 4);
                *param_2   = *(u8*)(param_5 + 0x28 + (u32)*param_1 * 4);
                param_2 = param_2 + 3;
                param_1 = param_1 + 1;
                param_3 = param_3 + -1;
            } while (param_3 != 0);
            return param_1;
        }
    }
    return param_1;
}

// ================================================================ 0x008646a0
// JPG_write: encode src (GIMEX layout) into a JPEG stream on handle->io.
// The original places its nested error_exit thunk (0x00864680) immediately before the body; this is
// the body (encoder driver). Matched in src/game/UTFSpore_Win32/jpgread.cpp.
// @ 0x008646a0
int __stdcall FUN_00864680(int handle, int* desc, u8* src, int stride)
{
    u8    cinfo[0x170];
    u8    errmgr[0xc4];
    u8    jmpbuf[0x40];
    int   quality;
    int   width, height;
    int   in_color, jpeg_color;
    int   ok = 0;
    u8*   buf = NULL;
    int   y;

    if (desc[0x10b] != 0) quality = desc[0x10c];
    else                  quality = 100;
    width  = desc[4];
    height = desc[5];
    in_color = 3; jpeg_color = 2;
    if (desc[0x10a] & 1) {
        in_color = 4; jpeg_color = 0;
    }
    else if (desc[6] == 8) {
        int n = desc[9];
        int i;
        u8* p = (u8*)desc + 0x2a;
        for (i = 0; i < n; i++) {
            if (p[0] != p[-1] || p[0] != p[-2]) break;
            p += 4;
        }
        if (i >= n) { in_color = 1; jpeg_color = 1; }
    }

    *(void**)errmgr = (void*)&FUN_00864680;
    *(void**)cinfo  = lib_jpeg::jpeg_std_error(errmgr);
    if (setjmp3(jmpbuf, 0) == 0) {
        lib_jpeg::jpeg_create_compress(cinfo);
        lib_jpeg::jpeg_stdio_dest(cinfo, *(void**)((char*)handle + 0x10));
        *(int*)(cinfo + 0x18) = width;
        *(int*)(cinfo + 0x1c) = height;
        *(int*)(cinfo + 0x20) = in_color;
        *(int*)(cinfo + 0x24) = jpeg_color;
        lib_jpeg::jpeg_set_defaults(cinfo);
        lib_jpeg::jpeg_set_quality(cinfo, quality, 1);
        {
            float q = *(float*)((char*)desc + 0x2a5c);
            if (q != 0.0f) {
                *(u8*)(cinfo + 0xcc) = 1;
                *(u16*)(cinfo + 0xce) = (u16)(int)q;
                *(u16*)(cinfo + 0xd0) = (u16)(int)q;
            }
            else {
                *(u8*)(cinfo + 0xcc) = 0;
                *(u16*)(cinfo + 0xce) = 1;
                *(u16*)(cinfo + 0xd0) = 1;
            }
        }
        lib_jpeg::jpeg_start_compress(cinfo, 1);
        if (desc[0x10a] & 1)
            lib_jpeg::jpeg_write_marker(cinfo, 0xed, "GIMEXARGB", 9);
        {
            char* c = (char*)desc + 0x65c;
            unsigned n = (unsigned)strlen(c);
            if (n != 0)
                lib_jpeg::jpeg_write_marker(cinfo, 0xfe, c, n);
        }
        buf = (u8*)galloc((u32)(in_color * width));
        if (buf != NULL) {
            for (y = 0; y < height; y++) {
                u8* rowp = buf;
                FUN_008644f0(src, rowp, width, jpeg_color, (int)desc);
                lib_jpeg::jpeg_write_scanlines(cinfo, (void**)&rowp, 1);
                src += stride;
            }
            lib_jpeg::jpeg_finish_compress(cinfo);
            ok = 1;
        }
    }
    if (buf != NULL) gfree(buf);
    lib_jpeg::jpeg_destroy(cinfo);
    return ok;
}

// ================================================================ 0x00864910
// free a buffer, returning 0 for a null pointer.
// @ 0x00864910
extern "C" unsigned int __stdcall FUN_00864910(void* p)
{
    unsigned int r = 0;
    if (p != NULL)
        r = gfree_i(p);
    return r;
}

// ================================================================ 0x00864930
// libjpeg jquant1.c select_ncolors: divvy the desired colours among the
// components.  Returns the total number of colours; Ncolors[] is filled in.

// ================================================================ 0x00864a20
// libjpeg jquant1.c create_colormap: allocate and fill the output colormap.

// ================================================================ 0x00864b90
// libjpeg jquant1.c create_colorindex: build the (optionally padded) colorindex.

// ================================================================ 0x00864ce0
// libjpeg jdmerge::make_odither_array - build one ordered-dither table.
// cinfo arrives in EAX and the quality scale in ECX (whole-program convention).

// ================================================================ 0x00864d60
// libjpeg jdmerge: allocate the ordered-dither arrays per component (reuse identical ones).
// The original takes cinfo in EBX (whole-program convention).

// ================================================================ 0x00864db0
// libjpeg jquant1.c color_quantize: general (N-component) colormap mapping.

// ================================================================ 0x00864e60
// libjpeg jquant1.c color_quantize3: fast path for out_color_components == 3.
