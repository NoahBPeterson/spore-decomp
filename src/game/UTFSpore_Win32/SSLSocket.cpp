#include <string.h>
#pragma intrinsic(strlen)
// src/game/UTFSpore_Win32/SSLSocket.cpp -- migrated from slice(s) s0094fb80 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/SSLSocket.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Sockets/Socket.h"
#include "EA/Thread/Mutex.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/SSL/SSLManager.h"
#include "EA/ResourceMan/DatabasePackedFile.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void  __cdecl BIO_clear_flags(void* bio, int flags);            // 0x01176F90
extern "C" int   __cdecl Fn0117c940(void* ssl, int cmd, long larg, void* parg);  // 0x0117C940
extern "C" int   __cdecl SSL_accept(void* ssl);                            // 0x0117CDF0
extern "C" int   __cdecl SSL_connect(void* ssl);                           // 0x0117CE30
extern "C" void  __cdecl SSL_free(void* ssl);                              // 0x0117C790
extern "C" int   __cdecl SSL_set_bio(void* ssl, void* rbio, void* wbio);   // 0x0117B350
int __cdecl SSL_clear_s0117c440(int* ssl);                                 // 0x0117C440
extern "C" int   __cdecl Fn0117b410(void* ssl, void* buf, int n);          // 0x0117B410
extern "C" int   __cdecl Fn0117b4a0(void* ssl, void* buf, int n);          // 0x0117B4A0
struct ssl_st_s0117ccd0;
int __cdecl SSL_get_error_s0117ccd0(ssl_st_s0117ccd0* ssl, int ret);        // 0x0117CCD0
extern "C" int   __cdecl EC_GROUP_get_curve_name(void* g);                 // 0x011B1E50
#include <intrin.h>
extern wchar_t gEmptyString16[];
struct SocketISocketView {  // defined in UTFSpore_Win32/Socket_imp.cpp
    bool Create();   // 0x0094d3c0
    bool CloseRaw(); // 0x0094d4b0
    bool ShutdownRaw(int);  // 0x0094d470
    void* AsInterfaceStream(unsigned int);  // 0x0094e340
};
struct SocketAddressPOD;
struct SocketSecondaryView {  // defined in UTFSpore_Win32/Socket_imp.cpp
    bool Connect(bool* ok, void* stream);  // 0x0094e4b0
    bool Accept(unsigned int* sockId, SocketAddressPOD* addr, bool* ok);  // 0x0094e650
    int StreamWrite(void const*, int, int);  // 0x0094e3f0
    int StreamRead(void*, int, int);  // 0x0094e3a0
};
struct SocketDtorView {  // defined in UTFSpore_Win32/Socket_imp.cpp
    void Destroy();  // 0x0094e770
};
struct RawFixed {  // defined in Spui/SPUIXHTMLTools.cpp
    void Resize(unsigned int n);  // 0x00837310
};
void operator delete[](void*);  // 0x00f47380
struct ssl_ctx_st;
struct ssl_st;
ssl_st* SSL_new(ssl_ctx_st*);  // 0x0117c560
struct bio_method_st;
struct bio_st;
bio_st* BIO_new(bio_method_st*);  // 0x01177470
struct SSL;
int SSL_accept(SSL*);  // 0x0117c8f0
using EA::Allocator::ICoreAllocator;
#pragma intrinsic(_InterlockedIncrement, _InterlockedExchangeAdd)

