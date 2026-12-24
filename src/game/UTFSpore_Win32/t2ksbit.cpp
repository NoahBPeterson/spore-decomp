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
struct EBSC
{
	void* mem;        // +0x00
	u32   unk04;      // +0x04
	u32   tag;        // +0x08  the 0x20000|N id
	u32   count;      // +0x0c
	u8*   data;       // +0x10  the count-record table (0x1c bytes each)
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
    u32  mem;                      // +0x00
    u32  indexSubTableArrayOffset; // +0x04
    u32  indexTableSize;           // +0x08
    u32  numberOfIndexSubTables;   // +0x0c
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
struct blocClass               // 0x54
{
    u32 mem;                       // +0x00
    u32 startOffset;               // +0x04
    int fontIsSbitOnly;            // +0x08
    u32 requestedBitDepth;         // +0x0c
    u8  gInfo[0x34];               // +0x10  sbitGlypInfoData (unused here)
    u32 version;                   // +0x44
    u32 nTables;                   // +0x48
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
__forceinline int ScaleMetric(int value, int num, int den)
{
    return (value * num + (den >> 1)) / den;
}
// ---- items of slice s008c4f40 end

// ---- items of slice s008c63a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint8_t uint8;
typedef int16_t int16;
typedef uint16_t uint16;
typedef uint32_t uint32;
typedef int32_t int32;
struct bigGlyphMetrics_s008c_63a0 {
    uint16 height;         // +0x00
    uint16 width;          // +0x02
    int16  horiBearingX;   // +0x04
    int16  horiBearingY;   // +0x06
    uint16 horiAdvance;    // +0x08
    int16  vertBearingX;   // +0x0a
    int16  vertBearingY;   // +0x0c
    uint16 vertAdvance;    // +0x0e
};
struct SbitGlyphInfo {           // sbitGlypInfoData, 0x34
    uint32 dataOffset;           // +0x00
    uint16 glyphIndex;           // +0x04
    uint16 ppemX;                // +0x06
    uint16 ppemY;                // +0x08
    uint16 substitutePpemX;      // +0x0a
    uint16 substitutePpemY;      // +0x0c
    uint8  substituteBitDepth;   // +0x0e
    uint8  bitDepth;             // +0x0f
    uint8  flags;                // +0x10
    uint8  pad11;                // +0x11
    uint16 imageFormat;          // +0x12
    bigGlyphMetrics_s008c_63a0 bigM;        // +0x14
    int32  smallMetricsUsed;     // +0x24
    uint32 rowBytes;             // +0x28
    uint8* baseAddr;             // +0x2c
    uint32 bitmapSize;           // +0x30
};
struct SbitGlyphRecord_s008c6990 {          // 0x38: one entry of the image 8/9 sub-glyph table
    uint16 glyphCode;            // +0x00
    uint8  x;                    // +0x02   destination bit position
    uint8  y;                    // +0x03   destination row offset
    SbitGlyphInfo info;          // +0x04
};
struct BlocFont_s008c6990 {                // the font object: first member is the memory pool
    tsiMemObject* mem;           // +0x00
};
// ---- items of slice s008c63a0 end

// ---- items of slice s008c6e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
void FUN_008c75f0();                                        // 0x008C75F0
void FUN_008c6e80();                                        // 0x008C6E80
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

// Stand-in for the size-table loop of New_blocClass (0x008c75f0) so the static is emitted out of line.
int MemForSubIndexTables(InputStream* in, int blocStart, int nTables)
{
	int total = 0;
	for (int i = 0; i < nTables; i++)
		total += memForSubIndexTable(in, blocStart);
	return total;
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
	int tag = ReadInt32(s);
	if ((u32)(tag - 0x20000) > 0xffff)
		return 0;

	EBSC* e = (EBSC*)tsi_AllocMem(mem, 0x14);
	e->mem = mem;
	e->tag = tag;

	int count = ReadInt32(s);
	e->count = count;
	e->data = (u8*)tsi_AllocMem(mem, count * 0x1c);

	for (int i = 0; i < count; ++i) {
		u8* rec = e->data + i * 0x1c;
		for (int j = 0; j < 0xc; ++j)
			rec[j] = ReadByte(s);
		for (int j = 0; j < 0xc; ++j)
			rec[0xc + j] = ReadByte(s);
		rec[0x18] = ReadByte(s);
		rec[0x19] = ReadByte(s);
		rec[0x1a] = ReadByte(s);
		rec[0x1b] = ReadByte(s);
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

// @ 0x008c4dc0
__declspec(noinline) int FindBitmapSizeTable(void* selfv, int xy, void* subtable, void* out)
{
	char* self = (char*)selfv;
	int   x = (u16)xy;
	int   y = (u16)(xy >> 16);
	void* sub = subtable;
	short* res = (short*)out;

	int count = *(int*)(self + 0x48);
	int found = 0;

	res[3] = (short)x;   // +6
	res[4] = (short)y;   // +8
	res[5] = (short)x;   // +0xa
	res[6] = (short)y;   // +0xc

	for (;;) {
		if (count > 0) {
			u8* table = *(u8**)(self + 0x4c);
			int mask = *(int*)(self + 0xc);
			for (int i = 0; i < count; ++i) {
				u8* p = table + i * 0x38;
				if (mask != 0) {
					if (p[0x30] == x && p[0x31] == y && p[0x32] == mask) {
						found = (int)p;
						if (found != 0)
							return found;
						break;
					}
				} else {
					if (p[0x30] == x && p[0x31] == y) {
						found = (int)p;
						if (found != 0)
							return found;
						break;
					}
				}
			}
		}

		if (*(int*)(self + 0xc) != 0)
			return found;

		if (sub != 0) {
			char* s = (char*)sub;
			int n = *(int*)(s + 0xc);
			int i = 0;
			if (n > 0) {
				u8* q = *(u8**)(s + 0x10) + 0x19;
				while (i < n && (q[-1] != x || q[0] != y)) {
					++i;
					q += 0x1c;
				}
				if (i < n) {
					u8* qq = *(u8**)(s + 0x10) + i * 0x1c;
					res[5] = qq[0x1a];
					res[6] = qq[0x1b];
					y = (u8)res[6];
					x = (u8)res[5];
					sub = 0;
					continue;
				}
			}
		}

		if (*(int*)(self + 8) != 0) {
			int idx = FintBestSubstitute((blocClass*)self, (u16)x, (u16)y);
			if (idx >= 0) {
				u8* table = *(u8**)(self + 0x4c);
				u8* r = table + idx * 0x38;
				res[5] = r[0x30];
				res[6] = r[0x31];
				return (int)r;
			}
		}
		return found;
	}
}

// @ 0x008c4f40
void GetFontWideSbitMetrics(void* self, void* subtable, int yppem, int xppem, FontWideMetrics* hor, FontWideMetrics* ver)
{
    SbitSizeQuery siz;
    bitmapSizeTable* t = (bitmapSizeTable*)::FindBitmapSizeTable(self, xppem, subtable, &siz);
    if (t == 0) {
        hor->valid = 0;
        ver->valid = 0;
        return;
    }

    int subX = siz.substitutePpemX;   // +0x0a
    int subY = siz.substitutePpemY;   // +0x0c

    // ---- horizontal block (hori[0..4] = advance, bearingY, width, bearingX, row)
    hor->valid = 1;
    hor->a = (short)ScaleMetric((s8)t->hori[0], xppem, subY);
    hor->b = (short)ScaleMetric((s8)t->hori[1], xppem, subY);
    hor->c = 0;
    hor->d = (u16)ScaleMetric((u8)t->hori[2], yppem, subX);
    hor->f = ScaleMetric((s8)t->hori[3], yppem, subX);
    hor->e = ScaleMetric((s8)t->hori[4], xppem, subY);

    // Normalise the row/bit values: double both while they still fit in 16 bits.
    for (int i = 0; i < 16; ++i) {
        int e = hor->e;
        int f = hor->f;
        if (e >= 0x10000 || e <= -0x10000)
            break;
        if (f >= 0x10000 || f <= -0x10000)
            break;
        hor->e = e + e;
        hor->f = f + f;
    }

    // ---- vertical block (vert[0..4] = advance, bearingX, width, row, bearingY)
    ver->valid = 1;
    ver->a = (short)ScaleMetric((s8)t->vert[0], yppem, subX);
    ver->b = (short)ScaleMetric((s8)t->vert[1], yppem, subX);
    ver->c = 0;
    ver->d = (u16)ScaleMetric((u8)t->vert[2], xppem, subY);
    ver->f = ScaleMetric((s8)t->vert[4], yppem, subX);
    ver->e = ScaleMetric((s8)t->vert[3], xppem, subY);

    for (int i = 0; i < 16; ++i) {
        int e = ver->e;
        int f = ver->f;
        if (e >= 0x10000 || e <= -0x10000)
            break;
        if (f >= 0x10000 || f <= -0x10000)
            break;
        ver->e = e + e;
        ver->f = f + f;
    }

    // A negative "bearing" marker in hori[9] flips the vertical bearings.
    if (hor->b > 0 && (s8)t->hori[9] < 0) {
        hor->b = (short)-hor->b;
        ver->b = (short)-ver->b;
    }
}

// @ 0x008c5320
int FindGlyph_blocClass(blocClass* self, void* subtable, int yppem, u16 code, void* unused, SbitGlyphRecord* info, int xppem)
{
    bitmapSizeTable* t = (bitmapSizeTable*)::FindBitmapSizeTable(self, xppem, subtable, info);

    u32 data = 0;
    u16 imageFormat = 0;
    u8  bitDepth = 0;

    do {
        if (t == 0)
            break;
        if (code < t->startGlyphIndex || code > t->endGlyphIndex)
            break;

        int nSub = (int)t->numberOfIndexSubTables;
        if (nSub <= 0)
            break;

        indexSubTableArray* arr = t->table;
        int i = 0;
        while (i < nSub) {
            if (code >= arr[i].firstGlyphIndex && code <= arr[i].lastGlyphIndex)
                break;
            ++i;
        }
        if (i >= nSub)
            break;

        {
            indexSubTableArray* sub = &arr[i];
            indexSubHeader* hdr = sub->indexSubTable;

            bitDepth = t->bitDepth;
            info->substituteBitDepth = t->bitDepth;
            info->bitDepth = t->bitDepth;
            info->flags = t->flags;
            imageFormat = hdr->imageFormat;

            int fmt = (int)hdr->indexFormat - 1;
            if ((u32)fmt > 4)
                break;

            switch (fmt) {
            case 0:   // index format 1
            case 2:   // index format 3 (same arm as 1)
            {
                indexSubTable1* h1 = (indexSubTable1*)hdr;
                data = h1->offsetArray[(u32)code - sub->firstGlyphIndex];
                break;
            }
            case 1:   // index format 2
            {
                indexSubTable2* h2 = (indexSubTable2*)hdr;
                data = ((u32)code - sub->firstGlyphIndex) * h2->imageSize
                       + hdr->imageDataOffset;
                info->bigM = h2->bigM;
                break;
            }
            case 3:   // index format 4 (code/offset pairs)
            {
                indexSubTable4* h4 = (indexSubTable4*)hdr;
                int numGlyphs = (int)h4->numGlyphs;
                codeOffsetPair* pairs = h4->glyphArray;
                int lo = 0;
                while (lo < numGlyphs) {
                    if (pairs[lo].glyphCode == code) {
                        data = (u32)pairs[lo].offset + hdr->imageDataOffset;
                        break;
                    }
                    ++lo;
                }
                break;
            }
            case 4:   // index format 5 (sparse glyph index)
            {
                indexSubTable5* h5 = (indexSubTable5*)hdr;
                int numGlyphs = (int)h5->numGlyphs;
                u16* glyphs = h5->glyphArray;
                int lo = 0;
                while (lo < numGlyphs) {
                    if (glyphs[lo] == code) {
                        data = (u32)lo * h5->imageSize + hdr->imageDataOffset;
                        break;
                    }
                    ++lo;
                }
                break;
            }
            }
        }
    } while (0);

    info->dataPtr = data;
    info->glyphIndex = code;
    info->imageFormat = imageFormat;
    (void)bitDepth;
    (void)yppem;
    (void)unused;
    (void)xppem;
    return data != 0 ? 1 : 0;
}

// @ 0x008c54d0
static __declspec(noinline) uint8* CreateBitMap(tsiMemObject* mem, SbitGlyph* glyph, int width, int depth, uint8 mode, int resetPerRow, int* rowBytesOut, int maxLevel, InputStream* in, int height)
{
    int rowBytes = width;
    if (mode == 0) rowBytes = (width + 7) / 8;
    uint32 size = rowBytes * height;
    glyph->bitmapSize = size;
    if (size == 0) {
        *rowBytesOut = 0;
        return 0;
    }
    uint8* buf = (uint8*)tsi_AllocMem(mem, size);
    memset(buf, 0, size);
    int left = 0;
    int cur = 0;
    if (mode > 0) {
        glyph->bitsPerPixel = 8;
        if (mode == 0xff) {
            left = depth;
            int mask = (1 << depth) - 1;
            uint8* row = buf;
            for (int y = 0; y < height; y++) {
                for (int x = 0; x < width; x++) {
                    left -= depth;
                    if (left == 0) { cur = ReadUnsignedByteMacro(in); left = 8; }
                    row[x] = (uint8)((cur >> (left - depth)) & mask);
                }
                if (resetPerRow) left = depth;
                row += width;
            }
        } else {
            switch (depth) {
            case 1: {
                uint8* row = buf;
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < width; x++) {
                        if (left-- == 0) { cur = ReadUnsignedByteMacro(in); left = 7; }
                        cur <<= 1;
                        row[x] = (cur & 0x100) ? maxLevel : 0;
                    }
                    if (resetPerRow) left = 0;
                    row += rowBytes;
                }
                break;
            }
            case 2: {
                left = 2;
                uint8* row = buf;
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < width; x++) {
                        left -= 2;
                        if (left == 0) { cur = ReadUnsignedByteMacro(in); left = 8; }
                        switch ((cur >> (left - 2)) & 3) {
                        case 0: row[x] = 0; break;
                        case 1: row[x] = (uint8)(maxLevel / 3); break;
                        case 2: row[x] = (uint8)((maxLevel * 2) / 3); break;
                        case 3: row[x] = (uint8)maxLevel; break;
                        }
                    }
                    if (resetPerRow) left = 2;
                    row += rowBytes;
                }
                break;
            }
            case 4: {
                uint8* row = buf;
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
                            buf[x] = (uint8)((b * 0x7e + 0x3f) / 0x7e);
                        }
                    }
                } else {
                    for (int y = 0; y < height; y++) {
                        for (int x = 0; x < width; x++) buf[x] = ReadUnsignedByteMacro(in);
                    }
                }
                break;
            }
        }
        } else {
        glyph->bitsPerPixel = 1;
        switch (depth) {
        case 8: {
            uint8* row = buf;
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
            left = 4;
            uint8* row = buf;
            for (int y = 0; y < height; y++) {
                int x = 0;
                if (0 < width) do {
                    left -= 4;
                    if (left == 0) { cur = ReadUnsignedByteMacro(in); left = 8; }
                    if ((cur >> (left - 4)) & 8) row[x >> 3] |= (uint8)(1 << (7 - x % 8));
                    x++;
                } while (x < width);
                if (resetPerRow) left = 4;
                row += rowBytes;
            }
            break;
        }
        case 2: {
            left = 2;
            uint8* row = buf;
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
        if (resetPerRow == 0) {
            uint8* row = buf;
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
        } else {
            uint8* row = buf;
            for (int y = 0; y < height; y++) {
                for (int i = 0; i < rowBytes; i++) row[i] = ReadUnsignedByteMacro(in);
                row += rowBytes;
            }
        }
        }
    }
    *rowBytesOut = rowBytes;
    return buf;
}

