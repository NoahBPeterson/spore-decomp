// @ 0x00ceb430
// Simulator::cCityDisplayStrategy::NoteVehicleAdded: when a vehicle noun appears, put a posse item for it into the
// posse of its purpose (unless it already has one), then put its icon on the minimap.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include "types.h"

typedef unsigned char u8;
typedef unsigned int u32;

extern "C" {
void* __cdecl FUN_009512c0();                                                           // 0x009512c0
void* __cdecl FUN_009512d0(u32 size, u32 align, const char* pName, void* pAlloc);        // 0x009512d0
void* __cdecl FUN_008061c0(void* pLayout, u32 id);                                       // 0x008061c0 GetImageFromLayout
extern const char g_1476a7c[];                                                           // 0x01476a7c
extern const float g_13eb1bc;                                                            // 0x013eb1bc
extern const float g_13f2100;                                                            // 0x013f2100
}

struct cSPUIPosseItemCiv { void* ctor(void* pNoun); };            // 0x00e25950
struct AutoRefSlot { void* Assign(void* p); };                     // 0x00b5f950 AutoRefCount::operator=
struct PosseMap {                                                  // 0x1c bytes
    void Find(void* pOut, void* pKey);                             // 0x00e5c780 (ret 8)
    void** FindOrInsert(void* pKey);                               // 0x00ceb2b0 (ret 4)
};
struct MiniMapWin {
    void RemoveIcon(void* obj, int a, int b);                      // 0x00e0f9c0
    void AddIcon(void* obj, void* data, int a, int b);             // 0x00e10580
};
struct CStub { float* GetColor(float* pOut); };                    // 0x00c9f650
struct IconData {
    u32 color;
    float x, y, z;
    u32 flags;
    void* ref;
    float f18;
    u32 pad1c;
    u32 pad20;
};

typedef void  (__thiscall* VoidFn)(void*);
typedef u8    (__thiscall* ByteFn)(void*);
typedef void* (__thiscall* PtrFn)(void*);
typedef void* (__thiscall* PtrArgFn)(void*, u32);
typedef void  (__thiscall* ArgFn)(void*, void*);
typedef void  (__thiscall* Arg2Fn)(void*, void*, int);
typedef void  (__thiscall* IntFn)(void*, int);

#define VT(o, off) (*(void***)(o))[(off) / 4]

struct cCityDisplayStrategy {
    char pad0[0x6c];
    char* mPosses[4];            // +0x6c
    char mMaps[4][0x1c];         // +0x7c
    void* mpPosseIconLayout;     // +0xec
    void* mpMiniMapWin;          // +0xf0
    void NoteVehicleAdded(void* pNoun);
    void GodModeUpdateReticles();                                  // 0x00ce90c0
};

void cCityDisplayStrategy::NoteVehicleAdded(void* pNoun)
{
    char* noun = (char*)pNoun;
    u8 bFlag = ((ByteFn)VT(noun + 0x34, 0x58))(noun + 0x34);
    u32 idx = *(u32*)(noun + 0xb20);
    void* pItem = 0;
    if (idx == 4) idx = 0;
    if (mPosses[idx] != 0 && bFlag) {
        void* key = noun;
        ((VoidFn)VT(noun, 0))(noun);
        char* pMap = mMaps[idx];
        void* pFound;
        ((PosseMap*)pMap)->Find(&pFound, &key);
        ((VoidFn)VT(noun, 4))(noun);
        if (pFound == pMap + 4) {
            void* pMem = FUN_009512d0(0x14c, 4, g_1476a7c, FUN_009512c0());
            if (pMem) {
                void* pQI = ((PtrArgFn)VT(noun, 0xc))(noun, 0xee3f516e);
                pItem = ((cSPUIPosseItemCiv*)pMem)->ctor(pQI);
            }
            char* pPosse = mPosses[idx];
            ((ArgFn)VT(pPosse, 0xa4))(pPosse, pItem);
            int type = 0;
            u32 id;
            switch (*(int*)(noun + 0xb1c)) {
            case 1:
                type = 1;
                id = 0x5d6943e;
                break;
            case 2:
                type = 2;
                id = 0x5d69467;
                break;
            default:
                id = 0x5d693e7;
                break;
            }
            void* pImage = FUN_008061c0(mpPosseIconLayout, id);
            ((Arg2Fn)VT(pItem, 0x94))(pItem, pImage, 0);
            ((IntFn)VT(pItem, 0x88))(pItem, type);
            void* key2 = noun;
            ((VoidFn)VT(noun, 0))(noun);
            void* pObj = ((PtrFn)VT(pItem, 0xc4))(pItem);
            void** pSlot = ((PosseMap*)pMap)->FindOrInsert(&key2);
            ((AutoRefSlot*)pSlot)->Assign(pObj);
            ((VoidFn)VT(noun, 4))(noun);
            GodModeUpdateReticles();
        }
    }
    if (mpMiniMapWin != 0) {
        ((MiniMapWin*)mpMiniMapWin)->RemoveIcon(noun, 1, 0);
        float rgb[3];
        IconData icon;
        icon.color = 0;
        icon.x = 0.0f;
        icon.y = 0.0f;
        icon.z = g_13eb1bc;
        icon.flags = 0x100;
        icon.ref = 0;
        icon.f18 = 0.0f;
        icon.pad1c = 0;
        icon.pad20 = 0;
        ((CStub*)noun)->GetColor(rgb);
        int b = (int)(rgb[2] * g_13f2100);
        int g = (int)(rgb[1] * g_13f2100);
        int r = (int)(rgb[0] * g_13f2100);
        icon.color = (((((int)0xffffff00 | r) << 8) | (u8)g) << 8) | (u8)b;
        float* pos = (float*)((PtrFn)VT(noun + 0x34, 0x2c))(noun + 0x34);
        u32* ppos = (u32*)pos;
        ((u32*)&icon.x)[0] = ppos[0];
        ((u32*)&icon.x)[1] = ppos[1];
        ((u32*)&icon.x)[2] = ppos[2];
        void* oldRef = icon.ref;
        if (noun != oldRef) {
            ((VoidFn)VT(noun, 0))(noun);
            icon.ref = noun;
            if (oldRef != 0) ((VoidFn)VT(oldRef, 4))(oldRef);
        }
        if (bFlag) icon.flags |= 8;
        ((MiniMapWin*)mpMiniMapWin)->AddIcon(noun, &icon, 0, 0);
        void* pRef = icon.ref;
        if (pRef != 0) ((VoidFn)VT(pRef, 4))(pRef);
    }
}
