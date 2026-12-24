// libpng "pngset.c" -- png_set_cHRM and png_set_gamma.

#include "game/types.h"

typedef unsigned char  png_byte;   // unused here; kept for pngwutil-style declarations
typedef unsigned int   png_uint_32;
typedef int            png_fixed_point;
typedef unsigned int   png_size_t;

// Fields below +0x8 were not needed by the functions in this file; the ones that
// are read or written appear at their canonical offsets.
struct PngStruct {
    char pad000[0x68];
    unsigned int   mode;                 // +0x68
    char pad06c[0x74 - 0x06c];
    png_byte*      znext_in;             // +0x74
    unsigned int   z_avail_in;           // +0x78
    char pad07c[0x80 - 0x7c];
    png_byte*      znext_out;            // +0x80
    unsigned int   z_avail_out;          // +0x84
    char pad088[0x8c - 0x88];
    char*          zmsg;                 // +0x8c
    char pad090[0xac - 0x90];
    png_byte*      zbuf;                 // +0xac
    png_size_t     zbuf_size;            // +0xb0
    char pad0b4[0xc8 - 0xb4];
    png_uint_32    width;                // +0xc8
    png_uint_32    height;               // +0xcc
    png_uint_32    num_rows;             // +0xd0
    char pad0d4[0xd8 - 0xd4];
    png_size_t     rowbytes;             // +0xd8
    unsigned int   irowbytes;            // +0xdc
    unsigned int   iwidth;               // +0xe0
    unsigned int   row_number;           // +0xe4
    png_byte*      prev_row;             // +0xe8
    char pad0ec[0x10c - 0xec];
    png_uint_32    idat_size;            // +0x10c
    char pad110[0x123 - 0x110];
    unsigned char  interlaced;           // +0x123
    unsigned char  pass;                 // +0x124
    char pad125[0x129 - 0x125];
    unsigned char  pixel_depth;          // +0x129
    char pad12a[0x12c - 0x12a];
    png_byte       sig_bytes;            // +0x12c
};
struct PngInfo {
    char pad000[0x08];
    unsigned int   valid;                // +0x08, PNG_INFO_* bits
    char pad00c[0x28 - 0x0c];
    float          gamma;                // +0x28
    char pad02c_1[0x3c - 0x2c];          // +0x2c
    int            info_3c;              // +0x3c
    int            info_40;              // +0x40
    int            info_44;              // +0x44
    unsigned char  info_48;              // +0x48
    char pad49[0x64 - 0x49];             // +0x49
    int            offset_x;             // +0x64  (png_set_oFFs)
    int            offset_y;             // +0x68
    unsigned char  offset_unit_type;     // +0x6c
    char pad6d[0x70 - 0x6d];             // +0x6d
    int            phys_x;               // +0x70  (png_set_pHYs)
    int            phys_y;               // +0x74
    unsigned char  phys_unit_type;       // +0x78
    char pad79[0x80 - 0x79];             // +0x79
    float          x_white;              // +0x80
    float          y_white;              // +0x84
    float          x_red;                // +0x88
    float          y_red;                // +0x8c
    float          x_green;              // +0x90
    float          y_green;              // +0x94
    float          x_blue;               // +0x98
    float          y_blue;               // +0x9c
    char pad0a0[0xfc - 0xa0];
    png_fixed_point int_gamma;           // +0xfc
    png_fixed_point int_x_white;         // +0x100
    png_fixed_point int_y_white;         // +0x104
    png_fixed_point int_x_red;           // +0x108
    png_fixed_point int_y_red;           // +0x10c
    png_fixed_point int_x_green;         // +0x110
    png_fixed_point int_y_green;         // +0x114
    png_fixed_point int_x_blue;          // +0x118
    png_fixed_point int_y_blue;          // +0x11c
};

#define PNG_INFO_gAMA               0x0001
#define PNG_INFO_cHRM               0x0004

// Largest chromaticity / gamma libpng accepts: 21474.83 = INT_MAX / 100000.
#define PNG_MAX_CHROMATICITY        21474.83
#define PNG_FIXED_SCALE             100000.

#define PNG_INFO_oFFs               0x0100
#define PNG_INFO_pHYs               0x0080

extern "C" void png_warning(PngStruct* png_ptr, const char* msg);

// Small payloads passed in by the callers of the setters below.
struct PngOneValue_s00876730 {
    int            value;               // +0
    unsigned char  unit;                // +4
};
struct PngTwoValues_s00876b00 {
    int            first;               // +0
    int            second;              // +4
};