// Callers (stand-ins for the sbit extractor at 0x008c6990) so the static stays out of line.
uint8* ExtractBitMap(tsiMemObject* mem, SbitGlyph* g, int w, int d, int rst, int* rb, int lvl, InputStream* in, int h)
{
    uint8* r = CreateBitMap(mem, g, w, d, 1, rst, rb, lvl, in, h);
    if (!r) r = CreateBitMap(mem, g, w, d, 0, rst, rb, lvl, in, h);
    if (!r) r = CreateBitMap(mem, g, w, d, 0xff, rst, rb, lvl, in, h);
    return r;
}

// @ 0x008c63a0
void MergeBits(SbitGlyphInfo* dst, SbitGlyphInfo* src, uint8 bitPos, uint8 rowOffset, uint8 mode)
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
void CopyRows(uint8* src, int srcRowBytes, uint8* dst, int oldSize, int newSize)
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
static __declspec(noinline) void PackRows(int width, uint8* dst, int rows, uint8* src, int step, int srcRowBytes, int dstRowBytes, uint8 mode)
{
    for (int r = 0; r < rows; r++) {
        int x;
        if (mode == 0) {
            uint8 cur = *src;
            uint8 acc = 0;
            int bit = 0;
            int avail = width;
            int pos = step >> 1;
            for (x = 0; x < width; x++) {
                while (avail < pos) {
                    bit++;
                    avail += width;
                    cur += cur;
                    if ((bit & 7) == 0)
                        cur = src[bit >> 3];
                }
                if (cur & 0x80)
                    acc |= (uint8)(0x80 >> (x & 7));
                if ((x & 7) == 7) {
                    dst[x >> 3] = acc;
                    acc = 0;
                }
                pos += step;
            }
            if ((x & 7) != 0)
                dst[(x - 1) >> 3] = acc;
        } else {
            int srcRow = 0;
            int avail = width;
            int pos = step >> 1;
            for (x = 0; x < width; x++) {
                if (avail < pos) {
                    do {
                        srcRow++;
                        avail += width;
                    } while (avail < pos);
                }
                dst[x] = src[srcRow];
                pos += step;
            }
        }
        src += srcRowBytes;
        dst += dstRowBytes;
    }
}

