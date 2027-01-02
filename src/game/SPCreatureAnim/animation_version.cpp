// src/game/SPCreatureAnim/animation_version.cpp -- migrated from slice(s) s009a7810 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/animation_version.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include <intrin.h>
#include "game/types.h"
#include "nSPCreatureAnim/latest_version/animation_static_data.h"
namespace nSPCreatureAnim { namespace converters { void ConvertEvent_v9_v10(unsigned int *, unsigned int *); }}
namespace nSPCreatureAnim { int * GetAvailableDeformsForContextTarget(unsigned int *, unsigned int *); }

struct EventPropEntry {
    uint32_t key;
    int      values[6];
};

// unnamed retail callees and globals (address in the comment)
extern "C" uint32_t FUN_009a4660(uint32_t mask, uint32_t bits) throw(...);       // 0x009a4660
extern "C" EventPropEntry g_eventPropTable[20];                         // 0x015507a8 (0x1c stride, 20 entries)
extern "C" void     __cdecl FUN_00801c00(...);                          // 0x00801c00 (also the bitmask 0x801c00)

namespace nSPCreatureAnim {
namespace converters {
    __declspec(noinline) void ConvertEvent_v11_v12(uint32_t* src, uint32_t* dst);
    void ConvertEvent_v9_v10(uint32_t* src, uint32_t* dst);
}
}

// @ 0x009a8170
// the bits of `bits`, lowest first, placed at the set bits of `mask` (a software pdep)
uint32_t DepositBits(uint32_t mask, uint32_t bits)
{
    uint32_t result = 0;
    uint32_t inBit = 1;
    while ((bits != 0) && (mask != 0)) {
        uint32_t nextMask = (mask - 1) & mask;
        uint32_t lowest = nextMask ^ mask;
        result |= (inBit & bits) ? lowest : 0;
        bits &= ~inBit;
        inBit <<= 1;
        mask = nextMask;
    }
    return result;
}

// @ 0x009a81b0
void nSPCreatureAnim::converters::ConvertEvent_v11_v12(uint32_t* src, uint32_t* dst)
{
    *dst = *src;
    uint32_t flags = src[2] & 0xfffeefff;
    dst[10] = flags;
    if ((src[2] & 0x1000) != 0) dst[10] = flags | 0x1000;
    dst[0xb] = src[5];
    dst[0xc] = src[6];
    dst[0xd] = src[7];
    dst[0xe] = src[8];
    dst[0xf] = src[9];
    dst[0x10] = src[10];
    src[10] = 0;
    dst[0x11] = src[0xb];
    dst[0x13] = 0; dst[0x14] = 0; dst[0x15] = 0; dst[0x16] = 0; dst[0x17] = 0;
    _ReadWriteBarrier();
    *dst = *dst & 0xffffa7ff;
    if ((*src & 0x800) != 0) *dst = *dst | 0x4800;
    if ((*src & 0x1800) != 0) *dst = *dst | 0x1000;
    flags = src[1] & 0xfffeefff;
    if ((src[1] & 0x1000) != 0) flags = flags | 0x1000;
    dst[7] = flags; dst[4] = flags; dst[1] = flags;
    dst[8] = src[3]; dst[9] = src[4];
    dst[5] = src[3]; dst[6] = src[4];
    dst[2] = src[3]; dst[3] = src[4];
}

