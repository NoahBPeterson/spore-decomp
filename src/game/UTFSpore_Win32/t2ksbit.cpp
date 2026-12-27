// src/game/UTFSpore_Win32/t2ksbit.cpp -- migrated from slice(s) s008c54d0, s008c6e80, s008c63a0, s008c4f40, s008c4030, s008c3120 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/t2ksbit.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>

struct tsiMemObject;                                        // opaque, matches tsimem.obj

// ---- items of slice s008c3120 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short ushort;
extern "C" void  __cdecl tsi_DeAllocMem(tsiMemObject* mem, void* p) throw(...);             // 0x008d1440
extern "C" int   __cdecl Tell_InputStream(void* stream) throw(...);                       // 0x008cc5b0
extern "C" int   __cdecl ReadInt32(void* stream) throw(...);                              // 0x008cc0f0
extern "C" short __cdecl ReadInt16(void* stream) throw(...);                              // 0x008cc190
extern "C" void  __cdecl Seek_InputStream(void* stream, int pos) throw(...);              // 0x008cc580
// ---- items of slice s008c3120 end

// ---- items of slice s008c4030 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
struct T2K_Stream
{
	u8*  block;        // +0x000
	int  (__cdecl* readFn)(u8* clientData, u8* out, u32 pos, u32 count);   // +0x004
	u8*  clientData;   // +0x008
	u8   tmp;          // +0x00c
	u8   pad[0x214 - 0x0d];
	u32  size;         // +0x214
	u32  offset;       // +0x218
	u32  pos;          // +0x21c
	u8   pad2[0x22c - 0x220];
	u32  error;        // +0x22c
};
struct tsiMemObject;                                        // opaque, matches tsimem.obj
extern "C" void* tsi_AllocMem(void* mem, u32 size);         // 0x008d1260
extern "C" void  PrimeT2KInputStream(void* s);              // 0x008cc0b0
extern "C" void  tsi_Error(tsiMemObject* mem, int errCode); // 0x008d10c0
struct EBSCRecord              // 0x1c, one bitmapScaleTable entry
{
	u8 hori[12];             // +0x00
	u8 vert[12];             // +0x0c
	u8 ppemX;                // +0x18
	u8 ppemY;                // +0x19
	u8 substitutePpemX;      // +0x1a
	u8 substitutePpemY;      // +0x1b
};
struct EBSC
{
	void* mem;        // +0x00
	u32   unk04;      // +0x04
	u32   tag;        // +0x08  the 0x20000|N id
	int   count;      // +0x0c
	EBSCRecord* data; // +0x10
};
struct T2K_Metrics
{
	u16 height;    // [0]
	u16 width;     // [1]
	short bearingX;// [2]
	short bearingY;// [3]
	u16 advance;   // [4]
	short italicX; // [5]
	short italicY; // [6]
	u16 flags;     // [7]
};
__forceinline u8 ReadByte(T2K_Stream* s)
{
	int value;
	if (s->block != 0) {
		if (s->readFn != 0) {
			if (s->pos - s->offset + 1 > s->size)
				PrimeT2KInputStream(s);
			value = s->block[s->pos++ - s->offset];
		} else {
			value = s->block[s->pos++];
		}
	} else {
		u8* p = &s->tmp;
		if (s->readFn(s->clientData, p, s->pos++, 1) < 0) {
			tsi_Error((tsiMemObject*)s->error, 0x2728);
			value = 0;
		} else {
			value = *p;
		}
	}
	return (u8)value;
}
// ---- items of slice s008c4030 end

