// src/game/SPMovie/_at_00fc0000.cpp -- migrated from slice(s) s00fcfe60, s00fcf130, s00fce1e0, s00fcd210, s00fc8450 by tools/migrate/rewrite.py
// Object file: SPMovie/_at_00fc0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Semaphore.h"
#include "EA/Thread/Thread.h"
#include <new>
#include <string.h>
// No <intrin.h> or <emmintrin.h>: with either, cl no longer passes FUN_00fcf230's branch table in ebx.
#include <math.h>
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}
void ** CopyRefPtrRange(void **, void **, void **);
struct BitState;
int DecodeBit(BitState*, int);  // 0x00fcef00
struct BitCache;
static unsigned int ReadCachedBits(BitCache*, int);  // 0x00fcf080
void NoOp();  // 0x00c2e4e0

// ---- items of slice s00fc8450 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace movie {
struct IRefCounted {
    virtual void Destroy(int flags);                                // +0x00
};
}
}
namespace rw {
namespace movie {
struct ChunkTracker {
    IRefCounted* mpRef;                         // +0x00  only counted once
    unsigned int mLimit;                        // +0x04
    unsigned int mTotal;                        // +0x08
};
}
}
// ---- items of slice s00fc8450 end

// ---- items of slice s00fcd210 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void sub_00fd2970(void*);   // 0xfd2970
void FUN_00fd5fa0(void);                // 0xfd5fa0
struct Vp6Ctx_s00fd6220;
extern "C" int vp6_ctx_create(Vp6Ctx_s00fd6220**, int, int); // 0xfd69c0
struct Vp6DecoderHandle;
extern "C" int vp6_ctx_destroy(Vp6Ctx_s00fd6220**); // 0x00fd6c10
typedef unsigned char  u8;
extern "C" char g_1491fd8[];
struct Vp6Ext {
    Vp6Ext* Ctor3c0();
    Vp6Ext* Ctor940(int p2);
    void Ctor3E0(int p2, int p3, int p4);
};
// rw::movie::VideoEncoder_Jpeg (retail member offsets; see SPMovie/videoencoder_jpeg.cpp).
namespace rw {
namespace movie {
struct VideoEncoder_Jpeg {
    void*        m_vtbl;                                  // +0x00
    void*        mAllocator;                              // +0x04
    void*        mEncodedDataCallback;                    // +0x08
    void*        mEncodingErrorCallback;                  // +0x0c
    void*        mEncodedDataCallbackData;                // +0x10
    void*        mEncodingErrorCallbackData;              // +0x14
    u8*          mEncodeBuffer;                           // +0x18
    unsigned int mEncodeBufferSize;                       // +0x1c
    unsigned int mEncodeBufferPos;                        // +0x20
    unsigned int mWidth;                                  // +0x24
    unsigned int mHeight;                                 // +0x28
    float        mFrameRate;                              // +0x2c
    unsigned int mBitsPerSecond;                          // +0x30
    unsigned int mQuality;                                // +0x34
    unsigned int mFrameNumber;                            // +0x38

    VideoEncoder_Jpeg();
};
}
}
struct Vp6DecoderHandle {
    void* mpDecoder;  // +0x00, passed by address to the VP6 decoder API
};
// Partial stream view through the embedded decoder handle; not a complete size claim.
struct Vp6Stream43 {
    unsigned int mPrefix[6];
    Vp6DecoderHandle mDecoder;  // +0x18
    void Method430();
};
// ---- items of slice s00fcd210 end

// ---- items of slice s00fce1e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
struct BitState {
    u32 pad00;      // +0x00
    u32 range;      // +0x04
    u32 value;      // +0x08
    int bits;       // +0x0c
    int pos;        // +0x10
    u8* buf;        // +0x14
};
struct BitCache {
    int count;      // +0x00
    u32 cache;      // +0x04
    const u8* p;    // +0x08
};
extern "C" u32 g_bitMask_14923e8[];    // 0x14923e8
// ---- items of slice s00fce1e0 end

// ---- items of slice s00fcf130 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int DecodeBitProb(BitState* s) throw(...);        // 0x00fcef80  get bit
// Smallest value each coefficient token stands for (the extra bits are added on top).
extern const int kDctTokenBaseValue[12] = { 0, 1, 2, 3, 4, 5, 7, 11, 19, 35, 67, 0 };   // by token; the last is the end of a block
// Coefficient context band of each scan position (position 0 is never looked up).
extern const int kCoeffContextBand[65] = {
    -1, 0, 1, 1, 1, 2, 2, 2, 2, 2, 2,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3
};
// Reference frame (0 intra, 1 previous, 2 golden) each macroblock coding mode predicts from.
extern const int kRefFrameForMode[16] = { 1, 0, 1, 1, 1, 2, 2, 1, 2, 2, 0, 0, 0, 0, 0, 0 };
// Whether a coding mode carries a motion vector.
extern const int kModeHasMotionVector[10] = { 0, 0, 1, 1, 1, 0, 1, 1, 1, 1 };
typedef unsigned char byte;
// A block being reconstructed: its coefficient rows and the mode that picks its reference type.
struct DcBlock {
    int    m_00;
    short* mCoeffs;          // +0x04, 0x40 coefficients per band
    char   m_pad08[0x0c];
    int    mMode;            // +0x14
};
// A neighbouring block's reference type and reconstructed DC value.
struct DcNeighbour {
    char           m_pad00[0x08];
    unsigned short mType;    // +0x08
    short          mDc;      // +0x0a
};
byte FUN_00fd36c0(int p, short* dst, int flag,
                             byte* a4, byte* a5);            // 0xfd36c0  plain PCM
// Quantizer table index (luma 0, chroma 1) of each of a macroblock's six blocks.
extern const byte kPlaneForBlock[6] = { 0, 0, 0, 0, 1, 1 };
extern "C" void (*DAT_016d9580)(int, int, int, int, int, int, int);
extern "C" void (*DAT_016d9584)(int, int, int, int, int);
void (*gIdctFull)(int, int, int);
extern "C" void (*DAT_016d968c)(int, int, int, int);
extern "C" void (*DAT_016d9690)(int, int, int, int);
void (*gIdctSparse)(int, int, int);
void (*gIdctDcOnly)(int, int, int);
void (*gCopyPredictionBlock)(int, int, int);
// ---- items of slice s00fcf130 end

// ---- items of slice s00fcfe60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
typedef short          s16;
struct Vp6Ctx
{
    u32  pad00[2];              // +0x00
    u8*  mRowDest;              // +0x08  destination row used by the block writers
    u8*  mRowSrcA;              // +0x0c  first source row (0x84/0x94/0xa4/0xb4)
    u8*  mRowSrcB;              // +0x10  second source row (0xdc/0xe4/0xec)
    u32  mLastToken;            // +0x14
    u32  mFiltA;                // +0x18
    u32  mFiltB;                // +0x1c
    u32  mFiltC;                // +0x20
    u32  mFiltD;                // +0x24
    u32  mPredA;                // +0x28
    u32  mPredB;                // +0x2c
    u16  mEdges30[8];           // +0x30 (2 shorts per slot, 4 slots)
    u16  mEdge3c[2];            // +0x3c
    u16  mEdge40[2];            // +0x40
    u16  mEdge44[2];            // +0x44
    u16  mEdge48[2];            // +0x48
    u16  mEdge4c[2];            // +0x4c
    u16  mEdge54[2];            // +0x54
    u16  mEdge58[2];            // +0x58
    u32  pad5c[(0x60 - 0x5c) / 4];   // +0x5c
    u32  mStride60;             // +0x60
    u32  pad64;                 // +0x64
    u32  mRowOff68;             // +0x68
    u32  mStride6c;             // +0x6c
    u32  mFlags70;              // +0x70
    u32  mMvSize74;             // +0x74
    u32  mMvSize78;             // +0x78
    u32  mFiltIndex7c;          // +0x7c
    u32  mCurFilter80;          // +0x80 (pointer value, compared to 0)
    u32  pad84[(0xc4 - 0x84) / 4];   // +0x84 .. +0xc3 (four 16-byte predictor rows)
    u32  mPredBaseC4;           // +0xc4
    u32  padc8[(0x158 - 0xc8) / 4];  // +0xc8
    u32  mWidth158;             // +0x158
    u32  mWidth15c;             // +0x15c
    u32  mSpans160;             // +0x160
    u32  pad164[(0x194 - 0x164) / 4];// +0x164
    u32  mUOff194;              // +0x194
    u32  mVOff198;              // +0x198
    u32  mPrevOff19c;           // +0x19c
    u32  mTokens1a0;            // +0x1a0
    u32  pad1a4[2];             // +0x1a4
    u32  mStride1ac;            // +0x1ac
    u32  pad1b0[(0x330 - 0x1b0) / 4];// +0x1b0
    u8   mQuant330;             // +0x330
    u8   pad331[(0x350 - 0x331)];
    u32  mCoeff350;             // +0x350
    u32  mRows358;              // +0x358
    u8   pad35c[(0x3b62 - 0x35c)];
    u8   mDecode3b62;           // +0x3b62
};
int FUN_00fcf600(int p);
int FUN_00fcf660(int p, int gr, int ch);
void FUN_00fcf770(int p, short* out, int gr);
void FUN_00fcf9a0(int p, int pos, int ch, byte sel, int* out);
// ---- items of slice s00fcfe60 end

