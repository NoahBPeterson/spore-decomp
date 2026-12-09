#include <stddef.h>
extern "C" size_t __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
// src/game/UTFSpore_Win32/_at_00870000.cpp -- migrated from slice(s) s0087bdc0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00870000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Gimex/Gimex.h"
#include "EA/IO/IStream.h"

// unnamed retail callees and globals (address in the comment)
extern const int g_01424c88[];   // base_length   0x1424c88
extern const int g_01424340[];   // extra_lbits   0x1424340
extern const int g_014243c8[];   // extra_dbits   0x14243c8
extern const int g_01424d00[];   // base_dist     0x1424d00
#include <string.h>
#include <wchar.h>
#include <stdlib.h>

// ---- items of slice s0087bdc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
bool  FUN_0087cc80(void* file, char* out, int n);   // 0x0087cc80
EA::Gimex::Importer* FUN_0087cd10(const char* name); // 0x0087cd10
EA::Gimex::Exporter* FUN_0087cd80(const char* name); // 0x0087cd80
namespace EA {
namespace Text {
    int ConvertEncoding(const wchar_t* src, int count, int enc, char* dst, int* dstLen, int flags); // 0x93c950
}
}
struct ct_data { u16 fc; u16 dl; };                 // union {Freq,Code}; union {Dad,Len}
struct tree_desc { ct_data* dyn_tree; int max_code; const void* stat_desc; };
struct deflate_state {
    char pad00[8];
    u8*  pending_buf;              // +0x08
    char pad0c[0x14 - 0x0c];
    u32  pending;                  // +0x14
    char pad18[0x94 - 0x18];
    ct_data dyn_ltree[573];        // +0x94
    ct_data dyn_dtree[61];         // +0x988
    ct_data bl_tree[39];           // +0xa7c
    tree_desc l_desc;              // +0xb18
    tree_desc d_desc;              // +0xb24
    tree_desc bl_desc;             // +0xb30
    char padB3C[0x1698 - 0xb3c];
    u8*  l_buf;                    // +0x1698
    u32  last_lit;                 // +0x16a0
    u16* d_buf;                    // +0x16a4
    u32  opt_len;                  // +0x16a8
    char pad16ac[0x16b8 - 0x16ac];
    u16  bi_buf;                   // +0x16b8
    int  bi_valid;                 // +0x16bc
};
extern const u8  g_01424b88[];   // _length_code  0x1424b88
extern const u8  g_01424988[];   // _dist_code    0x1424988
extern const int g_01424c88[];   // base_length   0x1424c88
extern const int g_01424340[];   // extra_lbits   0x1424340
extern const int g_014243c8[];   // extra_dbits   0x14243c8
extern const int g_01424d00[];   // base_dist     0x1424d00
extern const u8  g_014243a2[];   // bl_order      0x14243a2
void scan_tree(deflate_state* s, ct_data* tree, int max_code);   // 0x0087b570
void build_tree(deflate_state* s, tree_desc* desc);              // 0x0087c4f0
static void put_short(deflate_state* s, u16 w) {
    s->pending_buf[s->pending++] = (u8)w;
    s->pending_buf[s->pending++] = (u8)(w >> 8);
}
static void send_bits(deflate_state* s, int value, int length) {
    if (s->bi_valid > 16 - length) {
        s->bi_buf |= (u16)(value << s->bi_valid);
        put_short(s, s->bi_buf);
        s->bi_buf = (u16)((u32)value >> (16 - s->bi_valid));
        s->bi_valid += length - 16;
    } else {
        s->bi_buf |= (u16)(value << s->bi_valid);
        s->bi_valid += length;
    }
}
static int d_code(unsigned dist) {
    return dist < 256 ? g_01424988[dist] : g_01424988[256 + (dist >> 7)];
}
static unsigned bi_reverse(unsigned code, int len) {
    unsigned res = 0;
    do {
        res |= code & 1;
        code >>= 1;
        res <<= 1;
    } while (--len > 0);
    return res >> 1;
}
// ---- items of slice s0087bdc0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern const u8  g_01424b88[];   // _length_code  0x1424b88
extern const u8  g_01424988[];   // _dist_code    0x1424988
extern const u8  g_014243a2[];   // bl_order      0x14243a2