// @ 0x00875b40
__declspec(noinline) void png_set_cHRM(PngStruct* png_ptr, PngInfo* info_ptr, double white_x, double white_y, double red_x, double red_y, double green_x, double green_y, double blue_x, double blue_y)
{
    if (png_ptr == 0)
        return;
    if (info_ptr == 0)
        return;

    if (white_x == 0.0 && white_y == 0.0 && red_x == 0.0 && red_y == 0.0 &&
        green_x == 0.0 && green_y == 0.0 && blue_x == 0.0 && blue_y == 0.0)
    {
        png_warning(png_ptr, "Ignoring attempt to set all-zero chromaticity values");
        return;
    }

    if (white_x < 0.0 || white_y < 0.0 || red_x < 0.0 || red_y < 0.0 ||
        green_x < 0.0 || green_y < 0.0 || blue_x < 0.0 || blue_y < 0.0)
    {
        png_warning(png_ptr, "Ignoring attempt to set negative chromaticity value");
        return;
    }

    if (white_x > PNG_MAX_CHROMATICITY || white_y > PNG_MAX_CHROMATICITY ||
        red_x > PNG_MAX_CHROMATICITY || red_y > PNG_MAX_CHROMATICITY ||
        green_x > PNG_MAX_CHROMATICITY || green_y > PNG_MAX_CHROMATICITY ||
        blue_x > PNG_MAX_CHROMATICITY || blue_y > PNG_MAX_CHROMATICITY)
    {
        png_warning(png_ptr, "Ignoring attempt to set chromaticity value exceeding 21474.83");
        return;
    }

    info_ptr->x_white = (float)white_x;
    info_ptr->y_white = (float)white_y;
    info_ptr->x_red   = (float)red_x;
    info_ptr->y_red   = (float)red_y;
    info_ptr->x_green = (float)green_x;
    info_ptr->y_green = (float)green_y;
    info_ptr->x_blue  = (float)blue_x;
    info_ptr->y_blue  = (float)blue_y;

    info_ptr->int_x_white = (png_fixed_point)(white_x * PNG_FIXED_SCALE + 0.5);
    info_ptr->int_y_white = (png_fixed_point)(white_y * PNG_FIXED_SCALE + 0.5);
    info_ptr->int_x_red   = (png_fixed_point)(red_x   * PNG_FIXED_SCALE + 0.5);
    info_ptr->int_y_red   = (png_fixed_point)(red_y   * PNG_FIXED_SCALE + 0.5);
    info_ptr->int_x_green = (png_fixed_point)(green_x * PNG_FIXED_SCALE + 0.5);
    info_ptr->int_y_green = (png_fixed_point)(green_y * PNG_FIXED_SCALE + 0.5);
    info_ptr->int_x_blue  = (png_fixed_point)(blue_x  * PNG_FIXED_SCALE + 0.5);
    info_ptr->int_y_blue  = (png_fixed_point)(blue_y  * PNG_FIXED_SCALE + 0.5);

    info_ptr->valid |= PNG_INFO_cHRM;
}

// @ 0x00875e50
__declspec(noinline) void png_set_cHRM_fixed(PngStruct* png_ptr, PngInfo* info_ptr, png_fixed_point white_x, png_fixed_point white_y, png_fixed_point red_x, png_fixed_point red_y, png_fixed_point green_x, png_fixed_point green_y, png_fixed_point blue_x, png_fixed_point blue_y)
{
    if (png_ptr == 0)
        return;
    if (info_ptr == 0)
        return;

    if (white_x == 0 && white_y == 0 && red_x == 0 && red_y == 0 &&
        green_x == 0 && green_y == 0 && blue_x == 0 && blue_y == 0)
    {
        png_warning(png_ptr, "Ignoring attempt to set all-zero chromaticity values");
        return;
    }

    if (white_x < 0 || white_y < 0 || red_x < 0 || red_y < 0 ||
        green_x < 0 || green_y < 0 || blue_x < 0 || blue_y < 0)
    {
        png_warning(png_ptr, "Ignoring attempt to set negative chromaticity value");
        return;
    }

    if (white_x > 0x7fffffff || white_y > 0x7fffffff || red_x > 0x7fffffff || red_y > 0x7fffffff ||
        green_x > 0x7fffffff || green_y > 0x7fffffff || blue_x > 0x7fffffff || blue_y > 0x7fffffff)
    {
        png_warning(png_ptr, "Ignoring attempt to set chromaticity value exceeding 21474.83");
        return;
    }

    info_ptr->valid |= PNG_INFO_cHRM;

    info_ptr->int_x_white = white_x;
    info_ptr->int_y_white = white_y;
    info_ptr->int_x_red   = red_x;
    info_ptr->int_y_red   = red_y;
    info_ptr->int_x_green = green_x;
    info_ptr->int_y_green = green_y;
    info_ptr->int_x_blue  = blue_x;
    info_ptr->int_y_blue  = blue_y;

    // 1e-05 is the reciprocal of PNG_FIXED_SCALE.
    info_ptr->x_white = (float)(white_x * 1e-05);
    info_ptr->y_white = (float)(white_y * 1e-05);
    info_ptr->x_red   = (float)(red_x   * 1e-05);
    info_ptr->y_red   = (float)(red_y   * 1e-05);
    info_ptr->x_green = (float)(green_x * 1e-05);
    info_ptr->y_green = (float)(green_y * 1e-05);
    info_ptr->x_blue  = (float)(blue_x  * 1e-05);
    info_ptr->y_blue  = (float)(blue_y  * 1e-05);
}