// ---- items of slice s00fc9310 begin (local stand-ins for the movie decoder's classes)
// The queue operations defined in videorenderablemanager.cpp.
struct VideoRenderableManager {
    void AddToRendererList(void* renderable);
    unsigned int GetRendererListSize();
    void AddToDecoderList(void* renderable);
    unsigned int GetDecoderListSize();
    unsigned int PopFromEmptyList();
    unsigned int PeekFilledList();
    unsigned int PopFromFilledList();
    unsigned int PopFromRendererList();
    unsigned int GetFromDecoderList(unsigned int i);
    unsigned int RemoveFromDecoderList(unsigned int i);
};
struct RVRenderable { void ShutdownAll(); };          // videorenderablemanager.cpp's view of the queue
namespace rw { namespace movie {
struct ICoreAllocator_s00fc94f0 {
    virtual void  v0();
    virtual void* Alloc(unsigned int size, const char* name, int a, int b, int c);
    virtual void* AllocBlock(unsigned int size, const char* name, int flag);
    virtual void  Free(void* p, int a);
};
struct IVideoDecoder_s00fc94f0 {
    virtual void v0();
    virtual bool Init(void* allocator, void* a, void* b);
    virtual void Shutdown();
    virtual int  GetFrameType();
    virtual void SetStreamTap(void* handle);
};
struct IAudioDecoder_s00fc94f0 {
    virtual void v0();
    virtual bool Init(void* allocator, void* a, void* b, void* c);
    virtual void Shutdown();
    virtual void SetStreamTap(void* handle, int requestId);
};
struct ISubtitleDecoder_s00fc94f0 {
    virtual void v0();
    virtual bool Init(void* allocator);
    virtual void v2();
    virtual void SetStreamTap(void* handle);
    virtual void SetCurrentTime(int time, void* a);
};
struct IVideoRenderableOperations_s00fc94f0 {
    virtual void v0();
    virtual void v1(void* r, void* a, void* b, int c, int d);
    virtual void v2(void* allocator);
    virtual void v3();
    virtual void v4(void* r);
    virtual void v5();
    virtual void v6(void* r);
};
struct VideoRenderable_s00fc94f0 {
    unsigned char mPad00[0x34];
    int  mFrameNumber;
    unsigned int mPad38;
    int  mState;
    unsigned char mDecodedFlag;
    unsigned char mPad41[0x0f];
    unsigned char mFilledFlag;
    unsigned char mPad51[0x03];

    VideoRenderable_s00fc94f0* Ctor();
    void OnDecoded();
    void Release();
    void Reset();
};
struct VideoRenderableManager : ::VideoRenderableManager {
    void ShutdownAll() { ((::RVRenderable*)this)->ShutdownAll(); }
    void AddToEmptyList(void* renderable);
    unsigned int GetEmptyListSize();
    void AddToFilledList(void* renderable);
    VideoRenderable_s00fc94f0* PeekFilledListIndex(unsigned int i);
    unsigned int GetFilledListSize();
    VideoRenderable_s00fc94f0* PopFromEmptyList() { return (VideoRenderable_s00fc94f0*)::VideoRenderableManager::PopFromEmptyList(); }
    VideoRenderable_s00fc94f0* PeekFilledList() { return (VideoRenderable_s00fc94f0*)::VideoRenderableManager::PeekFilledList(); }
    VideoRenderable_s00fc94f0* PopFromFilledList() { return (VideoRenderable_s00fc94f0*)::VideoRenderableManager::PopFromFilledList(); }
    VideoRenderable_s00fc94f0* PopFromRendererList() { return (VideoRenderable_s00fc94f0*)::VideoRenderableManager::PopFromRendererList(); }
    VideoRenderable_s00fc94f0* GetFromDecoderList(unsigned int i) { return (VideoRenderable_s00fc94f0*)::VideoRenderableManager::GetFromDecoderList(i); }
    VideoRenderable_s00fc94f0* RemoveFromDecoderList(unsigned int i) { return (VideoRenderable_s00fc94f0*)::VideoRenderableManager::RemoveFromDecoderList(i); }
};
struct Thread_s00fc94f0 : EA::Thread::Thread {};
struct MovieDecoder_s00fc94f0 {
    ICoreAllocator_s00fc94f0* mAllocator;                    // +0x00
    IVideoDecoder_s00fc94f0* mVideoDecoder;                  // +0x04
    IAudioDecoder_s00fc94f0* mAudioDecoder;                  // +0x08
    ISubtitleDecoder_s00fc94f0* mSubtitleDecoder;            // +0x0c
    IVideoRenderableOperations_s00fc94f0* mVideoRenderableOperations; // +0x10
    void* mVideoStreamTapHandle;                   // +0x14
    void* mAudioStreamTapHandle;                   // +0x18
    int  mAudioStreamRequestId;                 // +0x1c
    void* mSubtitleStreamTapHandle;                // +0x20
    Thread_s00fc94f0* mVideoDecodeThread;                    // +0x24
    void* mVideoThreadData;                        // +0x28
    EA::Thread::Semaphore* mEmptyVideoRenderablesSemaphore;     // +0x2c
    void* mField30;                                // +0x30
    VideoRenderableManager* mRenderableQueue;      // +0x34
    unsigned int mNumVideoRenderables;                 // +0x38
    unsigned int mPad3c;                               // +0x3c
    unsigned int mTotalFrames;                         // +0x40
    unsigned int mPad44;                               // +0x44
    unsigned int mState;                               // +0x48

    void UpdateRenderables(int frame, int* outFrame, void* a3);
    void Teardown();
    void Release();
};
void DecodeVideoFrame(VideoRenderable_s00fc94f0* r, MovieDecoder_s00fc94f0* dec);
}}  // namespace rw::movie
void ThreadRelease(void** t);
void DestructSemaphore(void **s);
// ---- items of slice s00fc9310 end

// ---- items of slice s00fc4eb0 begin (lifted helper shapes)
struct il2c_S3 { int m[3]; };
struct il2c_bi_fff {
    float m0; float m1; float m2;
    __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; }
    il2c_bi_fff(const il2c_bi_fff&);
};
extern "C" unsigned char g_01491578[];
extern "C" unsigned char g_016d714c[];
extern "C" unsigned char g_016d7150[];
struct C_007cdee0_s00fc4eb0 { void FUN_007cdee0(unsigned int); };
extern "C" int __cdecl FUN_00a79500(unsigned int, unsigned int, float, unsigned int);
struct C_00aa88c0_s00fc4eb0 { int FUN_00aa88c0(unsigned int, unsigned int); };
struct C_00aa9050_s00fc4eb0 { int FUN_00aa9050(unsigned int, float); };
struct C_00f87b30_s00fc4eb0 { void FUN_00f87b30(unsigned int, float); };
struct C_00f87bd0_s00fc4eb0 { void FUN_00f87bd0(unsigned int, il2c_bi_fff); };
// ---- items of slice s00fc4eb0 end

// ---- items of slice s00fc6640 begin (local stand-ins for the weather manager)
extern "C" const float g_013eb8c8;
extern "C" const float g_0141b034;
extern "C" const float g_014471ec;
extern "C" const float g_01486f6c;
extern "C" const float g_014914fc;
extern "C" const float g_01491508;
extern "C" const float g_01485720;
extern void* g_vtbl_013eb384;
extern void* g_vtbl_014915f4;
extern void* g_vtbl_01491604;
extern void* g_propList_015fd918;
extern void* g_013eb844;
extern void* g_013eb90c;
extern "C" const float g_016d70f8;
extern "C" const float g_016d70fc;
extern "C" const float g_016d7100;
extern "C" const float g_016d7104;
extern "C" const float g_015b1724;
extern "C" const float g_015b1728;
extern "C" const float g_015b172c;
extern "C" const float g_015b1730;
extern "C" const float g_015b1734;
extern "C" const float g_015b1738;
extern "C" const float g_013ec4b8;
extern "C" const float g_013eb960;

struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
};
IRefCounted** CopyPtrs(IRefCounted** first, IRefCounted** last, IRefCounted** result);  // 0x0042f530
extern "C" void EASTL_allocator_deallocate(void* p);                                   // 0x00f47380

class cRefObj_s00fc6640 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int arg);
    virtual void vf0c(int arg);
    virtual bool vf10();
    virtual void vf14();
    virtual void vf18(void* record);
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38(void* camInfo, float t, void* outList, void* modelMask);
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44(int a, void* p, int b);
    virtual void vf48(int a, void* p, int b);
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98(int a, int b);
    virtual void vf9c();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(int a, float value);
    virtual void vfD0();
    virtual void vfD4();
};

class cEffectFactory_s00fc6640 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual bool vf08(uint32_t id, int arg, cRefObj_s00fc6640** outEffect);
    virtual void vf0c();
    virtual void vf10();
};

class cModelManager_s00fc6640 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24();
    virtual uint32_t vf28(uint32_t id, int arg);
};

class cViewer_s00fc6640 {
public:
    void GetCameraLocationInfo(void* out, void* a, void* b, void* c);   // 0x007c3d30
};

struct cModelMask_s00fc6640 {
    uint32_t mWords[5];
    uint8_t  mFlags[2];
};

struct cVisibleVec_s00fc6640 {
    cRefObj_s00fc6640** mpBegin;
    cRefObj_s00fc6640** mpEnd;
    cRefObj_s00fc6640** mpCapacity;
    cRefObj_s00fc6640*  mStorage[16];
};

struct cCameraInfo_s00fc6640 {
    float    mX, mY, mZ;
    int32_t  mLevel;
    int32_t  mCell;
};

struct cVector3_s00fc6640 {
    float mX, mY, mZ;
};

struct cMatrix33_s00fc6640 {
    float mValue[9];
    void InitFrom(const void* pSrc);   // 0x0041cb40
};

struct cMotionRecord_s00fc6640 {
    uint16_t            mFlags;
    uint16_t            mCount;
    cVector3_s00fc6640  mPosition;
    float               m10;
    cMatrix33_s00fc6640 mBasis;
};

cModelManager_s00fc6640* ModelManager();      // 0x0067dd80
cRefObj_s00fc6640*       EffectsRenderer();   // 0x0067de00

class cPropTpl_s00fc6640 {
public:
    int32_t  mModCount;
    void*    mpList;
    void*    mListVtbl;
    int32_t  mPropertyID;
    void BindB(void* pList);   // 0x007e6720
};

class cVec170_s00fc6640 {
public:
    cRefObj_s00fc6640** mpBegin;
    cRefObj_s00fc6640** mpEnd;
    cRefObj_s00fc6640** mpCapacity;
    void Deallocate(cRefObj_s00fc6640** pBegin, cRefObj_s00fc6640** pEnd);   // 0x00533500
    void Insert(cRefObj_s00fc6640** where, cRefObj_s00fc6640** value);      // 0x00a0a360
};

class cWeatherManager_s00fc6640 {
public:
    void UpdateStormPhase(int32_t dt);
    void ResetEffects();
    void UpdateStateMachine(float x, float y, float z, int32_t arg4);

    void*    mpVtbl0;
    int32_t  mRefCount;
    void*    mpVtbl8;
    cEffectFactory_s00fc6640* mp0C;
    void*    mp10;
    void*    mp14;
    void*    mp18;
    void*    mp1C;
    void*    mp20;
    void*    mp24;
    void*    mp28;
    cRefObj_s00fc6640* mp2C;
    void*    mp30;
    void*    mp34;
    void*    mp38;
    void*    mp3C;
    void*    mp40;
    uint32_t m44;
    int32_t  mID48, mID4C, mID50, mID54, mID58, mID5C, mID60, mID64;
    int32_t  mID68, mID6C, mID70, mID74, mID78, mID7C;
    int32_t  mID80, mID84, mID88, mID8C;
    int32_t  mID90;
    uint32_t mStormTimer;
    uint32_t mStormDuration;
    float    mFreezeID;
    uint32_t mA0;
    uint32_t mA4;
    uint32_t mA8;
    uint8_t  mAC;
    uint8_t  mAD;
    uint8_t  mAE;
    uint8_t  mAF;
    cPropTpl_s00fc6640 mPropB;
    uint8_t  mC0Count;
    uint8_t  mC1, mC2, mC3;
    void*    mpC4List;
    void*    mpC8Vtbl;
    int32_t  mCCID;
    uint32_t mD0;
    cRefObj_s00fc6640* mD4;
    cRefObj_s00fc6640* mD8;
    cViewer_s00fc6640* mDC;
    uint32_t mE0, mE4, mE8;
    float    mEC, mF0, mF4, mF8, mFC;
    float    m100, m104, m108, m10C, m110, m114, m118, m11C, m120;
    float    m124, m128, m12C, m130, m134, m138;
    int32_t  m13C, m140, m144;
    int32_t  m148, m14C;
    int32_t  m150, m154, m158, m15C;
    uint32_t m160;
    int32_t  m164, m168;
    uint8_t  m16C;
    uint8_t  m16D;
    uint8_t  m16E, m16F;
    cVec170_s00fc6640 mEffects;
    uint32_t m17C;
    uint32_t m180;
    uint32_t mRndSeed;
    uint32_t mRndStoredSeed;
    int32_t  m18C;
    float    m190, m194, m198;
    int32_t  m19C;
};

extern "C" void* fn_0067dcc0();

class cMsgServer_s00fc6640 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(uint32_t type, void* msg, int32_t arg);
};

class cMsgStack_s00fc6640 {
public:
    void*            mpVtbl;
    volatile int32_t mRefCount;
    float            mF08;
    int32_t          mPayload[9];
    uint32_t         mType;
    int32_t          m34;
    int32_t          m38;
    int32_t          m3C;

    void Construct(int32_t arg);
    void Destroy();
};
// ---- items of slice s00fc6640 end

// ---- items of slice s00fc7430 begin (local stand-ins for the audio streams)
#include "AVIUtils.h"
extern "C" char g_14916c0[];   // 0x014916c0
extern "C" char g_1491730[];   // 0x01491730
extern "C" char g_14917c0[];   // 0x014917c0

struct Vtbl { void* p[64]; };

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

  StreamA(void* arg);                             // 0x00fc7dd0
  int   FUN_00fc7e60();                           // 0x00fc7e60
  unsigned FUN_00fc7e90();                        // 0x00fc7e90
  unsigned FUN_00fc7eb0();                        // 0x00fc7eb0
  void  FUN_00fc7ec0(AudioSamples* samples);      // 0x00fc7ec0
};

struct StreamB {
  Vtbl* mpVtable;      // +0x00
  void* mpField04;     // +0x04
  int   mField08;      // +0x08
  int   mField0c;      // +0x0c
  void* mpField10;     // +0x10
  void* mpPackedFile;  // +0x14
  int   mField18;      // +0x18
  int   mField1c;      // +0x1c
  float mGain20;       // +0x20

  StreamB();                     // 0x00fc8080
  float FUN_00fc7f90();          // 0x00fc7f90
  void  SetGain(float gain);     // 0x00fc8000
  void  FUN_00fc8040();          // 0x00fc8040
  void  FUN_00fc8060();          // 0x00fc8060
  void  FUN_00fc80b0();          // 0x00fc80b0
};

struct StreamE {
  void* mpField00;     // +0x00
  void* mpField04;     // +0x04
  void Set(void* a, void* b);    // 0x00fc8370
};

struct DatabasePackedFile_s00fc7430 {
  int FUN_006c0200();            // 0x006c0200
};

struct StreamFrame {
  int mField0;
  int mField4;
  int mField8;
  int mFieldC;
  int mField10;
  int mField14;
  int mField18;
};

void AudioLock();                                   // 0x01133450
void AudioUnlock();                                 // 0x01133460
int FUN_011335a0(int stream, int *out);           // 0x011335a0
int FUN_01133470(unsigned int value, int *out);            // 0x01133470
int FUN_011336b0(int stream, int flag, float v); // 0x011336b0
int FUN_011339d0(int stream, int flags);         // 0x011339d0
int FUN_01133a20(int handle, short flags);           // 0x01133a20
bool FUN_00fc8300(unsigned* p);                     // 0x00fc8300
uint8_t FUN_00fc8330(uint32_t* p);                  // 0x00fc8330
// ---- items of slice s00fc7430 end

