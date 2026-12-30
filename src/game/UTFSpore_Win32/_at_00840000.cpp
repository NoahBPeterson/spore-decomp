// src/game/UTFSpore_Win32/_at_00840000.cpp -- migrated from slice(s) s0084faf0, s0084ebe0, s0084dcd0, s0084cd70, s00849f70, s00847200, s00840250 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00840000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <setjmp.h>
#include <intrin.h>
#include "EA/Messaging/IHandler.h"
#include "EA/AutoRefCount.h"
#include "eastl/string.h"
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); }}
using EA::AutoRefCount;
namespace EA {
namespace ArgScript {
struct cArguments {  // defined in UTFSpore_Win32/Arguments.cpp
    char const* const const* MainArguments(int) const;  // 0x00838320
}; } }
void* __stdcall galloc(int);  // 0x0087d4a0
unsigned int __stdcall gwrite(void*, void*, unsigned int);  // 0x0087d510
using EA::Messaging::IHandler;

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int   __cdecl _stricmp(const char* a, const char* b);
extern "C" __declspec(dllimport) unsigned __cdecl strspn(const char* s, const char* set);
extern "C" __declspec(dllimport) unsigned __cdecl strcspn(const char* s, const char* set);

// ---- items of slice s00840250 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int   __cdecl _stricmp(const char* a, const char* b);
extern "C" __declspec(dllimport) unsigned __cdecl strspn(const char* s, const char* set);
extern "C" __declspec(dllimport) unsigned __cdecl strcspn(const char* s, const char* set);
// ---- items of slice s00840250 end

// ---- items of slice s00847200 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];   // 0x01667bac: shared empty string storage
extern void* gEmptyBucketArray[1]; // 0x0154df28
extern void* gIncludeRecordVtbl;    // 0x0141ca24
extern const wchar_t gMetadataAuthorFormat[];   // 0x013f3da0
typedef void* HBRUSH;
typedef void* HICON;
typedef void* HINSTANCE;
typedef const char* LPCSTR;
typedef unsigned int UINT;
struct WNDCLASSEXA {
    UINT   cbSize;
    UINT   style;
    void*  lpfnWndProc;
    int    cbClsExtra;
    int    cbWndExtra;
    HINSTANCE hInstance;
    HICON  hIcon;
    void*  hCursor;
    HBRUSH hbrBackground;
    LPCSTR lpszMenuName;
    LPCSTR lpszClassName;
    HICON  hIconSm;
};
extern "C" __declspec(dllimport) HICON __stdcall LoadIconA(HINSTANCE, LPCSTR);
void operator delete(void* p) throw();                                                   // 0x00f47380
namespace eastl {
class allocator_s0084_7200 { public: unsigned char pad[4]; };
}
namespace eastl {
struct string8_s0084_7200 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    allocator_s0084_7200 mAllocator;

    string8_s0084_7200() { mpBegin = (char*)gEmptyString16; mpEnd = (char*)gEmptyString16; mpCapacity = (char*)gEmptyString16 + 1; }
    ~string8_s0084_7200() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete(mpBegin); }
};
}
namespace eastl {
struct Hashtable {
    unsigned   mUninit0;       // +0x00
    void**     mpBucketArray;  // +0x04
    unsigned   mnBucketCount;  // +0x08
    unsigned   mnElementCount; // +0x0c
    float      mfMaxLoad;      // +0x10
    float      mfGrowth;       // +0x14
    unsigned   mnNextResize;   // +0x18
    unsigned   mUninit1c;      // +0x1c