// @ 0x009a8290
void nSPCreatureAnim::converters::ConvertEvent_v9_v10(uint32_t* src, uint32_t* dst)
{
    struct Bits {
        static __forceinline uint32_t Extract(uint32_t mask, uint32_t bits) {
            uint32_t res = 0;
            for (uint32_t bit = 1; bits != 0 && mask != 0; bit <<= 1) {
                uint32_t nextMask = (mask - 1) & mask;
                uint32_t lowBit = nextMask ^ mask;
                res |= ((lowBit & bits) != 0) ? bit : 0;
                bits &= ~lowBit;
                mask = nextMask;
            }
            return res;
        }
        static __forceinline uint32_t Deposit(uint32_t mask, uint32_t bits) {
            uint32_t res = 0;
            for (uint32_t bit = 1; bits != 0 && mask != 0; bit <<= 1) {
                uint32_t nextMask = (mask - 1) & mask;
                uint32_t lowBit = nextMask ^ mask;
                res |= ((bit & bits) != 0) ? lowBit : 0;
                bits &= ~bit;
                mask = nextMask;
            }
            return res;
        }
    };
    memset(dst, 0, (size_t)0x60);
    dst[7] = src[1];
    dst[9] = src[2];
    dst[10] = src[3];
    uint32_t srcFlags = *src;
    src[3] = 0;
    *dst |= Bits::Deposit(0xc0, Bits::Extract(0x420, srcFlags));
    uint32_t dstFlags = *dst;
    if ((*src & 0x201) == 0x201) {
        if ((*src & 0x800) != 0) {
            *(float*)(dst + 0xb) = *(float*)(src + 4);
            *dst = dstFlags | 0x200;
        }
    } else {
        dst[0xb] = src[5];
        uint32_t extracted = FUN_009a4660(0x6000, *src);
        *dst = DepositBits(0x300, extracted) | dstFlags;
    }
    switch (*src & 0xc0) {
    case 0:
        *dst |= 0x20;
        break;
    case 0x80:
        *dst |= 0x10;
        break;
    }
    if ((*src & 0x100) != 0) *dst |= 8;
    if ((*src & 0x10000) != 0) *dst |= 0x400;

    switch (*src & 0x201) {
    case 0x200:
        *dst |= 2;
        // fall through
    case 0:
        dst[1] |= 2;
        return;
    case 0x201:
        *dst |= 3;
        dst[1] |= 0x12;
        dst[2] |= 0x4015;
        return;
    case 1:
        {
            *dst |= 1;
            uint32_t d0 = *dst;
            switch (*src & 6) {
            case 0:
                dst[1] |= 9;
                if ((*src & 0x1000) != 0)
                    dst[1] |= 0x180;
                return;
            case 6:
                dst[1] |= 0x2000;
                // fall through
            case 2:
                {
                    dst[1] |= 2;
                    uint32_t d1 = dst[1];
                    switch (*src & 0x8008) {
                    case 8:
                        dst[1] = d1 | 0x200;
                        break;
                    case 0x8000:
                        dst[1] = d1 | 0x400;
                        break;
                    }
                }
                break;
            case 4:
                {
                    dst[1] |= 0x15;
                    uint32_t d1 = dst[1];
                    switch (*src & 0x8008) {
                    case 8:
                        dst[1] = d1 | 0x200;
                        break;
                    case 0x8000:
                        dst[1] = d1 | 0x400;
                        break;
                    }
                }
                break;
            default:
                return;
            }
            if ((*src & 0x1000) != 0) dst[1] |= 0x180;
            if ((*src & 0x10) != 0) *dst = d0 | 0x800;
        }
        break;
    }
}

extern "C" EventPropEntry g_DeformTable[8];                             // 0x015506c8

// @ 0x009a84f0
extern "C" uint32_t* __cdecl FUN_009a84f0(EventPropEntry* table, uint32_t numEntries, uint32_t query, uint32_t* count)
{
    for (uint32_t i = 0; i < numEntries; i++) {
        if (table[i].key == query) {
            if (count) {
                uint32_t n = 0;
                while (n < 6 && table[i].values[n] != 0)
                    n++;
                *count = n;
            }
            return (uint32_t*)table[i].values;
        }
    }
    if (count)
        *count = 0;
    return 0;
}

// @ 0x009a8560
int* nSPCreatureAnim::GetAvailableDeformsForContextTarget(uint32_t* contextFlags, uint32_t* outCount)
{
    if ((*contextFlags & 0x101c03) == 0)
        return (int*)FUN_009a84f0(g_DeformTable, 8, contextFlags[1], outCount);
    if ((*contextFlags & 0x100003) == 1)
        return (int*)FUN_009a84f0(g_DeformTable, 8, 'toor', outCount);
    if (outCount != 0)
        *outCount = 0;
    return 0;
}