// ---- items of slice s00fc1660 begin (lifted byte-exact form)
struct VecBase { void DestroyRange(void**, void**); }; // 0x0070f520
// ---- items of slice s00fc1660 end

// ---- items of slice s00fcb210 begin (local stand-ins for the movie timer)
struct Stopwatch_s011e8440 { float GetElapsedTime(); };  // 0x011e8440
struct IMovieTimerCallback_s00fcb210 {
    virtual void  v0();
    virtual void  v1();
    virtual void  v2();
    virtual float v3();   // +0x0c, elapsed seconds
};
class MovieTimer_s00fcb210 {
public:
    void*                        mAllocator;  // +0x00
    Stopwatch_s011e8440*         mStopwatch;  // +0x04
    IMovieTimerCallback_s00fcb210* mCallback; // +0x08
    float Elapsed();                          // 0x00fcc190
};
// ---- items of slice s00fcb210 end

bool IsMChunk(const char* tag);  // 0x00fc8620
u32 ReadBits(BitState* s, int count);  // 0x00fcefe0

// @ 0x00fc1660
extern "C" void __fastcall FUN_00fc1660(char* self, int edx_unused)
{
    float t1001;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    t1001 = (float)((float)0);
    t1004 = (int)((int)0);
    t1007 = (int)((int)(self) + (int)24);
    *(unsigned char*)((char*)((int)(self)) + 4) = (unsigned char)((unsigned char)(t1004));
    *(int*)((char*)((int)(self)) + 8) = (int)(t1004);
    *(int*)((char*)((int)(self)) + 12) = (int)(t1004);
    *(float*)((char*)((int)(self)) + 16) = (float)(t1001);
    *(int*)((char*)((int)(self)) + 20) = (int)(t1004);
    t1008 = (int)(*(int*)((char*)(t1007)));
    t1009 = (int)(*(int*)((char*)(t1007) + 4));
    t1010 = (int)CopyRefPtrRange((void **)((unsigned int)(t1009)), (void **)((unsigned int)(t1009)), (void **)((unsigned int)(t1008)));
    t1013 = (int)(*(int*)((char*)(t1007) + 4));
    t1014 = (int)(t1007);
    ((VecBase*)(t1014))->DestroyRange((void **)(t1010), (void **)(t1013));
    t1018 = (int)(t1009 - t1008);
    t1019 = (int)(t1018 >> (int)2);
    t1020 = (int)(-t1019);
    t1021 = (int)(t1020 + t1020);
    t1022 = (int)(t1021 + t1021);
    *(int*)((char*)(t1007) + 4) += t1022;
    return;
}

// @ 0x00fc7dd0
StreamA::StreamA(void* arg)
{
  mpField04 = arg;
  mpCallback08 = 0;
  mpErrorCb0c = 0;
  mpField10 = 0;
  mpVtable = (Vtbl*)g_14916c0;
  mStreamHandle = -1;
  mField18 = -1;
}

// @ 0x00fc7f90
float StreamB::FUN_00fc7f90()
{
  StreamFrame frame;

  AudioLock();
  FUN_011335a0(mField08, (int *)&frame);
  FUN_01133470(frame.mField4, &frame.mFieldC);
  AudioUnlock();
  if (frame.mFieldC == 2)
    return (float)frame.mField10;
  return -1.0f;
}

// @ 0x00fc8000
void StreamB::SetGain(float gain)
{
  mGain20 = gain;
  AudioLock();
  FUN_011336b0((int)((void*)mField08), -1, mGain20);
  AudioUnlock();
}

// @ 0x00fc8040
void StreamB::FUN_00fc8040()
{
  AudioLock();
  FUN_011339d0(mField08, 0);
  AudioUnlock();
}

// @ 0x00fc8060
void StreamB::FUN_00fc8060()
{
  AudioLock();
  FUN_011339d0(mField08, 0x1000);
  AudioUnlock();
}

// @ 0x00fc8080
StreamB::StreamB()
{
  mpVtable = (Vtbl*)g_14917c0;
  mpField04 = 0;
  mField08 = -1;
  mField0c = -1;
  mpField10 = 0;
  mpPackedFile = 0;
  mField18 = 0;
  mField1c = 0;
  mGain20 = 1.0f;
}

// @ 0x00fc80b0
void StreamB::FUN_00fc80b0()
{
  if (mField08 < 0) {
    DatabasePackedFile_s00fc7430* file = (DatabasePackedFile_s00fc7430*)mpPackedFile;
    mField08 = ((const EA::ResourceMan::DatabasePackedFile*)file)->EA::ResourceMan::DatabasePackedFile::GetAccessFlags();
    mField0c = file->FUN_006c0200();
  }
  AudioLock();
  FUN_01133a20(mField0c, 0);
  AudioUnlock();
}

// @ 0x00fc8300
bool FUN_00fc8300(unsigned* p)
{
  unsigned t = *p;
  unsigned short hi = (unsigned short)(t >> 16);
  return t == rw::movie::AVIUtils::FCC_RIFF || hi == rw::movie::AVIUtils::TCC_chunkTypeDIBbits ||
         hi == rw::movie::AVIUtils::TCC_chunkTypeDIBcompressed;
}

// @ 0x00fc8330
uint8_t FUN_00fc8330(uint32_t* p)
{
  uint16_t hi = (uint16_t)(*(volatile uint32_t*)p >> 16);
  return (hi == rw::movie::AVIUtils::TCC_chunkTypeWaveBytes) ? 1 : 0;
}

// @ 0x00fc8370
void StreamE::Set(void* a, void* b)
{
  mpField00 = a;
  mpField04 = b;
}

// @ 0x00fc85b0
namespace rw { namespace movie {
int ValidateChunk(const int* header, unsigned int size, unsigned int type, ChunkTracker* tracker, bool (*callback)(const int*, void*), void* context, unsigned int* outLength)
{
    if (size < 8)
        return 0;
    if (callback != 0 && !callback(header, context))
        return 0;
    unsigned int length = (unsigned int)header[1];
    if (size < length)
        return 0;
    *outLength = length;
    if (tracker != 0) {
        tracker->mTotal += length;
        if (tracker->mTotal >= tracker->mLimit)
            return 2;
        if (tracker->mpRef != 0 && *header == *(const int*)tracker->mpRef)
            return 2;
    }
    return 1;
}
}}  // namespace rw::movie

// @ 0x00fc8620
bool IsMChunk(const char* tag)
{
    if (tag[0] == 'M' && (tag[1] == 'V' || tag[1] == 'P'))
        return true;
    return false;
}

// @ 0x00fc8640
namespace rw { namespace movie {
bool IsSCChunk(const char* data)
{
    if (data[0] == 'S' && data[1] == 'C')
        return true;
    return false;
}
}}  // namespace rw::movie

// @ 0x00fc94f0
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
namespace rw { namespace movie {
void MovieDecoder_s00fc94f0::UpdateRenderables(int frame, int* outFrame, void* a3)
{
    if ((unsigned int)(mState - 1) > 1)
        return;

    if (mVideoDecoder != 0) {
        VideoRenderable_s00fc94f0* decoded = 0;
        unsigned int used = mRenderableQueue->GetDecoderListSize();
        for (unsigned int i = 0; i < used; ) {
            decoded = mRenderableQueue->GetFromDecoderList(i);
            unsigned char isDecoded = decoded->mDecodedFlag;
            _ReadWriteBarrier();
            if (isDecoded) {
                decoded = mRenderableQueue->RemoveFromDecoderList(i);
                mVideoRenderableOperations->v6(decoded);
                mRenderableQueue->AddToFilledList(decoded);
                --used;
            } else {
                ++i;
            }
        }

        VideoRenderable_s00fc94f0* renderable = decoded;
        unsigned int filled = mRenderableQueue->GetFilledListSize();
        unsigned int count = 0;
        int prev;
        bool havePrev = false;
        unsigned int k;
        for (k = filled, prev = 0; k > 0; --k) {
            renderable = mRenderableQueue->PeekFilledListIndex(k - 1);
            if (havePrev)
                renderable->mFrameNumber = prev;
            if (renderable->mFilledFlag != 0) {
                prev = renderable->mFrameNumber;
                havePrev = true;
            } else {
                havePrev = false;
            }
        }

        if (count < filled) {
            while (count < filled) {
                renderable = mRenderableQueue->PeekFilledList();
                if (renderable->mFrameNumber >= frame)
                    break;
                if (++count >= filled)
                    break;
                VideoRenderable_s00fc94f0* popped = mRenderableQueue->PopFromFilledList();
                if (popped->mState == 0) {
                    mRenderableQueue->AddToEmptyList(popped);
                    mEmptyVideoRenderablesSemaphore->Post(1);
                } else {
                    mRenderableQueue->AddToRendererList(popped);
                }
            }
            renderable->Reset();
        }
        *outFrame = (int)renderable;
    } else {
        *outFrame = 0;
    }

    if (mSubtitleDecoder != 0)
        mSubtitleDecoder->SetCurrentTime((*(VideoRenderable_s00fc94f0**)outFrame)->mFrameNumber, a3);
}
}}  // namespace rw::movie

