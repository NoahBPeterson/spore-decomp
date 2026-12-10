// Havok 3.1.0 base library, part 1 (0x0107E670..0x0107F47F): stdio streams, hkOstream, hkBaseSystem,
// hkStackTracer, hkString helpers. No floating point in this slice.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_149c8b0[];
extern "C" char g_149c8dc[];

#include "hk31_base.h"
#include <stdio.h>
#include <stdarg.h>
#include <string.h>

// ---- externals defined in other slices ----------------------------------------------------------------
struct hkSingletonStreambufFactory { static void replaceInstance(hkStreambufFactory* f); };   // 0x0107E5F0
class hkDefaultError : public hkError
{
public:
	hkDefaultError(void (*reportFn)(const char*, void*), void* reportObj);                    // 0x005D6AE0
	// retail's hkDefaultError is 0x28 bytes (its members are declared where its constructor is built)
	static void* operator new(size_t)
	{
		void* p = hkMemory::s_instance->allocateChunk(0x28, HK_MEMORY_CLASS_BASE);
		((hkReferencedObject*)p)->m_memSizeAndFlags = 0x28;
		return p;
	}
	static void operator delete(void* p)
	{
		hkMemory::s_instance->deallocateChunk(p, 0x28, HK_MEMORY_CLASS_BASE);
	}
	virtual void message(int severity, int id, const char* description, const char* file, int line);
};
struct hkErrorSingleton { static void replaceInstance(hkError* e); };                          // 0x005D6120
struct hkUnknownBaseObject { virtual void v0(); virtual void v1(); virtual void v2(); };      // object at 0x016E417C
extern hkUnknownBaseObject* g_hkBaseObject;
extern "C" void* __cdecl FUN_006abeb0(unsigned int size);                                                        // 0x006ABEB0
extern bool g_hkBaseSystemInitialized;                                                         // 0x016E4180
extern hkReferencedObject* g_hkStreambufFactoryInstance;                                       // 0x016E42B4

// ---- stdio readers ------------------------------------------------------------------------------------

// 0x0107e670: not byte-exact; the byte-exact version is the lifted one in match/slices/s0107e670/s0107e670_lifted.cpp
hkStreamReader* hkDefaultStreambufFactory::openReader(const char* name)
{
	hkStreamReader* reader = new hkStdioStreamReader(name);
	hkStreamReader* result = reader;
	if (!reader->markSupported())
	{
		// Streams that cannot mark/rewind are wrapped in a 4KB buffered reader.
		result = new hkBufferedStreamReader(reader, 0x1000);
		reader->removeReference();
	}
	return result;
}

// @ 0x0107e700
hkStdioStreamReader::hkStdioStreamReader(const char* name) : m_ok(true)
{
	m_file = fopen(name, "rb");
	m_ok = (m_file != 0);
}

// @ 0x0107e740
hkResult hkSeekableStreamReader::setMark(int markLimit)
{
	m_markPos = tell();
	return m_markPos == -1 ? HK_FAILURE : HK_SUCCESS;
}

// @ 0x0107e760
hkResult hkSeekableStreamReader::rewindToMark()
{
	return seek(m_markPos, STREAM_SET);
}

// @ 0x0107e770
int hkStdioStreamReader::read(void* buf, int nbytes)
{
	int r = (int)fread(buf, 1, nbytes, m_file);
	if (r <= 0)
		m_ok = false;
	return r;
}

// @ 0x0107e7a0
hkBool hkStdioStreamReader::isOk() const
{
	return m_ok;
}

// @ 0x0107e7b0
hkResult hkStdioStreamReader::seek(int offset, SeekWhence whence)
{
	return fseek(m_file, offset, whence) != 0 ? HK_FAILURE : HK_SUCCESS;
}

// @ 0x0107e7d0
int hkStdioStreamReader::tell() const
{
	return ftell(m_file);
}

hkStdioStreamReader::~hkStdioStreamReader()
{
	if (m_file)
		fclose(m_file);
}

// @ 0x0107e7e0
void* hkStdioStreamReader::scalar_deleting_dtor(unsigned char flags)
{
	*(void**)this = (void*)g_149c8b0;
	if (m_file)
		fclose(m_file);
	*(void**)this = (void*)g_13ef094;
	if (flags & 1)
		hkReferencedObject::operator delete(this);
	return this;
}