// ---- items of slice s0094fb80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl SSL_get1_session(void* ssl);                      // 0x01181620
extern "C" void  __cdecl SSL_SESSION_free(void* s);                        // 0x01181750
extern "C" void  __cdecl Fn01181810(void* ssl, void* session);             // 0x01181810 SSL_set_session
#define B(p)         ((char*)(p))
#define I8(p,o)      (*(char*)((char*)(p)+(o)))
#define U16(p,o)     (*(unsigned short*)((char*)(p)+(o)))
#define I32(p,o)     (*(int*)((char*)(p)+(o)))
#define PTR(p,o)     (*(void**)((char*)(p)+(o)))
struct Ext_s0094_fb80 {
    void* ctor(int a, int b);               // 0x009222A0 Mutex::Mutex
    int   Lock(const void* nm);             // 0x009221B0 Mutex::Lock
    void  fixedvec_resize(unsigned n);      // 0x0089CB60 fixed_vector::resize
    void* faf0(void* out, void* value, void* b);   // 0x0094FAF0 map::insert(pair<iterator,bool>* out, const value_type* v, bool)
    void  nuke(void* node);                 // 0x00D3B370 DoNukeSubtree
};
struct Ext {
    void* ctor(int a, int b);               // 0x009222A0 Mutex::Mutex
    int   Lock(const void* nm);             // 0x009221B0 Mutex::Lock
    void  fixedvec_resize(unsigned n);      // 0x0089CB60 fixed_vector::resize
    void  faf0(void*, void*, void*);        // 0x0094FAF0
    int*  resize(unsigned n);               // 0x00837310 RawFixed::Resize
    void  d470(int a);                      // 0x0094D470
    int   e3a0(int a, int b, int c);        // 0x0094E3A0
    int   e650(int a, int b, int c);        // 0x0094E650
    int   e4b0(int a, int b);               // 0x0094E4B0
    void* e340(unsigned iface);             // 0x0094E340 StreamSocket::AsInterface
    void  nuke(void* node);                 // 0x00D3B370 DoNukeSubtree
};
void* __fastcall Fn0094e9a0(void* self);                // 0x0094E9A0
int   __cdecl NetSSLVerifyConnection(void* ssl, const char* name); // 0x0094EC00
int   __fastcall RefCount_Release_M8(int* p);                  // 0x0094EA90
int   __cdecl Vsnprintf8(char* buf, unsigned size, const char* fmt, char* ap); // 0x00938400
extern "C" int   __cdecl FUN_00950850(char* dst, const char* fmt, const char* a, unsigned b) throw(...); // 0x00950850
struct ISub {
virtual void a00();
virtual void a04();
virtual void a08();
virtual void a0c();
virtual void a10();
virtual void a14();
virtual void a18();
virtual void a1c();
virtual void a20();
virtual void* a24();
};
struct Obj8 {
virtual void b00();
virtual void b04();
virtual void b08();
virtual void b0c();
virtual void b10();
virtual void b14();
virtual void b18();
virtual void b1c();
virtual void b20();
virtual void b24();
virtual void b28();
virtual void b2c();
    virtual void b30(int a);
};
struct VecD {
    char* begin;   // +0
    char* end;     // +4
    char* cap;     // +8
    void append(char* s, char* e);   // 0x0045F430
};
struct Sock {
    char _b[0x190];
    void* QueryInterface(unsigned iface);                     // 0x00950200
    char SetConnectState(int v);                              // 0x00950330
    char Accept(int a, int b, int c);                     // 0x009503C0
    int Read(int buf, int len, unsigned char flag);           // 0x00950450
    int Write(int buf, int len, unsigned char flag);          // 0x009504D0
    int* AppendVSprintf(const char* fmt, void* ap);                  // 0x00950650
    char GetSessionName(void* out);                           // 0x00950920
    void SetStr(char* str);                                   // 0x00950AD0
    char DoPostConnectionCheck(char* out, int a);             // 0x00950B10
};
// ---- items of slice s0094fb80 end

struct FStr32_s0094_fb80 {   // eastl::fixed_string<char,32>
    char* mpBegin; char* mpEnd; char* mpCap; unsigned mAlloc; char* mpBuffer;
    char mBuffer[32];
};
// callees this slice defines outside this object (rewrite.py held_callee_protos)
char __fastcall StreamSSLSocket_Connect(void* self);  // 0x00950970 (stays in the slice: not this object's)
char __fastcall StreamSSLSocket_SaveClientSession(void* self);  // 0x00950a20 (stays in the slice: not this object's)

struct il2c_vc0_s00950080 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int);
};
// @ 0x00950080
int __cdecl SSLSocketBIOShutdown(void* p)
{
    if ((int)p != 0) {
        if (*(int*)((char*)p + 16) != 0) {
            if (*(int*)((char*)p + 12) != 0) {
                ((il2c_vc0_s00950080*)(((int)(((int)(*(int*)((char*)p + 32))) + 8))))->s12(2);
            }
            *(int*)((char*)p + 12) = 0;
            *(int*)((char*)p + 20) = 0;
        }
        return 1;
    }
    return 0;
}