// @ 0x00fc9670
namespace rw { namespace movie {
void DecodeVideoFrame(VideoRenderable_s00fc94f0* r, MovieDecoder_s00fc94f0* dec)
{
    r->OnDecoded();
    if (r->mState > 0)
        return;

    unsigned int n = dec->mRenderableQueue->GetRendererListSize();
    for (unsigned int i = 0; i < n; ++i) {
        VideoRenderable_s00fc94f0* x = dec->mRenderableQueue->PopFromRendererList();
        if (x->mState > 0) {
            dec->mRenderableQueue->AddToRendererList(x);
        } else {
            dec->mRenderableQueue->AddToEmptyList(x);
            dec->mEmptyVideoRenderablesSemaphore->Post(1);
            break;
        }
    }
}
}}  // namespace rw::movie

// @ 0x00fc96d0
namespace rw { namespace movie {
void MovieDecoder_s00fc94f0::Teardown()
{
    bool posted = false;
    mState = 4;
    int status = mVideoDecodeThread->GetStatus(0);
    while (status == 1) {
        if (!posted) {
            if (mRenderableQueue->GetFilledListSize() != 0) {
                VideoRenderable_s00fc94f0* r = mRenderableQueue->PopFromFilledList();
                mRenderableQueue->AddToEmptyList(r);
                mEmptyVideoRenderablesSemaphore->Post(1);
                posted = true;
            } else if (mRenderableQueue->GetRendererListSize() != 0) {
                VideoRenderable_s00fc94f0* r = mRenderableQueue->PopFromRendererList();
                mRenderableQueue->AddToEmptyList(r);
                mEmptyVideoRenderablesSemaphore->Post(1);
                posted = true;
            } else if (mRenderableQueue->GetDecoderListSize() != 0) {
                VideoRenderable_s00fc94f0* r = mRenderableQueue->RemoveFromDecoderList(0);
                mRenderableQueue->AddToEmptyList(r);
                mEmptyVideoRenderablesSemaphore->Post(1);
                posted = true;
            }
        }
        int pause = 0;
        EA::Thread::ThreadSleep(*(const unsigned int*)&pause);
        status = mVideoDecodeThread->GetStatus(0);
    }

    if (mVideoDecoder != 0)
        mVideoDecoder->Shutdown();
    if (mAudioDecoder != 0)
        mAudioDecoder->Shutdown();
    if (mVideoRenderableOperations != 0)
        mVideoRenderableOperations->v3();
}
}}  // namespace rw::movie

// @ 0x00fc97a0
namespace rw { namespace movie {
void MovieDecoder_s00fc94f0::Release()
{
    ThreadRelease((void**)mVideoDecodeThread);
    mAllocator->Free(mVideoThreadData, 0);
    DestructSemaphore((void **)mEmptyVideoRenderablesSemaphore);
    mAllocator->Free(mField30, 0);

    while (mRenderableQueue->GetEmptyListSize() > 0) {
        VideoRenderable_s00fc94f0* r = mRenderableQueue->PopFromEmptyList();
        mVideoRenderableOperations->v4(r);
        r->Release();
        mAllocator->Free(r, 0);
    }
    while (mRenderableQueue->GetFilledListSize() > 0) {
        VideoRenderable_s00fc94f0* r = mRenderableQueue->PopFromFilledList();
        mVideoRenderableOperations->v4(r);
        r->Release();
        mAllocator->Free(r, 0);
    }
    while (mRenderableQueue->GetDecoderListSize() > 0) {
        VideoRenderable_s00fc94f0* r = mRenderableQueue->RemoveFromDecoderList(0);
        mVideoRenderableOperations->v4(r);
        r->Release();
        mAllocator->Free(r, 0);
    }
    while (mRenderableQueue->GetRendererListSize() > 0) {
        VideoRenderable_s00fc94f0* r = mRenderableQueue->PopFromRendererList();
        mVideoRenderableOperations->v4(r);
        r->Release();
        mAllocator->Free(r, 0);
    }
    if (mRenderableQueue != 0) {
        mRenderableQueue->ShutdownAll();
        mAllocator->Free(mRenderableQueue, 0);
        mRenderableQueue = 0;
    }
}
}}  // namespace rw::movie

// @ 0x00fcc190
float MovieTimer_s00fcb210::Elapsed()
{
    if (mCallback != 0)
    {
        float f = mCallback->v3();
        if (!(f < 0.0f))
            return f;
    }
    return mStopwatch->GetElapsedTime();
}

// @ 0x00fcd3c0
Vp6Ext* Vp6Ext::Ctor3c0()
{
    int* self = (int*)this;
    self[0] = 0;
    self[1] = 0;
    self[2] = 0;
    self[3] = -1;
    self[4] = -1;
    return this;
}

// @ 0x00fcd3e0
void Vp6Ext::Ctor3E0(int p2, int p3, int p4)
{
    int self = (int)this;
    *(int*)(self + 0x04) = p2;
    *(int*)(self + 0x10) = p3;
    *(int*)(self + 0x14) = p4;
    *(int*)(self + 0x0c) = 0;
    sub_00fd2970((void*)p2);
    FUN_00fd5fa0();
    vp6_ctx_create((Vp6Ctx_s00fd6220**)(self + 0x18), *(int*)(self + 0x10), *(int*)(self + 0x14));
}

// @ 0x00fcd430
void Vp6Stream43::Method430()
{
    vp6_ctx_destroy((Vp6Ctx_s00fd6220**)&mDecoder);
    NoOp();
}

// @ 0x00fcd940
Vp6Ext* Vp6Ext::Ctor940(int p2)
{
    int self = (int)this;
    *(void**)(self + 0x00) = g_1491fd8;
    *(int*)(self + 0x04) = 0;
    *(int*)(self + 0x08) = 0;
    *(int*)(self + 0x0c) = 0;
    *(int*)(self + 0x10) = 0;
    *(int*)(self + 0x14) = 0;
    *(int*)(self + 0x1c) = 0;
    if (p2 == 0 || p2 == 1)
        *(int*)(self + 0x1c) = p2;
    return this;
}

// @ 0x00fcd970
extern "C" void FUN_00fcd970(int self)
{
    int* p = *(int**)(self + 0x14);
    int v = ((int (*)(int, int, int))**(void***)(self + 4))(self, 1, 0x1000);
    p[7] = v;
    p[0] = v;
    p[1] = 0x1000;
}

// @ 0x00fcd9a0
extern "C" int FUN_00fcd9a0(int self)
{
    int* p = *(int**)(self + 0x14);
    if (p[5] != 0)
        ((void (*)(int, int, int))p[5])(p[7], 0x1000, p[6]);
    p[0] = p[7];
    p[1] = 0x1000;
    return 1;
}

// @ 0x00fcd9e0
extern "C" void FUN_00fcd9e0(int self)
{
    int* p = *(int**)(self + 0x14);
    int n = 0x1000 - p[1];
    if (n != 0 && p[5] != 0)
        ((void (*)(int, int, int))p[5])(p[7], n, p[6]);
}

// VP6-style bool decode of one equiprobable bit.
static __forceinline u32 DecodeHalfBit(BitState* s)
{
    u32 range = s->range;
    u32 value = s->value;
    int bits = s->bits;
    u32 split = (range + 1) >> 1;
    u32 bigSplit = split << 24;
    u32 bit;
    if (value >= bigSplit) {
        range = (range - split) << 1;
        value = (value - bigSplit) << 1;
        bit = 1;
    } else {
        range = split << 1;
        value = value << 1;
        bit = 0;
    }
    if (--bits == 0) {
        bits = 8;
        value |= s->buf[s->pos];
        s->pos++;
    }
    s->bits = bits;
    s->value = value;
    s->range = range;
    return bit;
}

// @ 0x00fcefe0
u32 ReadBits(BitState* s, int count)
{
    u32 out = 0;
    int i = count - 1;
    for (; i >= 0; i--)
        out |= DecodeHalfBit(s) << i;
    return out;
}