    Hashtable()
    {
        mfMaxLoad = 1.0f;
        mfGrowth = 2.0f;
        mnBucketCount = 1;
        mpBucketArray = gEmptyBucketArray;
        mnElementCount = 0;
        mnNextResize = 0;
    }
    ~Hashtable()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1) operator delete(mpBucketArray);
    }
    void DoFreeNodes(void** pBucketArray, unsigned nBucketCount);
};
}
namespace eastl {
template <typename T>
struct vec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s0084_7200 mAllocator;
    unsigned mExtra;
    vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vec() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete(mpBegin); }
};
}
using eastl::string8_s0084_7200;
using eastl::Hashtable;
using eastl::vec;
namespace EA {
namespace ArgScript {
class cArguments_s0084_7200 : public cArguments {
    public: unsigned char pad[0x44];
    cArguments_s0084_7200();
    ~cArguments_s0084_7200();
};
}
}
namespace EA {
namespace ArgScript {
class cExpression_s0084_7200 { public: Hashtable mFunctions; cExpression_s0084_7200(); ~cExpression_s0084_7200() {} };
}
}
namespace EA {
namespace ArgScript {
struct IStream { virtual void v0(); virtual void v1(); virtual void Release(); };
}
}
namespace EA {
namespace ArgScript {
class cIGlobalVariableSet { public: virtual void v0(); virtual void Release(); };
}
}
namespace EA {
namespace ArgScript {
struct cMetaEntry { void* mCommand; int mLine; };
}
}
namespace EA {
namespace ArgScript {
class cParser { public:
    void**   mvftable;          // +0x000
    unsigned mStateID;          // +0x004
    int      mRefCount;         // +0x008
    bool     mInitialized;      // +0x00c
    unsigned mFlags;            // +0x010
    AutoRefCount<IStream> mOutStream;    // +0x014
    AutoRefCount<IStream> mTraceStream;  // +0x018
    int      mMinVersion;       // +0x01c
    int      mMaxVersion;       // +0x020
    int      mScriptVersion;    // +0x024
    int      mUnknown28;        // +0x028
    Hashtable mCommands;        // +0x02c
    cExpression_s0084_7200 mExpression;    // +0x04c
    Hashtable mMacroDefinitions; // +0x06c
    Hashtable mVariables;       // +0x08c
    Hashtable mGlobalVariables; // +0x0ac
    AutoRefCount<cIGlobalVariableSet> mGlobalVariableSet;  // +0x0cc
    string8_s0084_7200  mIncludeBaseDir;   // +0x0d0
    string8_s0084_7200  mCurrentPath;      // +0x0e0
    int      mCurrentLine;      // +0x0f0
    string8_s0084_7200  mLineLocation;     // +0x0f4
    int      mBlockCommentDepth;// +0x0104
    vec<void*> mBlockCommandStack;   // +0x0108
    vec<cMetaEntry> mMetaCommandStack; // +0x011c
    string8_s0084_7200  mScope;            // +0x0130
    vec<int> mScopeOffsets;     // +0x0140
    string8_s0084_7200  mLastErrorString;  // +0x0154
    unsigned char mErrorStringHasFileQualification;  // +0x0164
    int      mTotalLinesParsed; // +0x0168
    cArguments_s0084_7200 mArgs;           // +0x016c
    string8_s0084_7200  mLCName;           // +0x01b0

    cParser();
    ~cParser();

    bool Shutdown();            // 0x00846db0
};
}
}
void* __fastcall cCommandBase_ctor(void* p);   // 0x0083c800 (thiscall, no stack arguments)
struct IncludeRecord {
    void*    mvftable;     // +0x00
    EA::ArgScript::cParser* mParser;      // +0x04
    int      mRefCount;    // +0x08
    int      mPad0C;       // +0x0c
    void*    mField10;     // +0x10
    void*    mField14;     // +0x14
};
struct string16W : eastl::string16 {
    string16W() {
        wchar_t* empty = gEmptyString16;
        mpBegin = empty;
        mpEnd = empty;
        mpCapacity = empty + 1;
    }
    ~string16W() {
        if ((int)(((unsigned)mpCapacity - (unsigned)mpBegin) & 0xfffffffe) > 2 && mpBegin)
            operator delete(mpBegin);
    }
};
// ---- items of slice s00847200 end

