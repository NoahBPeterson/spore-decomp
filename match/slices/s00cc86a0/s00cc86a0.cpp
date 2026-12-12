// SP::cReservationGrid::RemoveReservedByID: rebuild one of the grid's fixed-capacity sorted maps without
// the entries reserved by `id`.
#include "game/types.h"
struct Vertex3D;
Vertex3D* CopyVertex3D(Vertex3D*, Vertex3D*, Vertex3D*);  // 0x00720250
void __cdecl operator delete(void*);

typedef unsigned int u32;
typedef unsigned char u8;

struct cReservedSpot {
    u32 mX;
    u32 mY;
    u32 mZ;
    u32 mID;
    bool mbReserved;
    bool mbHasCitizen;
    u8 mPad12[2];
    cReservedSpot() {
        mID = 0;
        mbReserved = false;
        mbHasCitizen = false;
    }
};
struct ReservedPair {
    u32 mKey;
    cReservedSpot mSpot;
};

// spstl::fixed_vector_map<unsigned int, cReservedSpot, 100, 1>
struct Map100 {
    ReservedPair* mpBegin;     // +0x000
    ReservedPair* mpEnd;       // +0x004
    ReservedPair* mpCapacity;  // +0x008
    u32 mUnk0c;                // +0x00c
    ReservedPair* mpFixed;     // +0x010
    u32 mUnk14;                // +0x014
    u32 mBuffer[600];          // +0x018  100 pairs of 0x18 bytes
    bool mCompare;             // +0x978
    u8 mPadTail[3];

    Map100() {
        ReservedPair* buf = (ReservedPair*)mBuffer;
        mpFixed = buf;
        mpCapacity = buf + 100;
        mpBegin = buf;
        mpEnd = buf;
    }
    cReservedSpot& Get(const u32& key);                                                   // 0x00cc8040
};
extern "C" void __fastcall FUN_00cc7d20(Map100* self, int, ReservedPair* first, ReservedPair* last, u32 tag);

// @ 0x00cc86a0
void __stdcall RemoveReservedByID(Map100* map, u32 id)
{
    Map100 temp;
    bool found = false;
    ReservedPair* const srcEnd = map->mpEnd;
    for (ReservedPair* p = map->mpBegin; p != srcEnd; ++p) {
        ReservedPair v = *p;
        if (v.mSpot.mID == id) {
            found = true;
        } else {
            cReservedSpot& dst = temp.Get(v.mKey);
            dst = v.mSpot;
        }
    }
    if (found) {
        if (map != &temp) {
            ReservedPair* first = map->mpBegin;
            ReservedPair* last = map->mpEnd;
            CopyVertex3D((Vertex3D*)last, (Vertex3D*)last, (Vertex3D*)first);
            map->mpEnd -= last - first;
            FUN_00cc7d20(map, 0, temp.mpBegin, temp.mpEnd, 0);
        }
        map->mCompare = temp.mCompare;
    }
    if (temp.mpBegin && temp.mpBegin != temp.mpFixed)
        operator delete(temp.mpBegin);
}