// ---- stdio writers ------------------------------------------------------------------------------------

// @ 0x0107e820
hkStreamWriter* hkDefaultStreambufFactory::openWriter(const char* name)
{
	// hkStdioStreamWriter ctor marked noinline in TU
	hkStreamWriter* writer = new hkStdioStreamWriter(name);
	hkStreamWriter* result = new hkBufferedStreamWriter(writer, 0x1000);
	writer->removeReference();
	return result;
}

// @ 0x0107e890
__declspec(noinline) hkStdioStreamWriter::hkStdioStreamWriter(const char* name) : m_ownsFile(true)
{
	// The original leaves m_file uninitialised when name is null (quirk kept).
	if (name)
		m_file = fopen(name, "wb");
}

// @ 0x0107e8d0
int hkStdioStreamWriter::write(const void* buf, int nbytes)
{
	if (m_file)
	{
		int w = (int)fwrite(buf, 1, nbytes, m_file);
		if (w <= 0)
			close();
		return w;
	}
	return 0;
}

// @ 0x0107e910
__declspec(noinline) void hkStdioStreamWriter::close()
{
	if ((unsigned)m_file > 0 && m_ownsFile)
		fclose(m_file);
	m_file = 0;
}

// @ 0x0107e940
void hkStdioStreamWriter::flush()
{
	if (m_file)
		fflush(m_file);
}

// @ 0x0107e950
hkBool hkStdioStreamWriter::isOk() const
{
	return m_file != 0;
}

// @ 0x0107e970
hkResult hkStdioStreamWriter::seek(int offset, SeekWhence whence)
{
	return fseek(m_file, offset, whence) != 0 ? HK_FAILURE : HK_SUCCESS;
}

// @ 0x0107e990
int hkStdioStreamWriter::tell() const
{
	return ftell(m_file);
}

hkStdioStreamWriter::~hkStdioStreamWriter()
{
	close();
}

// @ 0x0107e9a0
void* hkStdioStreamWriter::scalar_deleting_dtor(unsigned char flags)
{
	*(void**)this = (void*)g_149c8dc;
	close();
	*(void**)this = (void*)g_13ef094;
	if (flags & 1)
		hkReferencedObject::operator delete(this);
	return this;
}

// ---- hkBaseSystem -------------------------------------------------------------------------------------

// @ 0x0107ea10
void hkBaseSystem::initSingletons()
{
	hkArray<hkSingletonInitNode*> deferred;
	hkSingletonInitNode** link = &g_hkSingletonInitList;
	hkSingletonInitNode* node = g_hkSingletonInitList;
	if (node)
	{
		do
		{
			if (*node->m_value == 0)
			{
				hkReferencedObject* instance = node->m_func();
				if (instance != 0)
				{
					*node->m_value = instance;
					link = &node->m_next;
					node = node->m_next;
				}
				else
				{
					// Creation failed (dependency not up yet): unlink the node and retry it below.
					deferred.pushBack(node);
					node = node->m_next;
					(*link)->m_next = 0;
					*link = node;
				}
			}
			else
			{
				link = &node->m_next;
				node = node->m_next;
			}
		} while (node != 0);

		while (deferred.m_size != 0)
		{
			int i = deferred.m_size;
			while (--i >= 0)
			{
				hkSingletonInitNode* n = deferred.m_data[i];
				hkReferencedObject* instance = n->m_func();
				if (instance != 0)
				{
					*n->m_value = instance;
					*link = n;
					deferred.m_size -= 1;
					link = &n->m_next;
					deferred.m_data[i] = deferred.m_data[deferred.m_size];
				}
			}
		}
	}
}

// @ 0x0107eb20
hkResult hkBaseSystem::init(hkMemory* memoryManager, hkThreadMemory* threadMemory,
                            void (*errorReportFunction)(const char*, void*), void* errorReportObject)
{
	if (!g_hkBaseSystemInitialized)
	{
		hkMonitorStream::init();
		if (memoryManager == 0)
		{
			HK_BREAKPOINT();
			return HK_FAILURE;
		}
		hkMemory::replaceInstance(memoryManager);
		if (threadMemory == 0)
		{
			void* mem = FUN_006abeb0(0x330);
			hkThreadMemory* tm = mem ? new (mem) hkThreadMemory(memoryManager, 0) : 0;
			hkThreadMemory::replaceInstance(tm);
			hkMonitorStream::init();
			tm->removeReference();
		}
		else
		{
			hkThreadMemory::replaceInstance(threadMemory);
			hkMonitorStream::init();
		}
		hkSingletonStreambufFactory::replaceInstance(new hkDefaultStreambufFactory());
		hkErrorSingleton::replaceInstance(new hkDefaultError(errorReportFunction, errorReportObject));
		initSingletons();
		g_hkBaseObject->v2();
		g_hkBaseSystemInitialized = true;
	}
	return HK_SUCCESS;
}