// @ 0x009a85c0
struct context_target_s009a86b0 {              // size 0x10
    uint32_t TypeAndFlags;                     // +0x0
    uint32_t Query;                            // +0x4
    uint32_t Reserved[2];                      // +0x8
};
uint32_t* GetAvailableDeformIDsForContextTarget_s009a86b0(const context_target_s009a86b0* target, uint32_t* count)
{
    uint32_t query;
    switch (target->TypeAndFlags & 0x100003) {
    case 1:
        query = 'toor';
        break;
    case 0:
        query = target->Query;
        break;
    default:
        if (count)
            *count = 0;
        return 0;
    }
    uint32_t kind = target->TypeAndFlags & (uint32_t)&FUN_00801c00;
    if (kind == 0x1800 || kind == 0x1c00)
        query = target->Reserved[0];
    return FUN_009a84f0(g_eventPropTable, 20, query, count);
}

// @ 0x009a8670
namespace nSPCreatureAnim {
unsigned long ComputeAnimationStaticDataSizeBytesForVersion(latest_version::animation_static_data * anim)
{
    uint32_t sizeBytes = anim->SizeBytes;
    uint32_t version = anim->Version;
    if (version >= 0xe) return sizeBytes;
    if (version <= 9) {
        sizeBytes = (anim->NumEvents * 0x60 + 3 + sizeBytes) & 0xfffffffc;
    }
    if (version <= 0xd) {
        sizeBytes = (sizeBytes + 0x203) & 0xfffffffc;
    }
    return sizeBytes;
}
}  // namespace nSPCreatureAnim