// @ 0x009500c0
unsigned __cdecl SSLSocketBIOControl(void* p, int cmd, int arg, int* parg)
{
    long ret = 1;
    switch (cmd) {
    case 1:
        SSLSocketBIOShutdown(p);
    case 3: case 0xa: case 0xd: case 0x80: case 0x85:
        return 0;
    case 0x68:
        I32(p, 0x1c) = *parg;
        I32(p, 0x10) = arg;
        I32(p, 0xc) = 1;
        break;
    case 0x69:
        if (I32(p, 0xc) != 0) {
            if (parg != 0)
                *parg = I32(p, 0x1c);
            ret = I32(p, 0x1c);
        } else
            ret = -1;
        return ret;
    case 8:
        return (unsigned)I32(p, 0x10);
    case 9:
        I32(p, 0x10) = arg;
        break;
    case 0xb:
    case 0xc:
        break;
    default:
        return 0;
    }
    return ret;
}

// @ 0x00950200
void* Sock::QueryInterface(unsigned iface)
{
    void* self = this;
    if (iface == 0x0164C507) {
        if ((int)self - 8 != 0)
            return B(self) + 0x80;
        return 0;
    }
    return ((SocketISocketView*)self)->AsInterfaceStream(iface);
}

// @ 0x00950280
char __fastcall Fn00950280(void* self)
{
    char ok = 0;
    if (((SocketISocketView*)self)->Create()) {
        I32(self, 0x90) = 0;
        I32(self, 0xcc) = -1;
        if (I8(self, 0x84) != 0) {
            I8(self, 0x85) = 1;
            void* ctx = (void*)(int)((EA::ResourceMan::DatabasePackedFile*)PTR(self, 0x94))->EA::ResourceMan::DatabasePackedFile::GetAccessFlags();
            if (ctx != 0) {
                void* ssl = PTR(self, 0x88);
                if (ssl == 0) {
                    ssl = SSL_new((ssl_ctx_st*)ctx);
                    PTR(self, 0x88) = ssl;
                }
                if (ssl != 0) {
                    void* bio = PTR(self, 0x8c);
                    if (bio == 0) {
                        extern char sSSLSocketBioMethod_0154ec2c[];
                        bio = BIO_new((bio_method_st*)sSSLSocketBioMethod_0154ec2c);
                        PTR(self, 0x8c) = bio;
                    }
                    if (bio != 0) {
                        SSL_set_bio(ssl, bio, bio);
                        PTR(bio, 0x20) = B(self) - 8;
                        Fn0117c940(ssl, 0x21, 4, 0);
                    }
                }
            }
        }
        ok = 1;
    }
    return ok;
}

// Socket's virtuals override ISocket's, so retail hands them `this` as the ISocket subobject (Socket + 8).
static inline void* ISocketBase(EA::Sockets::Socket* socket)
{
    __assume(socket != 0);
    EA::Sockets::ISocket* iface = socket;
    __assume(iface != 0);
    return iface;
}

// @ 0x00950330
bool EA::Sockets::Socket::Shutdown(EA::Sockets::ShutdownMode v)
{
    void* self = ISocketBase(this);
    if (I32(self, 0xcc) == -1) {
        I32(self, 0xcc) = v;
        return 1;
    }
    return 0;
}

// @ 0x00950350
void __fastcall Fn00950350(void* self)
{
    if (I32(self, 0x90) == 2)
        SSL_accept(PTR(self, 0x88));
    else
        SSL_clear_s0117c440((int*)PTR(self, 0x88));
    if (I32(self, 0x8c) != 0)
        I32(self, 0x8c) = 0;
    if (PTR(self, 0x88) != 0) {
        SSL_free(PTR(self, 0x88));
        PTR(self, 0x88) = 0;
    }
    I32(self, 0x7c) = 0;
    ((SocketISocketView*)self)->CloseRaw();
}

