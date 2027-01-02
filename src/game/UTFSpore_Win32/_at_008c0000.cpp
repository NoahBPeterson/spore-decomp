// src/game/UTFSpore_Win32/_at_008c0000.cpp -- migrated from slice(s) s008caba0, s008cb7f0, s008c3120 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_008c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// ---- items of slice s008c3120 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  byte;
typedef unsigned short ushort;
typedef unsigned int   uint;
typedef byte* (__cdecl *AllocFn)(int, int);
struct tsiMemObject;
extern "C" void* __cdecl tsi_AllocMem(tsiMemObject* mem, int size);                     // 0x008d1260
extern "C" void  __cdecl FUN_008c20c0(void) throw(...);                               // 0x008c20c0
// ---- items of slice s008c3120 end

// ---- items of slice s008cb7f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint8_t uint8;
typedef int16_t int16;
typedef int32_t int32;
struct tsiMemObject {
    uint8 pad00[0x54];
    void* base54;           // +0x54
    void* stream58;         // +0x58 (stream that owns +0x90)
    uint8 pad5c[0x64 - 0x5c];
    void* sharedBitmap;     // +0x64 (bitmap buffer kept for reuse)
    uint8 pad68[0x8c - 0x68];
    int32 flag8c;           // +0x8c
    int32 flag90;           // +0x90
    uint8 pad94[0x9c - 0x94];
    int32 sharedBitmapFree; // +0x9c
};
extern "C" void tsi_DeAllocMem(tsiMemObject* mem, void* p);                                     // 0x008d1440
struct T2KMemHeader {                   // 0x14 bytes
    tsiMemObject* mem;                  // +0x00
    int16 flags04;                      // +0x04
    int16 flags06;                      // +0x06
    int16 value08;                      // +0x08
    int16 value0a;                      // +0x0a
    int16 value0c;                      // +0x0c
    int16 value0e;                      // +0x0e
    int16 value10;                      // +0x10
    int16 pad12;                        // +0x12
};
extern "C" void Delete_T2KMemHeader(T2KMemHeader* h);                                            // 0x008cc020
// ---- items of slice s008cb7f0 end

// ---- items of slice s008caba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
/* Slice s008caba0 -- T2K / Font Fusion (module "EA-UTF"): glyph stroking + hint application.
 *
 * COMPILE AS C: "/O2 /MD /Gy /TC /GS-"   (T2K is C, like s008bb550 / s008bdb70 / s008be260).
 * The retail binary was built with LTCG, so several of these routines take arguments in
 * caller-saved registers rather than on the stack; they are written here with those values as
 * ordinary leading/extra parameters and cannot be byte-exact from a single /O2 TU (see
 * nonmatching.txt).
 *
 * 008caba0 glyph_StrokeCtr            stroke one contour of a glyph (source glyph arrives in EDI)
 * 008cae30 ApplyHintsToStrokeGlyph    snap the x then y coordinates to the pixel grid (5th arg in EAX)
 * 008cb070 ff_glyph_StrokeGlyph       stroke a whole glyph into a freshly allocated GlyphClass
 * 008cb1b0 ff_Read2Numbers            bit-packed 2-number stream decoder
 * 008cb2e0 ff_Read4Numbers            bit-packed 4-number stream decoder
 * 008cb450 ReadLowUnsignedNumber      0xf0-prefixed 4-bits-per-byte variable-length number
 * 008cb520 AllocatePointSpaceIfNeeded grow the point arrays and copy the old points (glyph in ECX, count in EAX)
 * 008cb5e0 GetGlyphStream             open a sub-stream over one glyph's data (font in ESI)
 * 008cb6b0 Read_PreferredMappingTable decode the "preferred mapping" cmap sub-table
 * 008cb790 MapCodeToGlyph             binary search of a decoded mapping table
 */

typedef unsigned char uint8_s008c_aba0;
typedef unsigned short uint16;
typedef short int16;
typedef unsigned int uint32;
typedef int int32_s008c_aba0;
typedef struct tsiMemObject_s008c_aba0 {
    uint8_s008c_aba0 pad00[0x54];
    void* base54;           // +0x54
    uint8_s008c_aba0 pad58[0x8c - 0x58];
    int32_s008c_aba0 flag8c;           // +0x8c
} tsiMemObject_s008c_aba0;
typedef int (*PF_READ_TO_RAM)(void* id, uint8_s008c_aba0* dest, int32_s008c_aba0 offset, int32_s008c_aba0 numBytes);
typedef struct InputStream {
    uint8_s008c_aba0* privateBase;            // +0x000
    PF_READ_TO_RAM ReadToRamFunc;  // +0x004
    void* nonRamID;                // +0x008
    uint8_s008c_aba0 tmp_ch[0x208];           // +0x00c
    uint32 cacheCount;             // +0x214
    uint32 posZero;                // +0x218
    uint32 pos;                    // +0x21c
    uint32 pad220[3];              // +0x220
    tsiMemObject_s008c_aba0* mem;             // +0x22c
} InputStream;
typedef struct MappingTable {
    tsiMemObject_s008c_aba0* mem;   // +0x00
    uint32 version;      // +0x04
    int32_s008c_aba0 count;         // +0x08
    uint16 field0c;      // +0x0c
    uint16 field0e;      // +0x0e
    uint16* keys;        // +0x10
    uint16* values;      // +0x14
} MappingTable;
extern "C" int32_s008c_aba0 ReadInt32(InputStream* in);                                     // 0x008cc0f0
extern "C" int16 ReadInt16(InputStream* in);                                     // 0x008cc190
// ---- items of slice s008caba0 end