// ---- local stand-ins for the on-disk layouts this converter walks (v6..v25) ----
// These mirror the versions' blobs; the retail header's latest_version::animation_static_data
// is only used by ComputeAnimationStaticDataSizeBytesForVersion above.
struct context_s009a86b0 {                     // size 0x24
    uint32_t Flags;                            // +0x0
    context_target_s009a86b0 Primary;          // +0x4
    context_target_s009a86b0 Secondary;        // +0x14
};
struct key_data_description_s009a86b0 {        // size 0x20
    uint32_t TypeAndFlags;                     // +0x0
    uint32_t DataID;                           // +0x4
    uint32_t OffsetBytes;                      // +0x8
    uint32_t StrideBytes;                      // +0xc
    uint32_t Reserved[4];                      // +0x10
};
struct key_data_frame_info_s009a86b0 {         // size 0x14
    uint32_t FrameI;                           // +0x0
    uint32_t UID;                              // +0x4
    uint16_t EventIndex;                       // +0x8
    uint8_t NumEvents;                         // +0xa
    uint8_t Reserved0;                         // +0xb
    uint32_t KeyedFlags;                       // +0xc
    uint32_t Reserved1;                        // +0x10
};
struct animation_static_data_s009a86b0;        // forward
struct animation_channel_static_data_s009a86b0 { // size 0xe4
    uint32_t MagicCHAN;                        // +0x0
    animation_static_data_s009a86b0* StaticData; // +0x4
    char Name[128];                            // +0x8
    context_s009a86b0 Context;                 // +0x88
    union {
        uint32_t Flags;                        // +0xac
        struct {
            uint16_t Flags16;                  // +0xac
            uint8_t BlendGroup;                // +0xae
            uint8_t Reserved;                  // +0xaf
        };
    };
    uint32_t SpasmFlags;                       // +0xb0
    uint32_t Reserved1[8];                     // +0xb4
    uint32_t NumKeys;                          // +0xd4
    uint8_t* Keys;                             // +0xd8
    uint32_t NumKeyDataDescriptions;           // +0xdc
    key_data_description_s009a86b0* KeyDataDescriptions; // +0xe0
};
namespace v9_s009a86b0 {
struct animation_event_static_data {           // size 0x20
    uint32_t TypeAndFlags;
    uint32_t ConditionFOURCC;
    uint32_t NameID;
    char* NameString;
    float Value0;
    uint32_t UserData;
    uint32_t Reserved[2];
};
}
namespace v10_s009a86b0 {
struct animation_event_static_data {           // size 0x60
    uint32_t TypeAndFlags;                     // +0x0
    uint32_t SourceFlags;                      // +0x4
    uint32_t DestinationFlags;                 // +0x8
    uint32_t SourceQuery[2];                   // +0xc
    uint32_t DestinationQuery[2];              // +0x14
    uint32_t Condition4CC;                     // +0x1c
    uint32_t ID;                               // +0x20
    uint32_t NameID;                           // +0x24
    char* NameString;                          // +0x28
    uint32_t Data0;                            // +0x2c
    uint32_t Reserved[12];                     // +0x30
};
}
namespace v12_s009a86b0 {
struct animation_event_static_data {           // size 0x60
    uint32_t TypeAndFlags;                     // +0x0
    uint32_t SourcePosFlags;                   // +0x4
    uint32_t SourcePosQuery[2];                // +0x8
    uint32_t SourceRotFlags;                   // +0x10
    uint32_t SourceRotQuery[2];                // +0x14
    uint32_t SourceScaleFlags;                 // +0x1c
    uint32_t SourceScaleQuery[2];              // +0x20
    uint32_t DestinationFlags;                 // +0x28
    uint32_t DestinationQuery[2];              // +0x2c
    uint32_t Condition4CC;                     // +0x34
    uint32_t ID;                               // +0x38
    uint32_t NameID;                           // +0x3c
    char* NameString;                          // +0x40
    uint32_t Data0;                            // +0x44
    float ForcedOverrideLODRadius2;            // +0x48
    uint32_t Reserved[5];                      // +0x4c
};
}
struct animation_static_data_s009a86b0 {       // size 0x200
    uint32_t MagicANIM;                        // +0x0
    uint32_t SizeBytes;                        // +0x4
    uint32_t Version;                          // +0x8
    char Name[260];                            // +0xc
    uint32_t ID;                               // +0x110
    int32_t RefCount;                          // +0x114
    uint32_t Flags;                            // +0x118
    float SecondsPerFrame;                     // +0x11c
    float TotalFrames;                         // +0x120
    uint32_t SpasmActiveFramesMin;             // +0x124
    uint32_t SpasmActiveFramesMax;             // +0x128
    uint32_t LRUSequence;                      // +0x12c
    uint32_t Reserved0[3];                     // +0x130
    uint32_t NumEvents;                        // +0x13c
    void* Events;                              // +0x140
    uint32_t NumChannels;                      // +0x144
    animation_channel_static_data_s009a86b0** ChannelPointers; // +0x148
    uint32_t NumFixups;                        // +0x14c
    uint32_t FixupTableOffsetBytes;            // +0x150
    uint32_t BranchPredicatesMask;             // +0x154
    uint32_t BranchPredicatesMatch;            // +0x158
    uint32_t Reserved1[41];                    // +0x15c
};

extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, unsigned int n); // CRT memmove
uint32_t* GetAvailableDeformIDsForContextTarget_s009a86b0(const context_target_s009a86b0* target, uint32_t* count); // 0x009a85c0
namespace converters_s009a86b0 {
}