// @ 0x009503c0
char Sock::Accept(int a, int b, int c)
{
    void* self = this;
    char ok = 0;
    if (((SocketSecondaryView*)self)->Accept((unsigned int*)a, (SocketAddressPOD*)b, (bool*)c)) {
        int acc = SSL_accept(PTR(self, 0x10));
        if (acc > 0) {
            ISub* s = (ISub*)(B(self) + 8);
            void* nm = s->a24();
            if (NetSSLVerifyConnection(PTR(self, 0x10), (const char*)nm) == 0) {
                ok = 1;
            }
        }
        if (!ok) {
        SSL_accept(PTR(self, 0x10));
        char* b2 = B(self) - 0x78;
        I32(b2, 0x7c) = 4;
        ((SocketISocketView*)b2)->ShutdownRaw(2);
        I32(b2, 0x7c) = 0;
        ((SocketISocketView*)b2)->CloseRaw();
        }
    }
    return ok;
}

// @ 0x00950450
int Sock::Read(int buf, int len, unsigned char flag)
{
    void* self = this;
    if (flag & 2)
        return -1;
    if ((flag & 1) == 0 && I32(self, 0x54) != 2 && I32(self, 0x54) != 0) {
        int r = 0;
        if (len > 0) {
            r = Fn0117b410(PTR(self, 0x10), (void*)buf, len);
            if (r <= 0) {
                SSL_get_error_s0117ccd0((ssl_st_s0117ccd0*)PTR(self, 0x10), r);
                unsigned u = (unsigned)EC_GROUP_get_curve_name(PTR(self, 0x10));
                I32(self, 0x18) = (u & 2) ? 2 : 1;
            }
        }
        return r;
    }
    return -1;
}

// @ 0x009504d0
int Sock::Write(int buf, int len, unsigned char flag)
{
    void* self = this;
    if ((flag & 1) == 0 && I32(self, 0x54) != 2 && I32(self, 0x54) != 1) {
        int r = 0;
        if (len > 0) {
            r = Fn0117b4a0(PTR(self, 0x10), (void*)buf, len);
            if (r <= 0) {
                SSL_get_error_s0117ccd0((ssl_st_s0117ccd0*)PTR(self, 0x10), len);
                unsigned u = (unsigned)EC_GROUP_get_curve_name(PTR(self, 0x10));
                I32(self, 0x18) = (u & 2) ? 2 : 1;
            }
        }
        return r;
    }
    return -1;
}

extern "C" void __cdecl FUN_01176f90(...);
// @ 0x00950540
int __cdecl Fn00950540(void* bio, int b, int c)
{
    int t1001 = 0;
    if ((int)b != 0) {
        int t1005 = *(int*)((char*)bio + 32);
        int t1011 = ((int)((SocketSecondaryView*)(((int)(t1005 + 128))))->StreamRead((void *)b, (int)c, 0));
        FUN_01176f90(bio, 15);
        t1001 = t1011;
    }
    return t1001;
}

extern "C" void __cdecl FUN_01176f90(...);
// @ 0x00950580
int __cdecl Fn00950580(void* bio, int b, int c)
{
    int t1001 = 0;
    if ((int)b != 0) {
        int t1005 = *(int*)((char*)bio + 32);
        int t1011 = ((int)((SocketSecondaryView*)(((int)(t1005 + 128))))->StreamWrite((void const *)b, (int)c, 0));
        FUN_01176f90(bio, 15);
        t1001 = t1011;
    }
    return t1001;
}

// @ 0x009505c0
int __cdecl Fn009505c0(void* bio, char* str)
{
    int len = (int)strlen(str);
    int r = 0;
    if (str != 0) {
        char* host = B(I32(bio, 0x20));
        r = ((SocketSecondaryView*)(host + 0x80))->StreamWrite((void const*)((int)str), len, 0);
        BIO_clear_flags(bio, 0xf);
    }
    return r;
}

// @ 0x00950610
int __fastcall Fn00950610(int* p)
{
    int old = (int)_InterlockedExchangeAdd((volatile long*)(p - 1), 0);
    if (old > 1)
        return RefCount_Release_M8(p);
    void* q = (char*)p - 8;
    ((void(__thiscall*)(void*, int))*(void**)(I32(q, 8) + 0x30))(B(q) + 8, 2);
    ((void(__thiscall*)(void*, int))*(void**)I32(q, 0))(q, 1);
    return 0;
}

