// src/game/SPGonzago/SPAudioNPCCityMusicManager.cpp -- migrated from slice(s) s00eaa9a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioNPCCityMusicManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/Audio/cMixModeManager.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/cPropertyList.h"
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); }}
namespace EA { namespace Random {
struct RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    unsigned int RandomUint32Uniform(unsigned int);  // 0x00a68fb0
}; } }
#pragma warning(disable: 4100)

// ---- items of slice s00eaa9a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
namespace Audio {
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
}
}
namespace SP {
namespace Audio {
class cMixMode_s00ea_a9a0 { public:
    virtual void AddRef();                              // +0
    virtual void Release();                             // +4
    uint32_t pad[0x1c];
    cMixMode_s00ea_a9a0(ResourceKey key, void* mgr);               // 0x00ea9320 (ret 0x10: key by value + manager)
    static void* operator new(size_t sz, const char* pName, int flags, int debugFlags, const char* pFile, int line);  // 0x00f473a0
};
}
}
namespace SP {
namespace Audio {
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* p) {
        if (p != mpObject) {
            T* old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
}
}
namespace SP {
namespace Audio {
struct ModeNode {
    uint32_t first;
    AutoRefCount<cMixMode_s00ea_a9a0> second;
    ModeNode* mpNext;
};
}
}
namespace SP {
namespace Audio {
struct ModeIterator {
    ModeNode* mpNode;
    ModeNode** mpBucket;
    ModeIterator(ModeNode* node, ModeNode** bucket) : mpNode(node), mpBucket(bucket) {}
    ModeIterator(ModeNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    ModeIterator(const ModeIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
}
}
namespace SP {
namespace Audio {
inline bool operator==(const ModeIterator& a, const ModeIterator& b) { return a.mpNode == b.mpNode; }
}
}
namespace SP {
namespace Audio {
struct ChannelNode {
    uint32_t mKey;                  // +0x00
    int32_t mRefCount;              // +0x04
    ChannelNode* mpNext;            // +0x08
};
}
}
namespace SP {
namespace Audio {
struct RandomState {
    uint32_t mState;                // +0x00
};
}
}
namespace SP {
namespace Audio {
// eastl::hashtable_iterator<...>: the node and the bucket it was found in.  begin() scans forward
// to the first non-empty bucket; operator++ walks the chain and then the next non-empty bucket.
// Both loops end at the node stored one past the bucket array (mpBucketArray[mnBucketCount]).
struct ChannelIterator {
    ChannelNode* mpNode;
    ChannelNode** mpBucket;
    ChannelIterator() {}
    ChannelIterator(ChannelNode* n, ChannelNode** b) : mpNode(n), mpBucket(b) {}
    ChannelIterator(ChannelNode** b) : mpNode(*b), mpBucket(b) {}
    void increment_bucket() {                       // eastl::hashtable_iterator_base::increment_bucket
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    ChannelIterator& operator++() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0) {
            ++mpBucket;
            mpNode = *mpBucket;
        }
        return *this;
    }
};
}
}
namespace SP {
namespace Audio {
inline bool operator!=(const ChannelIterator& a, const ChannelIterator& b) { return a.mpNode != b.mpNode; }
}
}
namespace SP {
namespace Audio {
struct ChannelEntry {               // eastl::pair<const unsigned int, int>
    uint32_t first;
    int32_t second;
    ChannelEntry(uint32_t key, int32_t count) : first(key), second(count) {}
};
struct ChannelInsertResult { ChannelIterator first; bool second; };
struct ChannelUniqueKeys {};        // eastl::true_type: the map has unique keys
}
}
namespace SP {
namespace Audio {
}} struct WideHashtable { void DoFreeNodes(void**, unsigned int); };  // defined in SPEngine/SPLoadSaveHelp.cpp
namespace SP { namespace Audio {
struct ChannelMap {
    void* mpVtable;                 // +0x00
    ChannelNode** mpBucketArray;    // +0x04
    uint32_t mnBucketCount;         // +0x08
    uint32_t mnElementCount;        // +0x0c
    char mAllocator[0x10];          // +0x10

    void FreeNodes(ChannelNode** buckets, uint32_t count) { ((WideHashtable*)this)->DoFreeNodes((void**)buckets, count); }  // 0x00693230
    void find(void** out, const uint32_t* key);              // 0x00645ed0 (thiscall, ret 8)

    ChannelIterator begin() {
        ChannelIterator it(mpBucketArray);
        if (it.mpNode == 0)
            it.increment_bucket();
        return it;
    }
    ChannelIterator end() { return ChannelIterator(mpBucketArray + mnBucketCount); }