// @ 0x0087bdc0
void lib_zlib_compress_block(deflate_state* s, const ct_data* ltree, const ct_data* dtree)
{
    unsigned dist;
    int lc;
    unsigned lx = 0;
    unsigned code;
    int extra;

    if (s->last_lit != 0) do {
        dist = s->d_buf[lx];
        lc = s->l_buf[lx++];
        if (dist == 0) {
            send_bits(s, ltree[lc].fc, ltree[lc].dl);
        } else {
            code = g_01424b88[lc];
            send_bits(s, ltree[code + 257].fc, ltree[code + 257].dl);
            extra = g_01424340[code];
            if (extra != 0) {
                lc -= g_01424c88[code];
                send_bits(s, lc, extra);
            }
            dist--;
            code = d_code(dist);
            send_bits(s, dtree[code].fc, dtree[code].dl);
            extra = g_014243c8[code];
            if (extra != 0) {
                dist -= g_01424d00[code];
                send_bits(s, dist, extra);
            }
        }
    } while (lx < s->last_lit);
    send_bits(s, ltree[256].fc, ltree[256].dl);
}

// @ 0x0087c470
void lib_zlib_gen_codes(ct_data* tree, int max_code, u16* bl_count)
{
    u16 next_code[16];
    u16 code = 0;
    int bits, n;
    for (bits = 1; bits <= 15; bits++)
        next_code[bits] = code = (u16)((code + bl_count[bits - 1]) << 1);
    for (n = 0; n <= max_code; n++) {
        int len = tree[n].dl;
        if (len == 0) continue;
        tree[n].fc = (u16)bi_reverse(next_code[len]++, len);
    }
}

// @ 0x0087c6f0
void lib_zlib_build_bl_tree(deflate_state* s)
{
    int max_blindex;

    scan_tree(s, s->dyn_ltree, s->l_desc.max_code);
    scan_tree(s, s->dyn_dtree, s->d_desc.max_code);
    build_tree(s, &s->bl_desc);
    for (max_blindex = 18; max_blindex >= 3; max_blindex--) {
        if (s->bl_tree[g_014243a2[max_blindex]].dl != 0) break;
    }
    s->opt_len += 3 * (max_blindex + 1) + 5 + 5 + 4;
}

// @ 0x0087cc80
bool FUN_0087cc80(void* file, char* out, int n)
{
    if (file) {
        if (((int(__thiscall*)(void*))((void**)*(void**)file)[3])(file) == 0x34722300) {
            char buf[0x104];
            if (((int(__thiscall*)(void*, char*, int))((void**)*(void**)file)[18])(file, buf, 0x104)) {
                char* dot = strrchr(buf, '.');
                if (dot) {
                    strncpy(out, dot + 1, n);
                    out[n - 1] = 0;
                    return out[0] != 0;
                }
            }
        }
    }
    return false;
}