// @ 0x00876040
__declspec(noinline) void png_set_gamma(PngStruct* png_ptr, PngInfo* info_ptr, double scrn_gamma)
{
    if (png_ptr == 0)
        return;
    if (info_ptr == 0)
        return;

    if (scrn_gamma > PNG_MAX_CHROMATICITY)
    {
        png_warning(png_ptr, "Limiting gamma to 21474.83");
        scrn_gamma = PNG_MAX_CHROMATICITY;
    }

    info_ptr->gamma = (float)scrn_gamma;
    info_ptr->int_gamma = (png_fixed_point)(scrn_gamma * PNG_FIXED_SCALE + 0.5);
    info_ptr->valid |= PNG_INFO_gAMA;

    if (scrn_gamma == 0.0)
        png_warning(png_ptr, "Setting gamma=0");
}

// @ 0x008760c0
__declspec(noinline) void png_set_gamma_fixed(PngStruct* png_ptr, PngInfo* info_ptr, png_fixed_point scrn_gamma)
{
    if (png_ptr == 0)
        return;
    if (info_ptr == 0)
        return;

    if (scrn_gamma > 0x7fffffff)
    {
        png_warning(png_ptr, "Limiting gamma to 21474.83");
        scrn_gamma = 0x7fffffff;
    }
    else if (scrn_gamma < 0)
    {
        png_warning(png_ptr, "Setting negative gamma to zero");
        scrn_gamma = 0;
    }

    info_ptr->valid |= PNG_INFO_gAMA;
    info_ptr->int_gamma = scrn_gamma;
    info_ptr->gamma = (float)(scrn_gamma * 1e-05);

    if (scrn_gamma == 0)
        png_warning(png_ptr, "Setting gamma=0");
}

// @ 0x00876430
extern "C" __declspec(noinline) void __cdecl png_set_oFFs(PngStruct* png_ptr, PngInfo* info_ptr, int offset_x, int offset_y, int unit_type)
{
    if (png_ptr == 0)
        return;
    if (info_ptr == 0)
        return;

    info_ptr->valid |= PNG_INFO_oFFs;
    info_ptr->offset_x = offset_x;
    unsigned char u = (unsigned char)unit_type;
    info_ptr->offset_y = offset_y;
    info_ptr->offset_unit_type = u;
}

// @ 0x00876640
extern "C" __declspec(noinline) void __cdecl png_set_pHYs(PngStruct* png_ptr, PngInfo* info_ptr, int res_x, int res_y, int unit_type)
{
    if (png_ptr == 0)
        return;
    if (info_ptr == 0)
        return;

    info_ptr->valid |= PNG_INFO_pHYs;
    info_ptr->phys_x = res_x;
    unsigned char u = (unsigned char)unit_type;
    info_ptr->phys_y = res_y;
    info_ptr->phys_unit_type = u;
}

// @ 0x00876730
extern "C" __declspec(noinline) void __cdecl FUN_00876730(PngStruct* png_ptr, PngInfo* info_ptr, PngOneValue_s00876730* data)
{
    if (png_ptr == 0)
        return;
    if (info_ptr == 0)
        return;

    int value = data->value;
    info_ptr->info_44 = value;
    unsigned char u = data->unit;
    info_ptr->valid |= 0x2;
    info_ptr->info_48 = u;
}

// @ 0x00876b00
extern "C" __declspec(noinline) void __cdecl png_set_tIME(PngStruct* png_ptr, PngInfo* info_ptr, PngTwoValues_s00876b00* data)
{
    if (png_ptr == 0)
        return;
    if (info_ptr == 0)
        return;
    if ((png_ptr->mode & 0x200) != 0)
        return;

    int first = data->first;
    info_ptr->info_3c = first;
    int second = data->second;
    info_ptr->valid |= 0x200;
    info_ptr->info_40 = second;
}
