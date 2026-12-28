// src/game/SPMovie/SPMovieSystem.cpp -- migrated from slice(s) s00fc7430, s00fd90c0, s00fd8190, s00fd71e0 by tools/migrate/rewrite.py
// Object file: SPMovie/SPMovieSystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ec458[];
extern "C" char g_1491730[];
extern "C" char g_14939e4[];
extern "C" char g_14939f4[];
extern "C" char g_1493a28[];   // cMovieSystem vtables (cIMovieSystem, +0x04, +0x08 bases)
extern "C" char g_1493a18[];
extern "C" char g_1493a10[];
extern "C" char g_13eb394[];   // IHandler vtable
extern "C" char g_13f1ab0[];   // cILayer vtable
extern "C" char g_1667bac[];   // empty-string sentinel (+1, +2 are its neighbours)
extern "C" char g_13eb938[];   // +0x04 base vtable
extern "C" char g_1403758[];   // cIJobManager vtable

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern const float kFifteen;                         // 0x014007f4
extern const float gkSettleTime;                     // 0x01486374
extern float const kOne;                             // 0x01485720
extern "C" unsigned int g_pMutexTag[];               // 0x01493900
#include <intrin.h>
#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/Accessor.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/Text/Font.h"
#include "cSPUILayout.h"
#include "EA/Variant.h"
#include "EA/IO/FileStream.h"
#include "EA/Thread/Mutex.h"
#include "EA/EAString.h"
using EA::ArgScript::cArgumentSpec;
struct ResKey;
bool SPKeyFromName(ResKey*, char const*, unsigned int, unsigned int);  // 0x0068d5a0
void operator delete[](void*);  // 0x00f47380
namespace rw { namespace movie {
struct MoviePlayer_s00fc_b210 {  // defined in SPMovie/movieplayer.cpp
    void Decode();  // 0x00fcb490
    void Tick();  // 0x00fcb6e0
    void TickReverse();  // 0x00fcb710
    void Shutdown();  // 0x00fcb740
    void Release();  // 0x00fcb860
    bool PreparePlayer(int);  // 0x00fcb920
}; } }
namespace rw { namespace movie {
class MovieEncoder_Avi {  // defined in SPMovie/movieencoder_avi.cpp
public:
    rw::movie::MovieEncoder_Avi* Ctor(unsigned int);  // 0x00fca2c0
}; } }
struct Vp6Ext {  // defined in SPMovie/_at_00fc0000.cpp
    Vp6Ext* Ctor940(int);  // 0x00fcd940
};
struct Vid {  // defined in SPMovie/videorenderer_rw4.cpp
    Vid* f9680();  // 0x00fd9680
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0

// ---- items of slice s00fd71e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// cMovieSystem's three bases (vtables at +0x00/+0x04/+0x08); the third is the message handler.
struct MovieSystemBase0 { void* mpVtbl; };
struct MovieSystemBase1 { void* mpVtbl; };
struct IMovieMessageHandler { void* mpVtbl; };
struct MovieSystemBases : MovieSystemBase0, MovieSystemBase1, IMovieMessageHandler {};
struct IMessageServer {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0;
    virtual void PostMsg(int a, int b, int c) = 0;   // +0x14
    virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0;
    virtual void v24() = 0; virtual void v28() = 0;
    virtual void RemoveHandler(IMovieMessageHandler* h, int msg, int pri) = 0;  // +0x2c
};
namespace SP {
class cICheatManager {
public:
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void RunCheat(const char* cmd) = 0;       // slot 8
};
}
struct ScreenSize { int mWidth, mHeight; };
struct IHud {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void v18() = 0; virtual const ScreenSize* GetScreenSize() = 0; virtual void v20() = 0;
    virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0;
    virtual void v3c() = 0; virtual void v40() = 0; virtual void v44() = 0;
    virtual void v48() = 0; virtual void AddLayer(void* layer, int id, int flags) = 0;
    virtual void ShowHudMessage(int) = 0;             // +0x50
    virtual void v54() = 0; virtual void v58() = 0;
    virtual void SetLayerFlags(int id, int flags) = 0;   // +0x5c
};
// A two-word feedback handle; {-1, -1} means none.
struct FeedbackId {
    int mLo;
    int mHi;
    FeedbackId() {}
    FeedbackId(int lo, int hi) : mLo(lo), mHi(hi) {}
};
struct IFeedback {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0;
    virtual void PostFeedback1(FeedbackId id) = 0;    // +0x14
    virtual void v18() = 0;
};
struct BlitArgs { int a, b, c, d; };
struct IMovieSystemMethods {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0;
    virtual bool IsPlaying() = 0;                      // +0x14
    virtual void v18() = 0; virtual void v1c() = 0;
    virtual void PauseMovie() = 0;                     // +0x20
};
struct IVideoOps {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0;
    virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
    virtual void v30() = 0; virtual void v34() = 0;
    virtual void Blit(const BlitArgs&) = 0;           // +0x38
    virtual void Blit2(const BlitArgs&) = 0;          // +0x3c
};
struct IAudioSystem {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0;
    virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
    virtual void v30() = 0; virtual void v34() = 0;
    virtual void v38_set(int) = 0;
    virtual void v3c() = 0;
    virtual void v40_call(int, int) = 0;
    virtual void v44() = 0;
    virtual void v48_call(int, void*) = 0;
    virtual void v4c_call(int, void*, int) = 0;
    virtual void v50() = 0; virtual void v54() = 0;
    virtual void v58() = 0;
    virtual void v5c() = 0; virtual void v60() = 0;
};
struct IUILayoutObj {
    virtual void v00_AddRef() = 0;
    virtual void v04_Release() = 0;
    virtual void v08_Release0() = 0;
    virtual void v0c() = 0;
    // cSPUILayout's retail vtable has only 4 slots (dtor/AddRef/Release/GetRefCount): Init and the constructor are
    // plain non-virtual members, so retail calls them directly (0x008120d0 / 0x00810000), not through the vtable.
    void Init(const void* key, bool, int);             // 0x008120d0
};
// Resource objects released by Shutdown: [0]=Release(int), [4]=Close(), [8]=Stop().
struct IMovieResource {
    virtual void Release(bool b) = 0;                  // +0x00
    virtual void Close() = 0;                          // +0x04
    virtual void Stop() = 0;                           // +0x08
};
// UI layout node whose child has a direct non-virtual Shutdown(uint) method.
struct UILayoutChild {
};
struct UILayoutBox {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    void* mField4;               // +0x04
    void* mField8;               // +0x08
    void* mChild;                // +0x0c
};
// A packed dword at +0x324 whose second byte is a flag.
struct Field324 {
    uint8_t mPad324;             // +0x324
    bool    mField325;           // +0x325
    uint8_t mPad326[2];          // +0x326
};
struct IWindowCtl {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0;
    virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0;
    virtual void v3c() = 0; virtual void v40() = 0;
    virtual void v44_call(int) = 0;                    // +0x44
};
struct EAMutex {
    uint32_t mData[0xc];
    void Construct(void* params, bool b);              // 0x009222a0 (thiscall)
};
struct EAFileStream {
    uint8_t mData[0x228];
};
// Node of the intrusive packet list whose head is embedded at cMovieSystem+0x31c.
struct PacketNode {
    PacketNode* mpNext;          // +0x00
    PacketNode* mpPrev;          // +0x04
    void*       mpPayload;       // +0x08 (owned packet data; absent on the head)
};
void EAMutex_ctor(void* p, int, int);              // 0x009222a0
void EAMutex_dtor(void* p);                        // 0x00922130
void EAMutex_Lock(void* p, void* tag);             // 0x009221b0
void EAMutex_Unlock(void* p);                      // 0x00922270
// The movie stream header the player keeps at +0xb8.
struct MovieStreamInfo {
    char mPad00[0x34];
    int  mFrameCount;            // +0x34
};
struct MoviePlayer {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0;
    virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
    virtual void v30() = 0; virtual void v34() = 0;
    virtual bool IsPlaying() = 0;                      // +0x38
    virtual void v3c() = 0;
    bool CanPlay();                                    // 0x00fcb470
    void Render();                                     // 0x00fcb5e0
    void Kill();                                       // 0x00fcb740
    void Shutdown();                                   // 0x00fcb860