// @ 0x008c6720
void ScaleBits(tsiMemObject* mem, SbitGlyphInfo* gi, uint8 mode, uint32 flags)
{
    uint32 ppemX = gi->ppemX;
    uint32 oldWidth = gi->bigM.width;
    uint32 subX = gi->substitutePpemX;
    uint32 newWidth = (uint32)((int32)(ppemX * oldWidth + (subX >> 1)) / (int32)subX);
    uint32 ppemY = gi->ppemY;
    uint32 oldHeight = gi->bigM.height;
    uint32 subY = gi->substitutePpemY;
    uint32 newHeight = (uint32)((int32)(ppemY * oldHeight + (subY >> 1)) / (int32)subY);

    if ((flags & 0x3000) != 0) {
        gi->bigM.horiBearingX = (int16)(gi->bigM.horiBearingX * 3);
        gi->bigM.vertBearingX = (int16)(gi->bigM.vertBearingX * 3);
        newWidth *= 3;
    } else if ((flags & 0xc000) != 0) {
        gi->bigM.horiBearingY = (int16)(gi->bigM.horiBearingY * 3);
        gi->bigM.vertBearingY = (int16)(gi->bigM.vertBearingY * 3);
        newHeight *= 3;
    }

    int cmp = -1;
    int which = 0;
    if ((int)oldHeight < (int)newHeight)
        cmp = 1;
    else if ((int)newHeight < (int)oldHeight) {
        cmp = 0;
        which = 1;
    }
    if (oldWidth == newWidth)
        which = -1;

    for (int pass = 0; pass < 2; pass++) {
        if (cmp == pass) {
            uint32 size = gi->rowBytes * newHeight;
            uint8* newBuf = (uint8*)tsi_AllocMem(mem, size);
            CopyRows(gi->baseAddr, (int)gi->rowBytes, newBuf, (int)oldHeight, (int)newHeight);
            tsi_DeAllocMem(mem, gi->baseAddr);
            gi->baseAddr = newBuf;
            gi->bigM.height = (uint16)newHeight;
            gi->bigM.horiBearingY = (int16)(((int)gi->bigM.horiBearingY * (int)ppemY
                                             + (int)(subY >> 1)) / (int)subY);
            gi->bigM.vertBearingY = (int16)(((int)gi->bigM.vertBearingY * (int)ppemY
                                             + (int)(subY >> 1)) / (int)subY);
            gi->bigM.vertAdvance = (uint16)(((int)gi->bigM.vertAdvance * (int)ppemY
                                             + (int)(subY >> 1)) / (int)subY);
        } else if (which == pass) {
            int newRowBytes = (mode == 0) ? (int)(newWidth + 7) / 8 : (int)newWidth;
            uint32 size = newRowBytes * newHeight;
            uint8* newBuf = (uint8*)tsi_AllocMem(mem, size);
            PackRows((int)newWidth, newBuf, (int)newHeight, gi->baseAddr, (int)oldWidth,
                     (int)gi->rowBytes, newRowBytes, mode);
            tsi_DeAllocMem(mem, gi->baseAddr);
            gi->baseAddr = newBuf;
            gi->bigM.width = (uint16)newWidth;
            gi->rowBytes = newRowBytes;
            gi->bigM.horiBearingX = (int16)(((int)gi->bigM.horiBearingX * (int)ppemX
                                             + (int)(subX >> 1)) / (int)subX);
            gi->bigM.vertBearingX = (int16)(((int)gi->bigM.vertBearingX * (int)ppemX
                                             + (int)(subX >> 1)) / (int)subX);
            gi->bigM.horiAdvance = (uint16)(((int)gi->bigM.horiAdvance * (int)ppemX
                                             + (int)(subX >> 1)) / (int)subX);
        }
    }
    gi->bitmapSize = (uint32)gi->bigM.height * gi->rowBytes;
}

