// src/game/RenderWare/rwhandle.cpp -- RenderWare 4 core, rw::core::filesys stream handle (0x011ecdf0), moved from
// match/slices/s011ebf70.  Built with VC .NET 2003 (cl 13.10): flags /vc71 /O2 /MD /Gy /EHsc /TP.

#include "types.h"
int Wrapper770(char *, unsigned int, ...);

struct StreamFile;
struct StreamHandle;

// The driver of a device (rw::core::filesys::Device).
struct StreamDevice
{
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual int  Open(const char* path, int flags, StreamHandle** existing);   // +0x0c
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual __int64 GetSize(int file);                                         // +0x20
};
struct PackageStreamEntry
{
    const char*  mName;   // +0x00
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

// A streamed package file record: the driver lives at +0x120.
struct StreamFile
{
    int   mField00;              // +0x00
    char  mOpened;               // +0x04
    char  pad05[0x120 - 0x05];   // +0x05 .. +0x11f
    StreamDevice* mDevice;       // +0x120

    __declspec(noinline) void openRecord();           // 0x011e62b0
};

// A file-system stream handle bound to a package slot or opened by path.
struct StreamHandle
{
    void*         mHandle;    // +0x00
    StreamHandle* mBase;      // +0x04  this handle, or the one that already has the file open
    int           mFile;      // +0x08
    StreamFile*   mRecord;    // +0x0c
    StreamDevice* mDevice;    // +0x10
    int           mField14;   // +0x14
    __int64       mSize;      // +0x18
    __int64       mPosition;  // +0x20

    __declspec(noinline) StreamHandle* open(const char* path, int flags, StreamFile* record);  // 0x011ecdf0
};

// Opens a file: with the default record, the first package directory that has it; otherwise the path as it is.
// @ 0x011ecdf0
StreamHandle* StreamHandle::open(const char* path, int flags, StreamFile* record)
{
    mHandle = 0;
    mBase = 0;
    mFile = 0;
    mRecord = record;
    mDevice = record->mDevice;
    mSize = 0;
    mPosition = 0;

    StreamHandle* existing = 0;
    if (record == GetPackageState()->mFile)
    {
        for (unsigned int i = 0; i < GetPackageState()->mCount; i++)
        {
            const char* const directory = GetPackageState()->mEntries[i].mName;
            record = GetPackageState()->mEntries[i].mFile;
            if (!directory)
                break;
            if (!record->mOpened)
                record->openRecord();
            char name[256];
            Wrapper770(name, (unsigned int)"%s/%s", directory, path);
            mFile = record->mDevice->Open(name, flags, &existing);
            if (mFile)
                break;
        }
    }
    else
    {
        mFile = record->mDevice->Open(path, flags, &existing);
    }

    if (mFile)
    {
        mRecord = record;
        mDevice = record->mDevice;
        mSize = mDevice->GetSize(mFile);
        mBase = this;
        if (existing)
        {
            mBase = existing;
            mRecord = existing->mRecord;
        }
    }
    return this;
}
