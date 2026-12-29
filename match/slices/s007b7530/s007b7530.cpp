// Slice s007b7530 - cThumbnailManager post-process job helpers.
//
// 0x007b7530 sets up a thumbnail render-target job (RTT allocation, viewer wrapper,
// image resource and a posted render message); 0x007b77a0 tears the posted job down;
// (0x007b7830 / 0x007b7920 / 0x007b7a20 are in src/game/SPEngine/SPGraphicsThumbnailManager.cpp.)

#include "types.h"
#include <intrin.h>

#pragma intrinsic(_InterlockedExchange)

// 6-arg pool allocator (size, arena tag, flags, debug flags, file, line) and the
// matching operator delete.
void* operator new(unsigned int size, const char* arena, int a, int b, int c, int d);  // 0x00f473a0
void operator delete(void* p);                                                          // 0x00f47380

// ---------------------------------------------------------------------------
// viewer and render plumbing
// ---------------------------------------------------------------------------
struct cViewer {
    virtual void AddRef();                                               // vtable +0x00
    virtual void Release();                                              // vtable +0x04
    void SetRaster(const int* handle, bool setViewport);                 // 0x007c4be0
    void Clear(unsigned flags) const;                                    // 0x007c3c50
    void SetRenderType(int type, int flags);                             // 0x007c3ce0
    void Shutdown();                                                     // 0x007c3ba0
    ~cViewer();                                                          // 0x007c4000
    bool Copy(const cViewer* src, bool a, bool b);                       // 0x007c50b0
};

// ---------------------------------------------------------------------------
// 0x007b77a0: finish/tear down the posted render job.
// ---------------------------------------------------------------------------
struct PostedJob {
    char pad00[0x0c];
    bool bound;                                                          // +0x0c
    cViewer* viewer;                                                     // +0x10
    void* owner;                                                         // +0x14
};

struct RefHolder {
    char pad0[8];
    void* obj;                                                           // +0x08
};
void __fastcall RefHolder_Reset(RefHolder* h);                           // 0x007b64f0

struct JobFinishArg {
    char pad00[8];
    PostedJob* job;                                                      // +0x08
    int pad0c;
    int messageId;                                                       // +0x10
};

struct IPostSink {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void Finish(int a, int b);                                   // +0x14
};
IPostSink* GetPostSink();                                                // 0x0067dda0

struct IMsgServer {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void PostMessage(int id, void* payload, int zero);           // +0x14
};
IMsgServer* MessageServer();                                             // 0x0067dcc0

struct JobTail {
    char pad00[0x14];
    int f14;                                                             // +0x14
    int f18;                                                             // +0x18
    void Finish(JobFinishArg* arg);
};

// @ 0x007b77a0
void JobTail::Finish(JobFinishArg* arg) {
    PostedJob* job = arg->job;
    if (job->bound) {
        if (job->viewer) {
            job->viewer->Shutdown();
            delete job->viewer;
            job->viewer = 0;
        }
        if (job->owner)
            RefHolder_Reset((RefHolder*)job->owner);
        job->bound = false;
    }
    IPostSink* sink = GetPostSink();
    if (f18 != -1)
        sink->Finish(f14, f18);
    int messageId = arg->messageId;
    MessageServer()->PostMessage(messageId, 0, 0);
}

// ---------------------------------------------------------------------------
// 0x007b7530: allocate the thumbnail RTT + viewer wrapper and post the render job.
// ---------------------------------------------------------------------------
struct ViewerHolder;

struct ImageRef {
    void* p;                                                             // +0x00
    void Set(int image);                                                 // 0x00576650
};

struct ViewerHolder {
    virtual void d0();
    virtual void AddRef();                                               // vtable +0x04
    virtual void Release();                                              // vtable +0x08
    int f04;                                                             // +0x04
    ImageRef image;                                                      // +0x08
    cViewer* viewer;                                                     // +0x0c
    int f10;                                                             // +0x10
    int f14;                                                             // +0x14
    ViewerHolder() : f04(0) {
        image.p = 0;
        viewer = 0;
    }
};

struct JobInfoBase {
    virtual void AddRef();                                               // +0x00
    virtual void Release();                                              // +0x04
    virtual void b2();
    virtual void b3();
    virtual int* Build(int zero, void* msg);                             // +0x10
};
struct JobInfoCVS {
    virtual void cv0();
    int cv4;                                                             // +0x08
    JobInfoCVS() { cv4 = 0; }
};
struct JobInfo : JobInfoBase, JobInfoCVS {                               // 0x1c, "Graphics" heap
    bool bound;                                                          // +0x0c
    cViewer* viewer;                                                     // +0x10
    ViewerHolder* owner;                                                 // +0x14
    int arg18;                                                           // +0x18
    JobInfo() {
        bound = false;
        viewer = 0;
        owner = 0;
        arg18 = 0;
    }
    void AttachViewer(ViewerHolder* holder);                             // 0x007b3760
};