// ---- items of slice s00849f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* HWND;
typedef void* HIMC;
typedef void* HKL;
typedef int BOOL;
typedef unsigned long DWORD;
typedef unsigned long* LPDWORD;
extern "C" __declspec(dllimport) HKL __stdcall GetKeyboardLayout(DWORD);
extern "C" HIMC __stdcall ImmGetContext(HWND);
extern "C" BOOL __stdcall ImmGetOpenStatus(HIMC);
extern "C" BOOL __stdcall ImmReleaseContext(HWND, HIMC);
extern "C" BOOL __stdcall ImmSetOpenStatus(HIMC, BOOL);
extern "C" BOOL __stdcall ImmSimulateHotKey(HWND, DWORD);
extern "C" BOOL __stdcall ImmGetConversionStatus(HIMC, LPDWORD, LPDWORD);
extern "C" BOOL __stdcall ImmSetConversionStatus(HIMC, DWORD, DWORD);
extern "C" BOOL __stdcall ImmNotifyIME(HIMC, DWORD, DWORD, DWORD);
typedef const void* LPCVOID;
extern "C" BOOL __stdcall ImmSetCompositionStringW(HIMC, DWORD, LPCVOID, DWORD, LPCVOID, DWORD);
void  EASTL_allocator_deallocate(void* p);                     // 0x00f47380
extern "C" void* FUN_008d3110() throw(...);                                          // 0x008d3110
struct WStr_s0042_92a0 { void AllocateSelf(unsigned int n); };   // SPGonzago/SPCinematicManager.cpp
struct WString {
    wchar_t* mpBegin;      // +0
    wchar_t* mpEnd;        // +4
    wchar_t* mpCapacity;   // +8
    uint32_t mAllocPad;    // +c
    WString() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    WString(unsigned n, wchar_t c, const void* alloc = 0);  // @ 0084a780
    WString(const WString& o);        // @ 0084a7e0
    WString(wchar_t c);               // @ 0084aa60
    void AllocateSelf(unsigned n) { ((WStr_s0042_92a0*)this)->AllocateSelf(n); }   // 0x00429760
    WString& assign(const wchar_t* first, const wchar_t* last)  // 0x00423650
    {
        ((eastl::basic_string<wchar_t>*)this)->assign(first, last);
        return *this;
    }
    void resize(unsigned n);          // 0x00429520
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd);
};
struct ByteVector {      // eastl::vector<unsigned char>
    uint8_t* mpBegin; uint8_t* mpEnd; uint8_t* mpCapacity;
    ByteVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    void resize(unsigned n);          // 0x004c0410
    void clear();
};
inline void ByteVector::clear() {
    uint8_t* first = mpBegin;
    uint8_t* last = mpEnd;
    memcpy(first, last, (unsigned)(mpEnd - last));
    mpEnd -= (last - first);
}
struct WStringVector {   // eastl::vector<WString>
    WString* mpBegin; WString* mpEnd; WString* mpCapacity;
    ~WStringVector() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && *(int*)((char*)mpBegin - 4))
            EASTL_allocator_deallocate(mpBegin);
    }
    void DoDestroyValues(WString* first, WString* last);   // @ 0084aad0
};
struct PtrVector {       // eastl::vector<wchar_t*>
    void* mpBegin; void* mpEnd; void* mpCapacity;
    ~PtrVector() {
        if (mpBegin && *(int*)((char*)mpBegin - 4))
            EASTL_allocator_deallocate(mpBegin);
    }
};
struct IMECompositionStringDataEx {
    wchar_t* mpStringData;          // +0x00
    uint8_t* mpTextAttributeData;   // +0x04
    uint32_t mnDataLength;          // +0x08
    uint32_t mnCaretPosition;       // +0x0c
    wchar_t  mLocale[12];           // +0x10
    WString  mStringData;           // +0x28
    WString  mResultStringData;     // +0x38
    ByteVector mTextAttributeData;  // +0x48
    uint32_t mPad54;                // +0x54
    uint32_t mPad58;                // +0x58
    bool mbCompositionStarted;      // +0x5c
    bool mbResultSuccess;           // +0x5d
    char  mPad5e[2];
    IMECompositionStringDataEx();   // @ 0084a700
    ~IMECompositionStringDataEx();  // @ 0084a6a0
    void Reset();                   // @ 0084ac50
};
struct IMECompositionTarget {
virtual void q00();
virtual void q01();
virtual void q02();
virtual void q03();
virtual void q04();
virtual void q05();
virtual void q06();
virtual void q07();
    virtual void q08();
    virtual void q09(void*, unsigned);
    virtual void q10();
    virtual void q11(void*, unsigned, unsigned);
};
struct CanvasStub {
virtual void c00();
virtual void c01();
virtual void c02();
virtual void c03();
virtual void c04();
virtual void c05();
virtual void c06();
virtual void c07();
virtual void c08();
virtual void c09();
virtual void c10();
virtual void c11();
virtual void c12();
virtual void c13();
virtual void c14();
virtual void c15();
virtual void c16();
virtual void c17();
virtual void c18();
virtual void c19();
virtual void c20();
virtual void c21();
virtual void c22();
virtual void c23();
virtual void c24();
    virtual void* c25();
virtual void c26();
virtual void c27();
virtual void c28();
virtual void c29();
virtual void c30();
virtual void c31();
virtual void c32();
virtual void c33();
virtual void c34();
virtual void c35();
    virtual void c36();
    virtual void* c37();
};
inline IHandler::~IHandler() {}
class IMEServer {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
    virtual void v05(int);              // +0x14
virtual void v06();
virtual void v07();
virtual void v08();
    virtual bool v09();                 // +0x24
virtual void v10();
virtual void v11();
virtual void v12();
    virtual bool v13();                 // +0x34
    virtual ~IMEServer();               // declared last so the slots above keep their offsets