enum {
    kKeyFrameInfo_s009a86b0 = 0,
    kKeyVector3_s009a86b0 = 1,
    kKeyQuaternion_s009a86b0 = 2,
    kKeyDeform_s009a86b0 = 3,
};
static inline uint32_t KeyType_s009a86b0(const key_data_description_s009a86b0* d) { return d->TypeAndFlags & 0xf; }
static inline uint8_t* GetKey_s009a86b0(animation_channel_static_data_s009a86b0* ch, key_data_description_s009a86b0* d, uint32_t k)
{
    return ch->Keys + d->StrideBytes * k + d->OffsetBytes;
}
static __forceinline bool ChannelHasKeyEvents_s009a86b0(animation_channel_static_data_s009a86b0* ch)
{
    bool found = false;
    for (uint32_t i = 0, numDescs = ch->NumKeyDataDescriptions; i < numDescs; i++) {
        key_data_description_s009a86b0* d = &ch->KeyDataDescriptions[i];
        if (KeyType_s009a86b0(d) == kKeyFrameInfo_s009a86b0) {
            for (uint32_t k = 0, numKeys = ch->NumKeys; k < numKeys; k++) {
                if (((key_data_frame_info_s009a86b0*)GetKey_s009a86b0(ch, d, k))->NumEvents != 0) {
                    found = true;
                    break;
                }
            }
        } else if (d->TypeAndFlags & 0x10) {
            return false;
        }
    }
    if (found)
        return true;
    return false;
}
static __forceinline uint32_t FindBlendGroup_s009a86b0(animation_static_data_s009a86b0* data, animation_channel_static_data_s009a86b0* ch, uint32_t numChannels)
{
    for (uint32_t i = 0; i < numChannels; i++) {
        animation_channel_static_data_s009a86b0* other = data->ChannelPointers[i];
        if (ch->Context.Primary.TypeAndFlags == other->Context.Primary.TypeAndFlags &&
            ch->Context.Primary.Query == other->Context.Primary.Query)
            return other->BlendGroup;
    }
    return 0xffffffff;
}
// index of the first event from i on that has a name, numEvents if there is none
template <class Event>
static __forceinline uint32_t NextNamedEvent_s009a86b0(const Event* events, uint32_t numEvents, uint32_t i)
{
    while (i < numEvents && events[i].NameString == 0)
        i++;
    return i;
}
static inline uint32_t AlignSize_s009a86b0(uint32_t n) { return (n + 3) & ~3u; }

