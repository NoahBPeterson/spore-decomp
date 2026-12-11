// Functions near 0x00bbb9d0 whose own source file is not known yet.
#include "types.h"

#pragma warning(disable: 4100)

int  StarGridAllocRecord(int* self, int key, const float* pa, const float* pb, int key2);

struct PlanetRecord;
extern "C" {
    int*  GetActivePlanet2();          // 0x8414c0
    PlanetRecord* GetActivePlanet();   // 0x1021260
    PlanetRecord* GetActivePlanetRecord();  // 0x10212a0
    int   GetUniverseContext();        // 0x1021080
    int   TerraDistClass(float a, float b);         // 0xfc2080
    int   GetSetting9();               // 0x401090
    extern uint32_t g_dw168a488;              // 0x168a488 empty-key sentinel
    extern uint32_t g_dw168a48c;              // 0x168a48c
    extern uint32_t g_dw168a490;              // 0x168a490
}

struct SpeciesProfile {
    int  EmblemType();                 // 0xb8f860
    uint32_t field_608;                // +0x608
};

struct KeySink {
    void Store3(int a, int b, int c);             // 0xbbc410
    void Store3B(int a, int b, int c);            // 0xbbc460
    void __fastcall StoreEmpty();                 // 0xbbc4a0
};

struct PlanetRecord {
    uint8_t  pad_0000[0xb0];
    float    unk_b0;                   // +0xb0
    float    unk_b4;                   // +0xb4
    uint32_t unk_b8;                   // +0xb8
    int      p_bc;                     // +0xbc  (species id array begin)
    int      p_c0;                     // +0xc0  (species id array end)
    uint8_t  pad_c4[0xc];
    int      p_d0;                     // +0xd0  (profile array begin)
    int      p_d4;                     // +0xd4  (profile array end)
    float GetField64();                // 0xc71d30
    void  SetField64(float v);         // 0xc71da0
};

// @ 0x00bbbe20
void* StarGridNextFree(const int* self, int* pos)
{
    int n = self[2];
    --n;
    const int* p = (*pos < n) ? pos : &n;
    int idx = *p;
    *pos = idx;
    if (idx < 0)
        return 0;
    *pos = idx - 1;
    return (void*)(self[3] + idx * 8);
}

void StarGridInsertMeasure(const int* self, int index, const float* pa, const float* pb);

int StarGridAllocRecord(int* self, int key, const float* pa, const float* pb, int key2);

// @ 0x00bbc410

inline void KeySink::Store3B(int a, int b, int c)
{
    char* s = (char*)this;
    *(int*)(s + 0x7c) = g_dw168a488;
    *(int*)(s + 0x80) = g_dw168a48c;
    *(int*)(s + 0x88) = a;
    *(int*)(s + 0x84) = g_dw168a490;
    *(int*)(s + 0x8c) = b;
    *(int*)(s + 0x90) = c;
}

void __stdcall CargoSlotsUpdate(int* k, void* planetArg);