    bool mbInitialized;        // +0x04
    bool mbEnabled;            // +0x05
    char mPad06[2];
    void* mpMessageServer;     // +0x08
    IMECompositionStringDataEx mCompData;  // +0x0c (0x60 bytes)
    char mPad6c[0x24];                     // +0x6c .. +0x8f
    WStringVector mStringArray;            // +0x90
    char mPad9c[8];                        // +0x9c .. +0xa3
    PtrVector mDataPointers;               // +0xa4
    char mPadB0[0x0c];                     // +0xb0 .. +0xbb (0xbc = derived IHandler)

    bool EnsureInitialized();                      // @ 0084a590
    bool Shutdown();                               // @ 0084a5d0
    void WriteCompositionString(HWND hwnd, int a, int b, unsigned flags); // @ 0084ad40
};
class IMEServerWin32 : public IMEServer, public IHandler {
public:
    IMEServerWin32();          // image ctor 0x0084b2e0 (only defined to emit the class vtable)
    HWND  mhWnd;               // +0xc0
    unsigned mC4;              // +0xc4
    unsigned mC8;              // +0xc8
    CanvasStub* mpCanvas;      // +0xcc
    void* mD0;                 // +0xd0

    void SetEnabled(bool b);                       // @ 0084a230
    bool IsOpen();                                 // @ 0084a360
    bool SetOpenEnabled(bool b);                   // @ 0084a3a0
    bool NotifyClosed(bool b);                     // @ 0084a470
    bool SetConversion(bool b);                    // @ 0084a4d0
    void SetCompositionWindow(unsigned short a, unsigned short b, int c); // @ 0084a540
    void SetFlag(bool b);                          // @ 0084a600
    bool SetCandidateSelection(unsigned idx);      // @ 0084a640
    // Scalar deleting dtor (??_G, image 0x0084acf0). The image ctor emits the vtable, so the
    // inline body lands in ??_G together with the IMEServer base-dtor call and the delete.
    virtual ~IMEServerWin32() {
        if (mbInitialized) {
            mbInitialized = false;
            mpMessageServer = 0;
            SetEnabled(false);                     // derived slot-5 target (0x0084a230)
        }
    }
    bool AssignComposition(const wchar_t* s, int len);   // @ 0084aab0
    bool SetCompositionData(const wchar_t* s, int len);  // @ 0084ab80
};
inline IMEServerWin32::IMEServerWin32() {
}
// ---- items of slice s00849f70 end

