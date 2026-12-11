// Functions near 0x00ad79d0 whose own source file is not known yet.
#include <string.h>
#include <intrin.h>

typedef unsigned char uchar;

typedef void  (__thiscall *TC_v0)(void*);
typedef void* (__thiscall *TC_p0)(void*);
typedef float (__thiscall *TC_f0)(void*);
typedef int   (__thiscall *TC_i0)(void*);
typedef char  (__thiscall *TC_c0)(void*);
typedef void  (__thiscall *TC_i1)(void*, int);
typedef void* (__thiscall *TC_pi)(void*, int);
typedef void* (__thiscall *TC_ps)(void*, const char*);
typedef void  (__thiscall *TC_pv)(void*, void*);
typedef void  (__thiscall *TC_v2)(void*, void*, void*);
typedef void  (__thiscall *TC_ii)(void*, int, int);
typedef void  (__thiscall *TC_iii)(void*, int, int, int);
typedef void* (__thiscall *TC_pii)(void*, int, int);

#define VFN(obj, off, T) ((T)(*(void***)(obj))[((off) >> 2)])

extern char  S_stopCurrent[];  // 0x0145b338 "stopCurrentCinematic"
extern char  S_switchExit[];   // 0x0145b004 "switchToExitState"
extern float KF_167a548;       // 0x0167a548
extern float KF_167a54c;       // 0x0167a54c
extern float KF_167a550;       // 0x0167a550
extern char  VT_13eb938[];     // 0x013eb938

class cSPUILayout { public:
    void* ctor();                          // 0x00810000
    void  Init(void*, int, void*);         // 0x008120d0
    void* FindWindowByID(int, int);        // 0x008105b0
    void  SetVisibility(int);              // 0x00810590
};
struct cSPUISubtitles {
    void* ctor();                          // 0x00832900
    void  SetWindow(void*);                // 0x008329b0
    void  Set(int, float, int, int, float); // 0x00832d50
};

struct CameraOrientation {
    float x, y, z, w;
    CameraOrientation() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}
};

struct CamInfo {                       // 0x30 bytes: pos(3f) + quat(4f) + 4f + ptr
    float x, y, z;                     // +0x00
    float w0, w1, w2, w3;              // +0x0c
    float v0, v1, v2, v3;              // +0x1c
    void* p2c;                         // +0x2c

    CamInfo* init(void*, float*);      // 0x00ad79d0
    CamInfo* initDefault(void*);       // 0x00ad7a30
    float    getSpan();                // 0x00ad7af0
    float    getV1();                  // 0x00ad7b10
    float    getV0();                  // 0x00ad7b30
    void*    forwardC();               // 0x00ad7b50
    void*    getPtr();                 // 0x00ad7b70
    void*    getLocation(void*);       // 0x00ad7b90
    CamInfo* assign(CamInfo*);         // 0x00ad7f00
};

struct __declspec(novtable) EditorResCountPrefix {
    virtual ~EditorResCountPrefix();
    int f4;
    EditorResCountPrefix() { f4 = 0; }
};
struct EditorResUnknownDispatch { void* vt; };
struct __declspec(novtable) EditorResUnknownPrefix {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~EditorResUnknownPrefix();
    EditorResUnknownPrefix() { ((EditorResUnknownDispatch*)this)->vt = &VT_13eb938; }
};

struct __declspec(novtable) EditorRes : EditorResCountPrefix, EditorResUnknownPrefix {                     // 0x34 bytes
    void* fC;                          // +0x0c
    float f10, f14, f18, f1c, f20, f24;// +0x10
    uchar b28, b29, b2a, b2b, b2c, b2d, b2e; // +0x28
    int   f30;                         // +0x30
    EditorRes* ctor();                 // 0x00ad7c30
    EditorRes(const EditorRes& src); // 0x00ad7ca0
    virtual ~EditorRes();           // native cleanup through VT_145b2f8 slot 0
};

struct PtrField {
    void*  p;
    void** assign(void**);             // 0x00ad7ec0
};

struct Screen {                        // screen object
    void* vt0;                         // +0x00
    void* vt4;                         // +0x04
    void* vt8;                         // +0x08
    int   f0c;                         // +0x0c
    cSPUILayout*     layout;           // +0x10
    void* win[15];                     // +0x14 .. +0x4c
    cSPUISubtitles*  subtitles;        // +0x50
    uchar flag54;                      // +0x54

    Screen* ctor();                    // 0x00ad8280
    void    init();                    // 0x00ad8300
    void    show(char);                // 0x00ad87d0
    void    fnA(int);                  // 0x00ad76f0
    void    fnB(int);                  // 0x00ad7740
    int     isModal();                 // 0x00ad7e20
    void    setModal(int);             // 0x00ad7e40
    void    setX(int);                 // 0x00ad7e90
};