// ---- items of slice s008c4f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef signed char    s8;
struct indexSubHeader          // 0x08
{
    u16 indexFormat;      // +0x00
    u16 imageFormat;      // +0x02
    u32 imageDataOffset;  // +0x04
};
struct indexSubTableArray      // 0x08
{
    u16 firstGlyphIndex;      // +0x00
    u16 lastGlyphIndex;       // +0x02
    indexSubHeader* indexSubTable; // +0x04
};
struct bigGlyphMetrics         // 0x10
{
    u16 height;        // +0x00
    u16 width;         // +0x02
    short horiBearingX;// +0x04
    short horiBearingY;// +0x06
    u16 horiAdvance;   // +0x08
    short vertBearingX;// +0x0a
    short vertBearingY;// +0x0c
    u16 vertAdvance;   // +0x0e
};
struct bitmapSizeTable         // 0x38
{
    tsiMemObject* mem;             // +0x00
    u32  indexSubTableArrayOffset; // +0x04
    u32  indexTableSize;           // +0x08
    int  numberOfIndexSubTables;   // +0x0c
    u32  colorRef;                 // +0x10
    u8   hori[12];                 // +0x14
    u8   vert[12];                 // +0x20
    u16  startGlyphIndex;          // +0x2c
    u16  endGlyphIndex;            // +0x2e
    u8   ppemX;                    // +0x30
    u8   ppemY;                    // +0x31
    u8   bitDepth;                 // +0x32
    u8   flags;                    // +0x33
    indexSubTableArray* table;     // +0x34
};
struct SbitGlyphInfo {           // sbitGlypInfoData, 0x34
    u32 dataOffset;           // +0x00
    u16 glyphIndex;           // +0x04
    u16 ppemX;                // +0x06
    u16 ppemY;                // +0x08
    u16 substitutePpemX;      // +0x0a
    u16 substitutePpemY;      // +0x0c
    u8  substituteBitDepth;   // +0x0e
    u8  bitDepth;             // +0x0f
    u8  flags;                // +0x10
    u8  pad11;                // +0x11
    u16 imageFormat;          // +0x12
    bigGlyphMetrics bigM;        // +0x14
    int  smallMetricsUsed;     // +0x24
    u32 rowBytes;             // +0x28
    u8* baseAddr;             // +0x2c
    u32 bitmapSize;           // +0x30
};
struct blocClass               // 0x54
{
    tsiMemObject* mem;             // +0x00
    u32 startOffset;               // +0x04
    int fontIsSbitOnly;            // +0x08
    u32 requestedBitDepth;         // +0x0c
    SbitGlyphInfo gInfo;           // +0x10  the glyph found last
    u32 version;                   // +0x44
    int nTables;                   // +0x48
    bitmapSizeTable* table;        // +0x4c
    u8* cacheTables;               // +0x50
};
struct FontWideMetrics
{
    int   valid;  // +0x00
    short a;      // +0x04
    short b;      // +0x06
    short c;      // +0x08
    u16   d;      // +0x0a
    int   e;      // +0x0c
    int   f;      // +0x10
    short g;      // +0x14
    short h;      // +0x16
};
struct SbitSizeQuery          // 0x14
{
    u8  pad00[6];          // +0x00
    u16 glyphIndex;        // +0x06
    u16 ppemY;             // +0x08
    u16 substitutePpemX;   // +0x0a
    u16 substitutePpemY;   // +0x0c
};
struct SbitGlyphRecord
{
    u32  dataPtr;            // +0x00  bitmap data pointer (0 when absent)
    u16  glyphIndex;         // +0x04
    u8   pad06[8];           // +0x06
    u8   substituteBitDepth; // +0x0e
    u8   bitDepth;           // +0x0f
    u8   flags;              // +0x10
    u16  imageFormat;        // +0x12
    bigGlyphMetrics bigM;    // +0x14
};
struct codeOffsetPair
{
    u16 glyphCode; // +0x00
    u16 offset;    // +0x02
};
struct indexSubTable1            // index format 1 and 3, size 0x0c
{
    indexSubHeader header;       // +0x00
    u32* offsetArray;            // +0x08
};
struct indexSubTable2            // index format 2, size 0x1c
{
    indexSubHeader header;       // +0x00
    u32 imageSize;               // +0x08
    bigGlyphMetrics bigM;        // +0x0c
};
struct indexSubTable4            // index format 4, size 0x10
{
    indexSubHeader header;       // +0x00
    u32 numGlyphs;               // +0x08
    codeOffsetPair* glyphArray;  // +0x0c
};
struct indexSubTable5            // index format 5, size 0x24
{
    indexSubHeader header;       // +0x00
    u32 imageSize;               // +0x08
    bigGlyphMetrics bigM;        // +0x0c
    u32 numGlyphs;               // +0x1c
    u16* glyphArray;             // +0x20
};
namespace retail {
}
// Rescales a strike metric from the substitute strike's ppem to the requested one.
__forceinline int16_t ScaleMetric(int16_t value, uint16_t ppem, uint16_t substitutePpem)
{
    return (int16_t)(substitutePpem != ppem ? (value * ppem + (substitutePpem >> 1)) / substitutePpem : value);
}
// ---- items of slice s008c4f40 end

// ---- items of slice s008c63a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint8_t uint8;
typedef int16_t int16;
typedef uint16_t uint16;
typedef uint32_t uint32;
typedef int32_t int32;
struct SbitGlyphRecord_s008c6990 {          // 0x38: one entry of the image 8/9 sub-glyph table
    uint16 glyphCode;            // +0x00
    uint8  x;                    // +0x02   destination bit position
    uint8  y;                    // +0x03   destination row offset
    SbitGlyphInfo info;          // +0x04
};
// ---- items of slice s008c63a0 end

// ---- items of slice s008c6e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s008c6e80 end

// ---- items of slice s008c54d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int8_t int8;
typedef int (*PF_READ_TO_RAM)(void* id, uint8* dst, uint32 pos, uint32 n);
struct InputStream {
    uint8* privateBase;            // +0x000
    PF_READ_TO_RAM ReadToRamFunc;  // +0x004
    void* nonRamID;                // +0x008
    uint8 tmp_ch[0x208];           // +0x00c
    uint32 cacheCount;             // +0x214
    uint32 posZero;                // +0x218
    uint32 pos;                    // +0x21c
    uint32 pad220[3];              // +0x220
    tsiMemObject* mem;             // +0x22c
};
struct SbitGlyph {                 // only the fields touched here
    char pad0[0xf];
    uint8 bitsPerPixel;            // +0x0f
    char pad10[0x20];
    uint32 bitmapSize;             // +0x30
};
#define T2K_ERR_TRANS_FAIL 10024
static __forceinline int ReadUnsignedByteSlow(InputStream* in)
{
    int error = in->ReadToRamFunc(in->nonRamID, in->tmp_ch, in->pos++, 1);
    if (error < 0) {
        tsi_Error(in->mem, T2K_ERR_TRANS_FAIL);
        return 0;
    }
    return in->tmp_ch[0];
}
#define ReadUnsignedByteMacro2(stream) \
    ((int)(((stream)->pos - (stream)->posZero + 1 > (stream)->cacheCount ? PrimeT2KInputStream(stream) : (void)0), \
             (stream)->privateBase[(stream)->pos++ - (stream)->posZero]))
#define ReadUnsignedByteMacro(stream) \
    ((uint8)((stream)->privateBase != 0 \
                 ? ((stream)->ReadToRamFunc != 0 ? ReadUnsignedByteMacro2(stream) \
                                                 : (stream)->privateBase[(stream)->pos++]) \
                 : ReadUnsignedByteSlow(stream)))
// ---- items of slice s008c54d0 end

// @ 0x008c3ec0
static int memForSubIndexTable(InputStream* in, int blocStart)
{
	int size = 0;
	int nextSizeTable = Tell_InputStream(in);
	int offset = ReadInt32(in);	// index subtable array offset, later each subtable's offset
	ReadInt32(in);
	int count = ReadInt32(in);
	ReadInt32(in);
	nextSizeTable += 0x30;

	int tableStart = offset + blocStart;
	Seek_InputStream(in, tableStart);

	for (int i = 0; i < count; i++)
	{
		ushort firstGlyph = ReadInt16(in);
		ushort lastGlyph  = ReadInt16(in);
		offset = ReadInt32(in);
		Seek_InputStream(in, tableStart + offset);

		ushort indexFormat = ReadInt16(in);
		switch (indexFormat)
		{
		case 1:
			size += 0x10 + (lastGlyph - firstGlyph) * 4;
			break;
		case 2:
			size += 0x1c;
			break;
		case 3:
			size += 0x10 + (lastGlyph - firstGlyph) * 4;
			break;
		case 4:
			size += 0x10 + ((ReadInt32(in) * 4 + 3) & ~3);
			break;
		case 5:
			size += 0x24 + ((ReadInt32(in) * 2 + 3) & ~3);
			break;
		}

		Seek_InputStream(in, tableStart + 8);
	}

	Seek_InputStream(in, nextSizeTable);
	return size;
}