// ---- items of slice s0084cd70 begin (TODO(rewrite): local stubs, replace by canonical classes)
int __stdcall gread(void* f, void* buf, int n);   // 0x0087d4e0 (C++ name, defined in EAGimexGlue.cpp)
extern "C" void*         __cdecl   png_get_io_ptr(void* png);      // 0x0086aeb0
extern "C" void          __cdecl   png_error(void* png, const char* msg); // 0x0086b250
// ---- items of slice s0084cd70 end

// ---- items of slice s0084dcd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int __stdcall gwrite(void* h, const void* buf, unsigned int n); // 0x0087d510
extern "C" void*        __cdecl memset(void* dst, int v, unsigned int n);           // 0x011e073e
#pragma function(memset)
typedef unsigned int png_size_t;
typedef unsigned char* png_bytep;
typedef void* png_voidp;
struct png_struct_def;
typedef png_struct_def* png_structp;
struct png_struct_def { jmp_buf jmpbuf; };
extern "C" png_voidp   __cdecl png_get_io_ptr_s0084_dcd0(png_structp);                            // 0x0086aeb0
extern "C" void __cdecl PNGREAD_write_data(png_structp, png_bytep, png_size_t);        // 0x0084e520
// ---- items of slice s0084dcd0 end

// ---- items of slice s0084ebe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool __stdcall gfree(void *p);                                 // 0x0087d4c0 (C++ name, defined in EAGimexGlue.cpp)
#pragma pack(push, 1)
#pragma pack(pop)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
// ---- items of slice s0084ebe0 end

// @ 0x008407c0
extern "C" unsigned char __cdecl LookupName8(const char* name, int* table, int* out) throw(...)
{
    int key = *table;
    for (;;) {
        if (key == 0)
            return 0;
        if (_stricmp(name, (const char*)key) == 0) {
            *out = table[1];
            return 1;
        }
        table += 2;
        key = *table;
    }
}

// @ 0x00840810
extern "C" int __cdecl LookupInt8(int key, int* table) throw(...)
{
    int k = *table;
    while (k) {
        if (key == table[1])
            return *table;
        table += 2;
        k = *table;
    }
    return 0;
}

// @ 0x00840840
unsigned char __cdecl LookupName12(const char* name, int* table, int* out)
{
    int key = *table;
    for (;;) {
        if (key == 0)
            return 0;
        if (_stricmp(name, (const char*)key) == 0) {
            *out = table[1];
            return 1;
        }
        table += 3;
        key = *table;
    }
}

// @ 0x00840890
const char* __cdecl NextToken(const char* s, int* len, const char* delims)
{
    int start = (int)strspn(s, delims);
    int end = start + (int)strcspn(s + start, delims);
    *len = end - start;
    return (start != end) ? s + start : 0;
}