// @ 0x009a86b0
namespace nSPCreatureAnim {
bool UpdateAnimationStaticDataVersion(animation_static_data_s009a86b0* data)
{
    uint32_t sizeBytes = data->SizeBytes;
    uint32_t i;
    uint32_t numDescs;
    while (data->Version != 25) {
        switch (data->Version) {
        case 6: {
            for (uint32_t c = 0, numChannels = data->NumChannels; c < numChannels; c++) {
                animation_channel_static_data_s009a86b0* ch = data->ChannelPointers[c];
                uint32_t deform = 0;
                uint32_t numDeforms;
                uint32_t* deforms = (uint32_t*)nSPCreatureAnim::GetAvailableDeformsForContextTarget(&ch->Context.Primary.TypeAndFlags, &numDeforms);
                for (i = 0, numDescs = ch->NumKeyDataDescriptions; i < numDescs; i++) {
                    key_data_description_s009a86b0* d = &ch->KeyDataDescriptions[i];
                    if (KeyType_s009a86b0(d) == kKeyDeform_s009a86b0) {
                        if (deform < numDeforms && deforms[deform] != 0x70e47545)
                            d->TypeAndFlags |= 0x10;
                        else
                            d->TypeAndFlags &= ~0x10u;
                        deform++;
                    }
                }
            }
            data->Version = 7;
            break;
        }
        case 7: {
            for (uint32_t c = 0, numChannels = data->NumChannels; c < numChannels; c++) {
                animation_channel_static_data_s009a86b0* ch = data->ChannelPointers[c];
                for (i = 0, numDescs = ch->NumKeyDataDescriptions; i < numDescs; i++) {
                    key_data_description_s009a86b0* d = &ch->KeyDataDescriptions[i];
                    if (KeyType_s009a86b0(d) == kKeyVector3_s009a86b0) {
                        for (uint32_t k = 0, numKeys = ch->NumKeys; k < numKeys; k++)
                            ((float*)GetKey_s009a86b0(ch, d, k))[3] = 1.0f;
                    } else if (KeyType_s009a86b0(d) == kKeyQuaternion_s009a86b0) {
                        for (uint32_t k = 0, numKeys = ch->NumKeys; k < numKeys; k++)
                            ((float*)GetKey_s009a86b0(ch, d, k))[4] = 1.0f;
                    }
                }
            }
            data->Version = 8;
            break;
        }
        case 8:
            data->RefCount = 0;
            data->Version = 9;
            break;
        case 9: {
            uint32_t eventsOffset = AlignSize_s009a86b0(sizeBytes);
            uint32_t numEvents = data->NumEvents;
            v9_s009a86b0::animation_event_static_data* oldEvents = (v9_s009a86b0::animation_event_static_data*)data->Events;
            v10_s009a86b0::animation_event_static_data* newEvents =
                (v10_s009a86b0::animation_event_static_data*)((char*)data + eventsOffset);
            data->Events = newEvents;
            for (uint32_t e = 0; e < numEvents; e++)
                nSPCreatureAnim::converters::ConvertEvent_v9_v10((unsigned int *)&oldEvents[e], (unsigned int *)&newEvents[e]);
            uint32_t* fixups = (uint32_t*)((char*)data + data->FixupTableOffsetBytes);
            uint32_t next = NextNamedEvent_s009a86b0(newEvents, numEvents, 0);
            if (next < numEvents) {
                uint32_t e = next;
                uint32_t oldOffset = (uint32_t)((char*)&oldEvents[e].NameString - (char*)data);
                uint32_t numFixups = data->NumFixups;
                for (uint32_t f = 0; f < numFixups; f++) {
                    if (fixups[f] == oldOffset) {
                        fixups[f] = (uint32_t)((char*)&newEvents[e].NameString - (char*)data);
                        next = NextNamedEvent_s009a86b0(newEvents, numEvents, e + 1);
                        if (next >= numEvents)
                            break;
                        e = next;
                        oldOffset = (uint32_t)((char*)&oldEvents[e].NameString - (char*)data);
                    }
                }
            }
            sizeBytes = eventsOffset + numEvents * sizeof(v10_s009a86b0::animation_event_static_data);
            data->Version = 10;
            break;
        }
        case 10: {
            data->Flags &= ~4u;
            if ((data->Flags & 3) == 1)
                data->Flags |= 8;
            data->Flags &= ~3u;
            for (uint32_t c = 0, numChannels = data->NumChannels; c < numChannels; c++) {
                animation_channel_static_data_s009a86b0* ch = data->ChannelPointers[c];
                ch->StaticData = data;
                ch->Flags &= ~2u;
                if (ch->Flags & 4) {
                    ch->Flags &= ~4u;
                    for (i = 0, numDescs = ch->NumKeyDataDescriptions; i < numDescs; i++) {
                        key_data_description_s009a86b0* d = &ch->KeyDataDescriptions[i];
                        if (KeyType_s009a86b0(d) == kKeyFrameInfo_s009a86b0) {
                            for (uint32_t k = 0, numKeys = ch->NumKeys; k < numKeys; k++) {
                                key_data_frame_info_s009a86b0* info = (key_data_frame_info_s009a86b0*)GetKey_s009a86b0(ch, d, k);
                                info->KeyedFlags |= 2;
                            }
                        }
                    }
                }
            }
            data->Version = 11;
            break;
        }
        case 11: {
            uint32_t numEvents = data->NumEvents;
            v10_s009a86b0::animation_event_static_data* events = (v10_s009a86b0::animation_event_static_data*)data->Events;
            v12_s009a86b0::animation_event_static_data* newEvents = (v12_s009a86b0::animation_event_static_data*)events;
            for (i = 0; i < numEvents; i++) {
                v10_s009a86b0::animation_event_static_data old = events[i];
                nSPCreatureAnim::converters::ConvertEvent_v11_v12(reinterpret_cast<uint32_t*>(&old), reinterpret_cast<uint32_t*>(&events[i]));
            }
            uint32_t* fixups = (uint32_t*)((char*)data + data->FixupTableOffsetBytes);
            uint32_t next = NextNamedEvent_s009a86b0(newEvents, numEvents, 0);
            if (next < numEvents) {
                uint32_t e = next;
                uint32_t oldOffset = (uint32_t)((char*)&events[e].NameString - (char*)data);
                uint32_t numFixups = data->NumFixups;
                for (uint32_t f = 0; f < numFixups; f++) {
                    if (fixups[f] == oldOffset) {
                        fixups[f] = (uint32_t)((char*)&newEvents[e].NameString - (char*)data);
                        next = NextNamedEvent_s009a86b0(newEvents, numEvents, e + 1);
                        if (next >= numEvents)
                            break;
                        e = next;
                        oldOffset = (uint32_t)((char*)&events[e].NameString - (char*)data);
                    }
                }
            }
            data->Version = 12;
            break;
        }
        case 12: {
            uint32_t nextGroup = 0;
            for (uint32_t c = 0, numChannels = data->NumChannels; c < numChannels; c++) {
                animation_channel_static_data_s009a86b0* ch = data->ChannelPointers[c];
                bool hasEvents = ChannelHasKeyEvents_s009a86b0(ch);
                if (!(ch->Flags & 8) && !hasEvents) {
                    ch->BlendGroup = (uint8_t)nextGroup++;
                } else {
                    ch->Flags &= ~8u;
                    uint32_t group = FindBlendGroup_s009a86b0(data, ch, c);
                    if (group == 0xffffffff)
                        ch->BlendGroup = (uint8_t)nextGroup++;
                    else
                        ch->BlendGroup = (uint8_t)group;
                }
            }
            data->Version = 13;
            break;
        }
        case 13: {
            char* oldEnd = (char*)data + 0x154;
            uint32_t newSizeBytes = AlignSize_s009a86b0(sizeBytes);
            memmove((char*)data + 0x200, oldEnd, sizeBytes - 0x154);
            memset(oldEnd, 0, 0xac);
            data->FixupTableOffsetBytes += 0xac;
            uint32_t* fixups = (uint32_t*)((char*)data + data->FixupTableOffsetBytes);
            uint32_t numFixups = data->NumFixups;
            for (uint32_t f = 0; f < numFixups; f++) {
                if (fixups[f] >= 0x154)
                    fixups[f] += 0xac;
                char** p = (char**)((char*)data + fixups[f]);
                if (*p >= oldEnd)
                    *p += 0xac;
            }
            sizeBytes = newSizeBytes + 0xac;
            data->Version = 14;
            break;
        }
        case 14: {
            for (uint32_t c = 0, numChannels = data->NumChannels; c < numChannels; c++) {
                animation_channel_static_data_s009a86b0* ch = data->ChannelPointers[c];
                if ((ch->Context.Primary.TypeAndFlags & 0x100003) == 0 && ch->Context.Primary.Query == 'toor') {
                    ch->Context.Primary.TypeAndFlags = (ch->Context.Primary.TypeAndFlags & 0xffeffffd) | 1;
                    ch->Context.Primary.Query = 0;
                }
                if ((ch->Context.Secondary.TypeAndFlags & 0x100003) == 0 && ch->Context.Secondary.Query == 'toor') {
                    ch->Context.Secondary.TypeAndFlags = (ch->Context.Secondary.TypeAndFlags & 0xffeffffd) | 1;
                    ch->Context.Secondary.Query = 0;
                }
                ch->Flags16 &= 0xfff7;
                for (i = 0, numDescs = ch->NumKeyDataDescriptions; i < numDescs; i++) {
                    key_data_description_s009a86b0* d = &ch->KeyDataDescriptions[i];
                    if (KeyType_s009a86b0(d) == kKeyFrameInfo_s009a86b0) {
                        for (uint32_t k = 0, numKeys = ch->NumKeys; k < numKeys; k++) {
                            if (((key_data_frame_info_s009a86b0*)GetKey_s009a86b0(ch, d, k))->NumEvents != 0) {
                                ch->Flags16 |= 8;
                                break;
                            }
                        }
                        break;
                    }
                }
            }
            data->Version = 15;
            break;
        }
        case 15:
        case 16:
        case 17:
        case 18: {
            for (uint32_t c = 0, numChannels = data->NumChannels; c < numChannels; c++) {
                animation_channel_static_data_s009a86b0* ch = data->ChannelPointers[c];
                for (i = 0, numDescs = ch->NumKeyDataDescriptions; i < numDescs; i++) {
                    key_data_description_s009a86b0* d = &ch->KeyDataDescriptions[i];
                    if (KeyType_s009a86b0(d) == kKeyQuaternion_s009a86b0) {
                        for (uint32_t k = 0, numKeys = ch->NumKeys; k < numKeys; k++) {
                            float* q = (float*)GetKey_s009a86b0(ch, d, k);
                            if (q[0] * q[0] + q[1] * q[1] + q[2] * q[2] + q[3] * q[3] < 1e-6f) {
                                q[0] = 0.0f;
                                q[1] = 0.0f;
                                q[2] = 0.0f;
                                q[3] = 1.0f;
                            }
                        }
                    }
                }
            }
            data->Version = 19;
            break;
        }
        case 19: {
            for (uint32_t c = 0, numChannels = data->NumChannels; c < numChannels; c++) {
                animation_channel_static_data_s009a86b0* ch = data->ChannelPointers[c];
                ch->Context.Primary.TypeAndFlags &= 0xfffefcff;
                ch->Context.Secondary.TypeAndFlags &= 0xfffefcff;
                for (i = 0, numDescs = ch->NumKeyDataDescriptions; i < numDescs; i++) {
                    key_data_description_s009a86b0* d = &ch->KeyDataDescriptions[i];
                    if (KeyType_s009a86b0(d) == kKeyQuaternion_s009a86b0) {
                        uint32_t keep = 0;
                        if (!(ch->Context.Flags & 1)) {
                            if (d->TypeAndFlags & 0x20)
                                keep = 0x20;
                        } else {
                            switch (ch->Context.Flags & 6) {
                            case 0:
                                if (d->TypeAndFlags & 0x20)
                                    keep = 0x20;
                                break;
                            case 2:
                                if (d->TypeAndFlags & 0x40)
                                    keep = 0x40;
                                break;
                            }
                        }
                        d->TypeAndFlags = (d->TypeAndFlags & ~0x60u) | keep;
                    }
                }
            }
            data->Version = 20;
            break;
        }
        case 20:
        case 21:
        case 22:
            data->Version = 23;
            break;
        case 23: {
            for (uint32_t c = 0, numChannels = data->NumChannels; c < numChannels; c++) {
                animation_channel_static_data_s009a86b0* ch = data->ChannelPointers[c];
                uint32_t deform = 0;
                uint32_t numDeforms;
                uint32_t* deforms = GetAvailableDeformIDsForContextTarget_s009a86b0(&ch->Context.Primary, &numDeforms);
                for (i = 0, numDescs = ch->NumKeyDataDescriptions; i < numDescs; i++) {
                    key_data_description_s009a86b0* d = &ch->KeyDataDescriptions[i];
                    if (KeyType_s009a86b0(d) == kKeyFrameInfo_s009a86b0) {
                        d->TypeAndFlags &= ~0x20u;
                    } else if (KeyType_s009a86b0(d) == kKeyVector3_s009a86b0) {
                        if (ch->Context.Flags & 1)
                            d->TypeAndFlags &= ~0xc0u;
                    } else if (KeyType_s009a86b0(d) == kKeyDeform_s009a86b0) {
                        d->TypeAndFlags &= ~0x40u;
                        if (deform < numDeforms) {
                            d->DataID = deforms[deform];
                        } else {
                            d->TypeAndFlags &= ~0x10u;
                            d->DataID = 0;
                        }
                        deform++;
                    }
                }
            }
            data->Version = 24;
            break;
        }
        case 24: {
            for (uint32_t c = 0, numChannels = data->NumChannels; c < numChannels; c++) {
                animation_channel_static_data_s009a86b0* ch = data->ChannelPointers[c];
                uint32_t kind = ch->Context.Primary.TypeAndFlags & 0x100003;
                if (kind == 1 || (kind == 0 && ch->Context.Primary.Query == 'toor')) {
                    for (i = 0, numDescs = ch->NumKeyDataDescriptions; i < numDescs; i++) {
                        key_data_description_s009a86b0* d = &ch->KeyDataDescriptions[i];
                        if (KeyType_s009a86b0(d) == kKeyFrameInfo_s009a86b0) {
                            for (uint32_t k = 0, numKeys = ch->NumKeys; k < numKeys; k++) {
                                key_data_frame_info_s009a86b0* info = (key_data_frame_info_s009a86b0*)GetKey_s009a86b0(ch, d, k);
                                info->KeyedFlags &= ~2u;
                            }
                        }
                    }
                }
            }
            data->Version = 25;
            break;
        }
        default:
            return false;
        }
    }
    return true;
}
}  // namespace nSPCreatureAnim