// The part of Font Fusion's T2K scaler object that the LCD writers use.
struct T2KScaler {
	uint8         pad000[0x4];
	tsiMemObject* mem;                  // +0x004
	uint8         pad008[0x20 - 0x8];
	int           allocUser;            // +0x020
	AllocFn       allocBitmap;          // +0x024 (client's bitmap allocator, may be null)
	uint8         pad028[0x30 - 0x28];
	int           ownsBaseAddr;         // +0x030 (baseAddr came from tsi_AllocMem)
	uint8         pad034[0xe4 - 0x34];
	int           fLeft26Dot6;          // +0x0e4
	uint8         pad0e8[0x100 - 0xe8];
	int           vertLeft26Dot6;       // +0x100
	uint8         pad104[0x10c - 0x104];
	int           width;                // +0x10c
	int           height;               // +0x110
	int           rowBytes;             // +0x114
	uint8*        baseAddr;             // +0x118
	uint8         pad11c[0x198 - 0x11c];
	uint8         lcdColorIndex[13 * 13 * 13]; // +0x198 (13-level r, g, b to palette index)
};
enum { T2K_LCD_RGB = 0x1000, T2K_LCD_BGR = 0x2000 };

// How much each of the five subpixels around a source pixel gets, by coverage level.
extern "C" const uint8 g_1435764[];
extern "C" const uint8 g_143579c[];   // the same for the subpixel that ends a triple

// A subpixel's level, at most the 12 steps the colour table has.
static inline int ClampLevel(uint8 subpixel)
{
	int value = subpixel;
	if (value > 12)
		value = 12;
	return value;
}

// @ 0x008c3580
void T2K_WriteToExtHorLCDPixels(T2KScaler* t, uint16_t cmd)
{
	uint8  localLine[128];
	uint8* line = 0;
	uint8* newBase = 0;
	int    width = t->width;
	int    height = t->height;
	int    rowBytes = t->rowBytes;
	int    newWidth = (width + 6) / 3;
	int    lineWidth = newWidth * 3;
	int    newRowBytes = newWidth;

	int left = t->fLeft26Dot6 - 127;
	t->fLeft26Dot6 = left / 3;
	int vertLeft = t->vertLeft26Dot6 - 127;
	t->vertLeft26Dot6 = vertLeft / 3;
	t->rowBytes = newRowBytes;
	t->width = newRowBytes;

	int size = t->baseAddr == 0 ? 0 : newWidth * height;
	int ownsNewBase = 0;
	if (t->allocBitmap != 0)
		newBase = t->allocBitmap(t->allocUser, size);
	if (newBase == 0)
	{
		newBase = (uint8*)tsi_AllocMem(t->mem, size);
		ownsNewBase = 1;
	}

	if (size != 0)
	{
		if (lineWidth <= 128)
			line = localLine;
		else
			line = (uint8*)tsi_AllocMem(t->mem, lineWidth);

		uint8* src = t->baseAddr;
		uint8* dst = newBase;
		FUN_008c20c0();

		for (int y = 0; y < height; y++)
		{
			int i;
			int level;
			int error = 0;

			// Move the part all three subpixels share straight into the line.
			line[0] = 0;
			line[1] = 0;
			line[2] = 0;
			for (i = 1; i < width - 2; i += 3)
			{
				level = src[i];
				if (src[i + 1] < level)
					level = src[i + 1];
				if (src[i + 2] < level)
					level = src[i + 2];
				if (level > 10)
				{
					level = (level * 390 + 12) >> 12;
					line[i + 2] = (uint8)level;
					line[i + 3] = (uint8)level;
					line[i + 4] = (uint8)level;
					int part = level * 10 + (level >> 1);
					src[i] -= (uint8)part;
					src[i + 1] -= (uint8)part;
					src[i + 2] -= (uint8)part;
				}
				else
				{
					line[i + 2] = 0;
					line[i + 3] = 0;
					line[i + 4] = 0;
				}
			}
			for (i += 2; i < lineWidth; i++)
				line[i] = 0;

			// Spread the rest over the neighbouring subpixels, carrying the rounding error.
			int phase = 2;
			for (i = 0; i < width; i++, phase++)
			{
				if (phase > 2)
					phase = 0;
				error += src[i];
				if (error != 0)
				{
					const uint8* spread = g_1435764;
					if (cmd & T2K_LCD_RGB)
					{
						if (phase == 2)
							spread = g_143579c;
					}
					else if (cmd & T2K_LCD_BGR)
					{
						if (phase == 0)
							spread = g_143579c;
					}
					level = error;
					if (level > 126)
						level = 126;
					else if (level < 0)
						level = 0;
					level = (level + 17) >> 5;
					error -= (level * 63) >> 1;
					level *= 5;
					line[i] += spread[level];
					line[i + 1] += spread[level + 1];
					line[i + 2] += spread[level + 2];
					line[i + 3] += spread[level + 3];
					line[i + 4] += spread[level + 4];
				}
			}

			// Look each triple up in the colour table.
			for (i = 0; i < lineWidth; i += 3)
			{
				int g = 0;
				int b = 0;
				uint16_t r = 0;
				if ((cmd & T2K_LCD_RGB) == T2K_LCD_RGB)
				{
					int red = ClampLevel(line[i]);
					g = ClampLevel(line[i + 1]);
					b = ClampLevel(line[i + 2]);
					r = (uint16_t)red;
				}
				else if (cmd & T2K_LCD_BGR)
				{
					b = ClampLevel(line[i]);
					g = ClampLevel(line[i + 1]);
					int red = ClampLevel(line[i + 2]);
					r = (uint16_t)red;
				}
				uint16_t index = (uint16_t)((r * 13 + g) * 13 + b);
				*dst++ = t->lcdColorIndex[index];
			}
			src += rowBytes;
			dst += newRowBytes - newWidth;   // no padding: the rows are packed
		}
	}

	if (line != localLine)
		tsi_DeAllocMem(t->mem, line);
	if (t->baseAddr != 0)
	{
		if (t->ownsBaseAddr == 0)
		{
			// the client owns the old bitmap
		}
		else if (t->baseAddr == t->mem->sharedBitmap)
			t->mem->sharedBitmapFree = 1;
		else
			tsi_DeAllocMem(t->mem, t->baseAddr);
	}
	t->baseAddr = newBase;
	t->ownsBaseAddr = ownsNewBase;
}