// @ 0x008c4000
void Delete_blocClass(int* p)
{
	if (p == 0)
		return;
	tsi_DeAllocMem((tsiMemObject*)p[0], (void*)p[0xf]);
	tsi_DeAllocMem((tsiMemObject*)p[0], (void*)p[0x14]);
	tsi_DeAllocMem((tsiMemObject*)p[0], p);
}

// @ 0x008c4030
extern "C" EBSC* New_ebscClass(void* mem, T2K_Stream* s)
{
	EBSC* e = 0;
	int tag = ReadInt32(s);
	if (tag >= 0x20000 && tag <= 0x2ffff) {
		e = (EBSC*)tsi_AllocMem(mem, sizeof(EBSC));
		e->mem = mem;
		e->tag = tag;
		e->count = ReadInt32(s);
		e->data = (EBSCRecord*)tsi_AllocMem(mem, e->count * sizeof(EBSCRecord));
		for (int i = 0; i < e->count; ++i) {
			for (int j = 0; j < 0xc; ++j)
				e->data[i].hori[j] = ReadByte(s);
			for (int j = 0; j < 0xc; ++j)
				e->data[i].vert[j] = ReadByte(s);
			e->data[i].ppemX = ReadByte(s);
			e->data[i].ppemY = ReadByte(s);
			e->data[i].substitutePpemX = ReadByte(s);
			e->data[i].substitutePpemY = ReadByte(s);
		}
	}
	return e;
}

// @ 0x008c44d0
static void ReadBigMetrics(T2K_Stream* s, T2K_Metrics* m)
{
	m->height   = ReadByte(s);
	m->width    = ReadByte(s);
	m->bearingX = (signed char)ReadByte(s);
	m->bearingY = (signed char)ReadByte(s);
	m->advance  = ReadByte(s);
	m->italicX  = (signed char)ReadByte(s);
	m->italicY  = (signed char)ReadByte(s);
	m->flags    = ReadByte(s);
}

// @ 0x008c4a00
static void ReadSmallMetrics(T2K_Stream* s, T2K_Metrics* m)
{
	m->height   = ReadByte(s);
	m->width    = ReadByte(s);
	m->bearingX = (signed char)ReadByte(s);
	m->bearingY = (signed char)ReadByte(s);
	m->advance  = ReadByte(s);
	m->italicX  = m->bearingX;
	m->italicY  = m->bearingY;
	m->flags    = m->advance;
}

// @ 0x008c4d50
static int FintBestSubstitute(blocClass* self, u16 x, u16 y)
{
	int bestIdx = -1;
	int best = 0x7fffffff;
	int count = (int)self->nTables;

	for (int i = 0; i < count; ++i) {
		int dx = (int)self->table[i].ppemX - (int)x;
		if (dx < 0)
			dx = -dx * 4;
		int dy = (int)self->table[i].ppemY - (int)y;
		if (dy < 0)
			dy = -dy * 4;
		int d = dx + dy;
		if (d < best) {
			best = d;
			bestIdx = i;
		}
	}
	return bestIdx;
}

// Looks (ppemX, ppemY) up in the embedded scale table; on a hit replaces both by the substitute strike's size.
__forceinline bool Substitute(EBSC* ebsc, u16* ppemX, u16* ppemY, SbitGlyphInfo* gi)
{
	for (int i = 0; i < ebsc->count; i++) {
		if (ebsc->data[i].ppemX == *ppemX && ebsc->data[i].ppemY == *ppemY) {
			*ppemX = gi->substitutePpemX = ebsc->data[i].substitutePpemX;
			*ppemY = gi->substitutePpemY = ebsc->data[i].substitutePpemY;
			return true;
		}
	}
	return false;
}

// @ 0x008c4dc0
static __declspec(noinline) bitmapSizeTable* FindBitmapSizeTable(blocClass* self, EBSC* ebsc, u16 ppemX, u16 ppemY, SbitGlyphInfo* gi)
{
	int i;
	int nTables = self->nTables;
	bitmapSizeTable* found = 0;

	gi->ppemX = ppemX;
	gi->ppemY = ppemY;
	gi->substitutePpemX = ppemX;
	gi->substitutePpemY = ppemY;

	for (;;) {
		for (i = 0; i < nTables; i++) {
			if (self->requestedBitDepth != 0) {
				if (self->table[i].ppemX == ppemX && self->table[i].ppemY == ppemY
				    && self->table[i].bitDepth == self->requestedBitDepth) {
					found = &self->table[i];
					break;
				}
			} else if (self->table[i].ppemX == ppemX && self->table[i].ppemY == ppemY) {
				found = &self->table[i];
				break;
			}
		}
		if (found == 0 && self->requestedBitDepth == 0) {
			if (ebsc != 0 && Substitute(ebsc, &ppemX, &ppemY, gi)) {
				ebsc = 0;
				continue;   // search again for the substitute strike
			}
			if (self->fontIsSbitOnly) {
				i = FintBestSubstitute(self, ppemX, ppemY);
				if (i >= 0) {
					gi->substitutePpemX = self->table[i].ppemX;
					gi->substitutePpemY = self->table[i].ppemY;
					found = &self->table[i];
				}
			}
		}
		break;
	}
	return found;
}