struct RenderMsgBase {
    virtual void d0();
    virtual void AddRef();                                               // vtable +0x04
    virtual void Release();                                              // vtable +0x08
    volatile long refs;                                                  // +0x04
    RenderMsgBase() { _InterlockedExchange(&refs, 0); }
};
struct RenderMsg : RenderMsgBase {                                       // 0x20, "Graphics" heap
    JobInfo* job;                                                        // +0x08
    int f0c;
    int arg10;                                                           // +0x10
    int f14;
    int arg18;                                                           // +0x18
    int pad1c;
    RenderMsg() : arg18(0) {}
};

struct MsgBuf {
    int a;                                                               // +0x00
    int b;                                                               // +0x04
    char flag;                                                           // +0x08
    int d;                                                               // +0x0c
    int e;                                                               // +0x10
    int tag;                                                             // +0x14
    RenderMsg* msg;                                                      // +0x18
    int g, h, i, j;                                                      // +0x1c
};

struct RtOut {                                                           // RTT allocation result
    int a, b, c;
};

struct IRtManager {
    virtual void r0();
    virtual void r1();
    virtual void r2();
    virtual void r3();
    virtual RtOut* GetRtt(RtOut* out, int key, int key2, int kind,
                          int a, int b, int c);                          // +0x10
    virtual void r5();
    virtual cViewer* GetViewer(int a, int b);                            // +0x18
    virtual void r7(); virtual void r8(); virtual void r9(); virtual void r10();
    virtual void r11(); virtual void r12(); virtual void r13(); virtual void r14();
    virtual void r15(); virtual void r16(); virtual void r17();
    virtual void SetRttName(int a, int b, const char* name);             // +0x48
};

struct IMsgSink {
    char pad[0x78];
    virtual void Post(void* msg);                                        // +0x78
};
IMsgSink* GetMsgSink();                                                  // 0x0067dd50

struct ThumbnailManager {
    char pad00[0x10];
    cViewer* viewer;                                                     // +0x10
    int rttA;                                                            // +0x14
    int rttB;                                                            // +0x18
    char pad1c[0x10b4 - 0x1c];
    IRtManager* rtManager;                                               // +0x10b4
    void Setup(void* arg);
};

struct SetupArg {
    char pad00[8];
    int imageId;                                                         // +0x08
    int key;                                                             // +0x0c
    cViewer* srcViewer;                                                  // +0x10
    int image;                                                           // +0x14
    int targetId;                                                        // +0x18
};

template <class T> struct SmartP {
    T* mp;
    SmartP(T* p) { mp = p; if (mp) mp->AddRef(); }
    ~SmartP() { if (mp) mp->Release(); }
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
};

// @ 0x007b7530
void ThumbnailManager::Setup(void* arg_) {
    SetupArg* arg = (SetupArg*)arg_;
    SmartP<JobInfo> job(new ("Graphics", 0, 0, 0, 0) JobInfo);
    JobInfo* pJob = job;

    RtOut out;
    RtOut* rtt = rtManager->GetRtt(&out, arg->key, arg->key, 0x15, 0, -1, 0);
    rttA = rtt->a;
    rttB = rtt->b;
    rtManager->SetRttName(rtt->a, rtt->b, "ThumbnailRTT");
    viewer = rtManager->GetViewer(rttA, rttB);

    SmartP<ViewerHolder> holder(new ("Graphics", 0, 0, 0, 0) ViewerHolder);
    cViewer* oldViewer = holder->viewer;
    cViewer* src = arg->srcViewer;
    if (src != oldViewer) {
        if (src)
            src->AddRef();
        holder->viewer = src;
        if (oldViewer)
            oldViewer->Release();
    }
    holder->image.Set(arg->image);
    holder->f10 = arg->imageId;
    holder->f14 = arg->key;
    pJob->AttachViewer(holder);

    SmartP<RenderMsg> msg(new ("Graphics", 0, 0, 0, 0) RenderMsg);
    msg->job = pJob;
    msg->arg10 = arg->targetId;

    MsgBuf buf;
    buf.a = 1;
    buf.b = 0;
    buf.flag = 1;
    buf.d = 0;
    buf.e = 0;
    buf.tag = 0;
    buf.msg = 0;
    buf.g = buf.h = buf.i = buf.j = 0;
    buf.flag = 0;
    buf.msg = msg;
    buf.tag = 0x7b240a0;

    IMsgSink* sink = GetMsgSink();
    sink->Post(pJob->Build(0, &buf));
}
