// src/game/UTFSpore_Win32/pngerror.cpp -- migrated from slice(s) s008680d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/pngerror.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

#ifndef NULL
#define NULL 0
#endif

// this source is compiled both as C (the libpng error helpers) and as C++ (the
// chunk helpers); C has no linkage specifications, so guard extern "C".
#ifdef __cplusplus
#define PNG_LINKAGE extern "C"
#else
#define PNG_LINKAGE extern
#endif

// unnamed retail callees and globals (address in the comment)
PNG_LINKAGE __declspec(dllimport) __declspec(noreturn) void __cdecl longjmp(void* env, int val);

// ---- items of slice s008680d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef const char* png_const_charp;
typedef struct { char _raw[0x20]; } FILE;
PNG_LINKAGE __declspec(dllimport) FILE* __cdecl __iob_func(void);
PNG_LINKAGE __declspec(dllimport) int   __cdecl fprintf(FILE* stream, const char* fmt, ...);
PNG_LINKAGE __declspec(dllimport) __declspec(noreturn) void __cdecl longjmp(void* env, int val);
/* ===========================================================================
 * inflate.c -- updatewindow
 */
/* ===========================================================================
 * inftrees.c -- inflate_table
 */

/* ===========================================================================
 * png.c -- png_sig_cmp
 */

/* ===========================================================================
 * pngerror.c -- png_default_error / png_default_warning
 */
typedef struct png_struct_def {
    char pad_000[0x040];
    void* error_fn;                             // +0x040
    void* warning_fn;                           // +0x044
    char pad_048[0x06c - 0x048];
    unsigned int flags;                         // +0x06c
    char pad_070[0x11c - 0x070];
    unsigned char chunk_name[5];                // +0x11c
} png_struct_def;
typedef png_struct_def* png_structp;
// ---- items of slice s008680d0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
PNG_LINKAGE __declspec(dllimport) FILE* __cdecl __iob_func(void);
PNG_LINKAGE __declspec(dllimport) int   __cdecl fprintf(FILE* stream, const char* fmt, ...);

// ---- items of slice s0086b250 begin (libpng error/warning helpers) ----
typedef void (__cdecl* png_error_ptr)(png_structp, png_const_charp);
PNG_LINKAGE void* __cdecl memcpy(void*, const void*, unsigned int);

enum
{
    PNG_FLAG_STRIP_ERROR_NUMBERS = 0x040000,
    PNG_FLAG_STRIP_ERROR_TEXT    = 0x080000
};

// libpng's png_format_buffer, shared by the two chunk helpers below.  It must
// stay out of line: retail calls it from each helper.
static __declspec(noinline) void png_format_buffer(png_structp png_ptr, char* buffer,
                                                   png_const_charp error_message)
{
    static const char png_digit[16] = {
        '0', '1', '2', '3', '4', '5', '6', '7',
        '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'
    };
    int iout = 0, iin = 0;

    while (iin < 4)
    {
        int c = png_ptr->chunk_name[iin++];
        if (c < 65 || c > 122 || (c > 90 && c < 97))
        {
            buffer[iout++] = '[';
            buffer[iout++] = png_digit[(c & 0xf0) >> 4];
            buffer[iout++] = png_digit[c & 0x0f];
            buffer[iout++] = ']';
        }
        else
        {
            buffer[iout++] = (char)c;
        }
    }

    if (error_message == NULL)
        buffer[iout] = '\0';
    else
    {
        buffer[iout++] = ':';
        buffer[iout++] = ' ';
        memcpy(buffer + iout, error_message, 64);
        buffer[iout + 63] = '\0';
    }
}
// ---- items of slice s0086b250 end ----

// @ 0x0086aff0
static void png_default_error(png_structp png_ptr, png_const_charp error_message)
{
    if (*error_message == '#') {
        int offset;
        char error_number[16];
        for (offset = 0; offset < 15; offset++) {
            error_number[offset] = *(error_message + offset + 1);
            if (*(error_message + offset) == ' ')
                break;
        }
        if ((offset > 1) && (offset < 15)) {
            error_number[offset - 1] = '\0';
            fprintf(__iob_func() + 2, "libpng error no. %s: %s\n",
                    error_number, error_message + offset);
        } else {
            fprintf(__iob_func() + 2, "libpng error: %s, offset=%d\n",
                    error_message, offset);
        }
    } else {
        fprintf(__iob_func() + 2, "libpng error: %s\n", error_message);
    }

    if (png_ptr) {
        longjmp(png_ptr, 1);
    }
}