// @ 0x008c4f40
void GetFontWideSbitMetrics(blocClass* self, EBSC* ebsc, u16 ppemX, u16 ppemY, FontWideMetrics* hor, FontWideMetrics* ver)
{
    int i;
    SbitGlyphInfo gi;
    bitmapSizeTable* t = FindBitmapSizeTable(self, ebsc, ppemX, ppemY, &gi);
    if (t != 0) {
        hor->valid = 1;
        hor->a = ScaleMetric((s8)t->hori[0], ppemY, gi.substitutePpemY);
        hor->b = ScaleMetric((s8)t->hori[1], ppemY, gi.substitutePpemY);
        hor->c = 0;
        hor->d = ScaleMetric(t->hori[2], ppemX, gi.substitutePpemX);
        hor->f = ScaleMetric((s8)t->hori[3], ppemX, gi.substitutePpemX);
        hor->e = ScaleMetric((s8)t->hori[4], ppemY, gi.substitutePpemY);
        // Double the caret slope while both terms still fit in 16 bits.
        for (i = 0; i < 16; i++) {
            if (hor->e >= 0x10000 || hor->e <= -0x10000 || hor->f >= 0x10000 || hor->f <= -0x10000)
                break;
            hor->e += hor->e;
            hor->f += hor->f;
        }

        ver->valid = 1;
        ver->a = ScaleMetric((s8)t->vert[0], ppemX, gi.substitutePpemX);
        ver->b = ScaleMetric((s8)t->vert[1], ppemX, gi.substitutePpemX);
        ver->c = 0;
        ver->d = ScaleMetric(t->vert[2], ppemY, gi.substitutePpemY);
        ver->e = ScaleMetric((s8)t->vert[4], ppemX, gi.substitutePpemX);
        ver->f = ScaleMetric((s8)t->vert[3], ppemY, gi.substitutePpemY);
        for (i = 0; i < 16; i++) {
            if (ver->e >= 0x10000 || ver->e <= -0x10000 || ver->f >= 0x10000 || ver->f <= -0x10000)
                break;
            ver->e += ver->e;
            ver->f += ver->f;
        }

        if (hor->b > 0 && (s8)t->hori[9] < 0) {
            hor->b = (short)-hor->b;
            ver->b = (short)-ver->b;
        }
    } else {
        hor->valid = 0;
        ver->valid = 0;
    }
}

// @ 0x008c5320
int FindGlyph_blocClass(blocClass* self, EBSC* ebsc, void* in, u16 code, u16 ppemX, u16 ppemY, SbitGlyphInfo* gi)
{
	bitmapSizeTable* t = FindBitmapSizeTable(self, ebsc, ppemX, ppemY, gi);
	int i;
	u32 n;
	u32 offset = 0;
	u16 imageFormat = 0;

	if (t != 0 && code >= t->startGlyphIndex && code <= t->endGlyphIndex) {
		for (i = 0; i < (int)t->numberOfIndexSubTables; i++) {
			u16 first = t->table[i].firstGlyphIndex;
			if (code >= first && code <= t->table[i].lastGlyphIndex) {
				gi->bitDepth = t->bitDepth;
				gi->substituteBitDepth = t->bitDepth;
				gi->flags = t->flags;
				imageFormat = t->table[i].indexSubTable->imageFormat;
				switch (t->table[i].indexSubTable->indexFormat) {
				case 1:
				case 3: {
					indexSubTable1* sub = (indexSubTable1*)t->table[i].indexSubTable;
					offset = sub->offsetArray[code - first];
					break;
				}
				case 2: {
					indexSubTable2* sub = (indexSubTable2*)t->table[i].indexSubTable;
					offset = (code - first) * sub->imageSize + sub->header.imageDataOffset;
					gi->bigM = sub->bigM;
					break;
				}
				case 4: {
					indexSubTable4* sub = (indexSubTable4*)t->table[i].indexSubTable;
					for (n = 0; n < sub->numGlyphs; n++) {
						if (code == sub->glyphArray[n].glyphCode) {
							offset = sub->glyphArray[n].offset + sub->header.imageDataOffset;
							break;
						}
					}
					break;
				}
				case 5: {
					indexSubTable5* sub = (indexSubTable5*)t->table[i].indexSubTable;
					for (n = 0; n < sub->numGlyphs; n++) {
						if (sub->glyphArray[n] == code) {
							offset = n * sub->imageSize + sub->header.imageDataOffset;
							break;
						}
					}
					break;
				}
				}
				break;
			}
		}
	}
	gi->dataOffset = offset;
	gi->imageFormat = imageFormat;
	gi->glyphIndex = code;
	return offset != 0;
}