    char             mPad04[0xb4];
    MovieStreamInfo* mpStreamInfo;                      // +0xb8
    char             mPadBc[0x34];
    float            mFrameRate;                        // +0xf0
};
// cMovieSystem's bases and members; each base and member restores or releases itself in the destructor.
class cMovieSystem;
struct MovieSystemRoot0 { virtual void v00(); ~MovieSystemRoot0() {} };
struct MovieLayerRoot { virtual void v00(); ~MovieLayerRoot() {} };
struct MovieLayer : MovieLayerRoot { MovieLayer() {} };
struct MovieHandlerBase { virtual void v00(); MovieHandlerBase() {} ~MovieHandlerBase() {} };
struct MovieFlag { bool mbValue; MovieFlag() : mbValue(false) {} };
struct MoviePlayerPtr {
    MoviePlayer* mpObject;
    MoviePlayerPtr() : mpObject(0) {}
    MoviePlayer* operator->() const { return mpObject; }
    operator MoviePlayer*() const { return mpObject; }
};
struct MovieEncoderPtr {
    IVideoOps* mpObject;
    MovieEncoderPtr(IVideoOps* p = 0) : mpObject(p) {}
    operator IVideoOps*() const { return mpObject; }
};
struct MovieLetterboxPtr {
    UILayoutBox* mpObject;
    MovieLetterboxPtr(UILayoutBox* p = 0) : mpObject(p) {}
    ~MovieLetterboxPtr() { if (mpObject) ((IUILayoutObj*)mpObject)->v04_Release(); }
    operator UILayoutBox*() const { return mpObject; }
};
template <class T> struct MovieString {
    T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator;
    MovieString() : mpBegin((T*)g_1667bac), mpEnd(mpBegin), mpCapacity(mpBegin + 1) {}
    ~MovieString() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};
struct MoviePacketList {
    PacketNode* mpNext; PacketNode* mpPrev;
    MoviePacketList() { mpNext = (PacketNode*)this; mpPrev = (PacketNode*)this; }
    ~MoviePacketList() {
        PacketNode* head = (PacketNode*)this;
        PacketNode* n = head->mpNext;
        while (n != head) {
            PacketNode* cur = n;
            n = n->mpNext;
            operator delete[](cur);
        }
    }
};
class cMovieSystem : public MovieSystemRoot0, public MovieLayer, public MovieHandlerBase {
public:
    EA::Text::Font* mVideoDecoder;         // +0x0c
    void* mVideoOps;             // +0x10
    void* mAudioDecoder;         // +0x14
    void* mAudioRenderer;        // +0x18
    void* mpMaterial;            // +0x1c
    MovieFlag mFlag20;           // +0x20
    void* mSlots[4];             // +0x24 (slot 2 is the movie player)
    MoviePlayerPtr mPlayer;      // +0x34
    int mField38;                // +0x38
    float mFadeInTime;           // +0x3c
    float mFadeOutTime;          // +0x40
    float mField44;              // +0x44
    float mField48;              // +0x48
    bool mField4c;               // +0x4c
    bool mField4d;               // +0x4d
    MovieString<char> mField50;  // +0x50
    float mField60;              // +0x60
    void* mField64;              // +0x64
    void* mField68;              // +0x68
    uint32_t mField6c;           // +0x6c (draw-thread lock word)
    EA::Thread::Mutex mRecordMutex; // +0x70
    bool mRecording;             // +0xa0
    bool mFieldA1;               // +0xa1
    MovieString<wchar_t> mFieldA4; // +0xa4
    MovieEncoderPtr mRecorder;   // +0xb4
    int mWidth;                  // +0xb8 (the recording settings, a MovieSettings)
    int mHeight;                 // +0xbc
    float mFps;                  // +0xc0
    float mTime;                 // +0xc4
    float mQuality;              // +0xc8
    bool mAudio;                 // +0xcc
    bool mExcludeUI;             // +0xcd
    bool mFieldCe;               // +0xce
    EA::IO::FileStream mRecordStream;  // +0xd0
    int mField2fc;               // +0x2fc
    int mCapturedFrames;         // +0x300
    FeedbackId mFeedback;        // +0x304 (passed to IFeedback by value)
    void* mField30c;             // +0x30c
    float mField310;             // +0x310
    float mField314;             // +0x314
    MovieLetterboxPtr mLetterbox; // +0x318
    MoviePacketList mPacketList; // +0x31c
    Field324 mField324;          // +0x324
    int mField328;               // +0x328
    bool mField32c;              // +0x32c
    bool mField32d;              // +0x32d

    char OnMovieMsg(int msg, int);                   // 0x00fd74f0
    bool MovieIsPlaying();                           // 0x00fd75a0
    char PauseMovie2();                              // 0x00fd7610
    int RecordFrames(int nFrames);                   // 0x00fd7660
    bool Shutdown();                                 // 0x00fd7800
    bool StopMovie();                                // 0x00fd79e0
    void* GetSomething();                            // 0x00fd7a90
    cMovieSystem();                                  // 0x00fd7b30
    ~cMovieSystem();                                 // 0x00fd7cd0
    void StopRecordingMovie(unsigned int dtMs);      // 0x00fd7d80
    bool EndRecording();                             // 0x00fd7f80
    bool RecordMovie(const wchar_t* path, const struct MovieSettings& settings);   // 0x00fd8190
};
struct cMovieLetterbox {
    void* mpInterfaceTable;          // +0x00
    void* mpRefCountTable;           // +0x04
    int mnRefCount;                  // +0x08
    IUILayoutObj* mpLayout;          // +0x0c
    void Init();                    // 0x00fd7750
    cMovieLetterbox* Construct();    // 0x00fd7ab0, returns the initialized receiver
};
typedef char MovieLetterboxSize[(sizeof(cMovieLetterbox) == 0x10) ? 1 : -1];
inline IMessageServer* MsgServer() { return (IMessageServer*)SP::MessageServer(); }
extern "C" IHud*           Renderer_0067dd50() throw(...);                      // 0x0067dd50
extern "C" IFeedback*      GraphicsSystem_0067dda0() throw(...);                      // 0x0067dda0
extern "C" IAudioSystem*   GetSystemAT() throw(...);              // 0x00a206f0
void            FileStream_ctor(void* p, int);       // 0x00931da0
void            FileStream_dtor(void* p);            // 0x00931e70
extern const float kFifteen;                         // 0x014007f4
extern const float gkSettleTime;                     // 0x01486374
extern float const kOne;                             // 0x01485720
extern "C" unsigned int g_pMutexTag[];               // 0x01493900
// ---- items of slice s00fd71e0 end

// ---- items of slice s00fd8190 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_defaultCameraRaster;                         // 0x015d0838
extern void* g_spMemPool;                                   // 0x016c8b44
extern void* g_appProperties;                               // 0x015fd918
typedef void  (__thiscall *F0)(void*);
typedef void  (__thiscall *F1)(void*, int);
typedef void  (__thiscall *F2)(void*, int, int);
typedef void  (__thiscall *F3)(void*, int, int, int);
typedef void  (__thiscall *Fv)(void*, void*);
typedef void  (__thiscall *Fvv)(void*, void*, void*);
typedef int   (__thiscall *Fi0)(void*);
typedef void* (__thiscall *Fp0)(void*);
typedef void* (__thiscall *Fp1)(void*, int);
typedef void* (__thiscall *Fp7)(void*, int, int, int, int, int, int, int);
typedef int   (__thiscall *Fi2)(void*, int, int);
typedef void  (__thiscall *Ff1)(void*, float);
typedef int   (__thiscall *Fi4)(void*, int, int, int, int);
typedef void  (__thiscall *WAppendFn)(void*, const wchar_t*);
static inline void** Vt(void* o) { return *(void***)o; }
void* SP_GetSaveArea(unsigned int key);                     // 0x006b1f90
extern "C" wchar_t* FUN_009309b0(wchar_t* out, const wchar_t* name, const wchar_t* folder, int) throw(...);   // 0x009309b0
void  MemPool_Free(void* thisp, void* p);                   // 0x009276c0
struct MovieEncoderAvi {
};
// Pool the recorder hands unused audio buffers back to (BindPool, thiscall Free).
struct BindPool {
    void Free(void* p);                                     // 0x009276c0
};
struct cSPMemPool {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
    void* LockedAlloc(unsigned int, int, int, int, int, int);  // 0x009289f0
};
extern BindPool* g_spBindPool;                              // 0x016c8b44
extern "C" char g_13ebb38[];                                // EASTL allocator name
// eastl::list<int> node and sentinel.
struct PacketListNode {
    PacketListNode* mpNext;     // +0x00
    PacketListNode* mpPrev;     // +0x04
    int             mValue;     // +0x08
};
struct PacketList {
    PacketListNode* mpNext;     // +0x00
    PacketListNode* mpPrev;     // +0x04
};
// The audio encoder the recorder submits sample descriptions to (slot +0x38).
struct AudioPacketDesc { int mType, mSampleRate, mChannels, mBlockSize, mData; };
struct IAudioEncoderSink {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0;
    virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
    virtual void v30() = 0; virtual void v34() = 0;
    virtual void Submit(AudioPacketDesc* desc) = 0;   // +0x38
};
namespace rw { namespace movie { class MoviePlayer; } }
class cMovieSystem_s00fd_8190 {
public:
    void* mBases[3];            // +0x00
    void* mDataCallback;        // +0x0c
    void* mAudioCallback;       // +0x10
    void* mAudioStreamFilter;   // +0x14
    void* mVideoFilter;         // +0x18
    void* mSubtitleFilter;      // +0x1c
    bool  mAudioStarted;        // +0x20
    int   mFilterKeys[4];       // +0x24
    rw::movie::MoviePlayer* mPlayer;  // +0x34
    int   mPlayParams[6];       // +0x38
    char* mPath[4];             // +0x50 (BasicString8)
    float mPlayTime;            // +0x60
    void* mVideoEncoder;        // +0x64
    void* mAudioRenderer;       // +0x68
    char  mPad6c[4];            // +0x6c
    char  mRecordMutex[0x30];   // +0x70
    bool  mRecording;           // +0xa0
    bool  mFieldA1;             // +0xa1
    char  mPadA2[2];
    char  mPathString[0x10];    // +0xa4
    void* mpRecorder;           // +0xb4
    int   mWidth;               // +0xb8
    int   mHeight;              // +0xbc
    float mFps;                 // +0xc0
    float mTime;                // +0xc4
    float mQuality;             // +0xc8
    bool  mAudio;               // +0xcc
    bool  mExcludeUI;           // +0xcd
    char  mPadCe[2];
    char  mRecordStream[0x228]; // +0xd0
    int   mField2f8;            // +0x2f8
    int   mField2fc;            // +0x2fc
    int   mCapturedFrames;      // +0x300
    int   mField304;            // +0x304
    int   mField308;            // +0x308
    void* mFramePixels;         // +0x30c
    float mField310;            // +0x310
    float mField314;            // +0x314
    void* mLetterbox;           // +0x318
    PacketList mPackets;        // +0x31c (eastl::list<int> sentinel)
    char  mPad324[4];
    int   mAudioSampleRate;     // +0x328
    bool  mPaused;              // +0x32c

