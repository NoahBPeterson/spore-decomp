// src/game/RenderWare/rwarenabaseresources.cpp -- RenderWare 4 core arena helpers (0x011eb4f0 .. 0x011eb830): the
// base resource type registration, the per-slot accumulators and the arena allocation driver, moved from
// match/slices/s011eaf70. Built with VC .NET 2003 (cl 13.10), flags /vc71 /O2 /MD /Gy /TP (/EHsc where noted).
#include <intrin.h>
#include <string.h>
#include "types.h"

extern "C" {
int   FUN_011e22c0(int id);                                 // 0x011e22c0  rw::core::arena::ArenaTypeRegGetType
void* FUN_011eb0d0(void*);                                  // 0x011eb0d0  arena unfix callback
void* FUN_011fb220(void*);                                  // 0x011fb220  arena no-op callback
void* FUN_012057f0(void*);                                  // 0x012057f0  arena refix callback
}

// FUN_011e2240 / FUN_011e2670 are __thiscall: ecx = the field-table object, one stack argument (the 0x20-byte
// scratch buffer).
namespace rw { namespace core { namespace arena {
struct rwArena;
struct ArenaStream;
struct ArenaDictEntry_s011e2b30;
}}}

struct RwFieldTableRef
{
    unsigned int slots[8];
    void (__cdecl* fixup)(unsigned int, unsigned int, int);
    void (__cdecl* allocate)(unsigned int, unsigned int, int, unsigned int);
    unsigned int context;
	int  lookup(void* out);      // 0x011e2240
	int  entry(void* out);       // 0x011e2670
};

struct ArenaResourceStream
{
    unsigned int header[3];
    RwFieldTableRef fields;
    unsigned int state[17];
    unsigned int offset;
};

struct ArenaSizeAlign
{
	unsigned int mnSize;         // +0x00
	unsigned int mnAlign;        // +0x04
	ArenaSizeAlign() : mnSize(0), mnAlign(1) {}
	ArenaSizeAlign(unsigned int nSize, unsigned int nAlign) : mnSize(nSize), mnAlign(nAlign) {}
};

// Four size/alignment pairs, one per kind of memory.
struct ArenaDescriptor
{
	ArenaSizeAlign mSlots[4];
	ArenaDescriptor() {}
	ArenaDescriptor(const ArenaSizeAlign& first) { mSlots[0] = first; }
};


// ---------------------------------------------------------------------------------------------------------
// 011eb4f0: rw::core::arena::rw_RegisterBaseResourceTypes -- installs the three
// base callbacks (fixup / unfix / no-op) into the resource-type registry entries
// 0x1002f..0x10032 (index 0 maps to id 0).
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb4f0
void rw_RegisterBaseResourceTypes(void)
{
	for (unsigned int i = 0; i < 4; ++i)
	{
		int id = (i == 0) ? 0 : (int)(i + 0x1002f);
		int reg = FUN_011e22c0(id);
		*(int*)(reg + 0xc) = (int)&FUN_012057f0;
		*(int*)(reg + 4)  = (int)&FUN_011eb0d0;
		*(int*)(reg + 8)  = (int)&FUN_011fb220;
	}
}

// ---------------------------------------------------------------------------------------------------------
// 011eb530: rw::core::arena::ArenaAccumulateNextResource
// ---------------------------------------------------------------------------------------------------------
// One 0x18-byte entry of an arena's dictionary.
struct ArenaResourceEntry
{
	void*        mpBase;       // +0x00
	void*        mpReloc;      // +0x04
	unsigned int mnSize;       // +0x08
	unsigned int mnAlign;      // +0x0c
	unsigned int mnIndex;      // +0x10
	unsigned int mnTypeId;     // +0x14
};

// Ids 0x10030..0x1003f name blocks that go to a separate base resource instead of the main stream.
__forceinline bool IsBaseResourceType(unsigned int nTypeId)
{
	return nTypeId >= 0x10030 && nTypeId <= 0x1003f;
}

__forceinline unsigned int BaseResourceIndex(unsigned int nTypeId)
{
	return !IsBaseResourceType(nTypeId) ? 0 : nTypeId - 0x1002f;
}