// @ 0x008c54d0
static __declspec(noinline) uint8* CreateBitMap(tsiMemObject* mem, SbitGlyph* glyph, int width, int height, int depth, uint8 mode, int resetPerRow, int* rowBytesOut, int maxLevel, InputStream* in)
{
    int rowBytes = (mode == 0) ? (width + 7) / 8 : width;
    uint32 size = rowBytes * height;
    glyph->bitmapSize = size;
    if (size == 0) {
        *rowBytesOut = 0;
        return 0;
    }
    uint8* buf = (uint8*)tsi_AllocMem(mem, size);
    memset(buf, 0, size);
    uint8* row = buf;
    if (mode > 0) {
        if (mode == 0xff) {
            glyph->bitsPerPixel = 8;
            int left = depth;
            int cur;
            int mask = (1 << depth) - 1;
            for (int y = 0; y < height; y++) {
                for (int x = 0; x < width; x++) {
                    left -= depth;
                    if (left == 0) { cur = ReadUnsignedByteMacro(in); left = 8; }
                    row[x] = (uint8)((cur >> (left - depth)) & mask);
                }
                row += width;
                if (resetPerRow) left = depth;
            }
        } else {
            glyph->bitsPerPixel = 8;
            switch (depth) {
            case 1: {
                int left = 0;
                int cur = 0;
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < width; x++) {
                        if (left-- == 0) { cur = ReadUnsignedByteMacro(in); left = 7; }
                        cur <<= 1;
                        row[x] = (cur & 0x100) ? maxLevel : 0;
                    }
                    row += rowBytes;
                    if (resetPerRow) left = 0;
                }
                break;
            }
            case 2: {
                int third = maxLevel / 3;
                int twoThirds = (maxLevel * 2) / 3;
                int left = 2;
                int cur;
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < width; x++) {
                        left -= 2;
                        if (left == 0) { cur = ReadUnsignedByteMacro(in); left = 8; }
                        switch ((cur >> (left - 2)) & 3) {
                        case 0: row[x] = 0; break;
                        case 1: row[x] = (uint8)third; break;
                        case 2: row[x] = (uint8)twoThirds; break;
                        case 3: row[x] = (uint8)maxLevel; break;
                        }
                    }
                    row += rowBytes;
                    if (resetPerRow) left = 2;
                }
                break;
            }
            case 4: {
                if (maxLevel == 0x7e) {
                    for (int y = 0; y < height; y++) {
                        for (int x = 0; x < width; x += 2) {
                            uint8 b = ReadUnsignedByteMacro(in);
                            uint8 hi = b >> 4;
                            row[x] = (uint8)(((hi >> 1) & 6) + hi * 8);
                            if (x + 1 < width) {
                                uint8 lo = b & 0xf;
                                row[x + 1] = (uint8)(((lo >> 1) & 6) + lo * 8);
                            }
                        }
                        row += rowBytes;
                    }
                } else {
                    for (int y = 0; y < height; y++) {
                        for (int x = 0; x < width; x += 2) {
                            uint8 b = ReadUnsignedByteMacro(in);
                            row[x] = (uint8)((b >> 4) * 0x11);
                            if (x + 1 < width) row[x + 1] = (uint8)((b & 0xf) * 0x11);
                        }
                        row += rowBytes;
                    }
                }
                break;
            }
            case 8:
                if (maxLevel == 0x7e) {
                    for (int y = 0; y < height; y++) {
                        for (int x = 0; x < width; x++) {
                            uint8 b = ReadUnsignedByteMacro(in);
                            row[x] = (uint8)((b * 0x7e + 0x3f) / 0x7e);
                        }
                    }
                } else {
                    for (int y = 0; y < height; y++) {
                        for (int x = 0; x < width; x++) row[x] = ReadUnsignedByteMacro(in);
                    }
                }
                break;
            }
        }
    } else {
        glyph->bitsPerPixel = 1;
        switch (depth) {
        case 8: {
            for (int y = 0; y < height; y++) {
                int x = 0;
                if (0 < width) do {
                    int8 b = (int8)ReadUnsignedByteMacro(in);
                    if (b < 0) row[x >> 3] |= (uint8)(1 << (7 - x % 8));
                    x++;
                } while (x < width);
                row += rowBytes;
            }
            break;
        }
        case 4: {
            int left = 4;
            int cur;
            for (int y = 0; y < height; y++) {
                int x = 0;
                if (0 < width) do {
                    left -= 4;
                    if (left == 0) { cur = ReadUnsignedByteMacro(in); left = 8; }
                    if ((cur >> (left - 4)) & 8) row[x >> 3] |= (uint8)(1 << (7 - x % 8));
                    x++;
                } while (x < width);
                row += rowBytes;
                if (resetPerRow) left = 4;
            }
            break;
        }
        case 2: {
            int left = 2;
            int cur;
            for (int y = 0; y < height; y++) {
                int x = 0;
                if (0 < width) do {
                    left -= 2;
                    if (left == 0) { cur = ReadUnsignedByteMacro(in); left = 8; }
                    if ((cur >> (left - 2)) & 2) row[x >> 4] |= (uint8)(1 << (7 - x % 8));
                    x++;
                } while (x < width);
                row += rowBytes;
                if (resetPerRow) left = 2;
            }
            break;
        }
        default:
            if (resetPerRow) {
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < rowBytes; x++) row[x] = ReadUnsignedByteMacro(in);
                    row += rowBytes;
                }
            } else {
                int left = 0;
                int cur = 0;
                for (int y = 0; y < height; y++) {
                    int x;
                    uint8 acc = 0;
                    for (x = 0; x < width; x++) {
                        if (left-- == 0) { cur = ReadUnsignedByteMacro(in); left = 7; }
                        cur <<= 1;
                        if (cur & 0x100) acc |= (uint8)(0x80 >> (x & 7));
                        if ((x & 7) == 7) { row[x >> 3] = acc; acc = 0; }
                    }
                    if (x & 7) row[x >> 3] = acc;
                    row += rowBytes;
                }
            }
            }
        }
    *rowBytesOut = rowBytes;
    return buf;
}

// @ 0x008c63a0
static __declspec(noinline) void MergeBits(SbitGlyphInfo* dst, SbitGlyphInfo* src, uint8 bitPos, uint8 rowOffset, uint8 mode)
{
    uint8* dstRow = dst->baseAddr;
    uint8* srcRow = src->baseAddr;
    int dstWidth = dst->bigM.width;
    int srcWidth = src->bigM.width;
    int dstRowBytes = dst->rowBytes;
    int srcRowBytes = src->rowBytes;
    int rows;
    if (dstRow == 0 || srcRow == 0)
        return;
    uint8* dstEnd = dstRow + dst->bigM.height * dstRowBytes;
    dstRow += rowOffset * dstRowBytes;
    if (mode > 0) {
        for (rows = src->bigM.height; rows > 0; rows--) {
            int x = 0;
            for (int p = bitPos; x < srcWidth; p++) {
                if (p >= dstWidth)
                    break;
                uint8 v = srcRow[x];
                if (v != 0 && v > dstRow[p])
                    dstRow[p] = v;
                x++;
            }
            dstRow += dstRowBytes;
            srcRow += srcRowBytes;
            if (dstRow >= dstEnd)
                break;
        }
    } else {
        int bits = 0;
        for (rows = src->bigM.height; rows > 0; rows--) {
            int x = 0;
            for (int p = bitPos; x < srcWidth; p++) {
                if (p >= dstWidth)
                    break;
                if ((x & 7) == 0)
                    bits = srcRow[x >> 3];
                bits += bits;
                if (bits & 0x100)
                    dstRow[p >> 3] |= 0x80 >> (p & 7);
                x++;
            }
            dstRow += dstRowBytes;
            srcRow += srcRowBytes;
            if (dstRow >= dstEnd)
                break;
        }
    }
}