namespace EA {
namespace Gimex {

Importer* Importer::mpImports;
Exporter* Exporter::mpExports;

// @ 0x0087cde0
Reader::Reader()
{
    mpInputStream = 0;
    mpImporter = 0;
    mpGInstance = 0;
    mbReadActive = false;
}

// @ 0x0087ce00
bool Reader::SetInput(EA::IO::IStream* stream)
{
    if (mbReadActive) EndRead();
    bool ok = false;
    if (stream) {
        ok = (stream->GetAccessFlags() & 1) != 0;
        if (ok) stream->AddRef();
        else stream = 0;
    }
    if (mpInputStream) mpInputStream->Release();
    mpInputStream = stream;
    return ok;
}

// @ 0x0087ce60
bool Reader::DoBeginRead(unsigned& result)
{
    result = mpImporter->mpOpen(&mpGInstance, mpInputStream, 0, true);
    mbReadActive = (mpGInstance != 0);
    return mbReadActive;
}

// @ 0x0087ce90
bool Reader::EndRead()
{
    if (mbReadActive) {
        if (mpGInstance && mpImporter) mpImporter->mpClose(mpGInstance);
        mpGInstance = 0;
        mbReadActive = false;
        mpImporter = 0;
    }
    return false;
}

// @ 0x0087ced0
Info* Reader::GetFrameInfo(unsigned frame)
{
    if (mpImporter) return mpImporter->mpInfo(mpGInstance, frame);
    return 0;
}

// @ 0x0087cf00
bool Reader::GetFramePixels(Info* info, void* pixels, unsigned pitch)
{
    if (!mbReadActive || !mpImporter) return false;
    int r = mpImporter->mpRead(mpGInstance, info, pixels, pitch);
    return r != 0;
}

// @ 0x0087cf40
Writer::Writer()
{
    mpOutputStream = 0;
    mpExporter = 0;
    mpGInstance = 0;
    mbWriteActive = false;
}

// @ 0x0087cf60
bool Writer::SetOutput(EA::IO::IStream* stream)
{
    if (mbWriteActive) EndWrite();
    bool ok = false;
    if (stream) {
        ok = ((unsigned)stream->GetAccessFlags() >> 1 & 1) != 0;
        if (ok) stream->AddRef();
        else stream = 0;
    }
    if (mpOutputStream) mpOutputStream->Release();
    mpOutputStream = stream;
    return ok;
}

// @ 0x0087cfc0
bool Writer::DoBeginWrite(unsigned flags)
{
    if (mpExporter) {
        int r = mpExporter->mpOpen(&mpGInstance, mpOutputStream, 0, flags);
        mbWriteActive = (r != 0);
    }
    return mbWriteActive;
}

// @ 0x0087cff0
bool Writer::EndWrite()
{
    bool r = false;
    if (mbWriteActive) {
        if (mpGInstance && mpExporter)
            r = mpExporter->mpClose(mpGInstance) != 0;
        mpExporter = 0;
        mpGInstance = 0;
        mbWriteActive = false;
    }
    return r;
}

// @ 0x0087d030
bool Writer::PutFramePixels(Info* info, void* pixels, unsigned pitch)
{
    if (mbWriteActive && mpExporter) {
        int r = mpExporter->mpWrite(mpGInstance, info, pixels, pitch);
        return r != 0;
    }
    return false;
}

// @ 0x0087d400  scalar deleting destructor (??_G), compiler-generated from ~Reader
// @ 0x0087d070
Reader::~Reader()
{
    if (mpInputStream) SetInput(0);
}

// @ 0x0087d0b0
bool Reader::BeginRead(unsigned formatID, unsigned& result)
{
    if (mbReadActive || !mpInputStream) return false;
    if (formatID != 0x34 && formatID != 0x32 && formatID != 0x33) {
        for (Importer* e = Importer::mpImports; e; e = e->mpNext)
            if (e->mnFormatID == (int)formatID) mpImporter = e;
    } else {
        Importer* found = 0;
        int best;
        bool assign = true;
        if ((formatID == 0x33 || formatID == 0x34)) {
            u8 tmp[8];
            if (FUN_0087cc80(mpInputStream, (char*)tmp, 8))
                found = FUN_0087cd10((char*)tmp);
        }
        if (!found && (formatID == 0x32 || formatID == 0x34)) {
            best = 0;
            for (Importer* e = Importer::mpImports; e; e = e->mpNext) {
                int r = e->mpIs(mpInputStream);
                if (r > best) { best = r; found = e; }
            }
            if (!found) assign = false;
        }
        if (assign)
            mpImporter = found;
    }
    if (mpImporter) {
        result = mpImporter->mpOpen(&mpGInstance, mpInputStream, 0, true);
        mbReadActive = (mpGInstance != 0);
        return mbReadActive;
    }
    return false;
}

// @ 0x0087d1c0
bool Reader::BeginRead(const wchar_t* extension, unsigned& result)
{
    if (mbReadActive || !mpInputStream) return false;
    if (*extension == L'.') extension++;
    int n = 0x104;
    int len = (int)wcslen(extension);
    char buf[0x104];
    EA::Text::ConvertEncoding(extension, len, 0x10, buf, &n, 4);
    Importer* f = FUN_0087cd10(buf);
    if (!f) return false;
    mpImporter = f;
    return DoBeginRead(result);
}

// @ 0x0087d450  scalar deleting destructor (??_G), compiler-generated from ~Writer
// @ 0x0087d260
Writer::~Writer()
{
    if (mpOutputStream) SetOutput(0);
}

// @ 0x0087d2a0
bool Writer::BeginWrite(unsigned formatID, unsigned flags)
{
    if (mbWriteActive || !mpOutputStream) return false;
    if (formatID == 0x34 || formatID == 0x32 || formatID == 0x33) {
        if (formatID == 0x33 || formatID == 0x34) {
            u8 tmp[8];
            if (FUN_0087cc80(mpOutputStream, (char*)tmp, 8))
                mpExporter = FUN_0087cd80((char*)tmp);
        }
        if (mpExporter == 0) return false;
    } else {
        for (Exporter* e = Exporter::mpExports; e; e = e->mpNext)
            if (e->mnFormatID == (int)formatID) mpExporter = e;
    }
    if (mpExporter != 0) {
        int r = mpExporter->mpOpen(&mpGInstance, mpOutputStream, 0, flags);
        mbWriteActive = (r != 0);
    }
    return mbWriteActive;
}

// @ 0x0087d360
bool Writer::BeginWrite(const wchar_t* extension, unsigned flags)
{
    if (mbWriteActive || !mpOutputStream) return false;
    if (*extension == L'.') extension++;
    int n = 0x104;
    int len = (int)wcslen(extension);
    char buf[0x104];
    EA::Text::ConvertEncoding(extension, len, 0x10, buf, &n, 4);
    Exporter* f = FUN_0087cd80(buf);
    if (!f) return false;
    mpExporter = f;
    return DoBeginWrite(flags);
}

// @ 0x0087d5b0
void AddExportFormat(Exporter* p)
{
    p->mpNext = Exporter::mpExports;
    Exporter::mpExports = p;
}

}  // namespace Gimex
}  // namespace EA