    __declspec(noalias) ChannelIterator find(const uint32_t& key);                       // 0x00645ed0
    ChannelInsertResult DoInsertValue(const ChannelEntry& value, ChannelUniqueKeys);     // 0x007c3990
};
}
}
namespace SP {
bool GetPropertyAsUint32Array(cPropertyList* list, uint32_t id, int* count, uint32_t** values);   // 0x006a0840
namespace Audio {
typedef AutoRefCount<cPropertyList> PropertyListRef;
// The property that lists the music tracks of each city size.
extern const uint32_t kTrackListProperties[5] = { 0x37bffc20, 0x9637bd06, 0xf19402da, 0x1bbb2235, 0xd81773f3 };   // 0x01488284
}
}
namespace SP {
namespace Audio {
class cNPCCityMusicManager {
public:
    void ClearChannelMaps();                            // 0x00eab520
    uint32_t AcquireChannel(uint32_t id);               // 0x00eab560
    void AddChannelRef(uint32_t id, void* key);         // 0x00eab650
    void ReleaseChannel(uint32_t id, void* key);        // 0x00eab690
    void InitGonzagoSubsystem();                        // 0x00eab6e0

    char pad00[0x1c];                   // +0x00
    ChannelMap mChannels[5];            // +0x1c
    RandomState mRandom;                // +0xbc
};
}
}
// ---- items of slice s00eaa9a0 end

// @ 0x00eab520
namespace SP { namespace Audio {
void cNPCCityMusicManager::ClearChannelMaps()
{
    for (int i = 0; i < 5; ++i) {
        ChannelMap& map = mChannels[i];
        map.FreeNodes(map.mpBucketArray, map.mnBucketCount);
        map.mnElementCount = 0;
    }
}
}}  // namespace SP::Audio

// @ 0x00eab560
namespace SP { namespace Audio {
uint32_t cNPCCityMusicManager::AcquireChannel(uint32_t id)
{
    ChannelMap& map = mChannels[id];
    int best = 0x7fffffff;
    int ties = 0;
    for (ChannelIterator it = map.begin(), e = map.end(); it != e; ++it) {
        int count = it.mpNode->mRefCount;
        if (count == best) {
            ++ties;
        } else if (count < best) {
            best = count;
            ties = 1;
        }
    }
    uint32_t pick = ((EA::Random::RandomLinearCongruential*)&mRandom)->RandomUint32Uniform((uint32_t)ties);
    uint32_t found = 0;
    for (ChannelIterator it = map.begin(), e = map.end(); it != e; ++it) {
        if (it.mpNode->mRefCount == best) {
            if (pick-- == 0) {
                found = it.mpNode->mKey;
                ++it.mpNode->mRefCount;
                break;
            }
        }
    }
    return found;
}
}}  // namespace SP::Audio

// @ 0x00eab650
namespace SP { namespace Audio {
void cNPCCityMusicManager::AddChannelRef(uint32_t id, void* key)
{
    if (id == 0xffffffffu)
        return;
    ChannelMap& map = mChannels[id];
    ChannelIterator it;
    map.find((void**)&it, (const uint32_t*)&key);
    if (map.mpBucketArray[map.mnBucketCount] != it.mpNode)
        ++it.mpNode->mRefCount;
}
}}  // namespace SP::Audio

// @ 0x00eab690
namespace SP { namespace Audio {
void cNPCCityMusicManager::ReleaseChannel(uint32_t id, void* key)
{
    if (id == 0xffffffffu)
        return;
    ChannelMap& map = mChannels[id];
    ChannelIterator it;
    map.find((void**)&it, (const uint32_t*)&key);
    if (map.mpBucketArray[map.mnBucketCount] != it.mpNode) {
        int count = it.mpNode->mRefCount;
        if (count > 0)
            it.mpNode->mRefCount = count - 1;
    }
}
}}  // namespace SP::Audio

// @ 0x00eab6e0
// Zeroes the play count of every music track the city music property list names, for each of the five city sizes.
namespace SP { namespace Audio {
void cNPCCityMusicManager::InitGonzagoSubsystem()
{
    EA::ResourceMan::Manager* manager = EA::ResourceMan::GetManager();
    if (manager) {
        EA::ResourceMan::Key key(0xba8f3430, 0x00b1b104, 0x021407ee);
        PropertyListRef resource;
        manager->GetResource(key, (EA::ResourceMan::Resource**)&resource.mpObject, 0, 0, 0, 0);
        PropertyListRef properties(resource);
        if (properties.mpObject) {
            for (int i = 0; i < 5; ++i) {
                int count;
                uint32_t* tracks;
                if (GetPropertyAsUint32Array(properties.mpObject, kTrackListProperties[i], &count, &tracks)) {
                    for (int j = 0; j < count;) {
                        ChannelMap& channels = mChannels[i];
                        const int32_t track = tracks[j];
                        const ChannelIterator it = channels.find(track);
                        int32_t* playCount;
                        if (it.mpNode != channels.end().mpNode) {
                            playCount = &it.mpNode->mRefCount;
                            ++j;
                        } else {
                            ChannelInsertResult result = channels.DoInsertValue(ChannelEntry(track, 0), ChannelUniqueKeys());
                            playCount = &result.first.mpNode->mRefCount;
                            ++j;
                        }
                        *playCount = 0;
                    }
                }
            }
        }
    }
}
}}  // namespace SP::Audio