// @ 0x008c6500
static __declspec(noinline) void CopyRows(uint8* src, int srcRowBytes, uint8* dst, int oldSize, int newSize)
{
    uint8* from = src;
    uint8* to = dst;
    int end = oldSize * newSize;
    int pos = oldSize >> 1;
    int step = newSize;
    if (newSize > oldSize) {
        while (pos < end) {
            if (step < pos) {
                step += newSize;
                from += srcRowBytes;
            }
            for (int i = 0; i < srcRowBytes; i++)
                to[i] = from[i];
            pos += oldSize;
            to += srcRowBytes;
        }
    } else {
        while (pos < end) {
            while (step < pos) {
                step += newSize;
                from += srcRowBytes;
            }
            for (int i = 0; i < srcRowBytes; i++)
                to[i] = from[i];
            pos += oldSize;
            to += srcRowBytes;
        }
    }
}

// @ 0x008c65d0
static __declspec(noinline) void PackRows(uint8* src, uint8* dst, int step, int width, int rows, int srcRowBytes, int dstRowBytes, uint8 mode)
{
    uint8* in = src;
    uint8* out = dst;
    for (int row = 0; row < rows; row++) {
        int x, bit;
        int pos = step >> 1;
        int avail = width;
        if (mode > 0) {
            // one byte per pixel
            for (x = 0, bit = 0; x < width; x++, pos += step) {
                while (avail < pos) {
                    avail += width;
                    bit++;
                }
                out[x] = in[bit];
            }
        } else {
            // one bit per pixel
            uint8 cur = *in;
            uint8 acc = 0;
            for (x = 0, bit = 0; x < width; x++, pos += step) {
                while (avail < pos) {
                    bit++;
                    avail += width;
                    cur += cur;
                    if ((bit & 7) == 0)
                        cur = in[bit >> 3];
                }
                if (cur & 0x80)
                    acc |= (uint8)(0x80 >> (x & 7));
                if ((x & 7) == 7) {
                    out[x >> 3] = acc;
                    acc = 0;
                }
            }
            if ((x & 7) != 0)
                out[(x - 1) >> 3] = acc;
        }
        in += srcRowBytes;
        out += dstRowBytes;
    }
}

// @ 0x008c6720
void ScaleBits(tsiMemObject* mem, SbitGlyphInfo* gi, uint8 mode, uint32 flags)
{
    uint8* newBuf;
    uint16 subX = gi->substitutePpemX;
    uint16 subY = gi->substitutePpemY;
    uint16 ppemX = gi->ppemX;
    uint16 ppemY = gi->ppemY;
    int oldWidth = gi->bigM.width;
    int oldHeight = gi->bigM.height;
    int newWidth = (ppemX * oldWidth + (subX >> 1)) / subX;
    int newHeight = (ppemY * oldHeight + (subY >> 1)) / subY;

    if ((flags & 0x3000) == 0) {
        if ((flags & 0xc000) != 0) {
            newHeight *= 3;
            gi->bigM.horiBearingY *= 3;
            gi->bigM.vertBearingY *= 3;
        }
    } else {
        newWidth *= 3;
        gi->bigM.horiBearingX *= 3;
        gi->bigM.vertBearingX *= 3;
    }

    int cmp = -1;
    int which = 0;
    if (oldHeight < newHeight)
        cmp = 1;
    else if (newHeight < oldHeight) {
        cmp = 0;
        which = 1;
    }
    if (oldWidth == newWidth)
        which = -1;

    for (int pass = 0; pass < 2; pass++) {
        if (cmp == pass) {
            newBuf = (uint8*)tsi_AllocMem(mem, gi->rowBytes * newHeight);
            CopyRows(gi->baseAddr, gi->rowBytes, newBuf, oldHeight, newHeight);
            tsi_DeAllocMem(mem, gi->baseAddr);
            gi->baseAddr = newBuf;
            gi->bigM.height = (uint16)newHeight;
            gi->bigM.horiBearingY = (int16)((gi->bigM.horiBearingY * ppemY + (subY >> 1)) / subY);
            gi->bigM.vertBearingY = (int16)((gi->bigM.vertBearingY * ppemY + (subY >> 1)) / subY);
            gi->bigM.vertAdvance = (uint16)((gi->bigM.vertAdvance * ppemY + (subY >> 1)) / subY);
        } else if (which == pass) {
            int newRowBytes = (mode == 0) ? (newWidth + 7) / 8 : newWidth;
            newBuf = (uint8*)tsi_AllocMem(mem, newRowBytes * newHeight);
            PackRows(gi->baseAddr, newBuf, oldWidth, newWidth, newHeight, gi->rowBytes, newRowBytes,
                     mode);
            tsi_DeAllocMem(mem, gi->baseAddr);
            gi->baseAddr = newBuf;
            gi->bigM.width = (uint16)newWidth;
            gi->rowBytes = newRowBytes;
            gi->bigM.horiBearingX = (int16)((gi->bigM.horiBearingX * ppemX + (subX >> 1)) / subX);
            gi->bigM.vertBearingX = (int16)((gi->bigM.vertBearingX * ppemX + (subX >> 1)) / subX);
            gi->bigM.horiAdvance = (uint16)((gi->bigM.horiAdvance * ppemX + (subX >> 1)) / subX);
        }
    }
    gi->bitmapSize = (uint32)gi->bigM.height * gi->rowBytes;
}