struct IncludeStreamFile {
    virtual void v00(); virtual void v04();
    virtual int Release();                                              // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void* GetStream();                                          // +0x18
    virtual void v1c(); virtual void v20();
    virtual void Close();                                               // +0x24
};
struct IncludeContext { int pad00; void* mpPath; void* mpManager; };
struct IncludeDatabase {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual bool OpenRecord(IncludeContext* context, IncludeStreamFile** out, int access, int mode, int create, int flags);   // +0x34
};
struct IncludeResourceManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual IncludeDatabase* FindDatabase(IncludeContext* context);     // +0x58
};
struct CommandBase {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual int AddRef();                                               // +0x0c
    virtual int Release();                                              // +0x10
    int mField04, mField08, mField0c;
    CommandBase();                                                      // 0x0083c800
};
struct IncludeCommand : CommandBase {
    void* mpManager;                                                    // +0x10
    void* mpPath;                                                       // +0x14
    virtual void v00();
    IncludeCommand(void* manager, void* path) : mpManager(manager), mpPath(path) {}
};
struct IncludeParser {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void AddCommand(const char* name, IncludeCommand* command); // +0x14
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Begin();                                               // +0x30
    virtual void End(bool failed);                                      // +0x34
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual bool Parse(void* stream);                                   // +0x4c
};
template <class T> struct IncludeRef {
    T* mpObject;
    IncludeRef() : mpObject(0) {}
    IncludeRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~IncludeRef() { if (mpObject) mpObject->Release(); }
};
struct IncludeFileRef {
    IncludeStreamFile* mpObject;
    IncludeFileRef() : mpObject(0) {}
    ~IncludeFileRef() { if (mpObject) mpObject->Release(); }
};
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);
// @ 0x008476b0
char __cdecl FUN_008476b0(void* a1, void* a2)
{
    bool result = false;
    IncludeDatabase* database = ((IncludeResourceManager*)EA::ResourceMan::GetManager())->FindDatabase(((IncludeContext*)a2));
    IncludeFileRef file;
    if (database && database->OpenRecord(((IncludeContext*)a2), &file.mpObject, 1, 6, 1, 0)) {
        void* stream = file.mpObject->GetStream();
        IncludeRef<IncludeCommand> command(new ("IncludeRecord", 0, 0, 0, 0) IncludeCommand(((IncludeContext*)a2)->mpManager, ((IncludeContext*)a2)->mpPath));
        ((IncludeParser*)a1)->AddCommand("include", command.mpObject);
        ((IncludeParser*)a1)->AddCommand("sinclude", command.mpObject);
        ((IncludeParser*)a1)->Begin();
        result = ((IncludeParser*)a1)->Parse(stream);
        ((IncludeParser*)a1)->End(!result);
        file.mpObject->Close();
    }
    return result;
}

typedef void (__thiscall *PFN_REL)(void*);
struct ObjRef {
    void* p;
    ObjRef() : p(0) {}
    ~ObjRef() { if (p) ((PFN_REL)*(unsigned*)(*(unsigned*)p + 8))(p); }
};

// @ 0x00847810
void __fastcall FUN_00847810(void* this_, void* dummy, EA::ArgScript::cArguments_s0084_7200* args)
{
    (void)dummy;
    typedef void  (__thiscall *PFN_78)(void*, void*, void*, void*, void*);
    typedef void* (__thiscall *PFN_58)(void*, void*);
    typedef char  (__thiscall *PFN_34)(void*, void*, void**, int, int, int, int);
    typedef unsigned (__thiscall *PFN_18)(void*);
    typedef void  (__thiscall *PFN_4C)(void*, unsigned);
    typedef void  (__thiscall *PFN_0)(void*);

    char const* const const* mainArgs = args->MainArguments(1);
    void* err = EA::ResourceMan::GetManager();
    string16W str;
    str.sprintf(gMetadataAuthorFormat, mainArgs[0]);

    void* ctx[3] = { 0, 0, 0 };
    ((PFN_78)*(unsigned*)(*(unsigned*)err + 0x78))(err, ctx, str.mpBegin,
        *(void**)((char*)this_ + 0x14), *(void**)((char*)this_ + 0x10));
    ctx[2] = *(void**)((char*)this_ + 0x10);
    ctx[1] = *(void**)((char*)this_ + 0x14);

    void* parser = ((PFN_58)*(unsigned*)(*(unsigned*)err + 0x58))(err, ctx);
    ObjRef out;
    if (parser) {
        if (((PFN_34)*(unsigned*)(*(unsigned*)parser + 0x34))(parser, ctx, &out.p, 1, 6, 1, 0)) {
            unsigned v = ((PFN_18)*(unsigned*)(*(unsigned*)out.p + 0x18))(out.p);
            void* parse = *(void**)((char*)this_ + 4);
            ((PFN_4C)*(unsigned*)(*(unsigned*)parse + 0x4c))(parse, v);
            ((PFN_0)*(unsigned*)(*(unsigned*)out.p + 0x24))(out.p);
        }
    }
}