    void SubmitFrame(int param);                    // 0x00fd86f0
    bool PlayMovie(int movieKey, int* pParams);         // 0x00fd87c0
};
struct cCommandBase {
    void** vtbl;            // +0x00
    void*  mParser;         // +0x04
    int    mRefCount;       // +0x08
    char   mPad0c[4];
    cCommandBase();                                             // 0x0083c800
};
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" void Output_00841000(EA::ArgScript::cIParser* parser, const char* format, ...);  // 0x00841000
bool  PropList_Lookup(void* list, const void* name, void** out); // 0x0041e8d0
// recording settings; the same struct sits at cMovieSystem+0xb8. Defaults are literals (15 fps, quality 0.8):
// compiler constants can't alias the stores, which lets cl hoist the fps load like retail.
struct MovieSettings {
    int   mWidth;               // +0x00
    int   mHeight;              // +0x04
    float mFps;                 // +0x08
    float mTime;                // +0x0c
    float mQuality;             // +0x10
    bool  mField14;             // +0x14
    bool  mField15;             // +0x15
    bool  mField16;             // +0x16
    MovieSettings()
        : mWidth(0x140), mHeight(0xf0), mFps(15.0f), mTime(0.0f), mQuality(0.8f),
          mField14(true), mField15(false), mField16(true) {}
};
struct MovieRecordState {
    void* mpFieldE0;            // +0x00
    float mFieldE4;             // +0x04
    float mFieldE8;             // +0x08
    float mFieldEc;             // +0x0c
    float mFieldF0;             // +0x10
    bool  mFieldF4;             // +0x14
    bool  mFieldF5;             // +0x15
    MovieRecordState()
    {
        mFieldE4 = 0.0f;
        mFieldE8 = 0.0f;
        mFieldEc = 0.0f;
        mFieldF0 = 0.0f;
        mpFieldE0 = 0;
        mFieldF4 = false;
        mFieldF5 = true;
    }
};
// Commands of the movie system, by vtable slot.
struct MovieKey { uint32_t mInstance, mType, mGroup; MovieKey() : mInstance(0), mType(0), mGroup(0) {} };
struct MovieCommands {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual bool Play(const MovieKey& key, const MovieRecordState& state);           // +0x10
    virtual bool IsPlaying(); virtual void Pause(); virtual void Resume(); virtual void Stop();   // +0x14..+0x20
    virtual void v24(); virtual void v28();
    virtual void Record(const wchar_t* name, const MovieSettings& settings);         // +0x2c
    virtual bool IsRecording(); virtual const wchar_t* GetRecordName(); virtual void StopRecording();   // +0x30..+0x38
};
// The wide copy of a movie's name.
struct MovieName {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator;
    ~MovieName() { if (((char*)mpCapacity - (char*)mpBegin & ~1) > 2 && mpBegin) operator delete[](mpBegin); }
    const wchar_t* c_str() const { return mpBegin; }
};
struct MovieProperties {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(uint32_t id, EA::Variant** property);                   // +0x24
};
inline bool GetMovieProperty(MovieProperties& list, uint32_t id, float& value) { EA::Variant* p; if (list.GetProperty(id, &p) && p->mTypeId == 13) { value = *p->GetFloat(); return true; } return false; }
inline bool GetMovieProperty(MovieProperties& list, uint32_t id, int& value) { EA::Variant* p; if (list.GetProperty(id, &p) && p->mTypeId == 10) { value = *p->GetUint32(); return true; } return false; }
inline bool GetMovieProperty(MovieProperties& list, uint32_t id, bool& value) { EA::Variant* p; if (list.GetProperty(id, &p) && p->mTypeId == 1) { value = *p->GetBool(); return true; } return false; }
inline bool IsOptionOn(const cArgumentSpec& spec, int option) { return ((spec.mFlags >> option) & 1) != 0; }
extern "C" char g_1493c24[];   // cMovieCheat vtable
struct cMovieCheatBase : cCommandBase {
    cMovieCheatBase() { vtbl = (void**)g_1493c24; }
};
class cMovieCheat : public cMovieCheatBase {
public:
    MovieCommands* mpOwner;     // +0x10
    cArgumentSpec mSpec;        // +0x14
    const char* mpRecordName;   // +0xdc
    MovieRecordState mState;    // +0xe0
    MovieSettings mSettings;    // +0xf8

    cMovieCheat(void* pOwner);                                  // 0x00fd8c40
    void Execute(EA::ArgScript::cArguments* arguments);         // 0x00fd8d80
};
// What RecordMovie sets up: the video and audio encoders, the .avi writer and the texture the frames are drawn to.
void NoOp();                                                 // 0x00c2e4e0
extern const char kMovieWriterErrorTag[];                    // 0x01493a70
struct AudioFormatInfo { char mPad00[0xc0]; float mSampleRate; };
extern AudioFormatInfo* g_pAudioFormatInfo;                  // 0x016e61a8
struct MovieScreenRaster { char mPad00[0xc]; unsigned short mWidth, mHeight; };
struct MovieRecordPath { MovieRecordPath& operator=(const wchar_t* path); };   // 0x005c3d90, eastl's wide string
struct ISaveAreaFolder {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int GetFolderID();                                           // +0x28
};
struct IMovieVideoEncoder {
    virtual void v00();
    virtual void Init(void* allocator);                                  // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20();
    virtual void SetWidth(int width);                                    // +0x24
    virtual void v28();
    virtual void SetHeight(int height);                                  // +0x2c
    virtual void v30();
    virtual void SetFrameRate(float fps);                                // +0x34
    virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetQuality(int quality);                                // +0x44
};
struct IMovieAudioEncoder {
    virtual void v00();
    virtual void Init(void* allocator);                                  // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20();
    virtual void SetSampleRate(uint32_t rate);                           // +0x24
    virtual void v28();
    virtual void SetChannels(int channels);                              // +0x2c
};
struct IMovieWriter {
    virtual void v00();
    virtual void Init(void* allocator);                                  // +0x04
    virtual void v08();
    virtual void Start();                                                // +0x0c
    virtual void v10();
    virtual void SetErrorCallback(void* callback, const void* context);  // +0x14
    virtual void v18();
    virtual void SetWriteCallback(void* callback, void* stream);         // +0x1c
    virtual void v20();
    virtual void SetVideoEncoder(IMovieVideoEncoder* encoder);           // +0x24
    virtual void v28();
    virtual void SetAudioEncoder(IMovieAudioEncoder* encoder);           // +0x2c
};
struct IFrameTextures {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual FeedbackId Create(int width, int height, int format, int, int, int); // +0x10
};
struct IMovieLayers {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void AddLayer(MovieLayer* layer, int id, int);               // +0x4c
};
struct RecordLock {
    EA::Thread::Mutex& mMutex;
    __forceinline RecordLock(EA::Thread::Mutex& mutex) : mMutex(mutex) { mMutex.Lock(g_pMutexTag[0]); }
    __forceinline ~RecordLock() { mMutex.Unlock(); }
};
// ---- items of slice s00fd8190 end

// ---- items of slice s00fd90c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float DAT_014007f4 = 15.0f;
extern void* DAT_016f4b10;
typedef unsigned char  u8;
typedef unsigned int   u32;
extern u32   DAT_01493980;
extern u32   DAT_01493990;
extern "C" const char kGraphicsAllocTag[];  // 0x013eb8a4 "Graphics"
extern "C" const char kAppZoneName[];       // 0x013ebc58 "App"
void* rw_atom_singleton_get();                       // 0x011e58c0
void* filesys_create(void*);                         // 0x011e5cd0
struct RequestDesc {  // defined in RenderWare/_at_011e0000.cpp
    RequestDesc* init(unsigned int, unsigned int);   // 0x011e64a0
};
namespace rw { namespace movie {
struct VideoEncoder_Jpeg {  // defined in SPMovie/videoencoder_jpeg.cpp
    VideoEncoder_Jpeg();                             // 0x00fcde80
}; } }
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }  // 0x016e61a8
void* __cdecl  FUN_00d06400();                       // 0x00d06400
struct Ext {
    Ext* init();                              // 0x00fd95e0 ctor
    void  FUN_011ef880(void*);                // 0x011ef880
    void* FUN_00576650(void*);                // GetImageResource (0x00576650)
    void* FUN_00ae9390();                     // 0x00ae9390 -> char
    void  FUN_00e190c0(int);                  // 0x00e190c0
    void* FUN_00e18c70(void*);                // 0x00e18c70 -> char
    int   FUN_00bb9ae0();                     // 0x00bb9ae0
    void* FUN_00b1fdb0();                     // GetAvatar
    void  FUN_00d00a10(void*, int);           // returns float
    void* FUN_01040820();                     // returns float
    void* FUN_00c8b770();                     // cStar::GetSolarSystem
    void  FUN_00c86c70();                     // cSolarSystem::ActivateGraphics
    void  FUN_01034b90();                     // 0x01034b90
    void  FUN_00d06400();                     // 0x00d06400
    char  FUN_00d09660();                     // 0x00d09660 -> char
    void  FUN_01067b60();                     // 0x01067b60
};
static inline Ext* E(void* p) { return (Ext*)p; }
static inline void** VTP(void* o) { return *(void***)o; }
struct MovieSys {
    u8 raw[0x400];
    bool Init();
};
// ---- items of slice s00fd90c0 end

// ---- items of slice s00fc7430 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vtbl { void* p[64]; };
typedef int  (__thiscall* FnInt)(void*);
struct AudioSamples {
  int mTag;        // +0x00
  int mRate;       // +0x04
  int mChannels;   // +0x08
  int mBits;       // +0x0c
  int mCount;      // +0x10
};
struct StreamA {
  Vtbl* mpVtable;      // +0x00
  void* mpField04;     // +0x04
  void* mpCallback08;  // +0x08
  void* mpErrorCb0c;   // +0x0c
  void* mpField10;     // +0x10
  int   mStreamHandle; // +0x14
  int   mField18;      // +0x18
  int   mField1c;      // +0x1c

  StreamA(void* arg);            // 0x00fc7dd0
  void  Shutdown();              // 0x00fc7ce0
  void  SetStreamTapHandle(void* stream, int requestId); // 0x00fc7d20
  int   FUN_00fc7e60();          // 0x00fc7e60
  unsigned FUN_00fc7e90();       // 0x00fc7e90
  unsigned FUN_00fc7eb0();       // 0x00fc7eb0
  void  FUN_00fc7ec0(AudioSamples* samples); // 0x00fc7ec0
};
struct StreamB {  // defined in SPMovie/_at_00fc0000.cpp
  StreamB();                     // 0x00fc8080
};
struct StreamC {
  Vtbl* mpVtable;      // +0x00
  int   mField04;      // +0x04
  int   mField08;      // +0x08
  int   mField0c;      // +0x0c
  int   mField10;      // +0x10
  int   mField14;      // +0x14
  int   mField18;      // +0x18
  int   mField1c;      // +0x1c