// @ 0x0107ec20
void hkBaseSystem::quitSingletons()
{
	// hkInplaceArray<hkSingletonInitNode*, 128>
	struct
	{
		hkArray<hkSingletonInitNode*> a;
		hkSingletonInitNode* storage[128];
	} nodes;
	nodes.a.m_data = nodes.storage;
	nodes.a.m_size = 0;
	nodes.a.m_capacityAndFlags = (int)0x80000080;

	for (hkSingletonInitNode* n = g_hkSingletonInitList; n != 0; n = n->m_next)
		nodes.a.pushBack(n);

	int i = nodes.a.m_size - 1;
	while (i >= 0)
	{
		hkReferencedObject* obj = (hkReferencedObject*)*nodes.a.m_data[i]->m_value;
		obj->removeReference();
		*nodes.a.m_data[i]->m_value = 0;
		i = i - 1;
	}
}

// @ 0x0107ed00
hkResult hkBaseSystem::quit()
{
	if (g_hkBaseSystemInitialized == true)
	{
		quitSingletons();

		hkReferencedObject* e = hkError::s_instance;
		if (e != 0)
			e->removeReference();
		hkError::s_instance = 0;

		hkReferencedObject* f = g_hkStreambufFactoryInstance;
		if (f != 0)
			f->removeReference();
		g_hkStreambufFactoryInstance = 0;

		hkMonitorStream::quit();
		hkThreadMemory::getInstance().releaseCachedMemory();
		hkThreadMemory::replaceInstance(0);
		hkMemory::replaceInstance(0);
		g_hkBaseSystemInitialized = false;
	}
	return HK_SUCCESS;
}

// @ 0x0107edb0
void hkErrorMessage(const char* message)
{
	char buf[512];
	hkOstream stream(buf, 512, true);
	stream << message;
	hkError::s_instance->message(3, 0x2636fe25, buf, ".\\error\\hkError.cpp", 0x1b);
}

// ---- hkOstream ----------------------------------------------------------------------------------------

// @ 0x0107ee10
hkOstream& hkOstream::operator<<(char c)
{
	m_writer->write(&c, 1);
	return *this;
}

// @ 0x0107ee30
hkOstream& hkOstream::operator<<(const char* s)
{
	hkStreamWriter* writer = m_writer;
	if (s != 0)
	{
		writer->write(s, hkString::strLen(s));
		return *this;
	}
	writer->write("(null)", 6);
	return *this;
}

// @ 0x0107ee80 ??6hkOstream@@QAEAAV0@H@Z
hkOstream& hkOstream::operator<<(int i)
{
	char buf[1024];
	hkString::snprintf(buf, 0x400, "%i", i);
	m_writer->write(buf, hkString::strLen(buf));
	return *this;
}

// @ 0x0107eed0 ??6hkOstream@@QAEAAV0@I@Z
hkOstream& hkOstream::operator<<(unsigned int u)
{
	char buf[1024];
	hkString::snprintf(buf, 0x400, "%u", u);
	m_writer->write(buf, hkString::strLen(buf));
	return *this;
}

// Retail calls the local _vsnprintf import thunk directly.
extern "C" int __cdecl FUN_0107f380(char* buffer, size_t count, const char* format, va_list arguments);

// @ 0x0107ef20
void hkOstream::printf(const char* fmt, ...)
{
	char buf[1024];
	va_list args;
	va_start(args, fmt);
	FUN_0107f380(buf, sizeof(buf), fmt, args);
	va_end(args);
	m_writer->write(buf, hkString::strLen(buf));
}

// @ 0x0107ef80
hkOstream::hkOstream(void* buf, int bufSize, hkBool nullTerminate)
{
	m_writer = new hkBufferedStreamWriter(buf, bufSize, nullTerminate);
}

