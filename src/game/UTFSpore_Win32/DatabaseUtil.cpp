// src/game/UTFSpore_Win32/DatabaseUtil.cpp -- converting between resource keys and names, and reading and writing whole
// records of a resource database.
// Object file: UTFSpore_Win32/DatabaseUtil.obj.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/DirectoryDatabase.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Record.h"
#include "eastl/string.h"
#include "game/types.h"
#include <stdlib.h>
#include <string.h>
#include <wctype.h>

namespace EA { namespace ResourceMan {

Manager* GetManager();                                                          // 0x008de1a0
void DefaultCreateNameFromKey(const Key& key, eastl::string16& name, const Manager* manager, const Database* database, const wchar_t* prefix);
} }

using namespace EA::ResourceMan;

// Functions of other files, under the names their definitions have.
extern "C" eastl::string16* FUN_006309e0(eastl::string16* out, const wchar_t* left, const eastl::string16* right) throw(...);   // 0x006309e0, operator+
struct WStr_s0042_92a0 { WStr_s0042_92a0* Append(const unsigned short* first, const unsigned short* last); };   // 0x00429580

typedef bool (*tKeyFromName)(Key& key, const wchar_t* name, unsigned int type, unsigned int group, Manager* manager, const Database* database);
typedef void (*tNameFromKey)(const Key& key, eastl::string16& name, const Manager* manager, const Database* database, const wchar_t* prefix);
extern tKeyFromName gKeyFromName;                                               // 0x0154c464
extern tNameFromKey gNameFromKey;                                               // 0x0154c468

extern wchar_t gEmptyString16[];                                                // 0x01667bac
struct cNameString : public eastl::owned_string16 {
    cNameString() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
};

// The FNV hash of a name, without regard to case.
// @ 0x008dd7d0
extern "C" unsigned int FUN_008dd7d0(const wchar_t* name, int count)
{
    unsigned int hash = 0x811c9dc5;
    while (count-- != 0)
        hash = hash * 0x1000193 ^ (unsigned short)towlower(*name++);
    return hash;
}

// Finds the digits of a name that is a hexadecimal number (8 digits, or 16 where allowed); null for any other name.
// @ 0x008dd820
extern "C" const wchar_t* FUN_008dd820(const wchar_t* first, const wchar_t* last, bool skipPrefix, bool allowLong)
{
    if (skipPrefix) {
        for (const wchar_t* p = first; p != last; ++p)
            if (*p == L'_')
                first = p + 1;
    }
    if (last - first < 8)
        return 0;
    if (*first == L'0' && (first[1] == L'x' || first[1] == L'X'))
        first += 2;
    else if (!iswctype(*first, _DIGIT))
        return 0;
    int count = 0;
    for (const wchar_t* p = first; p != last; ++p, ++count)
        if (!iswctype(*p, _HEX))
            return 0;
    if (count == 8)
        return first;
    if (count == 16 && allowLong)
        return first;
    return 0;
}

// Replaces the two converters.
// @ 0x008dd8d0
extern "C" void FUN_008dd8d0(tKeyFromName keyFromName, tNameFromKey nameFromKey)
{
    gKeyFromName = keyFromName;
    gNameFromKey = nameFromKey;
}

static inline const wchar_t* FindChar(const wchar_t* p, unsigned int count, wchar_t c)
{
    if (count != 0) {
        do {
            if (*p == c)
                return p;
            ++p;
        } while (--count != 0);
    }
    return 0;
}