  StreamC();                     // 0x00fc7f30
};
// ---- items of slice s00fc7430 end

// @ 0x00fc7e60
int StreamA::FUN_00fc7e60()
{
  return ((FnInt)mpVtable->p[15])(this) * mField1c * mField18;
}

// @ 0x00fc7e90
unsigned StreamA::FUN_00fc7e90()
{
  return (unsigned)(((FnInt)mpVtable->p[15])(this) * mField1c) >> 3;
}

// @ 0x00fc7eb0
unsigned StreamA::FUN_00fc7eb0()
{
  return (unsigned)((FnInt)mpVtable->p[13])(this) >> 2;
}

// @ 0x00fc7ec0
void StreamA::FUN_00fc7ec0(AudioSamples* samples)
{
  if (samples->mTag == 1 && samples->mRate == mField18 &&
      samples->mChannels == mField1c) {
    unsigned size = (unsigned)(((FnInt)mpVtable->p[15])(this) *
                               samples->mBits * samples->mChannels) >> 3;
    if (mpCallback08 != 0) {
      ((void (__cdecl*)(int, unsigned, void*))mpCallback08)(
          samples->mCount, size, mpField10);
      return;
    }
  } else if (mpErrorCb0c != 0) {
    ((void (__cdecl*)(const char*, int))mpErrorCb0c)(
        "AudioEncoder_Pcm: the supplied AudioSamples object has the wrong sampling properties.",
        mStreamHandle);
  }
}


#include "SP/cViewer.h"
#include "rw/graphics/EmbeddedState.h"
struct IDirect3DSurface9;
struct D3DUnknown_00fd7260 {
    virtual long __stdcall QueryInterface(const void* id, void** out);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct D3DTexture_00fd7260 {
    virtual void __stdcall D00(); virtual void __stdcall D04(); virtual void __stdcall D08(); virtual void __stdcall D0c(); virtual void __stdcall D10(); virtual void __stdcall D14(); virtual void __stdcall D18(); virtual void __stdcall D1c(); virtual void __stdcall D20(); virtual void __stdcall D24(); virtual void __stdcall D28(); virtual void __stdcall D2c(); virtual void __stdcall D30(); virtual void __stdcall D34(); virtual void __stdcall D38(); virtual void __stdcall D3c(); virtual void __stdcall D40(); virtual void __stdcall D44();
    virtual long __stdcall GetSurfaceLevel(unsigned level, D3DUnknown_00fd7260** out);      // +0x48
};
struct D3DDevice_00fd7260 {
    virtual void __stdcall D00(); virtual void __stdcall D04(); virtual void __stdcall D08(); virtual void __stdcall D0c(); virtual void __stdcall D10(); virtual void __stdcall D14(); virtual void __stdcall D18(); virtual void __stdcall D1c(); virtual void __stdcall D20(); virtual void __stdcall D24(); virtual void __stdcall D28(); virtual void __stdcall D2c(); virtual void __stdcall D30(); virtual void __stdcall D34(); virtual void __stdcall D38(); virtual void __stdcall D3c(); virtual void __stdcall D40(); virtual void __stdcall D44();
    virtual long __stdcall GetBackBuffer(unsigned chain, unsigned index, int type, D3DUnknown_00fd7260** out);   // +0x48
    virtual void __stdcall D4c(); virtual void __stdcall D50(); virtual void __stdcall D54(); virtual void __stdcall D58(); virtual void __stdcall D5c(); virtual void __stdcall D60(); virtual void __stdcall D64(); virtual void __stdcall D68(); virtual void __stdcall D6c(); virtual void __stdcall D70(); virtual void __stdcall D74(); virtual void __stdcall D78(); virtual void __stdcall D7c(); virtual void __stdcall D80(); virtual void __stdcall D84();
    virtual long __stdcall StretchRect(D3DUnknown_00fd7260* source, const void* from, D3DUnknown_00fd7260* dest, const void* to, int filter);   // +0x88
};
struct IDirect3DDevice9;
extern IDirect3DDevice9* g_d3dDevice;                                   // 0x016f89d0
namespace rw { namespace graphics {
struct RasterReceiver {
    bool FillSpriteTexture(void* dst, unsigned int rowHint, unsigned int level);   // 0x011f0440
}; } }
struct MovieRaster_00fd7260 {                  // rw::graphics::Raster
    char                 pad00[8];
    D3DTexture_00fd7260* mTexture;             // +0x08
    unsigned short       mWidth;               // +0x0c
    unsigned short       mHeight;              // +0x0e
};
struct MovieTargetID_00fd7260 { int mPage, mAllocation; };
namespace SP { class cIGraphicsSystem; extern "C" cIGraphicsSystem* GraphicsSystem_0067dda0(); }   // 0x0067dda0
struct IMovieTargets_00fd7260 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual MovieRaster_00fd7260* GetRaster(MovieTargetID_00fd7260 id);    // +0x18
};
struct MovieColor_00fd7260 {                   // RwRGBARealTag
    float red, green, blue, alpha;
    MovieColor_00fd7260(float r, float g, float b, float a) : red(r), green(g), blue(b), alpha(a) {}
};
struct MovieMaterial_00fd7260 { void* mShader; rw::graphics::EmbeddedState* mState; };
struct MoviePlayerView_00fd7260 {
    char             pad00[0xb4];
    unsigned int     mTotalFrames;             // +0xb4
    MovieStreamInfo* mpStreamInfo;             // +0xb8
    char             padbc[0xf0 - 0xbc];
    float            mFrameRate;               // +0xf0
    unsigned FrameCount() const { return mpStreamInfo ? mpStreamInfo->mFrameCount : 0; }
};
// The movie system as its layer interface sees it: every offset is 4 less than in cMovieSystem.
struct MovieLayer_00fd7260 {
    char             pad00[0xc];
    EA::Text::Font*  mVideoRenderer;           // +0x0c
    char             pad10[0x20 - 0x10];
    MovieMaterial_00fd7260* mMaterials[4];     // +0x20
    MoviePlayer*     mPlayer;                  // +0x30
    int              mMaterial;                // +0x34
    char             pad38[4];
    float            mFadeInTime;              // +0x3c
    float            mFadeOutTime;             // +0x40
    char             pad44[5];
    bool             mClear;                   // +0x49
    char             pad4a[0x5c - 0x4a];
    float            mTime;                    // +0x5c
    char             pad60[0x6c - 0x60];
    char             mRecordMutex[0x30];       // +0x6c, an EA::Thread::Mutex
    EA::Thread::Mutex& RecordMutex() { return *(EA::Thread::Mutex*)mRecordMutex; }
    bool             mRecording;               // +0x9c
    char             pad9d[0xb4 - 0x9d];
    int              mWidth;                   // +0xb4
    int              mHeight;                  // +0xb8
    char             padbc[0xc9 - 0xbc];
    bool             mExcludeUI;               // +0xc9
    char             padca[0x2f8 - 0xca];
    int              mCapturedFrames;          // +0x2f8
    int              pad2fc;
    MovieTargetID_00fd7260 mTarget;            // +0x300
    void*            mPixels;                  // +0x308
    char             pad30c[0x328 - 0x30c];
    bool             mAnnounced;               // +0x328
    void DrawLayer(int flags, int layer, SP::cViewer** viewers, void* stats);   // 0x00fd7260
};
// @ 0x00fd7260
// Draws the movie with its fades and, while recording, keeps a copy of what is on the screen.
void MovieLayer_00fd7260::DrawLayer(int flags, int layer, SP::cViewer** viewers, void* stats)
{
    if (mPlayer) {
        if (!mAnnounced) {
            mAnnounced = true;
            MsgServer()->PostMsg(0x49731a9, 0, 0);
        }
        if (!mPlayer->CanPlay()) {
            ((rw::movie::MoviePlayer_s00fc_b210*)mPlayer)->Decode();
            MovieColor_00fd7260 color(1.0f, 1.0f, 1.0f, 1.0f);
            if (mFadeInTime > 0.0f)
                color.alpha = SseClamp01(mTime / mFadeInTime);
            const float fadeOut = mFadeOutTime;
            if (fadeOut > 0.0f) {
                const MoviePlayerView_00fd7260* const player = (const MoviePlayerView_00fd7260*)mPlayer;
                const unsigned total = player->mTotalFrames;
                color.alpha *= SseClamp01((float)(total - player->FrameCount() - 1) / player->mFrameRate / fadeOut);
            }
            if (mClear)
                viewers[0]->Clear(7);
            mMaterials[mMaterial]->mState->SetMaterialColor(*(const RwRGBARealTag*)&color);
            if (viewers[0]->BeginUpdate()) {
                mVideoRenderer->EA::Text::Font::SetUserData(stats);
                mPlayer->Render();
                mVideoRenderer->EA::Text::Font::SetUserData(0);
                viewers[0]->EndUpdate();
            }
        }
    }
    RecordMutex().Lock(*g_pMutexTag);
    if (mRecording && (mExcludeUI || layer == 0x25)) {
        MovieRaster_00fd7260* raster;
        MovieRaster_00fd7260* const screen = (MovieRaster_00fd7260*)g_defaultCameraRaster;
        if (screen->mWidth != mWidth || screen->mHeight != mHeight) {
            raster = ((IMovieTargets_00fd7260*)SP::GraphicsSystem_0067dda0())->GetRaster(mTarget);
            D3DTexture_00fd7260* const texture = raster->mTexture;
            D3DUnknown_00fd7260* source;
            D3DUnknown_00fd7260* dest;
            ((D3DDevice_00fd7260*)g_d3dDevice)->GetBackBuffer(0, 0, 0, &source);
            texture->GetSurfaceLevel(0, &dest);
            ((D3DDevice_00fd7260*)g_d3dDevice)->StretchRect(source, 0, dest, 0, 2);
            source->Release();
            dest->Release();
        } else {
            raster = screen;
        }
        ((rw::graphics::RasterReceiver*)raster)->FillSpriteTexture(mPixels, mWidth * mHeight * 4, 0);
        ++mCapturedFrames;
    }
    RecordMutex().Unlock();
}

