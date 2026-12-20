// src/game/RenderWare/rwpcdriver.cpp -- RenderWare 4 core (rw::core::filesys) PC file-device driver and the neighbouring
// system helpers, migrated from match/slices s011eaf70, s011ebf70 and s00a20060.
// Object file: RenderWare/rwpcdriver.obj (Native Release).  Rows in rwpcdriver/manifest.txt carry their own compiler flags
// (most are /vc71, VC .NET 2003).
#include <intrin.h>
#include <string.h>
#pragma intrinsic(memcpy)

extern "C" {
__declspec(dllimport) int   __stdcall CloseHandle(void*);
__declspec(dllimport) int   __stdcall FindClose(void*);
__declspec(dllimport) void* __stdcall FindFirstFileA(const char*, void*);
__declspec(dllimport) int   __stdcall FindNextFileA(void*, void*);
__declspec(dllimport) unsigned long __stdcall GetLogicalDrives(void);
__declspec(dllimport) int   __stdcall SetEndOfFile(void*);
__declspec(dllimport) unsigned long __stdcall GetFileSize(void*, unsigned long*);
__declspec(dllimport) unsigned long __stdcall SetFilePointer(void*, long, int*, unsigned long);
__declspec(dllimport) unsigned long __stdcall GetLastError(void);
__declspec(dllimport) int   __stdcall ReadFile(void*, void*, unsigned long, unsigned long*, void*);
__declspec(dllimport) int   __stdcall WriteFile(void*, const void*, unsigned long, unsigned long*, void*);
__declspec(dllimport) int   __stdcall DeleteFileA(const char*);
__declspec(dllimport) int   __stdcall MoveFileA(const char*, const char*);
__declspec(dllimport) int   __stdcall CreateDirectoryA(const char*, void*);
__declspec(dllimport) int   __stdcall RemoveDirectoryA(const char*);
__declspec(dllimport) void* __stdcall CreateFileA(const char*, unsigned long, unsigned long, void*, unsigned long, unsigned long, void*);

void  FUN_011ea8f0(void*, int);                             // 0x011ea8f0  rw::core::stdc::MemClear
int   FUN_011e8b20(char*, const char*);                     // 0x011e8b20  stdc::StringCopy
int   FUN_011e8b50(char*, const char*);                     // 0x011e8b50  stdc::StringAppend
void* FUN_011e6d20(unsigned int);                           // 0x011e6d20  StreamImpl::operator_new
}
char* rw_stdc_StringnCopy(char* dst, const char* src, int n);   // 0x011eba20

// data
extern "C" int   g_driveNames[26];                      // 0x015d0628  "a:\\" ... "z:\\"
extern "C" char  g_driveList[0x68];                        // 0x016f4b88  filled by DriveListGet
extern "C" void* g_rwFsAllocator;                          // 0x016f4b10  rw::core::filesys allocator

// rw::core::filesys stream: HANDLE + read/write offset, 0x10 bytes.
struct StreamImpl
{
	void*         m_handle;    // +0x00
	unsigned int  m_pad04;     // +0x04
	unsigned int  m_offsetLo;  // +0x08
	unsigned int  m_offsetHi;  // +0x0c
};
// rw::core::filesys search data: FIND_DATA fields the driver copies out.
struct FileFindData
{
	unsigned int  m_flags;         // +0x00
	unsigned int  m_pad04;         // +0x04
	unsigned int  m_creationLo;    // +0x08
	unsigned int  m_creationHi;    // +0x0c
	unsigned int  m_accessLo;      // +0x10
	unsigned int  m_accessHi;      // +0x14
	unsigned int  m_writeLo;       // +0x18
	unsigned int  m_writeHi;       // +0x1c
	unsigned __int64 m_size;        // +0x20 (low dword, then high dword)
	char          m_name[0x100];   // +0x28
};
// rw::core::filesys::PCFileDeviceDriver: a vtable pointer, then the device name.
struct PCFileDeviceDriver
{
	void*         m_vtable;        // +0x00
	char          m_deviceName[0x100];   // +0x04
	// 0x011ebe10: ecx = this, path, mode and one unused argument (ret 0xc)
	StreamImpl* Open(const char* path, unsigned int mode, unsigned int unused);
};
// The raw WIN32_FIND_DATAA/FILE shape (0x140 bytes) the driver reads into.
struct Win32FindDataA { unsigned int m_raw[0x50]; };

