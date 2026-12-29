// Editor-block members from the unoptimized module (/Od /Ob1, no EH).  The retail-only members near the end of the
// block are not in SP/cSPEditorBlock.h, so they are reached through file-local views.

#include "game/types.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorBlockLimb.h"
#include "SP/cSPEditorModelBlocks.h"

void operator delete[](void*);  // 0x00f47380

struct Block_s004354e0 {
    void FUN_00435510();                        // 0x00435510, the destructor body
    Block_s004354e0* ScalarDelete(uint32_t flags);
    static void operator delete(void* p) { ::operator delete[](p); }
};

// @ 0x004354e0
Block_s004354e0* Block_s004354e0::ScalarDelete(uint32_t flags)
{
    this->FUN_00435510();
    if (flags & 1) operator delete(this);
    return this;
}

// The second base of the block (at +8) and its cast.
struct Base0_s004359b0 { virtual ~Base0_s004359b0() {} uint32_t x; };
struct Base1_s004359b0 { virtual ~Base1_s004359b0() {} void* CastInterface(uint32_t id); };
struct Block_s004359b0 : Base0_s004359b0, Base1_s004359b0 {};

// @ 0x004359b0
void* Base1_s004359b0::CastInterface(uint32_t id)
{
    switch (id) {
    case 0xefd66f0b: return (char*)this - 8; break;
    case 0xee3f516e: return static_cast<Base1_s004359b0*>((Block_s004359b0*)((char*)this - 8));
    }
    return 0;
}

// 60-bit flag set stored as two words
struct BitSet60_s00435a10 {
    uint32_t w[2];
    uint32_t& Word(uint32_t n) { return w[n / 32]; }
    __forceinline void Set(uint32_t n, bool v)
    {
        if (n < 60) {
            if (v) Word(n) |= (1u << (n % 32));
            else   Word(n) &= ~(1u << (n % 32));
        }
    }
};

struct BlockView_s00435a10;
struct BlockPtr_s00435a10 {
    BlockView_s00435a10* p;
    BlockView_s00435a10* get() const { return p; }
    BlockView_s00435a10* operator->() const { return p; }
};
struct BlockView_s00435a10 {
    uint32_t pad0[0x28 / 4];
    SP::cSPEditorModel* mEditorModel;           // +0x28
    uint32_t pad2c;
    float mScaleF;                              // +0x30
    uint32_t pad34[(0x3e0 - 0x34) / 4];
    BlockPtr_s00435a10 mSymmetricBlock;         // +0x3e0
    uint32_t pad3e4[(0xdc8 - 0x3e4) / 4];
    BitSet60_s00435a10 mFlags;                  // +0xdc8
};

// @ 0x00435a10
void SP::cSPEditorBlock::SetFlag(SP::cSPEditorBlock::eBlockFlags flag, bool value)
{
    ((BlockView_s00435a10*)this)->mFlags.Set(flag, value);
    if (((BlockView_s00435a10*)this)->mEditorModel) {
        if (((BlockView_s00435a10*)this)->mEditorModel->UsingSymmetry()) {
            if (((BlockView_s00435a10*)this)->mSymmetricBlock.get())
                ((BlockView_s00435a10*)this)->mSymmetricBlock->mFlags.Set(flag, value);
        }
    }
}

// A table of 0x14-byte records looked up by id.
struct Record_s00435b60 { uint32_t id, a, b, value, d; };
struct RecordVec_s00435b60 {
    Record_s00435b60* begin;
    Record_s00435b60* end;
    Record_s00435b60* cap;
    int size() const { return end - begin; }
};
struct BlockView_s00435b60 {
    uint32_t pad0[0xc0c / 4];
    RecordVec_s00435b60 mRecords;               // +0xc0c
};
struct CritItem { int FUN_00435b60(unsigned key); };

// @ 0x00435b60
int CritItem::FUN_00435b60(unsigned key)
{
    int i;
    int n;
    for (i = 0, n = ((BlockView_s00435b60*)this)->mRecords.size(); i < n; i++)
        if (((BlockView_s00435b60*)this)->mRecords.begin[i].id == key)
            return ((BlockView_s00435b60*)this)->mRecords.begin[i].value;
    return 0;
}

// @ 0x00435be0
void SP::cSPEditorBlock_s004a_b690::sub_435be0(SP::cSPEditorModel_s004a_b690* model)
{
    ((BlockView_s00435a10*)this)->mEditorModel = (SP::cSPEditorModel*)model;
}

// @ 0x00435c00
float cSPEditorBlock_s004a_0b70::GetScaleF()
{
    return ((BlockView_s00435a10*)this)->mScaleF;
}