// @ 0x00847950
int __stdcall FUN_00847950(HINSTANCE hInstance, void* p2, LPCSTR name, WNDCLASSEXA* wc)
{
    (void)p2;
    wc->hIcon = LoadIconA(hInstance, name);
    return 0;
}

struct il2c_vc0_s0084a230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual int s37();
};
struct il2c_vc1_s0084a230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual int s25();
};
struct il2c_vc2_s0084a230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual int s25();
};
struct il2c_vc3_s0084a230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc4_s0084a230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual int s25();
};
struct il2c_vc5_s0084a230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual int s25();
};
struct il2c_vc6_s0084a230 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
extern "C" void __stdcall FUN_012094e6(unsigned int, unsigned int);
extern "C" void __stdcall FUN_012094ec(unsigned int, unsigned int, unsigned int);
extern "C" int __stdcall FUN_012094f2(unsigned int);
// @ 0x0084a230
void IMEServerWin32::SetEnabled(bool b)
{
    unsigned char t1001 = (unsigned char)((unsigned char)b);
    if (*(unsigned char*)&mbEnabled != t1001) {
        *(unsigned char*)&mbEnabled = (unsigned char)t1001;
        if (t1001 != 0) {
            if (*(int*)&mhWnd == 0) {
                int t1006 = *(int*)&mpCanvas;
                if (t1006 != 0) {
                    *(int*)&mhWnd = ((int)((il2c_vc0_s0084a230*)t1006)->s37());
                }
            }
            int t1012 = *(int*)&mpCanvas;
            if (t1012 != 0) {
                if (((int)((il2c_vc1_s0084a230*)t1012)->s25()) != 0) {
                    int t1021 = (int)((int)this + 188); int& ax1 = t1021;
                    ((il2c_vc3_s0084a230*)((int)((il2c_vc2_s0084a230*)(((int)(*(int*)&mpCanvas))))->s25()))->s9((int)ax1, 32378892);
                }
            }
            if (*(int*)&mD0 == 0) {
                *(int*)&mD0 = (int)((int(__cdecl*)(...))&FUN_008d3110)();
            }
            int t1035 = (int)FUN_012094f2((unsigned int)(((int)(*(int*)&mhWnd))));
            if (t1035 == 0) {
                return;
            }
            FUN_012094ec(t1035, (unsigned int)((int)this + 196), (unsigned int)((int)this + 200));
            FUN_012094e6((unsigned int)(((int)(*(int*)&mhWnd))), t1035);
            return;
        }
        int t1050 = *(int*)&mpCanvas;
        if (t1050 != 0) {
            if (((int)((il2c_vc4_s0084a230*)t1050)->s25()) != 0) {
                int t1059 = (int)((int)this + 188); int& ax2 = t1059;
                ((il2c_vc6_s0084a230*)((int)((il2c_vc5_s0084a230*)(((int)(*(int*)&mpCanvas))))->s25()))->s11((int)ax2, 32378892, (int)((-9999)));
            }
        }
        *(int*)&mhWnd = 0;
    }
}

// @ 0x0084a360
bool IMEServerWin32::IsOpen()
{
    HIMC h = ImmGetContext(mhWnd);
    if (h != 0) {
        BOOL r = ImmGetOpenStatus(h);
        ImmReleaseContext(mhWnd, h);
        return r != 0;
    }
    return false;
}

