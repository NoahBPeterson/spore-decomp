// src/game/SPEngine/SPGraphicsRTTCapture.cpp -- SP::cRTTCapture, the render-to-texture captures.
// The rest of the class is still in _at_00760000.cpp.  Retail keeps the exception state around each layer group's constructor
// (0x00760c00); cl drops it in an object file that also defines that constructor.

#include "game/types.h"
#include <intrin.h>
#include <new>
#include "EA/Allocator/GlobalOperators.h"
#include "EA/AutoRefCount.h"
#include "EA/Messaging/MessageBasicRC.h"
#include "EA/Messaging/Server.h"
#include "SP/Accessor.h"
#include "SP/cIApp.h"
#include "SP/cLayerInfo.h"
#include "SP/cRTTCapture.h"
#include "SP/cRenderJobInfo.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cViewer.h"
#include "cSPColorRGBA.h"

namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }                // 0x0067dd40
extern "C" void* __cdecl Renderer_0067dd50() throw(...);                                    // 0x0067dd50
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}

inline EA::Messaging::IMessageRC::IMessageRC() {}
inline EA::Messaging::MessageRC::MessageRC() {}
inline EA::Messaging::IMessageRC::~IMessageRC() {}
inline EA::Messaging::MessageRC::~MessageRC() {}
inline SP::cRenderJobInfo::cRenderJobInfo()
    : mLength(1), mFlags(0), mStartMessageID(0), mStartMessage(0), mEndMessageID(0), mEndMessage(0)
{
    for (int i = 0; i < 4; ++i)
        mOverrideViewers[i] = 0;
    mPostMessages = false;
}

struct Resource_0076b350 {                                                                  // the snapshot job, 0x140 bytes
    virtual int AddRef();
    virtual int Release();
    uint32_t mData[0x4f];
    Resource_0076b350();                                                                    // 0x0076b350
};
struct Viewer76 {                                                                           // the same object, by its members
    void Init(const SP::cRenderTargetRectID& target, void* background, void* scene, void* foreground, int width, int height,
              const char* name, int kind, bool tiled, int tiles, bool isThumbnail);         // 0x0076b460
};
struct RefCountedAt8_s760ea0;
struct Poly2_s760c00 {                                                                      // a group of layers
    virtual int AddRef();
    virtual int Release();
    uint32_t mData[7];
    Poly2_s760c00();                                                                        // 0x00760c00
};
struct BObjFns {                                                                            // the same object, by its list of layers
    void SetLayer(RefCountedAt8_s760ea0* layer, unsigned int layerNumber, unsigned int flags);   // 0x00760fd0
};
__forceinline void SetLayer(Poly2_s760c00* group, const SP::cLayerInfo& info)
{
    ((BObjFns*)group)->SetLayer((RefCountedAt8_s760ea0*)info.mLayer.get(), info.mLayerNumber, info.mLayerFlags);
}

// The virtual functions used here, by retail's slots (SP/cIRenderer.h and SP/cIGraphicsSystem.h have the dev build's).
struct ISnapshotGraphics {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual bool CurrentlyCapturing() const;                                                // slot 15, +0x3c
    virtual void s16(); virtual void s17();
    virtual void CapturingSnapshot(bool capturing);                                         // slot 18, +0x48
    virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(); virtual void s32(); virtual void s33();
    virtual void PrepareCameraSnapshot();                                                   // slot 34, +0x88
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40();
    virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46();
    virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50();
    virtual void GetCameraSnapshotRectID(SP::cRenderTargetRectID& rect);                    // slot 51, +0xcc
};
struct ISnapshotRenderer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25();
    virtual int NumLayers() const;                                                          // slot 26, +0x68
    virtual void s27();
    virtual const SP::cLayerInfo& LayerInfoAtIndex(int index) const;                        // slot 28, +0x70
    virtual void s29();
    virtual unsigned int AddPreRenderJob(Resource_0076b350* job, int priority, const SP::cRenderJobInfo& info);   // slot 30, +0x78
};
struct ISnapshotApp {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19();
    virtual struct ISnapshotCameras* CameraManager();                                       // slot 20, +0x50
};
struct ISnapshotCameras {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6();
    virtual SP::cViewer* Viewer() const;                                                    // slot 7, +0x1c
};

static const unsigned int kSnapshotDoneMessage = 0x3ea7e1b;   // handled by cRTTCapture::HandleMessage (0x0076c7c0)

// Renders the current scene from the main camera into the camera snapshot target.  When the job is done, or at once if a
// capture is already running, replyMessage is sent.
// @ 0x0076c210
bool SP::cRTTCapture::TakeSnapshot(unsigned int replyMessage)
{
    if (((ISnapshotGraphics*)SP::GraphicsSystem())->CurrentlyCapturing()) {
        SP::MessageServer()->MessageSend(replyMessage, 0, 0);
        return false;
    }

    EA::AutoRefCount<Resource_0076b350> job(new ("Graphics", 0, 0, 0, 0) Resource_0076b350);

    SP::cRenderTargetRectID rect;
    ((ISnapshotGraphics*)mGraphicsSystem)->PrepareCameraSnapshot();
    ((ISnapshotGraphics*)mGraphicsSystem)->GetCameraSnapshotRectID(rect);

    ISnapshotRenderer* renderer = (ISnapshotRenderer*)Renderer_0067dd50();

    typedef EA::Messaging::MessageBasicRC<2> DoneMessage;
    EA::AutoRefCount<DoneMessage> message(new ("Graphics", 0, 0, 0, 0) DoneMessage);
    DoneMessage::Data* const arguments = message->mData;
    arguments[0].mUint32 = replyMessage;

    EA::AutoRefCount<Poly2_s760c00> background(new ("Graphics", 0, 0, 0, 0) Poly2_s760c00);
    EA::AutoRefCount<Poly2_s760c00> scene(new ("Graphics", 0, 0, 0, 0) Poly2_s760c00);
    EA::AutoRefCount<Poly2_s760c00> foreground(new ("Graphics", 0, 0, 0, 0) Poly2_s760c00);

    mSnapshotViewer->CopyFromViewer(((ISnapshotApp*)SP::App())->CameraManager()->Viewer());
    mSnapshotViewer->SetClearColor(cSPColorRGBA(0.0f, 0.0f, 0.0f, 0.0f));

    const int numLayers = renderer->NumLayers();
    for (int i = 0; i < numLayers; ++i) {
        const SP::cLayerInfo& info = renderer->LayerInfoAtIndex(i);
        if (info.mLayerNumber < 8)
            SetLayer(background, info);
        else if (info.mLayerNumber == 8)
            SetLayer(scene, info);
        else if (info.mLayerNumber <= 0x1a)
            SetLayer(foreground, info);
    }

    ((Viewer76*)job.get())->Init(rect, background, scene, foreground, 0, 0, 0, 0, false, 2, false);
    arguments[1].mpVoid = job;

    SP::cRenderJobInfo info;
    info.mOverrideViewers[0] = mSnapshotViewer;
    info.mEndMessage = message;
    info.mEndMessageID = kSnapshotDoneMessage;
    renderer->AddPreRenderJob(job, 0, info);
    ((ISnapshotGraphics*)mGraphicsSystem)->CapturingSnapshot(true);
    return true;
}