struct StrView { char* mpBegin; char* mpEnd; char* mpCapacity; };
template <class T> inline const T& vmax(const T& a, const T& b) { return b < a ? a : b; }
// @ 0x00950650
int* Sock::AppendVSprintf(const char* fmt, void* ap)
{
    StrView* self = (StrView*)this;
    int len = self->mpEnd - self->mpBegin;
    int n;
    char* args = (char*)ap;
    if (self->mpBegin == ((char*)gEmptyString16)) {
        n = Vsnprintf8(self->mpEnd, 0, fmt, args);
    } else {
        unsigned cap = self->mpCapacity - self->mpEnd;
        n = Vsnprintf8(self->mpEnd, cap, fmt, args);
    }
    if (n >= (self->mpCapacity - self->mpEnd)) {
        ((RawFixed*)this)->Resize(n + len);
        char* dst = self->mpBegin + len;
        n = Vsnprintf8(dst, n + 1, fmt, args);
    } else if (n < 0) {
        unsigned seven = 7;
        unsigned cur = (self->mpEnd - self->mpBegin) * 2;
        unsigned cap = vmax(cur, seven);
        do {
            if (cap >= 1000000)
                break;
            ((RawFixed*)this)->Resize(cap);
            char* dst = self->mpBegin + len;
            n = Vsnprintf8(dst, (cap - len) + 1, fmt, args);
            cap *= 2;
        } while (n < 0);
    }
    if (n >= 0)
        self->mpEnd = self->mpBegin + n + len;
    return (int*)this;
}


extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_0143ff90[];
extern "C" unsigned char g_0143ffc8[];
extern "C" unsigned char g_01440018[];
extern "C" unsigned char g_014400f0[];
#pragma pack(push, 1)
struct il2c_bc0_s00950740 { virtual void f(); char p0[4]; int m0; __forceinline il2c_bc0_s00950740(int q0) { m0 = q0; } };
#pragma pack(pop)
// @ 0x00950740
void __fastcall Fn00950740(void* self)
{
    int t1002 = (int)self;
    *(int*)t1002 = (int)g_014400f0;
    *(int*)((char*)t1002 + 8) = (int)g_01440018;
    ((il2c_bc0_s00950740*)((char*)t1002 + 128))->il2c_bc0_s00950740::il2c_bc0_s00950740((int)g_0143ff90);
    int t1003 = *(int*)((char*)t1002 + 160);
    if ((*(int*)((char*)t1002 + 168) - t1003) > 1) {
        if (t1003 != 0) {
            if (t1003 != *(int*)((char*)t1002 + 176)) {
                operator delete[]((void *)t1003);
            }
        }
    }
    *(int*)((char*)t1002 + 128) = (int)g_013eb938;
    ((SocketDtorView*)t1002)->Destroy();
}

#include "EA/Sockets/StreamSocket.h"
#include "EA/SSL/IStreamSSLSocket.h"
inline EA::SSL::IStreamSSLSocket::IStreamSSLSocket() {}
struct PeerNameAlloc_950870 {
  PeerNameAlloc_950870(void* p) : mpPoolBegin(p) {}
  char mOverflow;
  void* mpPoolBegin;
};
struct PeerName_950870 {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  PeerNameAlloc_950870 mAllocator;
  char mBuffer[0x20];
  PeerName_950870() : mAllocator(mBuffer) {
    mpBegin = mpEnd = mBuffer;
    mpCapacity = mpBegin + 0x20;
    *mpBegin = 0;
  }
};

namespace EA { namespace SSL {
class StreamSSLSocket : public EA::Sockets::StreamSocket, public IStreamSSLSocket {
public:
  virtual EA::Sockets::ISocket* AsISocket() = 0;
  virtual EA::Sockets::IStreamSocket* AsIStreamSocket() = 0;
  virtual void* AsInterface(EA::COM::InterfaceId) = 0;
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual bool GetSSLEnabled() const = 0;
  virtual void SetSSLEnabled(bool) = 0;
  virtual void* GetContext() const = 0;
  virtual bool SetContext(void*) = 0;
  virtual char const* GetPeerDNSName() const = 0;
  virtual void SetPeerDNSName(char const*) = 0;
  virtual SSLManager* GetSSLManager() const = 0;
  virtual bool SetSSLManager(SSLManager*) = 0;
  bool mbSSLEnabled;
  bool mbConnected;
  int mpSSL;
  int mpContext;
  int mpSession;
  int mpSSLManager;
  PeerName_950870 mPeerName;
  int mnLastError;
  StreamSSLSocket();
};
} }