// @ 0x0084a3a0
bool IMEServerWin32::SetOpenEnabled(bool b)
{
    bool isKana = ((unsigned)GetKeyboardLayout(0) & 0x3ff) == 0x12;
    HIMC h = ImmGetContext(mhWnd);
    if (h != 0) {
        if (b != 0) {
            b = ImmSetOpenStatus(h, 1) != 0;
            if (isKana)
                ImmSimulateHotKey(mhWnd, 0x52);
            else
                ImmSetConversionStatus(h, mC4 | 1, mC8);
        } else {
            if (isKana)
                ImmSimulateHotKey(mhWnd, 0x52);
            else
                ImmGetConversionStatus(h, (LPDWORD)((char*)this + 0xc4), (LPDWORD)((char*)this + 0xc8));
            b = ImmSetOpenStatus(h, 0) != 0;
        }
        ImmReleaseContext(mhWnd, h);
        return b;
    }
    return false;
}

// @ 0x0084a470
bool IMEServerWin32::NotifyClosed(bool b)
{
    if (b != v09() && b == false) {
        HIMC h = ImmGetContext(mhWnd);
        if (h != 0) {
            BOOL r = ImmNotifyIME(h, 0x15, 4, 0);
            ImmReleaseContext(mhWnd, h);
            return r != 0;
        }
    }
    return true;
}

// @ 0x0084a4d0
bool IMEServerWin32::SetConversion(bool b)
{
    if (b != v13()) {
        HIMC h = ImmGetContext(mhWnd);
        if (h != 0) {
            BOOL r = ImmNotifyIME(h, (b == false) + 0x10, 0, 0);
            ImmReleaseContext(mhWnd, h);
            return r != 0;
        }
        return false;
    }
    return true;
}

// @ 0x0084aa60
WString::WString(wchar_t c) {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    AllocateSelf(2);
    wchar_t* d = mpBegin;
    wchar_t* e = mpBegin + 1;
    if (d < e) {
        for (; d < e; ++d)
            *d = c;
    }
    mpEnd = e;
    e[0] = 0;
}

// @ 0x0084ab80
bool IMEServerWin32::SetCompositionData(const wchar_t* s, int len)
{
    if (mhWnd != 0) {
        HIMC h = ImmGetContext(mhWnd);
        if (ImmSetCompositionStringW(h, 9, s, len * 2, 0, 0) != 0) {
            mCompData.mStringData.assign(s, s + len);
            return true;
        }
    }
    return false;
}

struct ImeMsgInfo {
    unsigned mHwnd;    // +0x00
    unsigned mMsg;     // +0x04
    unsigned mWParam;  // +0x08
    long mLParam;      // +0x0c
    long mResult;      // +0x10
    bool mbHandled;    // +0x14
};
struct ImeEventMsg {
    int pad[2];
    ImeMsgInfo* mpInfo; // +0x08
};
struct ImePad { char b[0xbc]; };
struct ImeListener {
    bool OnMessage(unsigned id, ImeEventMsg* msg);
};
struct ImeWinProcHost_s0084_bbf0 : ImePad, ImeListener {
    long WinProc(unsigned hwnd, unsigned msg, unsigned wParam, long lParam, bool* pHandled); // 0x0084b600
};

// @ 0x0084bbf0
bool ImeListener::OnMessage(unsigned id, ImeEventMsg* msg)
{
    if (id == 0x1ee100c) {
        ImeMsgInfo* i = msg->mpInfo;
        long r = ((ImeWinProcHost_s0084_bbf0*)((char*)this - 0xbc))->WinProc(i->mHwnd, i->mMsg, i->mWParam, i->mLParam, &i->mbHandled);
        if (i->mbHandled)
            i->mResult = r;
    }
    return true;
}

// @ 0x0084dc90
extern "C" void __cdecl PNG_read_data(void* png, void* buf, int len) throw(...)
{
    void* io = png_get_io_ptr(png);
    if (gread(io, buf, len) != len)
        png_error(png, "Read Error");
}

// @ 0x0084e520
void __cdecl PNGREAD_write_data(png_structp png, png_bytep data, png_size_t size)
{
    void* io = png_get_io_ptr_s0084_dcd0(png);
    if (gwrite(io, data, size) != size)
        png_error(png, "Write Error");
}

// Globals this file owns
extern const wchar_t gMetadataAuthorFormat[] = L"%hs";   // 0x013f3da0
