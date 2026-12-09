// Hand-written (not generated): the pie menu object (global namespace) and the container stand-ins it embeds,
// SPGonzago/_at_00b70000.cpp.
#ifndef GAME_SP_CSPPIEMENU_H
#define GAME_SP_CSPPIEMENU_H
#include "game/types.h"

typedef unsigned char  u8_s00b7_bd50;
typedef unsigned short u16_s00b7_bd50;
typedef unsigned int   u32_s00b7_bd50;
struct cSpatialObject;
struct PieMenuHashIter  { void* node; void* bucket; };
struct HashIter4 { void* node; void* bucket; void* last; void* lastBucket; };
struct HashTable_s00b7_bd50 {
    char   pad_00[4];
    void** ppBuckets;           // +0x04
    u32_s00b7_bd50    nBucketCount;        // +0x08
    void*  End() { return ppBuckets[nBucketCount]; }

    void  sub_b74800(PieMenuHashIter* out, const void* key);        // 0x00b74800 find
    void  sub_b74740(HashIter4* out, const void* key);       // 0x00b74740 lower_bound
    void  sub_b79680(PieMenuHashIter* out, const void* value, int flag);  // 0x00b79680 insert
    void  sub_b795c0(PieMenuHashIter* out, const void* value, int flag);  // 0x00b795c0 insert (3-dword key)
    void  sub_b766b0(PieMenuHashIter* out, PieMenuHashIter it);            // 0x00b766b0 erase
    void  sub_b76580(PieMenuHashIter* out, PieMenuHashIter it);            // 0x00b76580 erase (3-dword key)
    void  sub_b76620(const void* key);                       // 0x00b76620 erase by key
    __declspec(noinline) void* sub_b7c1b0(const void* key);  // 0x00b7c1b0 find-or-insert
    char   pad_0c[0x14];        // +0x0c  (each map header is 0x20 bytes)
};
struct PieNotifier {
    char mUnused[0x205c];
    void sub_b75240(void* out, void* msg, int flag);    // 0x00b75240
};
struct PieTable2090 {
    char mUnused[0x3418];
};
struct PieMenuItemVector {
    void** mpBegin;             // +0x00
    void** mpEnd;               // +0x04
    void** mpCap;               // +0x08
    void** sub_b05d80(void** it);   // 0x00b05d80 erase
};
struct cSPPieMenu {
    char pad_00[0x1c];
    u8_s00b7_bd50   mFlags1c;              // +0x1c
    char pad_1d[0x20 - 0x1d];
    unsigned b0 : 1;            // +0x20 bit 0
    unsigned b1 : 1;
    unsigned b2 : 1;            // +0x20 bit 2
    unsigned b3 : 1;
    unsigned    : 28;
    char pad_24[0x34 - 0x24];
    PieNotifier  mNotifier34;   // +0x34
    PieTable2090 mTable2090;    // +0x2090
    HashTable_s00b7_bd50 mMap54a8;         // +0x54a8
    HashTable_s00b7_bd50 mMap54c8;         // +0x54c8
    HashTable_s00b7_bd50 mMap54e8;         // +0x54e8
    char pad_5508[0x55a0 - 0x5508];
    int  mField55a0;            // +0x55a0
    PieMenuItemVector mItems;             // +0x55a4

    void sub_b77aa0();                                  // 0x00b77aa0
    void sub_b7a710();                                  // 0x00b7a710
    int  sub_b7c290(cSpatialObject* obj, void* res);    // 0x00b7c290
    void* sub_b7c360(cSpatialObject* obj, void* res);   // 0x00b7c360
    void* sub_b7c480(void* model);                      // 0x00b7c480
    void sub_b7bd50(int a, int b);                      // 0x00b7bd50
    bool sub_b78880(void* value, void* obj, void* res, int flag); // 0x00b78880
    void SetSomething(int value);                       // 0x00b7c160
};

#endif