// @ 0x008c6990
void ExtractBitMap(blocClass* font, EBSC* ebsc, SbitGlyphInfo* gi, InputStream* in,
                   int imgOffset, uint8 mode, int level, int maxLevel, uint32 flags)
{
    uint8* bitmap = 0;
    int rowBytes = 0;
    int i;
    int count;
    SbitGlyphRecord_s008c6990* table;
    bool composite = false;

    Seek_InputStream(in, gi->dataOffset + imgOffset);
    gi->smallMetricsUsed = 0;

    switch (gi->imageFormat) {
    case 1:
        ReadSmallMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        gi->smallMetricsUsed = 1;
        if (maxLevel != 0)
            bitmap = CreateBitMap(font->mem, (SbitGlyph*)gi, gi->bigM.width, gi->bigM.height, gi->bitDepth, mode,
                                  1, &rowBytes, maxLevel, in);
        break;
    case 2:
        ReadSmallMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        gi->smallMetricsUsed = 1;
        if (maxLevel != 0)
            bitmap = CreateBitMap(font->mem, (SbitGlyph*)gi, gi->bigM.width, gi->bigM.height, gi->bitDepth, mode,
                                  0, &rowBytes, maxLevel, in);
        break;
    case 5:
        if (maxLevel != 0)
            bitmap = CreateBitMap(font->mem, (SbitGlyph*)gi, gi->bigM.width, gi->bigM.height, gi->bitDepth, mode,
                                  0, &rowBytes, maxLevel, in);
        break;
    case 6:
        ReadBigMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        if (maxLevel != 0)
            bitmap = CreateBitMap(font->mem, (SbitGlyph*)gi, gi->bigM.width, gi->bigM.height, gi->bitDepth, mode,
                                  1, &rowBytes, maxLevel, in);
        break;
    case 7:
        ReadBigMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        if (maxLevel != 0)
            bitmap = CreateBitMap(font->mem, (SbitGlyph*)gi, gi->bigM.width, gi->bigM.height, gi->bitDepth, mode,
                                  0, &rowBytes, maxLevel, in);
        break;
    case 8:
        ReadSmallMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        gi->smallMetricsUsed = 1;
        Seek_InputStream(in, in->pos + 1);
        composite = true;
        break;
    case 9:
        ReadBigMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        composite = true;
        break;
    }

    if (composite) {
        count = (uint16)ReadInt16(in);
        table = (SbitGlyphRecord_s008c6990*)tsi_AllocMem(font->mem, count * sizeof(SbitGlyphRecord_s008c6990));
        for (i = 0; i < count; i++) {
            table[i].glyphCode = (uint16)ReadInt16(in);
            table[i].x = ReadUnsignedByteMacro(in);
            table[i].y = ReadUnsignedByteMacro(in);
        }
        for (i = 0; i < count; i++) {
            FindGlyph_blocClass(font, ebsc, in, table[i].glyphCode, gi->substitutePpemX,
                                gi->substitutePpemY, &table[i].info);
        }
        if (maxLevel != 0) {
            if (mode == 0)
                rowBytes = (gi->bigM.width + 7) / 8;
            else
                rowBytes = gi->bigM.width;
            int size = gi->bigM.height * rowBytes;
            bitmap = (uint8*)tsi_AllocMem(font->mem, size);
            gi->bitmapSize = size;
            if (size > 0)
                memset(bitmap, 0, size);
            gi->baseAddr = bitmap;
            gi->rowBytes = rowBytes;
            level++;
            if (level <= 16) {
                for (i = 0; i < count; i++) {
                    ExtractBitMap(font, ebsc, &table[i].info, in, imgOffset, mode, level, maxLevel, flags);
                    MergeBits(gi, &table[i].info, table[i].x, table[i].y, mode);
                    tsi_DeAllocMem(font->mem, table[i].info.baseAddr);
                    table[i].info.baseAddr = 0;
                }
            }
            tsi_DeAllocMem(font->mem, table);
        }
    }

    gi->baseAddr = bitmap;
    gi->rowBytes = rowBytes;
    if (mode != 0xff
        && ((flags & 0xf000) != 0 || gi->substitutePpemX != gi->ppemX || gi->substitutePpemY != gi->ppemY))
        ScaleBits(font->mem, gi, mode, flags);
}