// @ 0x00fcef00
int DecodeBit(BitState* s, int prob)
{
    u32 range = s->range;
    u32 low = ((range - 1) * (u32)prob >> 8) + 1;
    int bits = s->bits;
    u32 value = s->value;
    u32 cmp = low << 24;
    int high = 0;
    if (value >= cmp) {
        low = range - low;
        value -= cmp;
        high = 1;
    }
    if (low < 0x80) {
        do {
            low += low;
            value += value;
            if (--bits == 0) {
                value |= s->buf[s->pos];
                bits = 8;
                s->pos++;
            }
        } while (low < 0x80);
        s->bits = bits;
    }
    s->value = value;
    s->range = low;
    return high;
}

// @ 0x00fcef80
extern "C" int DecodeBitProb(BitState* s) throw(...)
{
    u32 value = s->value;
    int count = s->bits;
    u32 range = s->range;
    u32 split = (range + 1) >> 1;
    u32 bigsplit = split << 24;
    int bit;
    if (value >= bigsplit) {
        range = (range - split) << 1;
        value = (value - bigsplit) << 1;
        bit = 1;
    } else {
        range = split << 1;
        value = value << 1;
        bit = 0;
    }
    if (--count == 0) {
        count = 8;
        value |= s->buf[s->pos];
        s->pos++;
    }
    s->range = range;
    s->bits = count;
    s->value = value;
    return bit;
}

// Refills the bit cache with the next four bytes, most significant first.
static __forceinline void LoadCacheWord(BitCache* s)
{
    u32 word = s->p[0];
    word = (word << 8) + s->p[1];
    word = (word << 8) + s->p[2];
    word = (word << 8) + s->p[3];
    s->cache = word;
    s->p += 4;
}

// The two bit readers are static, so cl passes the arguments in registers as retail does.
// @ 0x00fcf080
static __declspec(noinline) u32 ReadCachedBits(BitCache* s, int count)
{
    s->cache &= g_bitMask_14923e8[s->count];
    u32 out = 0;
    int shift = count - s->count;
    if (shift > 0) {
        out |= s->cache << shift;
        LoadCacheWord(s);
        shift -= 32;
    }
    s->count = -shift;
    out |= s->cache >> s->count;
    return out;
}

// @ 0x00fcf0e0
static u32 ReadCachedBit(BitCache* s)
{
    if (s->count != 0) {
        int n = --s->count;
        return (s->cache >> n) & 1;
    }
    LoadCacheWord(s);
    s->count = 0x1f;
    return s->cache >> 31;
}

// @ 0x00fcf130
int FUN_00fcf130(BitState* s, int prob)
{
    int bits = s->bits;
    u32 value = s->value;
    u32 range = s->range;
    u32 split = ((range - 1) * (u32)prob >> 8) + 1;
    u32 cmp = split << 24;
    int high = 0;
    if (value >= cmp) {
        range -= split;
        value -= cmp;
        high = 1;
    } else {
        range = split;
    }
    while (range < 0x80) {
        range += range;
        value += value;
        if (--bits == 0) {
            value |= s->buf[s->pos];
            bits = 8;
            s->pos++;
        }
    }
    s->range = range;
    s->value = value;
    s->bits = bits;
    return high;
}

// @ 0x00fcf1b0
// Predicts a block's DC coefficient from the left/above neighbours of the same reference
// type, falls back to the last coefficient of that type, and stores the reconstructed value.
void FUN_00fcf1b0(DcBlock* blk, int band, short* lastDc, DcNeighbour* above, DcNeighbour* left)
{
    byte type = (byte)kRefFrameForMode[blk->mMode];
    char hits = 0;
    int acc = 0;

    if (type == left->mType) {
        acc = left->mDc;
        hits = 1;
    }
    if (type == above->mType) {
        acc += above->mDc;
        hits++;
    }

    if (hits == 0)
        acc = lastDc[type];
    else if (hits == 2)
        acc = (((unsigned short)acc >> 15) + acc) >> 1;   // halve, rounding the 16-bit sum toward zero

    blk->mCoeffs[band * 0x40] += (short)acc;
    lastDc[type] = blk->mCoeffs[band * 0x40];
}

// One entry of the direct lookup table: either a decoded token or the node the code continues at.
struct HuffEntry {
    unsigned short isLeaf : 1;
    unsigned short value  : 5;
    unsigned short        : 6;
    unsigned short length : 4;
};
struct HuffNode {
    unsigned int isLeaf : 1;
    unsigned int value  : 7;
};
struct HuffBranch {
    HuffNode child[2];
    int      pad;
};

// @ 0x00fcf230
// Decodes one Huffman symbol: a 6-bit table lookup, then bit by bit down the branch table.
// static, so cl passes the arguments in registers as retail does.
static int FUN_00fcf230(BitCache* r, const HuffBranch* branches, const HuffEntry* entries)
{
    unsigned bits = r->count;
    unsigned peek = ((1u << bits) - 1) & r->cache;
    unsigned idx;
    if (bits >= 6)
        idx = peek >> (bits - 6);
    else
        idx = (r->p[0] | (peek << 8)) >> (bits + 2);

    r->count -= entries[idx].length;
    if (r->count < 0) {
        LoadCacheWord(r);
        r->count += 0x20;
    }

    if (entries[idx].isLeaf)
        return entries[idx].value;

    HuffNode node;
    node.value = entries[idx].value;
    do {
        unsigned bit;
        if (r->count != 0) {
            r->count--;
            bit = (r->cache >> r->count) & 1;
        }
        else {
            LoadCacheWord(r);
            r->count = 0x1f;
            bit = r->cache >> 0x1f;
        }
        if (bit)
            node = branches[node.value].child[1];
        else
            node = branches[node.value].child[0];
    } while (!node.isLeaf);
    return node.value;
}

// The part of the decoder object that reading one block's coefficients needs. Planes: 0 = luma, 1 = chroma.
struct CoeffDecoder {
    u8         pad000[0x13c];
    BitCache   bits;                   // +0x013c
    u8         pad148[0x1e8 - 0x148];
    u8         scanOrder[0x40];        // +0x01e8
    u8         pad228[0x268 - 0x228];
    u8         endOfScan[0x100];       // +0x0268  by the number of positions read, starting at one
    HuffBranch dcTree[2][12];          // +0x0368  [plane]
    u8         pad488[0x500 - 0x488];
    HuffBranch acTree[3][2][6][12];    // +0x0500  [context][plane][band]
    u8         pad1940[0x21b0 - 0x1940];
    HuffBranch zeroRunTree[2][14];     // +0x21b0  [position >= 6]
    u8         pad2300[0x2390 - 0x2300];
    HuffEntry  dcTable[2][64];         // +0x2390
    HuffEntry  acTable[3][2][6][64];   // +0x2490
    HuffEntry  zeroRunTable[2][64];    // +0x3690
    int        dcEmptyBlocks[2];       // +0x3790  blocks still to come without a DC value
    int        acEmptyBlocks[2];       // +0x3798  blocks still to come without AC values
};

enum { kTokenZeroRun = 0, kTokenFour = 4, kTokenCategory5 = 9, kTokenEndOfBlock = 11 };

// Reads for how many blocks in a row, this one included, an end-of-block token holds.
static __forceinline int ReadEmptyBlockRun(BitCache* r)
{
    int run = ReadCachedBits(r, 2) + 1;
    if (run == 3)
        run += ReadCachedBits(r, 2);
    else if (run == 4) {
        if (ReadCachedBit(r))
            run = ReadCachedBits(r, 6) + 11;
        else
            run += ReadCachedBits(r, 2) + 3;
    }
    return run;
}

// The number of extra magnitude bits of a token above kTokenFour.
static __forceinline int ExtraBitCount(int token)
{
    int count = token - kTokenFour;
    if (token > kTokenCategory5)
        count = 11;
    return count;
}