// @ 0x0107efd0 (non-deleting dtor; the deleting form is 0x0107f000)
hkOstream::~hkOstream()
{
	if (m_writer)
		m_writer->removeReference();
}

// ---- hkStackTracer (Win32, loads dbghelp.dll dynamically) -----------------------------------------------

typedef int (__stdcall *SymInitializeFn)(void* process, const char* userSearchPath, int invade);
typedef hkUint32 (__stdcall *SymGetOptionsFn)(void);
typedef hkUint32 (__stdcall *SymSetOptionsFn)(hkUint32 options);
struct HK_IMAGEHLP_SYMBOL
{
	hkUint32 SizeOfStruct, Address, Size, Flags, MaxNameLength;
	char Name[2008];
};
struct HK_IMAGEHLP_LINE64
{
	hkUint32 SizeOfStruct;
	void* Key;
	hkUint32 LineNumber;
	const char* FileName;
	hkUint64 Address;
};
typedef int (__stdcall *SymGetSymFromAddrFn)(void* process, hkUint32 addr, hkUint32* displacement, HK_IMAGEHLP_SYMBOL* sym);
typedef int (__stdcall *SymGetLineFromAddr64Fn)(void* process, hkUint64 addr, hkUint32* displacement, HK_IMAGEHLP_LINE64* line);

static SymGetLineFromAddr64Fn g_SymGetLineFromAddr64;  // 0x016E4188
static void* g_SymGetModuleBase64;                     // 0x016E418C
static void* g_SymFunctionTableAccess64;               // 0x016E4190
static void* g_StackWalk64;                            // 0x016E4194
static SymGetSymFromAddrFn g_SymGetSymFromAddr;        // 0x016E4198
static SymSetOptionsFn g_SymSetOptions;                // 0x016E419C
static SymGetOptionsFn g_SymGetOptions;                // 0x016E41A0
static SymInitializeFn g_SymInitialize;                // 0x016E41A4
static int g_dbghelpRefCount;                          // 0x016E41A8
static void* g_dbghelpModule;                          // 0x016E41AC
static bool g_stackTracerReportedMissingSymbols;       // 0x016E41B0
extern const char* g_dbghelpName;                      // 0x015B9A48 -> "dbghelp.dll"

class hkStackTracer : public hkReferencedObject
{
public:
	typedef void (*printFunc)(const char*, void*);
	hkStackTracer();
	virtual ~hkStackTracer();
	void dumpStackTrace(const hkUint32* addresses, int numAddresses, printFunc output, void* outputObject);
};

// @ 0x0107f050 (non-deleting dtor)
hkStackTracer::~hkStackTracer()
{	--g_dbghelpRefCount;
	if (g_dbghelpRefCount == 0)
	{
		g_SymInitialize = 0;
		g_SymGetOptions = 0;
		g_SymSetOptions = 0;
		g_SymGetSymFromAddr = 0;
		g_StackWalk64 = 0;
		g_SymFunctionTableAccess64 = 0;
		g_SymGetModuleBase64 = 0;
		g_SymGetLineFromAddr64 = 0;
		FreeLibrary(g_dbghelpModule);
		g_dbghelpModule = 0;
	}
}