// Reads one bitmapSizeTable and its index sub tables; the variable-sized parts go to `cache`.
// Returns the number of sub tables read and leaves the bytes used of `cache` in `*cacheBytes`.
// @ 0x008c6e80
static int ReadBitmapSizeTable(tsiMemObject* mem, InputStream* in, bitmapSizeTable* self, int blocStart,
                               indexSubTableArray* arrays, u8* cache, int* cacheBytes)
{
	int i, j;
	int bytes = 0;
	int arrayPos;

	self->mem = mem;
	self->indexSubTableArrayOffset = ReadInt32(in);
	self->indexTableSize = ReadInt32(in);
	self->numberOfIndexSubTables = ReadInt32(in);
	self->colorRef = ReadInt32(in);
	for (i = 0; i < 12; i++)
		self->hori[i] = ReadUnsignedByteMacro(in);
	for (i = 0; i < 12; i++)
		self->vert[i] = ReadUnsignedByteMacro(in);
	self->startGlyphIndex = ReadInt16(in);
	self->endGlyphIndex = ReadInt16(in);
	self->ppemX = ReadUnsignedByteMacro(in);
	self->ppemY = ReadUnsignedByteMacro(in);
	self->bitDepth = ReadUnsignedByteMacro(in);
	self->flags = ReadUnsignedByteMacro(in);
	self->table = arrays;

	int endPos = Tell_InputStream(in);
	Seek_InputStream(in, self->indexSubTableArrayOffset + blocStart);
	for (i = 0; i < self->numberOfIndexSubTables; i++)
	{
		self->table[i].firstGlyphIndex = ReadInt16(in);
		self->table[i].lastGlyphIndex = ReadInt16(in);
		int offset = ReadInt32(in);
		int nextPos = Tell_InputStream(in);
		Seek_InputStream(in, self->indexSubTableArrayOffset + offset + blocStart);

		self->table[i].indexSubTable = (indexSubHeader*)(cache + bytes);
		self->table[i].indexSubTable->indexFormat = ReadInt16(in);
		self->table[i].indexSubTable->imageFormat = ReadInt16(in);
		self->table[i].indexSubTable->imageDataOffset = ReadInt32(in);

		indexSubHeader* header = self->table[i].indexSubTable;
		switch (header->indexFormat)
		{
		case 1:
		{
			indexSubTable1* sub = (indexSubTable1*)header;
			sub->offsetArray = (u32*)(sub + 1);
			arrayPos = Tell_InputStream(in);
			for (j = self->table[i].firstGlyphIndex; j <= self->table[i].lastGlyphIndex; j++)
			{
				int index = j - self->table[i].firstGlyphIndex;
				Seek_InputStream(in, arrayPos + index * 4);
				sub->offsetArray[index] = ReadInt32(in) + self->table[i].indexSubTable->imageDataOffset;
			}
			bytes += 0x10 + (self->table[i].lastGlyphIndex - self->table[i].firstGlyphIndex) * 4;
			break;
		}
		case 2:
		{
			indexSubTable2* sub = (indexSubTable2*)header;
			sub->imageSize = ReadInt32(in);
			ReadBigMetrics((T2K_Stream*)in, (T2K_Metrics*)&sub->bigM);
			bytes += sizeof(indexSubTable2);
			break;
		}
		case 3:
		{
			indexSubTable1* sub = (indexSubTable1*)header;
			sub->offsetArray = (u32*)(sub + 1);
			arrayPos = Tell_InputStream(in);
			for (j = self->table[i].firstGlyphIndex; j <= self->table[i].lastGlyphIndex; j++)
			{
				int index = j - self->table[i].firstGlyphIndex;
				Seek_InputStream(in, arrayPos + index * 2);
				sub->offsetArray[index] = (u16)ReadInt16(in) + self->table[i].indexSubTable->imageDataOffset;
			}
			bytes += 0x10 + (self->table[i].lastGlyphIndex - self->table[i].firstGlyphIndex) * 4;
			break;
		}
		case 4:
		{
			indexSubTable4* sub = (indexSubTable4*)header;
			sub->glyphArray = (codeOffsetPair*)(sub + 1);
			sub->numGlyphs = ReadInt32(in);
			for (u32 k = 0; k < sub->numGlyphs; k++)
			{
				sub->glyphArray[k].glyphCode = ReadInt16(in);
				sub->glyphArray[k].offset = ReadInt16(in);
			}
			bytes += 0x10 + ((ReadInt32(in) * 4 + 3) & ~3);
			break;
		}
		case 5:
		{
			indexSubTable5* sub = (indexSubTable5*)header;
			sub->glyphArray = (u16*)(sub + 1);
			sub->imageSize = ReadInt32(in);
			ReadBigMetrics((T2K_Stream*)in, (T2K_Metrics*)&sub->bigM);
			sub->numGlyphs = ReadInt32(in);
			for (u32 k = 0; k < sub->numGlyphs; k++)
				sub->glyphArray[k] = ReadInt16(in);
			bytes += 0x24 + ((sub->numGlyphs * 2 + 3) & ~3);
			break;
		}
		}
		*cacheBytes = bytes;
		Seek_InputStream(in, nextPos);
	}
	Seek_InputStream(in, endPos);
	return self->numberOfIndexSubTables;
}

static __forceinline void InitGlyphInfo(SbitGlyphInfo* info)
{
	info->dataOffset = 0;
	info->baseAddr = 0;
	info->imageFormat = 0;
	info->glyphIndex = 0;
	info->ppemX = 0;
	info->ppemY = 0;
	info->substitutePpemX = 0;
	info->substitutePpemY = 0;
	info->rowBytes = 0;
	info->bitDepth = 0;
	info->substituteBitDepth = 0;
}

// Loads a font's 'bloc' table (the locations of its embedded bitmaps); null when its version is unknown.
// @ 0x008c75f0
blocClass* New_blocClass(tsiMemObject* mem, int fontIsSbitOnly, InputStream* in)
{
	blocClass* t = 0;
	int i, nTables;
	int nSubTablesRead = 0;
	int nSubTables = 0;
	int cacheSize = 0;
	int cacheUsed;
	int cacheBytes;

	int startPos = Tell_InputStream(in);
	int version = ReadInt32(in);
	if (version >= 0x20000 && version <= 0x2ffff)
	{
		nTables = ReadInt32(in);
		int tables = startPos + 8;	// the bitmapSizeTables; +8 is numberOfIndexSubTables
		Seek_InputStream(in, tables + 8);
		for (i = 0; i < nTables; i++)
		{
			nSubTables += ReadInt32(in);
			Seek_InputStream(in, tables + 8 + (i + 1) * 0x30);
		}
		Seek_InputStream(in, tables);

		t = (blocClass*)tsi_AllocMem(mem, sizeof(blocClass) + nTables * sizeof(bitmapSizeTable) + nSubTables * sizeof(indexSubTableArray));
		t->mem = mem;
		t->startOffset = startPos;
		t->fontIsSbitOnly = fontIsSbitOnly;
		t->requestedBitDepth = 0;
		t->version = version;
		t->nTables = nTables;
		t->table = (bitmapSizeTable*)(t + 1);
		indexSubTableArray* arrays = (indexSubTableArray*)(t->table + nTables);

		int tablePos = Tell_InputStream(in);
		for (i = 0; i < t->nTables; i++)
			cacheSize += memForSubIndexTable(in, startPos);
		Seek_InputStream(in, tablePos);
		cacheUsed = 0;
		t->cacheTables = (u8*)tsi_AllocMem(mem, cacheSize);

		for (i = 0; i < t->nTables; i++)
		{
			nSubTablesRead += ReadBitmapSizeTable(mem, in, &t->table[i], startPos, arrays + nSubTablesRead,
			                                      t->cacheTables + cacheUsed, &cacheBytes);
			cacheUsed += cacheBytes;
		}
		InitGlyphInfo(&t->gInfo);
	}
	return t;
}