// @ 0x00fd74f0
char cMovieSystem::OnMovieMsg(int msg, int)
{
    switch ((unsigned)msg) {
    case 0x1ee1008:
    case 0x1ee100f:
    case 0x44edd9a: {
        MoviePlayer* pl = (MoviePlayer*)mSlots[2];
        if (pl != 0 && !mField324.mField325) {
            ((rw::movie::MoviePlayer_s00fc_b210*)pl)->Tick();
            mField324.mField325 = 1;
        }
        return 1;
    }
    case 0x1ee100e:
    case 0x44edd9c: {
        MoviePlayer* pl = (MoviePlayer*)mSlots[2];
        if (pl != 0 && mField324.mField325) {
            ((rw::movie::MoviePlayer_s00fc_b210*)pl)->TickReverse();
            mField324.mField325 = 0;
        }
        return 1;
    }
    }
    return 0;
}

// @ 0x00fd75a0
bool cMovieSystem::MovieIsPlaying()
{
    if (((IMovieSystemMethods*)this)->IsPlaying()) {
        float t = mField48;
        if (!(0.0f > t)) {
            MovieStreamInfo* info = mPlayer->mpStreamInfo;
            int n = (info != 0) ? info->mFrameCount : 0;
            if ((float)n / mPlayer->mFrameRate >= t) {
                MsgServer()->PostMsg(0x61d72de, 0, 0);
                ((IMovieSystemMethods*)this)->PauseMovie();
            }
            return true;
        }
    }
    return false;
}

// @ 0x00fd7610
char cMovieSystem::PauseMovie2()
{
    if (!((IMovieSystemMethods*)this)->IsPlaying())
        return 0;
    MsgServer()->PostMsg(0x61d72de, 0, 0);
    ((IMovieSystemMethods*)this)->PauseMovie();
    return 1;
}

// @ 0x00fd7660
int cMovieSystem::RecordFrames(int nFrames)
{
    EAMutex* mx = (EAMutex*)&mRecordMutex;
    ((EA::Thread::Mutex*)mx)->Lock(g_pMutexTag[0]);
    if (mField2fc != 0) {
        BlitArgs args;
        args.a = 3;
        args.b = mWidth;
        args.c = mHeight;
        args.d = (int)(intptr_t)mField30c;
        int count = nFrames;
        if ((float)count > mFps)
            count = SseRoundToInt(mFps);
        if (count > 0) {
            int n = count;
            do {
                ((IVideoOps*)mRecorder)->Blit2(args);
                ++mCapturedFrames;
            } while (--n != 0);
        }
        mField2fc = 0;
        ((EA::Thread::Mutex*)mx)->Unlock();
        return count;
    }
    ((EA::Thread::Mutex*)mx)->Unlock();
    return 0;
}

// @ 0x00fd7730
void FUN_00fd7730(int a, IWindowCtl* w)
{
    if (w != 0)
        w->v44_call(a);
}

// @ 0x00fd7750
void cMovieLetterbox::Init()
{
    char* p = (char*)this;
    void* obj = operator new[](0x18, "Simulator", 0, 0, 0, 0);
    if (obj != 0)
        obj = new (obj) cSPUILayout();
    else
        obj = 0;
    void* old = *(void**)(p + 0xc);
    if (obj != old) {
        if (obj != 0)
            ((IUILayoutObj*)obj)->v04_Release();
        *(void**)(p + 0xc) = obj;
        if (old != 0)
            ((IUILayoutObj*)old)->v08_Release0();
    }
    EA::ResourceMan::Key key;
    key.mInstance = 0x2edff72d;
    key.mType = 0x510a95b;
    key.mGroup = 0x40464100;
    ((cSPUILayout*)*(void**)(p + 0xc))->Init(key, true, 0x5b598fa);
}

// @ 0x00fd7800
bool cMovieSystem::Shutdown()
{
    MovieSystemBases* self = (MovieSystemBases*)this;
    MsgServer()->RemoveHandler(self, 0x1ee1008, -0x270f);
    MsgServer()->RemoveHandler(self, 0x1ee100e, -0x270f);
    MsgServer()->RemoveHandler(self, 0x1ee100f, -0x270f);
    MsgServer()->RemoveHandler(self, 0x44edd9a, -0x270f);
    MsgServer()->RemoveHandler(self, 0x44edd9c, -0x270f);
    UILayoutBox* lb = (UILayoutBox*)mLetterbox;
    if (lb != 0) {
        UILayoutChild* child = (UILayoutChild*)lb->mChild;
        if (child != 0) {
            ((cSPUILayout*)child)->Shutdown(1);
            IMovieResource* child2 = (IMovieResource*)lb->mChild;
            if (child2 != 0) {
                lb->mChild = 0;
                child2->Stop();
            }
        }
        IMovieResource* lb2 = (IMovieResource*)mLetterbox.mpObject;
        if (lb2 != 0) {
            mLetterbox = 0;
            lb2->Close();
        }
    }
    SP::CheatManager()->RunCheat("movie");
    ((IWindowCtl*)this)->v20();
    ((IWindowCtl*)this)->v38();
    IAudioSystem* au = GetSystemAT();
    if (au != 0)
        au->v60();
    if (mVideoDecoder != 0) {
        ((IMovieResource*)mVideoDecoder)->Release(true);
        mVideoDecoder = 0;
        if (mVideoOps != 0)
            ((IMovieResource*)mVideoOps)->Release(true);
        mVideoOps = 0;
        if (mAudioDecoder != 0)
            ((IMovieResource*)mAudioDecoder)->Release(true);
        mAudioDecoder = 0;
    }
    if (mAudioRenderer != 0) {
        ((IMovieResource*)mAudioRenderer)->Release(true);
        mAudioRenderer = 0;
        if (mpMaterial != 0)
            ((IMovieResource*)mpMaterial)->Release(true);
        mpMaterial = 0;
    }
    if (mField64 != 0) {
        ((IMovieResource*)mField64)->Stop();
        if (mField64 != 0)
            ((IMovieResource*)mField64)->Release(true);
        mField64 = 0;
    }
    if (mField68 != 0) {
        ((IMovieResource*)mField68)->Stop();
        if (mField68 != 0)
            ((IMovieResource*)mField68)->Release(true);
        mField68 = 0;
    }
    return true;
}

// @ 0x00fd79e0
int FUN_011330f0();                                   // 0x011330f0

bool cMovieSystem::StopMovie()
{
    if (mPlayer != 0) {
        if (!mRecording || !mExcludeUI)
            Renderer_0067dd50()->ShowHudMessage(0x1b);
        if (mFlag20.mbValue && GetSystemAT() != 0)
            FUN_011330f0();
        ((rw::movie::MoviePlayer_s00fc_b210*)mPlayer.mpObject)->Shutdown();
        if (MoviePlayer* pl = mPlayer) {
            ((rw::movie::MoviePlayer_s00fc_b210*)pl)->Release();
            operator delete[](pl);
        }
        mPlayer.mpObject = 0;
        mField60 = 0.0f;
        if (UILayoutBox* lb = mLetterbox)
            ((cSPUILayout*)lb->mChild)->SetVisibility(false);
        MsgServer()->PostMsg(0x49731ad, 0, 0);
        return true;
    }
    return false;
}

// @ 0x00fd7a90
void* cMovieSystem::GetSomething()
{
    char* p = (char*)this;
    if (*(bool*)(p + 0xa0))
        return *(void**)(p + 0xa4);
    return 0;
}

// @ 0x00fd7ab0
cMovieLetterbox* cMovieLetterbox::Construct()
{
    mpRefCountTable = (void*)g_13ec458;
    mnRefCount = 0;
    _ReadWriteBarrier();
    mpInterfaceTable = (void*)g_14939f4;
    mpRefCountTable = (void*)g_14939e4;
    mpLayout = 0;
    return this;
}

// @ 0x00fd7b30
cMovieSystem::cMovieSystem()
    : mVideoDecoder(0), mVideoOps(0), mAudioDecoder(0), mAudioRenderer(0), mpMaterial(0), mField38(0),
      mFadeInTime(0.0f), mFadeOutTime(0.0f), mField44(0.0f), mField48(0.0f), mField4c(false), mField4d(true),
      mField60(0.0f), mField64(0), mField68(0), mRecording(false), mFieldA1(true), mWidth(0x140), mHeight(0xf0),
      mFps(15.0f), mTime(0.0f), mQuality(0.8f), mAudio(true), mExcludeUI(false), mFieldCe(true),
      mRecordStream((const char*)0), mField2fc(0), mCapturedFrames(0), mFeedback(-1, -1), mField30c(0),
      mField310(0.0f), mField314(0.0f), mField328(0x5622), mField32c(false), mField32d(false)
{
    memset(mSlots, 0, sizeof(mSlots));
}

// @ 0x00fd7cd0
cMovieSystem::~cMovieSystem()
{
}

// @ 0x00fd7d80
// The movie system's own vtable as this body calls it (+0x20 PauseMovie, +0x38 stops the recording).
struct IMovieSystemRecord_s00fd7d80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void PauseMovie();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void StopRecording();
};
extern const float g_13f9428;                        // 0x013f9428