// @ 0x008c39a0
void FUN_008c39a0(int self, ushort mode)
{
	int width     = *(int*)(self + 0x10c);
	int colorTbl  = *(int*)(self + 0x110);
	int nTriples  = (colorTbl + 6) / 3;
	int tripleLen = nTriples * 3;

	*(uint*)(self + 0xe0) =
		(*(int*)(self + 0xe0) - colorTbl * 0x40 - 0x7f) / 3 - 0x20 + nTriples * 0x40 & 0xffffffc0;
	*(uint*)(self + 0xfc) =
		(*(int*)(self + 0xfc) - colorTbl * 0x40 - 0x7f) / 3 - 0x20 + nTriples * 0x40 & 0xffffffc0;

	int widthOut = width;
	if (colorTbl == 0 && width == 0)
	{
		nTriples = 0;
		widthOut = 1;
	}
	*(int*)(self + 0x114) = widthOut;
	*(int*)(self + 0x110) = nTriples;
	*(int*)(self + 0x10c) = widthOut;

	int allocSize = *(int*)(self + 0x118) == 0 ? 0 : widthOut * nTriples;

	int owned = 0;
	byte* pixels = 0;
	AllocFn allocator = *(AllocFn*)(self + 0x24);
	if (allocator != 0)
		pixels = allocator(*(int*)(self + 0x20), allocSize);
	if (pixels == 0)
	{
		pixels = (byte*)tsi_AllocMem(*(tsiMemObject**)(self + 4), allocSize);
		owned = 1;
	}

	if (allocSize != 0)
	{
		byte localTmp[128];
		byte* tmp;
		if (tripleLen < 0x81)
			tmp = localTmp;
		else
			tmp = (byte*)tsi_AllocMem(*(tsiMemObject**)(self + 4), tripleLen);

		byte* src = (byte*)*(int*)(self + 0x118);
		FUN_008c20c0();

		if (widthOut > 0)
		{
			int   delta = (int)src - (int)tmp;
			byte* rowSrc = src + 1;
			byte* rowDst = pixels;
			int   rows = widthOut;
			do
			{
				tmp[0] = 0;
				tmp[1] = 0;
				tmp[2] = 0;
				int i = 1;
				while (i < nTriples - 2)
				{
					uint lo = rowSrc[i - 1];
					if ((uint)rowSrc[i] < lo)
						lo = rowSrc[i];
					uint hi = rowSrc[i + 1];
					if (hi < lo)
						lo = hi;
					if (lo < 0xb)
					{
						tmp[i + 2] = 0;
						tmp[i + 3] = 0;
						tmp[i + 4] = 0;
					}
					else
					{
						int  v = lo * 0x186 + 0xc;
						char c = (char)(v >> 0xc);
						tmp[i + 2] = c;
						tmp[i + 3] = c;
						tmp[i + 4] = c;
						c = (char)(v >> 0xd) + c * '\n';
						rowSrc[i - 1] -= c;
						rowSrc[i]     -= c;
						rowSrc[i + 1] -= c;
					}
					i += 3;
				}
				(void)delta;
				(void)rowDst;
			} while (--rows != 0);
		}
		(void)owned;
	}
	(void)mode;
}