// @ 0x11eb530
int ArenaAccumulateNextResource(unsigned int index, rw::core::arena::ArenaDictEntry_s011e2b30* base,
	rw::core::arena::ArenaDictEntry_s011e2b30* end, unsigned int* out,
	rw::core::arena::ArenaDictEntry_s011e2b30** pOut, unsigned int* pIndex)
{
	ArenaResourceEntry* const entry = (ArenaResourceEntry*)base + index;
	if (entry != (ArenaResourceEntry*)end)
	{
		if (!IsBaseResourceType(entry->mnTypeId))
			out[0] = entry->mnSize;
		else
			out[BaseResourceIndex(entry->mnTypeId)] = entry->mnSize;
		*pOut = (rw::core::arena::ArenaDictEntry_s011e2b30*)entry;
		*pIndex = index + 1;
		return 1;
	}
	return 0;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb5a0: the backward twin of the above, filling a 4-slot accumulator.
// ---------------------------------------------------------------------------------------------------------
struct Section_s011eb5a0 { unsigned int value, m4, size, align, m10, type; };
struct Entry_s011eb5a0 { unsigned int value; };
struct Totals_s011eb5a0 {
	Entry_s011eb5a0 entry[4];
	Totals_s011eb5a0() { entry[1].value = 0; entry[2].value = 0; entry[3].value = 0; entry[0].value = 0; }
};
static __forceinline bool InRange_s011eb5a0(unsigned int type) { return type >= 0x10030 && type <= 0x1003f; }
static __forceinline unsigned int SlotOf_s011eb5a0(unsigned int type) { return InRange_s011eb5a0(type) ? type - 0x1002f : 0; }
// @ 0x11eb5a0
Totals_s011eb5a0 FUN_011eb5a0(const Section_s011eb5a0* cur, const Section_s011eb5a0* end)
{
	Totals_s011eb5a0 acc;
	const Section_s011eb5a0* section;
	do {
		section = cur;
		cur = section - 1;
		const unsigned int type = section->type;
		const unsigned int slot = !InRange_s011eb5a0(type) ? 0 : type - 0x1002f;
		acc.entry[slot].value = section->value;
		if (section == end)
			break;
	} while (InRange_s011eb5a0(cur->type));
	return acc;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb630: arena accumulate pass over a 4-slot field table.
// ---------------------------------------------------------------------------------------------------------
// Slots 2 and 3 are not part of the main block.
__forceinline bool IsMainSlot(unsigned int nSlot)
{
	return nSlot != 2 && nSlot != 3;
}

__forceinline unsigned int Larger(unsigned int a, unsigned int b)
{
	return a > b ? a : b;
}

// @ 0x11eb630
ArenaDescriptor rw_iter_manifest_a(rw::core::arena::ArenaStream* pIterator)
{
	const int param = (int)pIterator;
	ArenaDescriptor total = *(const ArenaDescriptor*)(param + 0xc0);
	ArenaDescriptor other = *(const ArenaDescriptor*)(param + 0x0c);
	unsigned int nUsed = 0;
	for (unsigned int i = 0; i < 4; ++i)
	{
		unsigned int nAlign = 1;
		for (unsigned int k = i + 1; k < 4; ++k)
		{
			if (IsMainSlot(k) && total.mSlots[k].mnSize > 0)
			{
				nAlign = Larger(total.mSlots[k].mnAlign, other.mSlots[k].mnAlign);
				break;
			}
		}

		const unsigned int nSize = total.mSlots[i].mnSize;
		if (nSize > 0)
		{
			if (IsMainSlot(i))
				nUsed += nSize;
			unsigned int nAligned;
			if (nAlign <= 1)
				nAligned = nUsed;
			else
			{
				--nAlign;
				nAligned = (nAlign + nUsed) & ~nAlign;
			}
			const unsigned int nPad = nAligned - nUsed;
			const unsigned int nTotal = nPad + nSize;
			if (IsMainSlot(i))
				nUsed += nPad;
			total.mSlots[i].mnSize = nTotal;
			total.mSlots[i].mnAlign = Larger(total.mSlots[i].mnAlign, other.mSlots[i].mnAlign);
		}
	}
	return total;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb710: fix up one arena resource slot, running it through the object's
// fixup callback (or the raw allocator when no callback is installed).
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb710
void FUN_011eb710(int* param_1, int* obj, int index)
{
    unsigned int scratch[8];
    ArenaResourceStream* stream = (ArenaResourceStream*)obj;
    RwFieldTableRef* ft = &stream->fields;
    unsigned int address = ((unsigned int*)ft->lookup(scratch))[index];
    unsigned int size = ((ArenaSizeAlign*)ft->entry(scratch))[index].mnSize;
    if (size <= 0)
        return;
    if (ft->fixup)
        ft->fixup(address, size, 0);
    else
        ft->allocate(address, size, 0, ft->context);
    stream->offset += size;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb790: backward pass filling a 4-slot field accumulator.
// ---------------------------------------------------------------------------------------------------------
struct Entry_s011eb790 {
	unsigned int size, align;
	Entry_s011eb790() {}
	Entry_s011eb790(unsigned int s, unsigned int a) : size(s), align(a) {}
	__forceinline void Init() { size = 0; align = 1; }
};
struct Section_s011eb790 { unsigned int value, m4; unsigned int size, align; unsigned int m10, type; };
struct Totals_s011eb790 {
	Entry_s011eb790 entry[4];
	Totals_s011eb790() { const Entry_s011eb790 empty(0, 1); entry[1] = empty; entry[2] = empty; entry[3] = empty; entry[0] = empty; }
};
static __forceinline bool InRange_s011eb790(unsigned int type) { return type >= 0x10030 && type <= 0x1003f; }
static __forceinline unsigned int SlotOf_s011eb790(unsigned int type) { if (!InRange_s011eb790(type)) return 0; return type - 0x1002f; }
// @ 0x11eb790
Totals_s011eb790 FUN_011eb790(const Section_s011eb790* cur, const Section_s011eb790* end)
{
	Totals_s011eb790 acc;
	const Section_s011eb790* section;
	do {
		section = cur;
		cur = section - 1;
		const unsigned int type = section->type;
		const unsigned int slot = SlotOf_s011eb790(type);
		const Entry_s011eb790 entry(section->size, section->align);
		acc.entry[slot] = entry;
		if (section == end)
			break;
	} while (InRange_s011eb790(cur->type));
	return acc;
}

// ---------------------------------------------------------------------------------------------------------
// 011eb830: arena allocation driver -- for each of the four slots walks the
// resource chain, sizes the block and calls the allocator callback.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11eb830
void rw_iter_manifest_b(rw::core::arena::rwArena* pArena, rw::core::arena::ArenaStream* pIterator)
{
	int* const param_1 = (int*)pArena;
	const int param_2 = (int)pIterator;
	int  iVar2 = param_2;
	int* pSrc  = (param_2 == 0) ? 0 : (int*)(param_2 + 0x0c);
	unsigned int uVar8 = 0;
	int  iVar6 = 0;

	for (;;)
	{
		if (uVar8 != 2 && uVar8 != 3)
		{
			int iVar3;
			if (uVar8 == 0)
			{
				iVar3 = *(int*)(iVar2 + 0x7c);
			}
			else
			{
				iVar3 = *(int*)(iVar2 + 0x7c);
				FUN_011eb710(param_1, (int*)iVar2, (int)uVar8);
				iVar3 = *(int*)(iVar2 + 0x7c) - iVar3;
			}
			unsigned int uVar7 = (unsigned int)(iVar6 + iVar3);

			unsigned int local[7];
			local[0] = 1; local[1] = 0;
			local[2] = 1; local[3] = 0;
			local[4] = 1; local[5] = 0;
			local[6] = 1;

			unsigned int uVar1 = uVar8;
			unsigned int uVar5 = uVar7;
			for (;;)
			{
				uVar1 = uVar1 + 1;
				if (uVar1 >= 4)
					break;
				if (uVar1 == 2 || uVar1 == 3 || pSrc[uVar1 * 2] == 0)
					continue;
				unsigned int uVar4 = (unsigned int)pSrc[uVar1 * 2 + 1];
				if (uVar4 <= local[uVar1 * 2])
					uVar4 = local[uVar1 * 2];
				if (uVar4 > 1)
					uVar5 = ((uVar4 - 1) + uVar7) & ~(uVar4 - 1);
				break;
			}

			int iDiff = (int)(uVar5 - uVar7);
			if (*(void**)(iVar2 + 0x2c) == 0)
			{
				((void (__cdecl*)(int, int, int, unsigned int))*(void**)(iVar2 + 0x30))(
					0, 0, iDiff, *(unsigned int*)(iVar2 + 0x34));
			}
			else
			{
				((void (__cdecl*)(int, int, int))*(void**)(iVar2 + 0x2c))(0, 0, iDiff);
			}
			*(int*)(iVar2 + 0x7c) += iDiff;
			iVar6 = (int)(uVar7 + (unsigned int)iDiff);
		}

		uVar8 = uVar8 + 1;
		if (uVar8 >= 4)
			return;
	}
}