void cMovieSystem::StopRecordingMovie(unsigned int dtMs)
{
    if (dtMs > 100)
        dtMs = 100;
    if (MoviePlayer* pl = mPlayer) {
        mField60 = (float)dtMs * g_13f9428 + mField60;
        if (pl->CanPlay())
            ((IMovieSystemRecord_s00fd7d80*)this)->PauseMovie();
    }
    if (!mRecording)
        return;
    EA::Thread::Mutex* mx = &mRecordMutex;
    mx->Lock(g_pMutexTag[0]);
    IAudioSystem* au = GetSystemAT();
    while (mPacketList.mpNext != (PacketNode*)&mPacketList && au != 0) {
        PacketNode* n = mPacketList.mpPrev;
        int payload = (int)n->mpPayload;
        n->mpPrev->mpNext = n->mpNext;
        n->mpNext->mpPrev = n->mpPrev;
        operator delete[](n);
        au->v38_set(0x4640907);
        au->v40_call(0x4501144, 0x52de7b41);
        au->v4c_call(0x4501150, &payload, 4);
        au->v48_call(0x45705b8, (void*)FUN_00fd7730);
        au->v48_call(0x45706c7, this);
        au->v58();
    }
    mx->Unlock();
    float dt = (float)dtMs;
    float frame = mFps * g_13f9428 * dt + mField314;
    mField310 = dt * g_13f9428 + mField310;
    mField314 = frame;
    if (frame >= 1.0f) {
        float f = frame;
        int n = RecordFrames(SseFloorToInt(f));
        mField314 = mField314 - (float)n;
    }
    float t = mTime;
    if (t > 0.0f && t < mField310) {
        ((IMovieSystemRecord_s00fd7d80*)this)->StopRecording();
        MsgServer()->PostMsg(0x62ff415, 0, 0);
    }
}

// @ 0x00fd7f80
bool cMovieSystem::EndRecording()
{
    EAMutex* mx = (EAMutex*)&mRecordMutex;
    ((EA::Thread::Mutex*)mx)->Lock(g_pMutexTag[0]);
    if (mRecording) {
        if (!mExcludeUI)
            Renderer_0067dd50()->ShowHudMessage(0x25);
        else if (mPlayer == 0)
            Renderer_0067dd50()->ShowHudMessage(0x1b);
        mField310 = 0.0f;
        ((IVideoOps*)mRecorder)->v10();
        ((IVideoOps*)&mRecordStream)->v18();
        ((IVideoOps*)mField64)->v08();
        IFeedback* fb = GraphicsSystem_0067dda0();
        fb->PostFeedback1(mFeedback);
        mFeedback = FeedbackId(-1, -1);
        operator delete[](mField30c);
        mField30c = 0;
        IAudioSystem* au = GetSystemAT();
        if (mAudio && au != 0) {
            ((IVideoOps*)mField68)->v08();
            au->v38_set(0x4503efa);
            au->v40_call(0x4501144, 0x52de7b41);
            au->v58();
        }
        if (mRecorder != 0) {
            ((IMovieResource*)mRecorder.mpObject)->Stop();
            if (mRecorder != 0)
                ((IMovieResource*)mRecorder.mpObject)->Release(true);
            mRecorder = 0;
        }
        PacketNode* head = (PacketNode*)&mPacketList;
        while (head->mpNext != head) {
            PacketNode* n = mPacketList.mpPrev;
            void* payload = n->mpPayload;
            n->mpPrev->mpNext = n->mpNext;
            n->mpNext->mpPrev = n->mpPrev;
            operator delete[](n);
            operator delete[](payload);
        }
        mRecording = false;
        ((EA::Thread::Mutex*)mx)->Unlock();
        MsgServer()->PostMsg(0x62ff414, 0, 0);
        ((EA::Thread::Mutex*)mx)->Lock(g_pMutexTag[0]);
        ((EA::Thread::Mutex*)mx)->Unlock();
        return true;
    }
    ((EA::Thread::Mutex*)mx)->Unlock();
    return false;
}

void FUN_00fd71e0(int, int, int, int, struct IInputHandler_s00fd71e0*);   // 0x00fd71e0

// Starts recording to <path>.avi in the movies folder.
// @ 0x00fd8190
bool cMovieSystem::RecordMovie(const wchar_t* path, const MovieSettings& settings)
{
    if (mRecording || !mFieldA1)
        return false;

    RecordLock lock(mRecordMutex);
    wchar_t file[260];
    if (!FUN_009309b0(file, path, (const wchar_t*)((ISaveAreaFolder*)SP_GetSaveArea(0x011ac197))->GetFolderID(), 4))
        return false;
    const uint32_t length = wcslen(file);
    if (length < 255)
        wcscpy(file + length, L".avi");

    mRecordStream.SetPath(file);
    if (mRecordStream.Open(2, 2, 7, 0)) {
        (MovieSettings&)mWidth = settings;
        if (settings.mField16) {   // keep the screen's proportions
            const MovieScreenRaster* const screen = (MovieScreenRaster*)g_defaultCameraRaster;
            const int screenHeight = screen->mHeight;
            const int screenWidth = screen->mWidth;
            const int a = settings.mHeight * screenWidth;
            const int b = settings.mWidth * screenHeight;
            if (a < b)
                mWidth = a / screenHeight;
            else if (a > b)
                mHeight = b / screenWidth;
        }

        ((IMovieVideoEncoder*)mField64)->SetQuality(SseRoundToInt(mQuality * 10000.0f));
        ((IMovieVideoEncoder*)mField64)->SetFrameRate(mFps);
        ((IMovieVideoEncoder*)mField64)->SetWidth(mWidth);
        ((IMovieVideoEncoder*)mField64)->SetHeight(mHeight);
        ((IMovieVideoEncoder*)mField64)->Init(EA::Trace::GetDefaultAllocatorX());

        void* const memory = operator new[](0x74, "Graphics", 0, 0, 0, 0);
        mRecorder = (IVideoOps*)(memory ? ((rw::movie::MovieEncoder_Avi*)memory)->Ctor(0x4000) : 0);
        ((IMovieWriter*)mRecorder.mpObject)->SetWriteCallback((void*)&FUN_00fd71e0, &mRecordStream);
        ((IMovieWriter*)mRecorder.mpObject)->SetErrorCallback((void*)&NoOp, kMovieWriterErrorTag);
        ((IMovieWriter*)mRecorder.mpObject)->SetVideoEncoder((IMovieVideoEncoder*)mField64);

        if (mAudio) {
            IAudioSystem* const audio = GetSystemAT();
            if (audio) {
                uint32_t& sampleRate = (uint32_t&)mField328;
                if (g_pAudioFormatInfo) {
                    sampleRate = (uint32_t)g_pAudioFormatInfo->mSampleRate;
                    if (sampleRate > 22050)
                        sampleRate >>= 1;
                }

                void* buffers[200];
                for (uint32_t i = 0; i < 200; ++i)
                    buffers[i] = ((cSPMemPool*)g_spBindPool)->LockedAlloc(0x800, 0, 0, 0, 0, 0);

                audio->v38_set(0x04640907);
                audio->v40_call(0x04501144, 0x52de7b41);
                audio->v4c_call(0x04501150, buffers, sizeof(buffers));
                audio->v48_call(0x045705b8, (void*)&FUN_00fd7730);
                audio->v48_call(0x045706c7, this);
                audio->v58();
                audio->v38_set(0x045010e7);
                audio->v40_call(0x04501144, 0x52de7b41);
                audio->v40_call(0x04502374, 0x800);
                audio->v40_call(0x04597e49, sampleRate);
                audio->v48_call(0x045705b8, (void*)&FUN_00fd7730);
                audio->v48_call(0x045706c7, this);
                audio->v58();

                ((IMovieAudioEncoder*)mField68)->Init(EA::Trace::GetDefaultAllocatorX());
                ((IMovieAudioEncoder*)mField68)->SetSampleRate(sampleRate);
                ((IMovieAudioEncoder*)mField68)->SetChannels(2);
                ((IMovieWriter*)mRecorder.mpObject)->SetAudioEncoder((IMovieAudioEncoder*)mField68);
            }
        }
        ((IMovieWriter*)mRecorder.mpObject)->Init(EA::Trace::GetDefaultAllocatorX());

        mFeedback = ((IFrameTextures*)GraphicsSystem_0067dda0())->Create(mWidth, mHeight, 0x15, 0, -1, 0);
        mField30c = operator new[](mHeight * mWidth * 4, "Graphics", 0, 0, 0, 0);
        mCapturedFrames = 0;
        mField2fc = 0;
        ((IMovieWriter*)mRecorder.mpObject)->Start();
        mField310 = 0.0f;
        mField314 = 1.0f;
        mField2fc = 0;
        mRecording = true;
        (MovieRecordPath&)mFieldA4 = path;

        if (!mExcludeUI)
            ((IMovieLayers*)Renderer_0067dd50())->AddLayer(this, 0x25, 0);
        else if (!mPlayer)
            ((IMovieLayers*)Renderer_0067dd50())->AddLayer(this, 0x1b, 0);

        // The listeners run without the lock.
        mRecordMutex.Unlock();
        MsgServer()->PostMsg(0x062ff413, 0, 0);
        mRecordMutex.Lock(g_pMutexTag[0]);
        return true;
    }
    return false;
}

// @ 0x00fd86f0
void cMovieSystem_s00fd_8190::SubmitFrame(int param)
{
    char* mx = mRecordMutex;
    ((EA::Thread::Mutex*)mx)->Lock(g_pMutexTag[0]);
    if (mRecording) {
        AudioPacketDesc desc;
        desc.mType = 1;
        desc.mSampleRate = mAudioSampleRate;
        desc.mChannels = 2;
        desc.mBlockSize = 0x200;
        desc.mData = param;
        ((IAudioEncoderSink*)mpRecorder)->Submit(&desc);

        PacketList* list = &mPackets;
        PacketListNode* node = (PacketListNode*)operator new[](sizeof(PacketListNode), "EASTL", 0, 0,
                                                             (char const*)((int)g_13ebb38), 0xd1);
        int* value = &node->mValue;
        if (value != 0)
            *value = param;
        node->mpNext = (PacketListNode*)list;
        node->mpPrev = list->mpPrev;
        list->mpPrev->mpNext = node;
        list->mpPrev = node;
    } else {
        g_spBindPool->Free((void*)param);
    }
    ((EA::Thread::Mutex*)mx)->Unlock();
}