// The default name to key converter: "group!instance.type", each part a hexadecimal number or a name to hash.
// @ 0x008dd8f0
extern "C" bool FUN_008dd8f0(Key& key, const wchar_t* name, unsigned int type, unsigned int group, Manager* manager, const Database* database)
{
    if (name == 0 || name[0] == 0)
        return false;
    key.mType = type;
    const wchar_t* instance = name;
    const wchar_t* typeName = 0;
    const wchar_t* nameEnd = wcschr(name, L'.');
    if (nameEnd != 0)
        typeName = nameEnd + 1;
    else
        nameEnd = name + wcslen(name);

    const wchar_t* groupEnd;
    if (const wchar_t* bang = FindChar(name, (unsigned int)(nameEnd - name), L'!')) {
        groupEnd = bang;
        instance = bang + 1;
        key.mGroup = 0xffffffff;
    } else {
        groupEnd = name;
        key.mGroup = group;
    }

    if (instance == nameEnd)
        key.mInstance = 0xffffffff;
    else if (const wchar_t* hex = FUN_008dd820(instance, nameEnd, true, true))
        key.mInstance = wcstoul(hex, 0, 16);
    else
        key.mInstance = FUN_008dd7d0(instance, (int)(nameEnd - instance));

    if (name != groupEnd) {
        if (const wchar_t* hex = FUN_008dd820(name, groupEnd, true, false))
            key.mGroup = wcstoul(hex, 0, 16);
        else
            key.mGroup = FUN_008dd7d0(name, (int)(groupEnd - name));
    }

    if (key.mType == 0) {
        key.mType = 0xffffffff;
        if (typeName != 0 && typeName[0] != 0) {
            const wchar_t* typeEnd = typeName + wcslen(typeName);
            if (const wchar_t* hex = FUN_008dd820(typeName, typeEnd, false, false)) {
                key.mType = wcstoul(hex, 0, 16);
            } else {
                unsigned int found;
                DirectoryDatabase* directory;
                if (database != 0 && (directory = QueryByHolder(database)) != 0 &&
                    (found = directory->GetTypeFromTypename(typeName)) != 0xffffffff) {
                } else if ((manager != 0 || (manager = GetManager()) != 0) &&
                           (found = manager->GetTypeFromTypename(typeName)) != 0xffffffff) {
                } else {
                    found = FUN_008dd7d0(typeName, (int)(typeEnd - typeName));
                }
                key.mType = found;
            }
        }
    }
    return true;
}

// Reads up to size bytes of a record; returns how many were read.
// @ 0x008ddb00
extern "C" unsigned int FUN_008ddb00(Database* database, const Key& key, void* data, unsigned int size, int flags, RecordInfo* info)
{
    unsigned int result = 0;
    Record* record = 0;
    if (database->OpenRecord(key, &record, 1, 3, flags, info)) {
        if (EA::IO::IStream* stream = record->GetStream()) {
            unsigned int available = stream->GetSize();
            if (available > size)
                available = size;
            result = stream->Read(data, available);
            record->RecordClose();
        }
    }
    if (record != 0)
        record->Release();
    return result;
}

// Writes a record.
// @ 0x008ddb90
extern "C" bool FUN_008ddb90(Database* database, const Key& key, const void* data, unsigned int size, int flags)
{
    bool result = false;
    Record* record = 0;
    if (database->OpenRecord(key, &record, 2, 2, flags, 0)) {
        if (EA::IO::IStream* stream = record->GetStream())
            result = stream->Write(data, size);
        record->RecordClose();
    }
    if (record != 0)
        record->Release();
    return result;
}

// The path of a record's file, in a directory database.
// @ 0x008ddc10
namespace EA { namespace ResourceMan {
bool GetNameFromDatabaseKey(const Key& key, eastl::string16& name, const Database* database)
{
    if (database != 0 && database->GetDatabaseType() == DirectoryDatabase::kDatabaseType) {
        wchar_t path[260];
        if (((const DirectoryDatabase*)database)->GetPath(key, path)) {
            name.assign(path);                                                      // 0x005c3d90
            return true;
        }
    }
    return false;
}
} }

// The default key to name converter: "0xgroup!0xinstance." and the type's name or number, after "prefix_" if one is given.
// @ 0x008ddc80
void EA::ResourceMan::DefaultCreateNameFromKey(const Key& key, eastl::string16& name, const Manager* manager, const Database* database, const wchar_t* prefix)
{
    const wchar_t* typeName = 0;
    if (database != 0 && database->GetDatabaseType() == DirectoryDatabase::kDatabaseType)
        typeName = ((const DirectoryDatabase*)database)->GetTypenameFromType(key.mType);
    else if (manager != 0 || (manager = GetManager()) != 0)
        typeName = manager->GetTypenameFromType(key.mType);

    cNameString text;
    if (typeName != 0)
        text.sprintf(L"0x%08x!0x%08x.%ls", key.mGroup, key.mInstance, typeName);
    else
        text.sprintf(L"0x%08x!0x%08x.0x%08x", key.mGroup, key.mInstance, key.mType);

    if (prefix != 0) {
        const wchar_t* prefixEnd = prefix;
        while (*prefixEnd)
            ++prefixEnd;
        name.assign(prefix, prefix + (prefixEnd - prefix));
        eastl::owned_string16 suffix;
        const eastl::string16* const appended = FUN_006309e0(&suffix, L"_", &text);
        ((WStr_s0042_92a0*)&name)->Append((const unsigned short*)appended->mpBegin, (const unsigned short*)appended->mpEnd);
    } else if (&text != &name) {
        name.assign(text.mpBegin, text.mpEnd);
    }
}

tKeyFromName gKeyFromName = &FUN_008dd8f0;
tNameFromKey gNameFromKey = &EA::ResourceMan::DefaultCreateNameFromKey;
