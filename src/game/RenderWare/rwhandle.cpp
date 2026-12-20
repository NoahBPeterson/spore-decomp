// src/game/RenderWare/rwhandle.cpp -- RenderWare 4 core, rw::core::filesys stream handle (0x011ecdf0), moved from
// match/slices/s011ebf70.  Built with VC .NET 2003 (cl 13.10): flags /vc71 /O2 /MD /Gy /EHsc /TP.

#include "types.h"

int   sprintf(char* dst, const char* fmt, ...);      // 0x011ea770  stream-path formatter

// The package state singleton and the per-slot stream records.
struct StreamFile;
struct StreamHandle;
struct PackageStreamEntry
{
    void*        mName;   // +0x00
    StreamFile*  mFile;   // +0x04
};
struct PackageState
{
    int                  mField00;   // +0x00
    int                  mField04;   // +0x04
    int                  mField08;   // +0x08
    int                  mField0C;   // +0x0c
    StreamFile*          mFile;      // +0x10
    int                  mField14;   // +0x14
    int                  mField18;   // +0x18
    unsigned int         mCount;     // +0x1c
    PackageStreamEntry*  mEntries;   // +0x20
};
PackageState* GetPackageState();                     // 0x011e58f0

// A streamed package file record: the owner object (with its vtable) lives at +0x120.
struct StreamFile
{
    int   mField00;              // +0x00
    char  mOpened;               // +0x04
    char  pad05[0x120 - 0x05];   // +0x05 .. +0x11f
    void* mOwner;                // +0x120

    __declspec(noinline) void openRecord();           // 0x011e62b0
};

// A file-system stream handle bound to a package slot or opened by path.
struct StreamHandle
{
    void*       mHandle;    // +0x00
    void*       mBase;      // +0x04  owning object (or the returned slot)
    int         mStatus;    // +0x08
    StreamFile* mRecord;    // +0x0c
    void*       mOwner;     // +0x10
    int         mField14;   // +0x14
    int         mField18;   // +0x18
    int         mField1C;   // +0x1c
    int         mField20;   // +0x20
    int         mField24;   // +0x24

    __declspec(noinline) StreamHandle* open(const char* path, int flags, StreamFile* record);  // 0x011ecdf0
};

// @ 0x011ecdf0
// File-system stream handle: bind to a streamed-file slot of the package (opening the
// slot record and formatting its "%s/%s" path), or open a standalone record by path.
StreamHandle* StreamHandle::open(const char* path, int flags, StreamFile* record)
{
    void* unused = 0;
    mHandle = 0;
    mBase = 0;
    mStatus = 0;
    mRecord = record;
    mOwner = record->mOwner;
    mField18 = 0;
    mField1C = 0;
    mField20 = 0;
    mField24 = 0;

    StreamFile* file = record;
    if (record == GetPackageState()->mFile)
    {
        if (GetPackageState()->mCount != 0)
        {
            unsigned int i = 0;
            do
            {
                void* name = GetPackageState()->mEntries[i].mName;
                if (name == 0) break;
                file = GetPackageState()->mEntries[i].mFile;
                if (file->mOpened == 0) file->openRecord();
                char buf[0x100];
                sprintf(buf, "%s/%s", (const char*)name, path);
                void* owner = file->mOwner;
                void** vtbl = *(void***)owner;
                int (__thiscall* openFn)(void*, const char*, int, void*) =
                    (int (__thiscall*)(void*, const char*, int, void*))vtbl[3];
                mStatus = openFn(owner, buf, flags, &unused);
                if (mStatus != 0) break;
                i++;
            } while (i < GetPackageState()->mCount);
        }
    }
    else
    {
        void* owner = record->mOwner;
        void** vtbl = *(void***)owner;
        int (__thiscall* openFn)(void*, int, StreamFile*, void*) =
            (int (__thiscall*)(void*, int, StreamFile*, void*))vtbl[3];
        mStatus = openFn(owner, flags, record, &unused);
    }

    if (mStatus == 0) return this;
    mRecord = file;
    mOwner = file->mOwner;
    {
        void* owner = mOwner;
        void** vtbl = *(void***)owner;
        long long (__thiscall* seekFn)(void*, int) =
            (long long (__thiscall*)(void*, int))vtbl[8];
        long long pos = seekFn(owner, mStatus);
        mField18 = (int)pos;
        mField1C = (int)(pos >> 32);
    }
    mBase = this;
    if (unused != 0)
    {
        mBase = unused;
        mRecord = *(StreamFile**)((char*)unused + 0xc);
    }
    return this;
}