// @ 0x00fcf330
// Reads the Huffman-coded coefficients of one block and returns the end-of-scan value for the position reached.
byte FUN_00fcf330(int p, short* out, int ch)
{
    CoeffDecoder* d = (CoeffDecoder*)p;
    BitCache* r = &d->bits;
    int i = 1;
    int context;   // 0 after a zero, 1 after a one, 2 after anything larger

    if (d->dcEmptyBlocks[ch] > 0) {
        d->dcEmptyBlocks[ch]--;
        context = 0;
    }
    else {
        int token = FUN_00fcf230(r, d->dcTree[ch], d->dcTable[ch]);
        int val = kDctTokenBaseValue[token];
        if (token == kTokenEndOfBlock)
            return d->endOfScan[i - 1];
        if (token == kTokenZeroRun) {
            d->dcEmptyBlocks[ch] = ReadEmptyBlockRun(r) - 1;
            context = 0;
        }
        else {
            if (token > kTokenFour)
                val += ReadCachedBits(r, ExtraBitCount(token));
            int sign = ReadCachedBit(r);
            *out = (short)((-sign ^ val) + sign);
            context = (val > 1) + 1;
        }
    }

    if (d->acEmptyBlocks[ch] > 0) {
        d->acEmptyBlocks[ch]--;
        return d->endOfScan[i - 1];
    }

    do {
        int band = kCoeffContextBand[i];
        int token = FUN_00fcf230(r, d->acTree[context][ch][band], d->acTable[context][ch][band]);
        int val = kDctTokenBaseValue[token];
        if (token == kTokenZeroRun) {
            int late = i >= 6;
            unsigned run = FUN_00fcf230(r, d->zeroRunTree[late], d->zeroRunTable[late]);
            if (run < 8)
                i += run;
            else
                i += ReadCachedBits(r, 6) + 8;
            context = 0;
        }
        else {
            if (token == kTokenEndOfBlock) {
                if (i == 1)
                    d->acEmptyBlocks[ch] = ReadEmptyBlockRun(r) - 1;
                break;
            }
            if (token > kTokenFour)
                val += ReadCachedBits(r, ExtraBitCount(token));
            int sign = ReadCachedBit(r);
            out[d->scanOrder[i]] = (short)((-sign ^ val) + sign);
            context = (val > 1) + 1;
        }
        i++;
    } while (i < 0x40);
    return d->endOfScan[i - 1];
}

// @ 0x00fcf600
int FUN_00fcf600(int p)
{
    int r = p + 0x10c;
    int v = DecodeBitProb((BitState*)r) * 2;
    v += DecodeBitProb((BitState*)r);

    switch (v) {
    case 0:  return 0;
    case 1:  return 2;
    case 2:  return 3;
    case 3:  return 4;
    default: return 0;
    }
}

// @ 0x00fcf660
int FUN_00fcf660(int p, int gr, int ch)
{
    int   r = p + 0x10c;
    int   band = ch * 10 + gr;
    byte* q;

    if (DecodeBit((BitState*)r, *(byte*)(p + 0x3812 + band)) != 0)
        return gr;

    q = (byte*)(p + 0x383a + band * 9);
    if (DecodeBit((BitState*)r, q[0]) != 0) {
        if (DecodeBit((BitState*)r, q[2]) == 0) {
            if (DecodeBit((BitState*)r, q[5]) != 0)
                return 7;
            return 1;
        }
        if (DecodeBit((BitState*)r, q[6]) != 0)
            return DecodeBit((BitState*)r, q[8]) + 8;
        return DecodeBit((BitState*)r, q[7]) + 5;
    }

    if (DecodeBit((BitState*)r, q[1]) != 0)
        return DecodeBit((BitState*)r, q[4]) + 3;
    return DecodeBit((BitState*)r, q[3]) * 2;
}

// @ 0x00fcf770
void FUN_00fcf770(int p, short* out, int gr)
{
    int s1;
    int s0;
    s0 = 0;
    s1 = 0;

    if (gr == 2) {
        if (*(int*)(p + 0x50) < 2) {
            s0 = *(short*)(p + 0x48);
            s1 = *(short*)(p + 0x4a);
        }
    }
    else if (*(int*)(p + 0x5c) < 2) {
        s0 = *(short*)(p + 0x54);
        s1 = *(short*)(p + 0x56);
    }

    int r = p + 0x10c;
    for (unsigned int i = 0; i < 2; i++) {
        int v;
        if (DecodeBit((BitState*)r, *(byte*)(p + 0x37a2 + i)) == 0) {
            int base = i * 7 + p;
            if (DecodeBit((BitState*)r, *(byte*)(p + i * 7 + 0x37a4)) != 0) {
                if (DecodeBit((BitState*)r, *(byte*)(base + 0x37a8)) != 0) {
                    v = DecodeBit((BitState*)r, *(byte*)(base + 0x37aa)) + 6;
                }
                else {
                    v = DecodeBit((BitState*)r, *(byte*)(base + 0x37a9)) + 4;
                }
            }
            else {
                if (DecodeBit((BitState*)r, *(byte*)(p + (i + 0x7f3) * 7)) != 0) {
                    v = DecodeBit((BitState*)r, *(byte*)(base + 0x37a7)) + 2;
                }
                else {
                    v = DecodeBit((BitState*)r, *(byte*)(base + 0x37a6));
                }
            }
        }
        else {
            int b = p + i * 8;
            v = DecodeBit((BitState*)r, *(byte*)(b + 0x37b2));
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b3)) * 2;
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b4)) * 4;
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b9)) * 0x80;
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b8)) * 0x40;
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b7)) * 0x20;
            v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b6)) * 0x10;
            if (v & 0xf0)
                v += DecodeBit((BitState*)r, *(byte*)(b + 0x37b5)) * 8;
            else
                v += 8;
        }

        if (v != 0) {
            if (DecodeBit((BitState*)r, *(byte*)(p + 0x37a0 + i)) != 0)
                v = -v;
        }

        if (i != 0)
            out[1] = (short)s1 + (short)v;
        else
            out[0] = (short)(s0 + v);
    }
}

// @ 0x00fcf9a0
void FUN_00fcf9a0(int p, int pos, int ch, byte sel, int* out)
{
    int idx = *(int*)(p + 0x1ac) * pos + ch;
    int nearest = 0;
    int nextNearest = 0;
    int type = 1;
    int i;

    for (i = 0; i < 0xc; i++) {
        int j = *(int*)(p + 0x2e8 + i * 4) + idx;
        if (kRefFrameForMode[*(char*)(*(int*)(p + 0x350) + j)] == (int)sel) {
            int t = *(int*)(*(int*)(p + 0x358) + j * 4);
            if (t != 0) {
                nearest = t;
                type = 2;
                break;
            }
        }
    }

    int nearestIndex = i;

    for (i = i + 1; i < 0xc; i++) {
        int j = *(int*)(p + 0x2e8 + i * 4) + idx;
        if (kRefFrameForMode[*(char*)(*(int*)(p + 0x350) + j)] == (int)sel) {
            int t = *(int*)(*(int*)(p + 0x358) + j * 4);
            if (t != nearest && t != 0) {
                nextNearest = t;
                type = 0;
                break;
            }
        }
    }

    if (sel == 1) {
        *out = type;
        *(int*)(p + 0x50) = nearestIndex;
        *(int*)(p + 0x48) = nearest;
        *(int*)(p + 0x4c) = nextNearest;
    }
    else {
        *(int*)(p + 0x5c) = nearestIndex;
        *(int*)(p + 0x54) = nearest;
        *(int*)(p + 0x58) = nextNearest;
    }
}

struct MotionVector {
    short x;
    short y;
};
struct PredictionContext {
    char         pad00[0x14];
    int          mMode;            // +0x14
    char         pad18[0x18];
    MotionVector mVectors[6];      // +0x30
    char         pad48[0x20];
    int          mPlaneOffset;     // +0x68
    char         pad6c[8];
    int          mShift;           // +0x74
    unsigned int mMask;            // +0x78
    int          mStride;          // +0x7c
    char         pad80[0x140];
    int          mpGoldenFrame;    // +0x1c0
    int          mpPreviousFrame;  // +0x1c4
};

// @ 0x00fcfab0
// Builds the motion-compensated prediction for block `ch`: a plain copy for a whole-pixel vector,
// otherwise the two-tap filter between the two nearest reference positions.
void FUN_00fcfab0(int p, int dst, int ch)
{
    PredictionContext* c = (PredictionContext*)p;
    int mask = c->mMask;
    int base = c->mpPreviousFrame;
    if (kRefFrameForMode[c->mMode] == 2)
        base = c->mpGoldenFrame;

    int x = c->mVectors[ch].x;
    int y = c->mVectors[ch].y;
    int step = c->mStride;
    int xm = x & mask;
    int ym = y & mask;
    int src = (((y >> 31) & mask) + y >> c->mShift) * step +
              (((x >> 31) & mask) + x >> c->mShift) + c->mPlaneOffset + base;

    int diff = 0;
    if (xm)
        diff = (c->mVectors[ch].x > 0) * 2 - 1;
    if (ym)
        diff += ((c->mVectors[ch].y > 0) * 2 - 1) * step;

    if (diff != 0) {
        if (ch < 4) {
            xm <<= 1;
            ym <<= 1;
        }
        (*DAT_016d9580)(src, src + diff, dst, step, xm, ym, 0);
    }
    else {
        (*gCopyPredictionBlock)(src, dst, step);
    }
}

