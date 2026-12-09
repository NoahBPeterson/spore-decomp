// src/game/include/EA/IO/FileUtil.h -- hand-written (not generated): declares the EA::IO::File and EA::IO::Directory
// free functions defined in src/game/UTFSpore_Win32/EAFileUtil.cpp (retail EAFileUtil.obj, EAIO).
#ifndef GAME_EA_IO_FILEUTIL_H
#define GAME_EA_IO_FILEUTIL_H
#include "game/types.h"

namespace EA {
namespace IO {

// Which time File::GetTime reads (bit values as the retail code compares them).
enum FileTimeType
{
    kFileTimeTypeNone = 0,
    kFileTimeTypeCreation = 1,           // st_ctime
    kFileTimeTypeLastModification = 2,   // st_mtime
    kFileTimeTypeLastAccess = 4          // st_atime
};

namespace File {
bool Exists(const wchar_t* pPath);                                              // 0x00931fa0
bool Remove(const wchar_t* pPath);                                              // 0x00931fd0
bool Move(const wchar_t* pPathSource, const wchar_t* pPathDest, bool bOverwriteIfPresent);  // 0x00931ff0
bool Copy(const wchar_t* pPathSource, const wchar_t* pPathDest, bool bOverwriteIfPresent);  // 0x00932030
unsigned int GetSize(const wchar_t* pPath);                                     // 0x00932060
bool SetAttributes(const wchar_t* pPath, int nAttributeMask, bool bEnable);     // 0x009320a0
int64_t GetTime(const wchar_t* pPath, FileTimeType timeType);                   // 0x00932130
}  // namespace File

namespace Directory {
bool Exists(const wchar_t* pDirectory);                                         // 0x009322b0
int GetCurrentWorkingDirectory(wchar_t* pDirectory);                            // 0x00932370
}  // namespace Directory

int GetDriveSerialNumber(const wchar_t* pPath, wchar_t* pSerialNumber);         // 0x00932220

}  // namespace IO
}  // namespace EA

#endif  // GAME_EA_IO_FILEUTIL_H
