#include "types.h"

// ---------------------------------------------------------------------------
// SP::cTribeModeStrategy slice s00cdc8b0.
//
// All four functions in this slice are large (304..1413 bytes) transition-flow
// methods that read a global settings/property bag through a virtual slot,
// walk the game-data vector through five helper pointers, and perturb the
// strategy's transition-target vector (0x1c-stride records) with ownership
// transfers whose cleanup calls a non-null-checked operator delete. The field
// identities could not be recovered from the decompile within the round budget
// without resorting to unnamed raw-offset reads, so no function is emitted and
// all four rows live in partial.txt.
// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------
// 0x00cdce40 -- append the strategy's transition targets: seed one record from
// the strategy itself, then one per object of the passed-in pointer vector.
// ---------------------------------------------------------------------------

struct CvgRec {                                        // 0x1c-byte timeline record
    uint32_t mX;                                       // +0x00
    uint32_t mY;                                       // +0x04
    uint32_t mZ;                                       // +0x08
    uint32_t mPad0c;                                   // +0x0c
    float    mF10;                                     // +0x10 (only set for list entries)
    void*    mHandle;                                  // +0x14
    uint32_t mId;                                      // +0x18
};
typedef char chk_cvgrec[(sizeof(CvgRec) == 0x1c) ? 1 : -1];

struct CvgVec {                                        // begin/end of the 0x1c-stride vector
    CvgRec* mpBegin;                                   // +0x00
    CvgRec* mpEnd;                                     // +0x04
    void InsertRange(CvgRec* first, CvgRec* last);     // 0x00cdb190
    void Append();                                     // 0x00cdb430
};

struct CvgObj {
    void**   mpVtbl;                                   // +0x000
    char     mPad04[0x300];                            // +0x004
    CvgVec   mTargets;                                 // +0x304
    char     mPad30c[0x814];                           // +0x30c
    uint32_t mB20;                                     // +0xb20
    char     mPadB24[0x14];                            // +0xb24
    uint32_t mB38;                                     // +0xb38
    uint32_t mB3c;                                     // +0xb3c
    uint32_t mB40;                                     // +0xb40
};

struct PtrVec {
    void** mpBegin;                                    // +0x00
    void** mpEnd;                                      // +0x04
};


void* __fastcall FUN_00c0c1a0(CvgObj* o);                                                // 0x00c0c1a0

typedef float (__fastcall* CvgSlot80)(CvgObj* o, int unused, int arg);

static void cvg_swap(CvgRec* r, CvgObj* o)
{
    uint32_t t0 = r->mX;
    r->mX = o->mB38;
    o->mB38 = t0;
    uint32_t t1 = r->mY;
    r->mY = o->mB3c;
    o->mB3c = t1;
    uint32_t t2 = r->mZ;
    r->mZ = o->mB40;
    o->mB40 = t2;
}

// ---------------------------------------------------------------------------
// 0x00cdce40: the same code as 0x00cdce40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00cdce40 {
static inline void Swap(unsigned short*& a, unsigned short*& b)
{
    unsigned short* const temp = a;
    a = b;
    b = temp;
}
// eastl::basic_string<char16_t>
struct String16 {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    int             mnAllocator;
    void swap(String16& x)
    {
        Swap(mpBegin, x.mpBegin);
        Swap(mpEnd, x.mpEnd);
        Swap(mpCapacity, x.mpCapacity);
    }
};
struct Target {
    String16 mName;
    float    mfValue;               // +0x10
    int      mnKey;                 // +0x14
    int      mnOwner;               // +0x18
};
// eastl::vector
struct TargetVector {
    Target* mpBegin;
    Target* mpEnd;
    Target* mpCapacity;
    Target* erase(Target* first, Target* last);                     // 0x00cdb190
    void    push_back();                                            // 0x00cdb430
    void    clear() { erase(mpBegin, mpEnd); }
    Target& back() { return mpEnd[-1]; }
};
struct Creature {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual float GetValue(int n) = 0;                              // +0x80
    int      mnData004[711];
    int      mnOwner;               // +0xb20
    int      mnDatab24[5];
    String16 mName;                 // +0xb38
    int GetKey();                                                   // 0x00c0c1a0
};
struct CreatureVector {
    Creature** mpBegin;
    Creature** mpEnd;
    unsigned  size() const { return (unsigned)(mpEnd - mpBegin); }
    Creature* operator[](unsigned n) const { return mpBegin[n]; }
};
struct Strategy {
    int          mnData000[193];
    TargetVector mTargets;          // +0x304
    void SetTargets(Creature* pCreature, const CreatureVector& creatures);
};

// @ 0x00cdce40
void Strategy::SetTargets(Creature* pCreature, const CreatureVector& creatures)
{
    mTargets.clear();
    mTargets.push_back();
    Target& target = mTargets.back();
    target.mName.swap(pCreature->mName);
    target.mnKey = pCreature->GetKey();
    target.mnOwner = pCreature->mnOwner;
    const unsigned nCreatures = creatures.size();
    for (unsigned i = 0; i < nCreatures; ++i) {
        Creature* const pOther = creatures[i];
        mTargets.push_back();
        Target& target = mTargets.back();
        target.mName.swap(pOther->mName);
        target.mnKey = pOther->GetKey();
        target.mnOwner = pOther->mnOwner;
        target.mfValue = pOther->GetValue(0);
    }
}
}  // namespace port_00cdce40