// @ 0x00fcfbb0
void FUN_00fcfbb0(int p, int ch)
{
    int fmt = *(int*)(p + 0x14);

    if (fmt == 0) {
        (*DAT_016d9584)(*(int*)(p + 0x1dc),
                        *(int*)(p + 0x1bc) + *(int*)(p + 0x68),
                        *(int*)(p + 0x1c4) + *(int*)(p + 0x68),
                        *(int*)(p + 0x1cc), *(int*)(p + 0x6c));
    }
    else if (kModeHasMotionVector[fmt] != 0) {
        FUN_00fcfab0(p, *(int*)(p + 0x1dc), ch);
        (*DAT_016d968c)(*(int*)(p + 0x1dc), *(int*)(p + 0x1cc),
                        *(int*)(p + 0x1bc) + *(int*)(p + 0x68),
                        *(int*)(p + 0x6c));
    }
    else if (fmt == 5) {
        (*DAT_016d9584)(*(int*)(p + 0x1dc),
                        *(int*)(p + 0x1bc) + *(int*)(p + 0x68),
                        *(int*)(p + 0x1c0) + *(int*)(p + 0x68),
                        *(int*)(p + 0x1cc), *(int*)(p + 0x6c));
    }
    else {
        (*DAT_016d9690)(*(int*)(p + 0x1dc),
                        *(int*)(p + 0x1bc) + *(int*)(p + 0x68),
                        *(int*)(p + 0x1cc), *(int*)(p + 0x6c));
    }
}

// @ 0x00fcfc70
void FUN_00fcfc70(int p, int, int, int block)
{
    int off = block * 0x80;
    int   last;

    if (*(int*)(p + 0x238c) != 0)
        last = FUN_00fcf330(p, (short*)(*(int*)(p + 4) + off), *(int*)(p + 0x70) != 0);
    else
        last = FUN_00fd36c0(p, (short*)(*(int*)(p + 4) + off), *(int*)(p + 0x70) != 0,
                            *(byte**)(p + 8), *(byte**)(p + 0xc));

    FUN_00fcf1b0((DcBlock*)p, block, *(short**)(p + 0x10), *(DcNeighbour**)(p + 8),
                 *(DcNeighbour**)(p + 0xc));

    *(int*)(*(int*)(p + 0xc) + 4) = *(int*)(p + 0x18 + block * 4);
    *(int*)(*(int*)(p + 8) + 4) = *(int*)(*(int*)(p + 0xc) + 4);
    *(short*)(*(int*)(p + 0xc) + 0xa) = *(short*)(off + *(int*)(p + 4));
    *(short*)(*(int*)(p + 8) + 0xa) = *(short*)(*(int*)(p + 0xc) + 0xa);
    *(short*)(*(int*)(p + 0xc) + 8) = *(unsigned short*)(&kRefFrameForMode[*(int*)(p + 0x14)]);
    *(short*)(*(int*)(p + 8) + 8) = *(short*)(*(int*)(p + 0xc) + 8);

    if (last <= 2 && *(short*)(*(int*)(p + 4) + off + 2) == 0) {
        (*gIdctDcOnly)(*(int*)(p + 4) + off,
                       *(int*)(*(int*)(p + 0xf4) + 0x50 + kPlaneForBlock[block] * 4),
                       *(int*)(p + 0x1cc));
        *(short*)(*(int*)(p + 4) + off) = 0;
    }
    else if (last <= 10) {
        (*gIdctSparse)(*(int*)(p + 4) + off,
                       *(int*)(*(int*)(p + 0xf4) + 0x50 + kPlaneForBlock[block] * 4),
                       *(int*)(p + 0x1cc));
        memset((void*)(*(int*)(p + 4) + off), 0, 16);
        memset((void*)(*(int*)(p + 4) + off + 0x10), 0, 8);
        memset((void*)(*(int*)(p + 4) + off + 0x20), 0, 8);
        memset((void*)(*(int*)(p + 4) + off + 0x30), 0, 8);
        *(short*)(*(int*)(p + 4) + off + 0x40) = 0;
    }
    else {
        (*gIdctFull)(*(int*)(p + 4) + off,
                     *(int*)(*(int*)(p + 0xf4) + 0x50 + kPlaneForBlock[block] * 4),
                     *(int*)(p + 0x1cc));
        memset((void*)(*(int*)(p + 4) + off), 0, 0x80);
    }
    FUN_00fcfbb0(p, block);
}

struct Vp6Vector { short x, y; };
struct Vp6Macroblock {          // the same context, as the motion vector reader uses it
    char pad00[0x14];
    int mMode;                  // +0x14
    int mBlockModes[6];         // +0x18
    Vp6Vector mVectors[6];   // +0x30
    Vp6Vector mNearest;      // +0x48
    Vp6Vector mNear;         // +0x4c
    Vp6Vector m50;
    Vp6Vector mNearestGolden;    // +0x54
    Vp6Vector mNearGolden;   // +0x58
    char pad5c[0x1a0 - 0x5c];
    int mLastMode;              // +0x1a0
    char pad1a4[8];
    int mColumns;               // +0x1ac
    char pad1b0[0x350 - 0x1b0];
    u8* mpModes;                // +0x350
    int m354;
    Vp6Vector* mpVectors;    // +0x358
};

// @ 0x00fcfe60  reads the mode of a macroblock and the motion vectors of its six blocks.
void FUN_00fcfe60(Vp6Ctx* c, int row, int column)
{
    Vp6Macroblock* const d = (Vp6Macroblock*)c;
    union { int type; Vp6Vector v; };
    FUN_00fcf9a0((int)c, row, column, 1, &type);
    const int mode = FUN_00fcf660((int)c, d->mLastMode, type);
    d->mLastMode = mode;
    d->mpModes[d->mColumns * row + column] = (unsigned char)mode;
    d->mMode = mode;
    if (mode == 7) {
        d->mBlockModes[0] = FUN_00fcf600((int)c);
        d->mBlockModes[1] = FUN_00fcf600((int)c);
        d->mBlockModes[2] = FUN_00fcf600((int)c);
        d->mBlockModes[3] = FUN_00fcf600((int)c);
        d->mBlockModes[4] = 7;
        d->mBlockModes[5] = 7;
        int sumX = 0, sumY = 0;
        for (int i = 0; i < 4; ++i) {
            const int blockMode = d->mBlockModes[i];
            if (blockMode == 0) {
                d->mVectors[i].x = 0;
                d->mVectors[i].y = 0;
            } else if (blockMode == 3) {
                d->mVectors[i].x = d->mNearest.x;
                d->mVectors[i].y = d->mNearest.y;
                sumX += d->mNearest.x;
                sumY += d->mNearest.y;
            } else if (blockMode == 4) {
                d->mVectors[i].x = d->mNear.x;
                d->mVectors[i].y = d->mNear.y;
                sumX += d->mNear.x;
                sumY += d->mNear.y;
            } else if (blockMode == 2) {
                FUN_00fcf770((int)c, &v.x, 2);
                d->mVectors[i].x = v.x;
                d->mVectors[i].y = v.y;
                sumX += v.x;
                sumY += v.y;
            }
        }
        const int x = (sumX + (sumX >= 0) + 1) >> 2, y = (sumY + (sumY >= 0) + 1) >> 2;
        d->mpVectors[d->mColumns * row + column].x = d->mVectors[3].x;
        d->mpVectors[d->mColumns * row + column].y = d->mVectors[3].y;
        d->mVectors[4].x = x;
        d->mVectors[4].y = y;
        d->mVectors[5].x = x;
        d->mVectors[5].y = y;
    } else {
        int x, y;
        switch (mode) {
        case 3: x = d->mNearest.x; y = d->mNearest.y; break;
        case 4: x = d->mNear.x; y = d->mNear.y; break;
        case 8: FUN_00fcf9a0((int)c, row, column, 2, &type); x = d->mNearestGolden.x; y = d->mNearestGolden.y; break;
        case 9: FUN_00fcf9a0((int)c, row, column, 2, &type); x = d->mNearGolden.x; y = d->mNearGolden.y; break;
        case 2: FUN_00fcf770((int)c, &v.x, 2); x = v.x; y = v.y; break;
        case 6: FUN_00fcf9a0((int)c, row, column, 2, &type); FUN_00fcf770((int)c, &v.x, 6); x = v.x; y = v.y; break;
        default: x = 0; y = 0; break;
        }
        d->mpVectors[d->mColumns * row + column].x = x;
        d->mpVectors[d->mColumns * row + column].y = y;
        for (int i = 0; i < 6; ++i) {
            d->mVectors[i].x = x;
            d->mVectors[i].y = y;
            d->mBlockModes[i] = mode;
        }
    }
}
