// The minimap's icon map (map<uint32, cIconInfo>) subscript. It is a file of its own: beside cRec28Copy::Copy the
// compiler sees that the callee keeps no address and drops one of the two releases retail makes.

#include "game/types.h"

struct cIconInfo;
struct IconTree_s00e1_00e0 {
    cIconInfo& At(const uint32_t& key);                     // 0x00e0ff80 (map::operator[])
};
struct cRec28Copy {
    void* Copy(const unsigned int* src, const unsigned int* args);   // 0x00e0c610
};
struct IRef_s00e0ff80 { virtual void AddRef(); virtual void Release(); };
struct MapPosition_s00e0ff80 { int mpNode; __forceinline MapPosition_s00e0ff80(int node) { mpNode = node; } MapPosition_s00e0ff80(const MapPosition_s00e0ff80&); };
struct C_00e0f1f0 { void FUN_00e0f1f0(unsigned int result, MapPosition_s00e0ff80 hint, unsigned int value, unsigned int force); };
// @ 0x00e0ff80
// map<uint32, cIconInfo>::operator[]: find the key's node, inserting a default entry when it is missing
cIconInfo& IconTree_s00e1_00e0::At(const uint32_t& key)
{
    int keyAddress = (int)&key;
    int tree = (int)this;
    int node = *(int*)(tree + 12);
    int lower = tree + 4;
    if (node != 0) {
        int wanted = *(int*)keyAddress;
        do {
            if ((unsigned int)*(int*)(node + 16) >= (unsigned int)wanted) {
                lower = node;
                node = *(int*)(node + 4);
            } else {
                node = *(int*)node;
            }
        } while (node != 0);
    }
    if (lower != tree + 4) {
        if ((unsigned int)*(int*)keyAddress >= (unsigned int)*(int*)(lower + 16))
            return *(cIconInfo*)(lower + 20);
    }
    int blank[9];
    int entry[10];
    int blankAddress = (int)&blank;
    int entryAddress = (int)&entry;
    blank[0] = 0;
    *(float*)&blank[1] = 0;
    *(float*)&blank[2] = 0;
    *(float*)&blank[3] = -1.0f;
    blank[4] = 1;
    blank[5] = 0;
    *(float*)&blank[6] = 0;
    blank[7] = 0;
    blank[8] = 0;
    int value = (int)((cRec28Copy*)entryAddress)->Copy((const unsigned int*)keyAddress, (const unsigned int*)blankAddress);
    int inserted;
    *(unsigned char*)&inserted = 0;
    ((C_00e0f1f0*)tree)->FUN_00e0f1f0((unsigned int)&inserted, MapPosition_s00e0ff80(lower), (unsigned int)value, (unsigned int)inserted);
    int entryObject = entry[6];
    lower = inserted;
    if (entryObject != 0)
        ((IRef_s00e0ff80*)entryObject)->Release();
    int blankObject = blank[5];
    if (blankObject != 0)
        ((IRef_s00e0ff80*)blankObject)->Release();
    return *(cIconInfo*)(lower + 20);
}