// @ 0x00950870
EA::SSL::StreamSSLSocket::StreamSSLSocket()
    : mbSSLEnabled(true), mbConnected(false), mpSSL(0), mpContext(0), mpSession(0), mpSSLManager(0),
      mnLastError(-1)
{
}

// @ 0x00950920
char Sock::GetSessionName(void* out)
{
    void* self = this;
    ISub* s = (ISub*)(B(self) + 0x88);
    char* name = (char*)s->a24();
    if (name != 0 && *name != 0) {
        unsigned short port = U16(self, 0x2e);
        port = (unsigned short)((port >> 8) | (port << 8));
        FUN_00950850((char*)out, "%s:%u", name, (unsigned)port);
    }
    return 0;
}

// @ 0x00950970
char __fastcall StreamSSLSocket_Connect(void* self)
{
    void* ctx = PTR(self, 0x90);
    if (ctx != 0 && I32(self, 0x9c) != 0) {
    void* sess = SSL_get1_session(ctx);
    if (sess != 0) {
        FStr32_s0094_fb80 str;
        str.mpBuffer = str.mBuffer;
        str.mpEnd = str.mBuffer;
        str.mpBegin = str.mBuffer;
        str.mpCap = str.mBuffer + 32;
        str.mBuffer[0] = 0;
        ((Sock*)self)->GetSessionName(&str);
        ((EA::SSL::SSLManager*)PTR(self, 0x9c))->SetSession(sess, str.mpBegin);
        SSL_SESSION_free(sess);
        if (str.mpCap - str.mpBegin > 1 && str.mpBegin != 0 && str.mpBegin != str.mpBuffer)
            operator delete[](str.mpBegin);
    }
    }
    return 0;
}

// @ 0x00950a20
char __fastcall StreamSSLSocket_SaveClientSession(void* self)
{
    if (PTR(self, 0x90) != 0 && I32(self, 0x9c) != 0) {
        FStr32_s0094_fb80 name;
        name.mpBuffer = name.mBuffer;
        name.mpEnd = name.mBuffer;
        name.mpBegin = name.mBuffer;
        name.mpCap = name.mBuffer + 32;
        name.mBuffer[0] = 0;
        ((Sock*)self)->GetSessionName(&name);
        void* sess = ((EA::SSL::SSLManager*)PTR(self, 0x9c))->GetSession(name.mpBegin, 1);
        if (sess != 0) {
            Fn01181810(PTR(self, 0x90), sess);
            SSL_SESSION_free(sess);
        }
        if (name.mpCap - name.mpBegin > 1 && name.mpBegin != 0 && name.mpBegin != name.mpBuffer)
            operator delete[](name.mpBegin);
    }
    return 0;
}

// @ 0x00950ad0
void Sock::SetStr(char* str)
{
    VecD* fs = (VecD*)(B(this) + 0x18);
    char* begin = fs->begin;
    if (begin != str) {
        if (begin != fs->end) {
            *begin = 0;
            fs->end = fs->begin;
        }
        int len = (int)strlen(str);
        fs->append(str, str + len);
    }
}

// @ 0x00950b10
char Sock::DoPostConnectionCheck(char* out, int a)
{
    void* self = this;
    char ok = 0;
    if (((SocketSecondaryView*)self)->Connect((bool*)out, (void*)a)) {
        char* base = B(self) - 0x80;
        StreamSSLSocket_SaveClientSession(base);
        if (SSL_connect(PTR(self, 0x10)) > 0) {
            ISub* s = (ISub*)(B(self) + 8);
            void* nm = s->a24();
            if (NetSSLVerifyConnection(PTR(self, 0x10), (const char*)nm) == 0) {
                ok = 1;
                StreamSSLSocket_Connect(base);
            }
        }
        if (!ok) {
            SSL_accept(PTR(self, 0x10));
            char* b2 = B(self) - 0x78;
            I32(b2, 0x7c) = 4;
            ((SocketISocketView*)b2)->ShutdownRaw(2);
            I32(b2, 0x7c) = 0;
            ((SocketISocketView*)b2)->CloseRaw();
            *out = 0;
        }
    }
    return ok;
}