struct BasicString8;
BasicString8* StrSprintf(BasicString8* text, const char* format, ...);                        // 0x00472fe0
int  Snd9_System_Init(int);                                                                   // 0x01133120
void FUN_01133250();                                                                          // 0x01133250
bool FUN_00fc8300(unsigned int* p);                                                           // 0x00fc8300
uint8_t FUN_00fc8330(uint32_t* p);                                                            // 0x00fc8330
bool IsMChunk(const char* tag);                                                               // 0x00fc8620
unsigned __cdecl AVIStreamerParseFunc(unsigned* data, unsigned size, unsigned a2, unsigned a3,
                                      bool (__cdecl* cb)(unsigned*, unsigned), unsigned ctx, unsigned* out);  // 0x00fc81f0
struct ICoreAllocator;
namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* p);   // 0x00b5f950
struct RetailFxPrimitive_s00fc_cdd0 { void SetKey(int key); };                                // 0x00fccdd0
namespace rw { namespace movie {
struct ChunkTracker;
int  ValidateChunk(const int* header, unsigned int size, unsigned int type, ChunkTracker* tracker,
                   bool (*callback)(const int*, void*), void* context, unsigned int* consumed);   // 0x00fc85b0
bool IsSCChunk(const char* data);                                                             // 0x00fc8640
class MoviePlayer {  // defined in SPMovie/movieplayer.cpp
public:
    char mPad00[0xac];
    unsigned int mWidth;                                                                      // +0xac
    unsigned int mHeight;                                                                     // +0xb0
    MoviePlayer* Ctor(ICoreAllocator* allocator);                                             // 0x00fca720
    void SetStreamerParseFunc(void* func);                                                    // 0x00fca950
    void SetStreamerVideoFilterFunc(void* func);                                              // 0x00fca970
    void SetStreamerAudioFilterFunc(void* func);                                              // 0x00fca990
    void SetDataCallback(void* callback);                                                     // 0x00fca9b0
    void SetVideoFilter(void* filter);                                                        // 0x00fca9d0
    void SetAudioCallback(void* callback);                                                    // 0x00fca9f0
    void SetStreamerSubtitleFilter(void* filter);                                             // 0x00fcaa10
    void SetAudioStreamFilter(void* filter);                                                  // 0x00fcaa40
    int  ConfigureVideo(const char* path, unsigned int sizeLo, unsigned int sizeHi,
                        unsigned int offsetLo, unsigned int offsetHi);                        // 0x00fcaa70
    void OpenFiles(unsigned int bufferSize, int flags);                                       // 0x00fcab70
    void SetVideoPositionX(float x);                                                          // 0x00fcb150
    void SetVideoPositionY(float y);                                                          // 0x00fcb180
    void SetVideoScaleX(float scale);                                                         // 0x00fcb1b0
    void SetVideoScaleY(float scale);                                                         // 0x00fcb1e0
}; } }
struct MovieInfo_fd87c0 { int mWidth, mHeight, mPad, mCompressed; };
struct IMovieRecord_fd87c0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual int GetFormat();                         // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual const wchar_t* GetFolder();              // +0x28
    virtual void v2c(); virtual void v30();
    virtual bool OpenEntry(int key, int a, int b, int c, int d, MovieInfo_fd87c0* info);   // +0x34
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual bool GetFileName(int key, wchar_t* name);   // +0x64
};
struct IResourceManager_fd87c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual IMovieRecord_fd87c0* FindDatabase(int key);   // +0x58
};
struct PlayParams_fd87c0 {
    int   mFilter;
    float mScale;
    int   mPad08[2];
    int   mPad10;
    bool  mShowLetterbox;                            // +0x14
    bool  mClearScreen;                              // +0x15
};
static __forceinline const float& Min_fd87c0(const float& a, const float& b) { return b < a ? b : a; }

// @ 0x00fd87c0
bool cMovieSystem_s00fd_8190::PlayMovie(int movieKey, int* pParams)
{
    if (!mPlayer) {
    IMovieRecord_fd87c0* const record = ((IResourceManager_fd87c0*)SP::ResourceManager())->FindDatabase(movieKey);
    if (!record)
        return false;

    int width, height;
    if (record->GetFormat() == 0x34728492) {
        wchar_t name[0x104];
        if (!record->GetFileName(movieKey, name))
            return false;
        StrSprintf((BasicString8*)mPath, "%ls%ls", record->GetFolder(), name);
        width = 0;
        height = 0;
    } else {
        MovieInfo_fd87c0 info;
        if (!record->OpenEntry(movieKey, 0, 1, 6, 1, &info) || info.mCompressed != 0)
            return false;
        width = info.mWidth;
        height = info.mHeight;
        StrSprintf((BasicString8*)mPath, "%ls", record->GetFolder());
    }

    void* const allocator = EA::Trace::GetDefaultAllocatorX();
    rw::movie::MoviePlayer* const memory = (rw::movie::MoviePlayer*)new ("Graphics", 0, 0, 0, 0) char[0x248];
    mPlayer = memory ? memory->Ctor((ICoreAllocator*)allocator) : 0;

    const int type = ((int*)movieKey)[1];
    if (type == 0x41e19be) {
        mPlayer->SetStreamerParseFunc(&AVIStreamerParseFunc);
        mPlayer->SetStreamerVideoFilterFunc(&FUN_00fc8300);
        mPlayer->SetStreamerAudioFilterFunc(&FUN_00fc8330);
    } else if (type == 0x376840d7) {
        mPlayer->SetStreamerParseFunc(&rw::movie::ValidateChunk);
        mPlayer->SetStreamerVideoFilterFunc(&IsMChunk);
        mPlayer->SetStreamerAudioFilterFunc(&rw::movie::IsSCChunk);
        if (GetSystemAT()) {
            Snd9_System_Init(0);
            FUN_01133250();
            mAudioStarted = true;
            mPlayer->SetVideoFilter(mVideoFilter);
            mPlayer->SetStreamerSubtitleFilter(mSubtitleFilter);
        }
    } else {
        return false;
    }
    mPlayer->SetDataCallback(mDataCallback);
    mPlayer->SetAudioCallback(mAudioCallback);
    mPlayer->SetAudioStreamFilter(mAudioStreamFilter);

    const char* const path = mPath[0];
    if ((mPlayer->*(int (rw::movie::MoviePlayer::*)(const char*, __int64, __int64))&rw::movie::MoviePlayer::ConfigureVideo)(path, width, height) != 0) {
        ((rw::movie::MoviePlayer_s00fc_b210*)mPlayer)->Shutdown();
        rw::movie::MoviePlayer* const player = mPlayer;
        if (player) {
            ((rw::movie::MoviePlayer_s00fc_b210*)player)->Release();
            operator delete[](player);
        }
        mPlayer = 0;
        return false;
    }
    mPlayer->OpenFiles(0x400000, 0);
    if (!((rw::movie::MoviePlayer_s00fc_b210*)mPlayer)->PreparePlayer(1)) {
        ((rw::movie::MoviePlayer_s00fc_b210*)mPlayer)->Shutdown();
        rw::movie::MoviePlayer* const player = mPlayer;
        if (player) {
            ((rw::movie::MoviePlayer_s00fc_b210*)player)->Release();
            operator delete[](player);
        }
        mPlayer = 0;
        return false;
    }

    PlayParams_fd87c0& params = *(PlayParams_fd87c0*)mPlayParams;
    if (params.mScale > 0.0f) {
        mPlayer->SetVideoScaleX(params.mScale);
        mPlayer->SetVideoScaleY(params.mScale);
    } else {
        const ScreenSize* const screen = Renderer_0067dd50()->GetScreenSize();
        const float scaleY = (float)screen->mHeight / (float)mPlayer->mHeight;
        const float scaleX = (float)screen->mWidth / (float)mPlayer->mWidth;
        const float scale = Min_fd87c0(scaleX, scaleY);
        mPlayer->SetVideoScaleX(scale);
        mPlayer->SetVideoScaleY(scale);
        mPlayer->SetVideoPositionX(SseMaxZero((float)screen->mWidth - (float)mPlayer->mWidth * scale) * 0.5f);
        mPlayer->SetVideoPositionY(SseMaxZero((float)screen->mHeight - (float)mPlayer->mHeight * scale) * 0.5f);
    }

    params = *(const PlayParams_fd87c0*)pParams;
    if (params.mShowLetterbox) {
        if (!mLetterbox) {
            cMovieLetterbox* const letterbox = (cMovieLetterbox*)new ("App", 0, 0, 0, 0) char[0x10];
            *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)&mLetterbox =
                (EA::UTFWinControls::IWinText*)(letterbox ? letterbox->Construct() : 0);
        }
        if (mLetterbox) {
            ((cMovieLetterbox*)mLetterbox)->Init();
            ((cSPUILayout*)((cMovieLetterbox*)mLetterbox)->mpLayout)->SetVisibility(true);
        }
    }
    ((RetailFxPrimitive_s00fc_cdd0*)mAudioCallback)->SetKey(mFilterKeys[params.mFilter]);
    Renderer_0067dd50()->AddLayer(&(MovieSystemBase1&)*(MovieSystemBases*)this, 0x1b, 0);
    if (params.mClearScreen)
        Renderer_0067dd50()->SetLayerFlags(0x1b, 2);
    mPlayTime = 0.0f;
    mPaused = false;
    return true;
    }
    return false;
}

// @ 0x00fd8c40
cMovieCheat::cMovieCheat(void* pOwner)
    : mpOwner((MovieCommands*)pOwner), mSpec(1)
{

    mSpec.ConstructSpec(
        "Movie cheat",
        "-record^ <name:cstring> [<time:float>]",
        0, &mpRecordName, &mSettings.mTime,
        "Record movie. Either give a time, or run 'movie' again with no arguments to stop.",
        "-size <width:int> <height:int>", &mSettings.mWidth, &mSettings.mHeight,
        "Set size for recorded movie",
        "-quality <float>", &mSettings.mQuality,
        "Set quality for recorded movie, 0-1",
        "-fps <float>", &mSettings.mFps,
        "Set FPS for recorded movie",
        "-noUI^", 4, "Don't record UI",
        "-noAudio^", 3, "Don't record audio",
        "-noCrop^", 6, "Don't crop capture size to be same aspect as source",
        0);
}