struct Sim {                           // the large simulator object
    void* vt0;                         // +0x00
    char  pad04[4];
    void* vt8;                         // +0x08
    char  pad0c[0x3d - 0x0c];
    uchar f3d;                         // +0x3d
    char  pad3e[0x6c - 0x3e];
    void* f6c;                         // +0x6c
    char  pad70[0x13c - 0x70];
    void* f13c;                        // +0x13c
    void* f140;                        // +0x140
    char  pad144[0x150 - 0x144];
    int   f150;                        // +0x150
    char  pad154[0x15d - 0x154];
    uchar f15d;                        // +0x15d
    char  pad15e[0x164 - 0x15e];
    void* f164;                        // +0x164
    char  pad168[0x16c - 0x168];
    void* f16c;                        // +0x16c

    void  release16c();                // 0x00ad7d40
    void  stopCinematic();             // 0x00ad7d60
    void  goStop();                    // 0x00ad7dc0
    void  goExit();                    // 0x00ad7df0
    void  sendXform(int*, uchar);      // 0x00ad89b0
    void* dtor(uchar);                 // 0x00ad8960
};

// @ 0x00ad7a30
CamInfo* CamInfo::initDefault(void* owner)
{
    this->x = KF_167a548;
    this->y = KF_167a54c;
    this->z = KF_167a550;
    this->v0 = 0.0f;
    this->v1 = 0.0f;
    this->v2 = 0.0f;
    this->v3 = 0.0f;
    this->p2c = owner;
    if (owner)
        VFN(owner, 0xbc, TC_v0)(owner);
    CameraOrientation orientation;
    memcpy(&w0, &orientation, sizeof(orientation));
    return this;
}

// @ 0x00ad7b50
void* CamInfo::forwardC()
{
    void* p = this->p2c;
    if (p)
        return VFN(p, 0x2c, TC_p0)(p);
    return this;
}

// @ 0x00ad7b70
void* CamInfo::getPtr()
{
    void* p = this->p2c;
    if (p)
        return VFN(p, 0x30, TC_p0)(p);
    return &this->w0;
}

extern "C" char g_1654c01[];   // game-mode id (retail relocates it)

// @ 0x00ad7d40
void Sim::release16c()
{
    void* p = this->f16c;
    if (p) {
        this->f16c = 0;
        void* obj = (char*)p + 8;
        VFN(obj, 4, TC_v0)(obj);
    }
}

// @ 0x00ad7dc0
void Sim::goStop()
{
    void* o = this->f140;
    void* r = VFN(o, 0x38, TC_ps)(o, S_stopCurrent);
    this->f150 = (int)r;
    uchar one = 1;
    this->f15d = one;
    this->f3d = one;
}

// @ 0x00ad7df0
void Sim::goExit()
{
    void* o = this->f140;
    void* r = VFN(o, 0x38, TC_ps)(o, S_switchExit);
    this->f150 = (int)r;
    uchar one = 1;
    this->f15d = one;
    this->f3d = one;
}

// @ 0x00ad7e20
int Screen::isModal()
{
    void* w = this->win[12];
    void* sub = *(void**)((char*)w + 0x34);
    return VFN(sub, 0x28, TC_i0)(sub) & 1;
}

// @ 0x00ad7e40
void Screen::setModal(int param)
{
    void* w0 = this->win[12];
    if (w0 != 0) {
        void* w34 = *(void**)((char*)w0 + 0x34);
        char b = (char)(VFN(w34, 0x28, TC_c0)(w34) & 1);
        if (b != (char)param) {
            void* w = this->win[12];
            void* w30 = *(void**)((char*)w + 0x30);
            VFN(w30, 0x7c, TC_ii)(w30, 1, param);
            void* w342 = *(void**)((char*)w + 0x34);
            VFN(w342, 0x7c, TC_ii)(w342, 1, param);
        }
    }
}

// @ 0x00ad7e90
void Screen::setX(int param)
{
    void* w = this->win[12];
    if (w) {
        void* w48 = *(void**)((char*)w + 0x48);
        VFN(w48, 0x7c, TC_ii)(w48, 1, param);
    }
}

// @ 0x00ad7ec0
void** PtrField::assign(void** src)
{
    void* nw = *src;
    void* old = this->p;
    if (nw != old) {
        if (nw)
            VFN(nw, 0xbc, TC_v0)(nw);
        this->p = nw;
        if (old)
            VFN(old, 0xc0, TC_v0)(old);
    }
    return &this->p;
}

extern "C" void** __cdecl FUN_00ad81b0(void** begin, void** end, void** dst, char (__cdecl *pred)(void*));

#define SETWIN(i, id) do { \
    void* nw_ = this->layout->FindWindowByID((int)(id), 1); \
    void* old_ = this->win[i]; \
    if (nw_ != old_) { \
        if (nw_) VFN(nw_, 0, TC_v0)(nw_); \
        this->win[i] = nw_; \
        if (old_) VFN(old_, 4, TC_v0)(old_); \
    } \
} while (0)