// @ 0x0086b110
static void png_default_warning(png_structp png_ptr, png_const_charp warning_message)
{
    if (*warning_message == '#') {
        int offset;
        char warning_number[16];
        for (offset = 0; offset < 15; offset++) {
            warning_number[offset] = *(warning_message + offset + 1);
            if (*(warning_message + offset) == ' ')
                break;
        }
        if ((offset > 1) && (offset < 15)) {
            warning_number[offset - 1] = '\0';
            fprintf(__iob_func() + 2, "libpng warning no. %s: %s\n",
                    warning_number, warning_message + offset);
        } else {
            fprintf(__iob_func() + 2, "libpng warning: %s\n", warning_message);
        }
    } else {
        fprintf(__iob_func() + 2, "libpng warning: %s\n", warning_message);
    }
    png_ptr = png_ptr;
}

// @ 0x0086b250
void __cdecl png_error(png_structp png_ptr, png_const_charp error_message)
{
    char msg[16];

    if (png_ptr != NULL)
    {
        if ((png_ptr->flags & (PNG_FLAG_STRIP_ERROR_NUMBERS | PNG_FLAG_STRIP_ERROR_TEXT)) != 0)
        {
            if (*error_message == '#')
            {
                int offset;

                for (offset = 1; offset < 15; offset++)
                    if (*(error_message + offset) == ' ')
                        break;
                if ((png_ptr->flags & PNG_FLAG_STRIP_ERROR_TEXT) != 0)
                {
                    int i;

                    for (i = 0; i < offset - 1; i++)
                        msg[i] = error_message[i + 1];
                    msg[i] = '\0';
                    error_message = msg;
                }
                else
                    error_message += offset;
            }
            else if ((png_ptr->flags & PNG_FLAG_STRIP_ERROR_TEXT) != 0)
            {
                msg[0] = '0';
                msg[1] = '\0';
                error_message = msg;
            }
        }
    }
    if (png_ptr != NULL && png_ptr->error_fn != NULL)
        ((png_error_ptr)png_ptr->error_fn)(png_ptr, error_message);
    png_default_error(png_ptr, error_message);
}

// @ 0x0086b300
void __cdecl png_warning(png_structp png_ptr, png_const_charp warning_message)
{
    int offset = 0;

    if (png_ptr != NULL)
    {
        if ((png_ptr->flags & (PNG_FLAG_STRIP_ERROR_NUMBERS | PNG_FLAG_STRIP_ERROR_TEXT)) != 0 &&
            *warning_message == '#')
        {
            for (offset = 1; offset < 15; offset += 2)
            {
                if (warning_message[offset] == ' ')
                    break;
                if (warning_message[offset + 1] == ' ')
                {
                    offset++;
                    break;
                }
            }
        }
        if (png_ptr->warning_fn != NULL)
            ((png_error_ptr)png_ptr->warning_fn)(png_ptr, warning_message + offset);
        return;
    }
    png_default_warning(png_ptr, warning_message);
}

// @ 0x0086b360
void __cdecl png_chunk_error(png_structp png_ptr, png_const_charp error_message)
{
    char msg[0x54];

    if (png_ptr == NULL)
    {
        png_error(png_ptr, error_message);
        return;
    }
    png_format_buffer(png_ptr, msg, error_message);
    png_error(png_ptr, msg);
}

// @ 0x0086b3b0
void __cdecl png_chunk_warning(png_structp png_ptr, png_const_charp warning_message)
{
    char msg[0x54];

    if (png_ptr == NULL)
    {
        png_warning(png_ptr, warning_message);
        return;
    }
    png_format_buffer(png_ptr, msg, warning_message);
    png_warning(png_ptr, msg);
}