// @ 0x00a20690  (EA::Audio::System helper, slice s00a20060)
unsigned long long __stdcall GetZero(int)
{
    return 0;
}

// ---------------------------------------------------------------------------------------------------------
// 011eba60 / 011ebaa0: file read / write with a 64-bit byte counter.
// ---------------------------------------------------------------------------------------------------------
// rw::core::filesys stream: HANDLE + a cached 64-bit read/write offset, 0x10 bytes
// (the same layout the slice's StreamImpl describes).
struct FileStream_s011eaf70
{
	void*                m_handle;   // +0x00
	unsigned int         m_pad04;    // +0x04
	unsigned long long   m_pos;      // +0x08  cached 64-bit byte position
};

// @ 0x11eba60
unsigned long __stdcall FUN_011eba60(FileStream_s011eaf70* stream, void* buf, unsigned long count,
                            unsigned int unused4, unsigned int unused5)
{
	(void)unused4; (void)unused5;
	ReadFile(stream->m_handle, buf, count, &count, 0);
	stream->m_pos += count;
	return count;
}

// @ 0x11ebaa0
unsigned long __stdcall FUN_011ebaa0(FileStream_s011eaf70* stream, const void* buf, unsigned long count,
                            unsigned int unused4, unsigned int unused5)
{
	(void)unused4; (void)unused5;
	WriteFile(stream->m_handle, buf, count, &count, 0);
	stream->m_pos += count;
	return count;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebae0: seek, keeping the cached 64-bit position in sync.
// ---------------------------------------------------------------------------------------------------------
// A 64-bit file position and its two halves.
union FilePosition
{
	struct { unsigned long mnLow; long mnHigh; } parts;
	unsigned long long mnValue;
};

// @ 0x11ebae0
unsigned long long __stdcall FUN_011ebae0(FileStream_s011eaf70* stream, unsigned long long position, unsigned long origin,
                            unsigned int unused5, unsigned int unused6)
{
	(void)unused5; (void)unused6;
	FilePosition pos;
	pos.mnValue = position;
	if (origin == 0 && position == stream->m_pos)
		return pos.mnValue;

	unsigned long method;
	switch (origin)
	{
	case 0:
		method = 0;
		break;
	case 1:
		method = 1;
		break;
	case 2:
		method = 2;
		break;
	default:
		method = 0;
		break;
	}

	void* const handle = stream->m_handle;
	pos.parts.mnLow = SetFilePointer(handle, pos.parts.mnLow, (int*)&pos.parts.mnHigh, method);
	if (pos.parts.mnLow == 0xffffffff && GetLastError() != 0)
		pos.mnValue = -1;
	stream->m_pos = pos.mnValue;
	return pos.mnValue;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebb70: query the file size.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11ebb70
unsigned long long __stdcall FUN_011ebb70(unsigned int* stream)
{
	void* handle = (void*)stream[0];
	return GetFileSize(handle, 0);
}

// ---------------------------------------------------------------------------------------------------------
// 011ebb90: truncate the file to `length` bytes, restoring the position.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11ebb90
char __stdcall FUN_011ebb90(FileStream_s011eaf70* stream, long length, unsigned int unused)
{
	(void)unused;
	void* h1 = stream->m_handle;
	unsigned long saved = SetFilePointer(h1, 0, 0, 1);
	void* h2 = stream->m_handle;
	SetFilePointer(h2, length, 0, 0);
	// the original normalizes (SetEndOfFile(...) == 1) as 0 : -1 then + 1
	void* h3 = stream->m_handle;
	char ok = (char)(SetEndOfFile(h3) == 1 ? 0 : -1);
	ok = (char)(ok + 1);
	void* h4 = stream->m_handle;
	SetFilePointer(h4, (long)saved, 0, 0);

	stream->m_pos = saved;
	return ok;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebbf0 / 011ebc10 / 011ebcf0 / 011ebd10: file-system wrappers.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11ebbf0
bool __stdcall rw_fs_DeleteFile(const char* path)
{
	return DeleteFileA(path) == 1;
}

// @ 0x11ebc10
bool __stdcall rw_fs_MoveFile(const char* from, const char* to)
{
	return MoveFileA(from, to) == 1;
}

// @ 0x11ebc30: fill a FileFindData from the next WIN32_FIND_DATAA record.
// @ 0x11ebc30
char __stdcall FUN_011ebc30(void** findHandle, FileFindData* out)
{
	Win32FindDataA data;
	void* h = *findHandle;
	char ok = (char)(FindNextFileA(h, &data) == 1);
	if (ok)
	{
		if (out != 0)
		{
			unsigned int* d = data.m_raw;
			out->m_creationLo = d[1];
			out->m_creationHi = d[2];
			out->m_accessLo   = d[3];
			out->m_accessHi   = d[4];
			out->m_writeLo    = d[5];
			out->m_writeHi    = d[6];
			unsigned __int64 sizeHigh = d[7];
			out->m_size       = (sizeHigh << 32) | d[8];
			rw_stdc_StringnCopy(out->m_name, (const char*)&d[11], 0x100);

			unsigned int attrs = d[0];
			out->m_flags = 0;
			if ((attrs & 1) != 0)
				out->m_flags = 1;
			if ((attrs & 0x10) != 0)
				out->m_flags |= 2;
		}
	}
	return ok;
}

// @ 0x11ebcf0
bool __stdcall rw_fs_CreateDirectory(const char* path)
{
	return CreateDirectoryA(path, 0) == 1;
}

// @ 0x11ebd10
bool __stdcall rw_fs_RemoveDirectory(const char* path)
{
	return RemoveDirectoryA(path) == 1;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebd30: enumerate the present drive letters into g_driveList.
// ---------------------------------------------------------------------------------------------------------
// @ 0x11ebd30
int FUN_011ebd30(void)
{
	int n = 0;
	unsigned long mask = GetLogicalDrives();
	FUN_011ea8f0(g_driveList, 0x68);

	int i = 0;
	do
	{
		if ((mask & (1u << i)) != 0)
		{
			((int*)g_driveList)[n] = g_driveNames[i];
			++n;
		}
		++i;
	} while (i < 0x1a);
	return n;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebd80 / 011ebdc0: close a file handle / find handle and release the driver
// record through the filesystem allocator.
// ---------------------------------------------------------------------------------------------------------
struct RwFsFreeRequest {                 // the 16-byte record the allocator's slot 2 takes
	void* mPtr;
	unsigned int mZero0, mZero1, mZero2;
	RwFsFreeRequest(void* p) { mPtr = p; mZero0 = 0; mZero1 = 0; mZero2 = 0; }
};
struct RwFsAllocatorFree {
	virtual void slot0();
	virtual void slot1();
	virtual void Free(const RwFsFreeRequest& request);
};

// @ 0x11ebd80
void __stdcall FUN_011ebd80(void** handle)
{
	void* h = *handle;
	CloseHandle(h);

	RwFsAllocatorFree* alloc = (RwFsAllocatorFree*)g_rwFsAllocator;
	alloc->Free(RwFsFreeRequest(handle));
}

struct FreeRecord_s011ebdc0 {
	void* mPtr;
	unsigned int mZero0, mZero1, mZero2;
	FreeRecord_s011ebdc0(void* p) { mPtr = p; mZero0 = 0; mZero1 = 0; mZero2 = 0; }
};
struct FreeInterface_s011ebdc0 {
	virtual void Slot0();
	virtual void Slot1();
	virtual void Free(const FreeRecord_s011ebdc0& record);
};
// @ 0x11ebdc0
char __stdcall FUN_011ebdc0(void** findHandle)
{
	void* const handle = *findHandle;
	const bool ok = FindClose(handle) == 1;
	FreeInterface_s011ebdc0* const allocator = (FreeInterface_s011ebdc0*)g_rwFsAllocator;
	((FreeInterface_s011ebdc0*)allocator)->Free(FreeRecord_s011ebdc0(findHandle));
	return ok;
}

// ---------------------------------------------------------------------------------------------------------
// 011ebe10: rw::core::filesys::PCFileDeviceDriver::Open
// ---------------------------------------------------------------------------------------------------------
// @ 0x11ebe10
StreamImpl* PCFileDeviceDriver::Open(const char* path, unsigned int mode, unsigned int unused)
{
	(void)unused;
	unsigned long access = 0x80000000;
	unsigned long share  = 0x80;
	if ((mode & 1) != 0)
		access = 0xc0000000;

	unsigned long disposition;
	if ((mode & 2) != 0)
		disposition = (unsigned long)((~(mode >> 2) & 1) | 2);
	else
		disposition = (mode & 4) ? 5 : 3;

	if ((mode & 0x10) != 0)
		share = 0x20000080;
	if ((mode & 8) != 0)
		share |= 0x8000000;

	unsigned int  buffer[0x40];
	const char* openPath = path;
	if ((*path == '/' || *path == '\\') && path[1] != '\\')
	{
		FUN_011e8b20((char*)buffer, m_deviceName);   // device name
		FUN_011e8b50((char*)buffer, path);
		openPath = (const char*)buffer;
	}

	void* h = CreateFileA(openPath, access, 1, 0, disposition, share, 0);
	if (h != (void*)0xffffffff)
	{
		StreamImpl* s = (StreamImpl*)FUN_011e6d20(0x10);
		if (s != 0)
		{
			s->m_handle   = h;
			s->m_offsetLo = 0;
			s->m_offsetHi = 0;
			return s;
		}
		return 0;
	}

	if ((mode & 2) == 2 && (mode & 4) == 0)
	{
		void* h2 = CreateFileA(path, access, 1, 0, disposition & 0xfffffffd | 1, share, 0);
		if (h2 != (void*)0xffffffff)
		{
			StreamImpl* s = (StreamImpl*)FUN_011e6d20(0x10);
			if (s != 0)
			{
				s->m_handle   = h2;
				s->m_offsetLo = 0;
				s->m_offsetHi = 0;
				return s;
			}
		}
	}
	return 0;
}


// A find-handle: {HANDLE, ?, ?, ?} allocated 0x10 bytes.
struct FindHandle { void* mHandle; void* f4; void* f8; void* fc; };

struct FileTime_s011ebf70 { unsigned int low, high; };
struct Win32FindData_s011ebf70 {
    unsigned int attributes;
    FileTime_s011ebf70 created, accessed, written;
    unsigned int sizeHigh, sizeLow, reserved0, reserved1;
    char name[260];
    char shortName[14];
};
struct FileInfo_s011ebf70 {
    unsigned int flags, pad04;
    FileTime_s011ebf70 created, accessed, written;
    unsigned __int64 size;
    char name[0x100];
};
struct FindHandleNode_s011ebf70 {
    void* find;
    int pad04;
    int state8, stateC;
    FindHandleNode_s011ebf70(void* f) { state8 = 0; stateC = 0; find = f; }
    static void* operator new(unsigned int size) { return FUN_011e6d20(size); }
    static void operator delete(void*) {}
};
// @ 0x011ebf70
FindHandle* __stdcall f_011ebf70(const char* path, unsigned int* out)
{
    Win32FindData_s011ebf70 data;
    FindHandleNode_s011ebf70* node = 0;
    void* const find = FindFirstFileA(path, &data);
    if (find != (void*)-1)
    {
        node = new FindHandleNode_s011ebf70(find);
        FileInfo_s011ebf70* const info = (FileInfo_s011ebf70*)out;
        if (info != 0)
        {
            info->created = data.created;
            info->accessed = data.accessed;
            info->written = data.written;
            info->size = ((unsigned __int64)data.sizeHigh << 32) | data.sizeLow;
            rw_stdc_StringnCopy(info->name, data.name, 0x100);
            info->flags = 0;
            if (data.attributes & 1)
                info->flags = 1;
            if (data.attributes & 0x10)
                info->flags |= 2;
        }
    }
    return (FindHandle*)node;
}

// @ 0x011ec070
unsigned long long __stdcall f_011ec070(int, int, int, int, int, int) { return 0; }

// @ 0x011ec080
unsigned long long __stdcall f_011ec080(int) { return 0; }