// @ 0x00fd8d80
void cMovieCheat::Execute(EA::ArgScript::cArguments* arguments)
{
    mpRecordName = 0;
    mState.mFieldE4 = 0.0f;
    mState.mFieldF0 = 0.0f;
    if (MovieProperties* const properties = (MovieProperties*)g_appProperties) {
        GetMovieProperty(*properties, 0x456f974, mSettings.mTime);
        GetMovieProperty(*properties, 0x456f975, mSettings.mWidth);
        GetMovieProperty(*properties, 0x456f976, mSettings.mHeight);
        GetMovieProperty(*properties, 0x456f977, mSettings.mFps);
        GetMovieProperty(*properties, 0x456f978, mSettings.mQuality);
        GetMovieProperty(*properties, 0x456f979, mSettings.mField14);
        GetMovieProperty(*properties, 0x456f97a, mSettings.mField15);
    }
    mSpec.Parse(arguments, (EA::ArgScript::cIParser*)mParser);
    mState.mFieldEc = mState.mFieldE8;
    if (IsOptionOn(mSpec, 0)) {
        mSettings.mField14 = !IsOptionOn(mSpec, 3);
        mSettings.mField15 = IsOptionOn(mSpec, 4);
        mSettings.mField16 = !IsOptionOn(mSpec, 6);
        MovieName name;
        mpOwner->Record(EA::ConvertToString16((eastl::string16*)&name, mpRecordName, (size_t)-1)->c_str(), mSettings);
    } else if (IsOptionOn(mSpec, 1)) {
        mpOwner->Pause();
    } else if (IsOptionOn(mSpec, 2)) {
        mpOwner->Resume();
    } else {
        if (mpOwner->IsRecording()) {
            Output_00841000((EA::ArgScript::cIParser*)mParser, "Stopped recording %ls", mpOwner->GetRecordName());
            mpOwner->StopRecording();
        }
        if (mpOwner->IsPlaying()) {
            mpOwner->Stop();
            Output_00841000((EA::ArgScript::cIParser*)mParser, "Stopped playing movie");
        }
        if (mpRecordName) {
            mState.mFieldF5 = IsOptionOn(mSpec, 5);
            mState.mFieldF4 = IsOptionOn(mSpec, 7);
            MovieKey key;
            SPKeyFromName((ResKey*)&key, mpRecordName, 0, 0);
            if (!mpOwner->Play(key, mState))
                Output_00841000((EA::ArgScript::cIParser*)mParser, "couldn't start movie");
        }
    }
}
namespace SP { class cIMaterialManager; }
namespace SP { SP::cIMaterialManager * MaterialManager(); }
namespace SP { class cICheatManager; }
namespace SP { SP::cICheatManager * CheatManager(); }
extern "C" void* GetDefaultAllocatorX();
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void * rw_atom_singleton_get();
void * filesys_create(void *);

struct S1_00fd90c0;
struct il2c_vc0_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(int);
};
struct il2c_vc3_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
struct il2c_vc4_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int);
};
struct il2c_gm5_s00fd90c0 { void m(unsigned int); };
typedef void (il2c_gm5_s00fd90c0::*il2c_gp5_s00fd90c0)(unsigned int);
struct il2c_vc6_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
struct il2c_vc7_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int);
};
struct il2c_vc8_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int, int, int);
};
struct il2c_vc9_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc10_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc11_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc12_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc13_s00fd90c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebc58[];
extern "C" unsigned char g_01493980[];
extern "C" unsigned char g_01493990[];
extern "C" unsigned char g_014939dc[];
extern "C" int g_016e61a8;
extern "C" int g_016f4b10;
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00fc7dd0_s00fd90c0 { int FUN_00fc7dd0(unsigned int); };
struct C_00fc8080_s00fd90c0 { int FUN_00fc8080(); };
struct C_00fcd940_s00fd90c0 { int FUN_00fcd940(unsigned int); };
struct C_00fcde80_s00fd90c0 { S1_00fd90c0* FUN_00fcde80(); };
struct C_00fd8c40_s00fd90c0 { int FUN_00fd8c40(unsigned int); };
struct C_00fd95e0_s00fd90c0 { int FUN_00fd95e0(); };
struct C_00fd9680_s00fd90c0 { int FUN_00fd9680(); };
struct S1_00fd90c0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(float);
};
struct S2_00fd90c0 {
    char pad_0[192];
    float f_c0;
};
struct B1_00fd90c0 {
    int m[4];
};
// @ 0x00fd90c0
bool MovieSys::Init()
{
    int r1;
    int r2;
    int r3;
    int r4;
    int r5;
    S1_00fd90c0* obj1;
    int buf1[2];
    int n1;
    int r6;
    int t1003 = (int)this;
    ((il2c_vc0_s00fd90c0*)(int)SP::MaterialManager())->s11(4, (int)g_01493980, t1003 + 36);
    C_00fcd940_s00fd90c0* obj2 = (C_00fcd940_s00fd90c0*)(int)operator new[](32, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
    if (obj2 != 0) {
        r1 = (int)((Vp6Ext*)obj2)->Ctor940(4);
    } else {
        r1 = 0;
    }
    *(volatile int*)((char*)t1003 + 0xc) = r1;
    C_00fd9680_s00fd90c0* obj3 = (C_00fd9680_s00fd90c0*)(int)operator new[](60, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
    if (obj3 != 0) {
        r2 = (int)((Vid*)obj3)->f9680();
    } else {
        r2 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x10) = r2;
    C_00fc7dd0_s00fd90c0* obj4 = (C_00fc7dd0_s00fd90c0*)(int)operator new[](28, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
    if (obj4 != 0) {
        r3 = (int)&((StreamA*)obj4)->StreamA::StreamA((void *)((int)GetDefaultAllocatorX()));
    } else {
        r3 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x18) = r3;
    C_00fc8080_s00fd90c0* obj5 = (C_00fc8080_s00fd90c0*)(int)operator new[](36, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
    if (obj5 != 0) {
        r4 = (int)&((StreamB*)obj5)->StreamB::StreamB();
    } else {
        r4 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x1c) = r4;
    C_00fd95e0_s00fd90c0* obj6 = (C_00fd95e0_s00fd90c0*)(int)operator new[](12, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
    if (obj6 != 0) {
        r5 = (int)((Ext*)obj6)->init();
    } else {
        r5 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x14) = r5;
    if (g_016f4b10 == 0) {
        B1_00fd90c0 n2;
        ((RequestDesc*)&n2)->init(0, (int)rw_atom_singleton_get());
        filesys_create((void *)(&n2.m));
    }
    C_00fcde80_s00fd90c0* obj7 = (C_00fcde80_s00fd90c0*)(int)operator new[](60, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
    if (obj7 != 0) {
        obj1 = (S1_00fd90c0*)&((rw::movie::VideoEncoder_Jpeg*)obj7)->rw::movie::VideoEncoder_Jpeg::VideoEncoder_Jpeg();
    } else {
        obj1 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x64) = (int)obj1;
    obj1->v13(15.0f);
    ((il2c_vc2_s00fd90c0*)*(int*)((char*)t1003 + 0x64))->s17(9000);
    ((il2c_vc3_s00fd90c0*)*(int*)((char*)t1003 + 0x64))->s9(320);
    ((il2c_vc4_s00fd90c0*)*(int*)((char*)t1003 + 0x64))->s11(240);
    S2_00fd90c0* obj8 = (S2_00fd90c0*)g_016e61a8;
    if (obj8 != 0) {
        int n3 = (unsigned int)obj8->f_c0;
        *(volatile int*)((char*)t1003 + 0x328) = n3;
        if ((unsigned int)n3 > 22050) {
            *(volatile int*)((char*)t1003 + 0x328) = (int)((unsigned int)n3 >> 1);
        }
    }
    int r7 = (int)operator new[](32, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
    if (r7 != 0) {
        ((StreamC*)r7)->StreamC::StreamC();
        *(volatile int*)r7 = (int)g_01493990;
        n1 = r7;
    } else {
        n1 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x68) = n1;
    int t1110 = *(int*)n1 + 4;
    (((il2c_gm5_s00fd90c0*)(((int)(*(int*)((char*)t1003 + 104)))))->*(*(il2c_gp5_s00fd90c0*)&(*(int*)t1110)))((unsigned int)((int)GetDefaultAllocatorX()));
    ((il2c_vc6_s00fd90c0*)*(int*)((char*)t1003 + 0x68))->s9(*(int*)((char*)t1003 + 0x328));
    ((il2c_vc7_s00fd90c0*)*(int*)((char*)t1003 + 0x68))->s11(2);
    C_00fd8c40_s00fd90c0* obj9 = (C_00fd8c40_s00fd90c0*)(int)operator new[](272, (char const *)g_013ebc58, 0, 0, (char const *)0, 0);
    if (obj9 != 0) {
        r6 = (int)&((cMovieCheat*)obj9)->cMovieCheat::cMovieCheat((void *)t1003);
    } else {
        r6 = 0;
    }
    ((il2c_vc8_s00fd90c0*)(int)SP::CheatManager())->s6((int)g_014939dc, r6, 0);
    int n4 = t1003 + 8;
    ((il2c_vc9_s00fd90c0*)FUN_0067dcc0())->s9(n4, 32378888);
    ((il2c_vc10_s00fd90c0*)FUN_0067dcc0())->s9(n4, 32378894);
    ((il2c_vc11_s00fd90c0*)FUN_0067dcc0())->s9(n4, 32378895);
    ((il2c_vc12_s00fd90c0*)FUN_0067dcc0())->s9(n4, 72277402);
    ((il2c_vc13_s00fd90c0*)FUN_0067dcc0())->s9(n4, 72277404);
    return true;
}

