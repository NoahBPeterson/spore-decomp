// src/game/UTFSpore_Win32/DatabasePackedFileUtil.cpp -- migrated from slice(s) s008dd0d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DatabasePackedFileUtil.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/IStream.h"

namespace EA { namespace ResourceMan { class KeyFilter; } }
extern "C" void __cdecl FUN_00f47380(void* p);   // 0x00f47380 operator delete

namespace EA { namespace ResourceMan {
// The retail key vector: begin, end, capacity (the allocator slot is empty).
struct KeyListView {
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
};
} }

// Retail's global allocator object (a thiscall object: its methods take it in ecx).
struct MemPool {
    void* Alloc(int size, int a, int b, int c, int d, int e);   // 0x009289f0
    void Free(void* p);                                         // 0x009276c0
};
extern MemPool* g_16c8b44;                                      // 0x016c8b44
// The record info OpenRecord fills for a packed database: position, size, size on disk, flags.
struct CopyRecordInfo {
    unsigned int mnPosition;
    unsigned int mnSize;
    unsigned int mnSizeDecompressed;
    unsigned int mnFlags;
};
// DatabasePackedFile members the header names differently or has at other addresses.
struct PackedFileRaw {
    bool ReadRaw(const EA::ResourceMan::Key& key, void* data, unsigned int size);                  // 0x008d9170
    bool WriteRaw(const EA::ResourceMan::Key& key, const void* data, unsigned int size, unsigned int a, unsigned int b); // 0x008da920
};
extern "C" char __cdecl FUN_008ddb90(EA::ResourceMan::Database* destination, const EA::ResourceMan::Key* key, void* data, unsigned int size, int flag); // 0x008ddb90

// @ 0x008dd250
namespace EA {
namespace ResourceMan {
bool CopyDatabaseRecord(Database * destination, Database * source, Key const & key, bool deleteSource)
{
    char result = 0;
    CopyRecordInfo info;
    if (source->GetDatabaseType() == 0x2a43bd44 && destination->GetDatabaseType() == 0x2a43bd44) {
        if (source->OpenRecord(key, 0, 1, 6, 0, reinterpret_cast<RecordInfo*>(&info))) {
            void* data = g_16c8b44->Alloc(info.mnSize, 0, 0, 0, 0, 0);
            if (reinterpret_cast<PackedFileRaw*>(source)->ReadRaw(key, data, info.mnSize) &&
                reinterpret_cast<PackedFileRaw*>(destination)->WriteRaw(key, data, info.mnSize, info.mnSizeDecompressed, info.mnFlags)) {
                if (!deleteSource)
                    source->DeleteRecord(key);
                result = 1;
            }
            if (data)
                g_16c8b44->Free(data);
            if (result)
                return result != 0;
        }
    }
    Record* record = 0;
    result = 0;
    if (source->OpenRecord(key, &record, 1, 6, 1, 0)) {
        EA::IO::IStream* stream = record->GetStream();
        unsigned int size = stream->GetSize();
        void* data = g_16c8b44->Alloc(size, 0, 0, 0, 0, 0);
        if (size == stream->Read(data, size))
            result = FUN_008ddb90(destination, &key, data, size, 1);
        if (data)
            g_16c8b44->Free(data);
        record->RecordClose();
    }
    if (record) {
        Record* held = record;
        record = 0;
        if (held)
            held->Release();
    }
    if (result && deleteSource)
        source->DeleteRecord(key);
    if (record)
        record->Release();
    return result != 0;
}
}
}  // namespace EA::ResourceMan

// @ 0x008dd430
namespace EA {
namespace ResourceMan {
unsigned int CopyDatabaseRecords(Database * self, Database * other, KeyFilter * filter, bool flag)
{
    unsigned int copied = 0;
    self->Lock(true);
    other->Lock(true);
    KeyListView keys;
    keys.mpBegin = 0;
    keys.mpEnd = 0;
    keys.mpCapacity = 0;
    eastl::vector<Key, eastl::sp_vector_allocator>* list = reinterpret_cast<eastl::vector<Key, eastl::sp_vector_allocator>*>(&keys);
    if (other->GetDatabaseType() == 0x2a43bd44)
        static_cast<DatabasePackedFile*>(other)->GetKeyListSortedByPosition(list);
    else
        other->GetKeyList(list, filter);
    for (Key* it = keys.mpBegin; it != keys.mpEnd; ++it) {
        if (CopyDatabaseRecord(self, other, *it, flag))
            ++copied;
    }
    other->Lock(false);
    self->Lock(false);
    if (keys.mpBegin != 0 && reinterpret_cast<int*>(keys.mpBegin)[-1] != 0)
        FUN_00f47380(keys.mpBegin);
    return copied;
}
}
}  // namespace EA::ResourceMan