// @ 0x008c6990
void ExtractBitMap(BlocFont_s008c6990* font, void* subtable, SbitGlyphInfo* gi, InputStream* in,
                   int imgOffset, int mode, int level, int maxLevel, uint32 flags)
{
    uint8* bitmap = 0;
    int rowBytes = 0;

    Seek_InputStream(in, (int)(gi->dataOffset + imgOffset));
    gi->smallMetricsUsed = 0;

    // Cases 8 and 9 share the sub-glyph block below; a flag preserves that order
    // (read metrics first, then the composite block) with structured control flow.
    int composite = 0;
    switch (gi->imageFormat) {
    case 1:
        ReadSmallMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        gi->smallMetricsUsed = 1;
        if (maxLevel != 0)
            bitmap = CreateBitMap(font->mem, (SbitGlyph*)gi, gi->bigM.width, gi->bitDepth, (uint8)mode,
                                  1, &rowBytes, maxLevel, in, gi->bigM.height);
        break;
    case 2:
        ReadSmallMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        gi->smallMetricsUsed = 1;
        if (maxLevel != 0)
            bitmap = CreateBitMap(font->mem, (SbitGlyph*)gi, gi->bigM.width, gi->bitDepth, (uint8)mode,
                                  0, &rowBytes, maxLevel, in, gi->bigM.height);
        break;
    case 5:
        if (maxLevel != 0)
            bitmap = CreateBitMap(font->mem, (SbitGlyph*)gi, gi->bigM.width, gi->bitDepth, (uint8)mode,
                                  0, &rowBytes, maxLevel, in, gi->bigM.height);
        break;
    case 6:
        ReadBigMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        if (maxLevel != 0)
            bitmap = CreateBitMap(font->mem, (SbitGlyph*)gi, gi->bigM.width, gi->bitDepth, (uint8)mode,
                                  1, &rowBytes, maxLevel, in, gi->bigM.height);
        break;
    case 7:
        ReadBigMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        if (maxLevel != 0)
            bitmap = CreateBitMap(font->mem, (SbitGlyph*)gi, gi->bigM.width, gi->bitDepth, (uint8)mode,
                                  0, &rowBytes, maxLevel, in, gi->bigM.height);
        break;
    case 8:
        ReadSmallMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        gi->smallMetricsUsed = 1;
        Seek_InputStream(in, in->pos + 1);
        composite = 1;
        break;
    case 9:
        ReadBigMetrics((T2K_Stream*)in, (T2K_Metrics*)&gi->bigM);
        composite = 1;
        break;
    default:
        break;
    }

    if (composite) {
        uint32 count = (uint16)ReadInt16(in);
        SbitGlyphRecord_s008c6990* table = (SbitGlyphRecord_s008c6990*)tsi_AllocMem(font->mem, count * 0x38);
        if ((int)count > 0) {
            for (uint32 i = 0; i < count; i++) {
                table[i].glyphCode = (uint16)ReadInt16(in);
                table[i].x = ReadUnsignedByteMacro(in);
                table[i].y = ReadUnsignedByteMacro(in);
            }
            for (uint32 i = 0; i < count; i++) {
                FindGlyph_blocClass((blocClass*)font, subtable, (int)gi->substitutePpemY,
                                    table[i].glyphCode, in, (SbitGlyphRecord*)&table[i].info,
                                    (int)gi->substitutePpemX);
            }
        }
        if (maxLevel != 0) {
            if ((uint8)mode == 0)
                rowBytes = ((int)gi->bigM.width + 7 + (((int)gi->bigM.width + 7) >> 31 & 7)) >> 3;
            else
                rowBytes = (int)gi->bigM.width;
            uint32 size = (uint32)(uint16)gi->bigM.height * (uint32)rowBytes;
            bitmap = (uint8*)tsi_AllocMem(font->mem, size);
            gi->bitmapSize = size;
            if ((int)size > 0)
                memset(bitmap, 0, size);
            gi->baseAddr = bitmap;
            gi->rowBytes = (uint32)rowBytes;
            if (level + 1 < 0x11 && (int)count > 0) {
                for (uint32 i = 0; i < count; i++) {
                    ExtractBitMap(font, subtable, &table[i].info, in, imgOffset, mode,
                                  level + 1, maxLevel, flags);
                    MergeBits(gi, &table[i].info, table[i].x, table[i].y, (uint8)mode);
                    tsi_DeAllocMem(font->mem, table[i].info.baseAddr);
                    table[i].info.baseAddr = 0;
                }
            }
            tsi_DeAllocMem(font->mem, table);
        }
    }

    gi->rowBytes = (uint32)rowBytes;
    gi->baseAddr = bitmap;
    if ((uint8)mode != 0xff) {
        if ((flags & 0xf000) != 0
            || gi->substitutePpemX != gi->ppemX
            || gi->substitutePpemY != gi->ppemY)
            ScaleBits(font->mem, gi, (uint8)mode, flags);
    }
}

// @ 0x008c6e80
void FUN_008c6e80()
{
}

// @ 0x008c75f0
void FUN_008c75f0()
{
}