// @ 0x0107f0c0
void hkStackTracer::dumpStackTrace(const hkUint32* addresses, int numAddresses, printFunc output, void* outputObject)
{
	void* process = GetCurrentProcess();
	for (int i = 0; i < numAddresses; ++i)
	{
		hkUint32 addr = addresses[i];
		HK_IMAGEHLP_SYMBOL sym;
		hkUint32 displacement = 0;
		sym.Address = 0;
		sym.Size = 0;
		sym.Flags = 0;
		sym.Name[0] = 0; sym.Name[1] = 0; sym.Name[2] = 0; sym.Name[3] = 0;
		sym.SizeOfStruct = 0x18;
		sym.MaxNameLength = 0x7e8;
		if (g_SymGetSymFromAddr(process, addr, &displacement, &sym) == 0)
		{
			if (!g_stackTracerReportedMissingSymbols)
			{
				output("**************************************************************\n"
				       "* Cannot find symbol for an address\n"
				       "* Either debug information was not found or your version of\n"
				       "* dbghelp.dll may be too old to understand the debug format.\n"
				       "* See the comments in hkStackTracer::hkStackTracer()\n"
				       "* ..\\hkbase/memory/impl/hkStackTracerWin32.cxx\n"
				       "**************************************************************\n",
				       outputObject);
				g_stackTracerReportedMissingSymbols = true;
			}
			const char* unknown = "(unknown)";
			int k = 0;
			do { sym.Name[k] = unknown[k]; } while (unknown[k++] != 0);
		}
		else
		{
			// Stop at WinMain (compares 8 bytes including the terminator).
			const char* winMain = "WinMain";
			int k = 0;
			bool equal = true;
			for (; k < 8; ++k)
			{
				equal = sym.Name[k] == winMain[k];
				if (!equal) break;
			}
			if (equal)
				break;
		}

		HK_IMAGEHLP_LINE64 line;
		hkUint32 lineDisplacement = 0;
		line.Key = 0;
		line.LineNumber = 0;
		line.FileName = 0;
		line.Address = 0;
		line.SizeOfStruct = 0x18;
		g_SymGetLineFromAddr64(process, (hkUint64)addr, &lineDisplacement, &line);

		char text[2048];
		_snprintf(text, 0x800, "%s(%i):'%s'\n", line.FileName, (int)line.LineNumber, sym.Name);
		output(text, outputObject);
	}
	output("-------------------------------------------------------------------\n\n", outputObject);
}

// @ 0x0107f250
hkStackTracer::hkStackTracer()
{	if (g_dbghelpModule == 0)
	{
		g_dbghelpModule = LoadLibraryA(g_dbghelpName);
		g_dbghelpRefCount = 1;
		g_SymInitialize = (SymInitializeFn)GetProcAddress(g_dbghelpModule, "SymInitialize");
		g_SymGetOptions = (SymGetOptionsFn)GetProcAddress(g_dbghelpModule, "SymGetOptions");
		g_SymSetOptions = (SymSetOptionsFn)GetProcAddress(g_dbghelpModule, "SymSetOptions");
		g_SymGetSymFromAddr = (SymGetSymFromAddrFn)GetProcAddress(g_dbghelpModule, "SymGetSymFromAddr");
		g_StackWalk64 = GetProcAddress(g_dbghelpModule, "StackWalk64");
		g_SymFunctionTableAccess64 = GetProcAddress(g_dbghelpModule, "SymFunctionTableAccess64");
		g_SymGetModuleBase64 = GetProcAddress(g_dbghelpModule, "SymGetModuleBase64");
		g_SymGetLineFromAddr64 = (SymGetLineFromAddr64Fn)GetProcAddress(g_dbghelpModule, "SymGetLineFromAddr64");
		hkUint32 options = g_SymGetOptions();
		g_SymSetOptions(options | 0x80000010);   // SYMOPT_DEFERRED_LOADS | SYMOPT_LOAD_LINES | SYMOPT_UNDNAME-ish bits
		g_SymInitialize(GetCurrentProcess(), 0, 1);
	}
	else
	{
		++g_dbghelpRefCount;
	}
}

// ---- hkString -----------------------------------------------------------------------------------------

// @ 0x0107f390
void hkString::snprintf(char* buf, int n, const char* fmt, ...)
{
	va_list args;
	va_start(args, fmt);
	_vsnprintf(buf, n, fmt, args);
	va_end(args);
}

// @ 0x0107f3b0
void hkString::sprintf(char* buf, const char* fmt, ...)
{
	va_list args;
	va_start(args, fmt);
	vsprintf(buf, fmt, args);
	va_end(args);
}

// @ 0x0107f3d0
int hkString::strCmp(const char* a, const char* b)
{
	return ::strcmp(a, b);
}

// @ 0x0107f420
__declspec(noinline) int hkString::strLen(const char* s)
{
	const char* p = s + 1;
	char c;
	do
	{
		c = *s;
		s = s + 1;
	} while (c != 0);
	return (int)(s - p);
}

// @ 0x0107f440
// The original is the cl inline expansion of memcpy (rep movsd + rep movsb); it
// leaves n in eax, which a caller observes.
void hkString::memCpy(void* dst, const void* src, int n)
{
	memcpy(dst, src, (size_t)n);
}

// @ 0x0107f470
void hkString::memSet(void* dst, int c, int n)
{
	memset(dst, c, n);
}
