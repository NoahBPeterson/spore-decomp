// src/game/UTFSpore_Win32/DocumentFactory.cpp -- migrated from slice(s) s008fc670 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DocumentFactory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "EA/IO/FileStream.h"
#include "EA/XHTML/DOM/Document.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern "C" int __cdecl strcmp(const char*, const char*);
extern const char* gMimeTextHtml;       // "text/html"
#include <intrin.h>
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
#pragma function(memcpy)
#pragma intrinsic(strcmp)

// ---- items of slice s008fc670 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl strcmp(const char*, const char*);
extern const char* gMimeTextHtml;       // "text/html"
struct DomDoc {
    virtual void AddRef();
    virtual void Release();
    char pad[0x44 - 4];
    int mSourceId;      // +0x44
    char pad2[0x31c - 0x48];
    DomDoc(int arg);                    // 0x008e2dd0
};
inline void* operator new(unsigned size, const char* name, int a, int b, int c, int d)
{
    return operator new[](size, name, a, b, (char const*)c, d);
}
struct DocPtr {
    DomDoc* mp;
    DocPtr(DomDoc* p) : mp(p) { if (mp) mp->AddRef(); }
    ~DocPtr() { if (mp) mp->Release(); }
    operator DomDoc*() const { return mp; }
    DomDoc* operator->() const { return mp; }
};
struct DomStream {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
    virtual int Size();                 // +0x1c
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace XHTML { namespace DOM { class Document; class XmlParser { public: XmlParser(Document* doc); ~XmlParser(); int Parse(EA::IO::IStream*); }; } } }  // XmlParser.cpp
struct XmlParser {
    char raw[0x43c];
    XmlParser(DomDoc* doc);                // 0x008e5ea0
    ~XmlParser();                          // 0x008e5ca0
    int Parse(DomStream* s) { return ((EA::XHTML::DOM::XmlParser*)this)->Parse((EA::IO::IStream*)s); }
};
struct DocRequest {
    char pad0[8];
    int mId;            // +8
    int mArg;           // +0xc
    const char* mMime;  // +0x10
    char pad1[0x3c - 0x14];
    DomStream* mStream; // +0x3c
};
// ---- items of slice s008fc670 end

struct il2c_vc0_s008fcab0 {
    virtual void s0();
};
struct il2c_vc1_s008fcab0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc2_s008fcab0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s008fcab0 {
    virtual void s0();
};
struct il2c_vc4_s008fcab0 {
    virtual void s0(); virtual void s1();
};
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
extern "C" unsigned char g_01439ddc[];
extern "C" unsigned char g_0154daf4[];
// @ 0x008fcab0
int __stdcall DocumentFactory_CreateResource(DomDoc** outDoc, int* outSize, DocRequest* req)
{
    int t1017;
    int t1006 = (int)strcmp((const char*)(*(int*)((char*)req + 16)), (const char*)(((int)((int)(*(int*)g_0154daf4)))));
    if (t1006 == 0) {
        int v_l1084[271];
        int t1009 = (int)operator new[](796, (char const *)g_01439ddc, (int)t1006, (unsigned int)t1006, (char const *)t1006, (int)t1006);
        if (t1009 != 0) {
            int t1012 = *(int*)((char*)req + 12);
            t1017 = ((int)(int)&((EA::XHTML::DOM::Document*)t1009)->EA::XHTML::DOM::Document::Document((wchar_t const *)t1012));
        } else {
            t1017 = 0;
        }
        if (t1017 != 0) {
            ((il2c_vc0_s008fcab0*)t1017)->s0();
        }
        int t1025 = *(int*)((char*)req + 60);
        *(int*)(char*)outSize = ((int)((il2c_vc1_s008fcab0*)*(int*)((char*)req + 60))->s7());
        ((EA::XHTML::DOM::XmlParser*)&v_l1084)->EA::XHTML::DOM::XmlParser::XmlParser((EA::XHTML::DOM::Document*)t1017);
        *(int*)((char*)t1017 + 68) = (int)(((int)(*(int*)((char*)req + 8))));
        if (((int)((EA::XHTML::DOM::XmlParser*)&v_l1084)->Parse((EA::IO::IStream *)t1025)) != 0) {
            ((EA::XHTML::DOM::XmlParser*)&v_l1084)->~XmlParser();
            ((il2c_vc2_s008fcab0*)t1017)->s1();
            return 1;
        }
        ((il2c_vc3_s008fcab0*)t1017)->s0();
        *(int*)(char*)outDoc = t1017;
        ((EA::XHTML::DOM::XmlParser*)&v_l1084)->~XmlParser();
        ((il2c_vc4_s008fcab0*)t1017)->s1();
        return 0;
    }
    return 3;
}
