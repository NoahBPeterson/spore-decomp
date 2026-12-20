// src/game/SPMovie/_at_00fc0000.cpp -- migrated from slice(s) s00fcfe60, s00fcf130, s00fce1e0, s00fcd210, s00fc8450 by tools/migrate/rewrite.py
// Object file: SPMovie/_at_00fc0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Thread.h"
#include <new>
#include <intrin.h>
#include <string.h>
#include <emmintrin.h>
#include <math.h>
struct BitState;
int DecodeBit(BitState*, int);  // 0x00fcef00
struct BitCache;
unsigned int ReadCachedBits(BitCache*, int);  // 0x00fcf080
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
extern "C" void sub_00fd5fa0(void);    // 0xfd5fa0
extern "C" void sub_00fd69c0(void*, int, int); // 0xfd69c0
struct Vp6DecoderHandle;
extern "C" int sub_00fd6c10(Vp6DecoderHandle*); // 0x00fd6c10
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
extern const int kDctTokenBaseValue[11] = { 0, 1, 2, 3, 4, 5, 7, 11, 19, 35, 67 };
// Coefficient context band of each scan position (position 0 is never looked up).
extern const int kCoeffContextBand[65] = {
    -1, 0, 1, 1, 1, 2, 2, 2, 2, 2, 2,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3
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
extern "C" byte FUN_00fd36c0(int p, short* dst, int flag,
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
struct VideoRenderableManager_s00fc94f0 {
    void* mAllocator;
    void* mEmptyList;
    void* mFilledList;
    void* mSentToDecoderList;
    void* mSentToRendererList;
    unsigned int mPad14;
    unsigned char mListMutex[0x30];
    void* mComparator;

    void ShutdownAll();
    void AddToEmptyList(void* renderable);
    unsigned int GetEmptyListSize();
    void AddToFilledList(void* renderable);
    VideoRenderable_s00fc94f0* PeekFilledListIndex(unsigned int i);
    unsigned int GetFilledListSize();
    void AddToRendererList(void* renderable);
    unsigned int GetRendererListSize();
    void AddToDecoderList(void* renderable);
    unsigned int GetDecoderListSize();
    VideoRenderable_s00fc94f0* PopFromEmptyList();
    VideoRenderable_s00fc94f0* PeekFilledList();
    VideoRenderable_s00fc94f0* PopFromFilledList();
    VideoRenderable_s00fc94f0* PopFromRendererList();
    VideoRenderable_s00fc94f0* GetFromDecoderList(unsigned int i);
    VideoRenderable_s00fc94f0* RemoveFromDecoderList(unsigned int i);
};
struct Semaphore_s00fc94f0 { int Post(int count); };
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
    Semaphore_s00fc94f0* mEmptyVideoRenderablesSemaphore;     // +0x2c
    void* mField30;                                // +0x30
    VideoRenderableManager_s00fc94f0* mRenderableQueue;      // +0x34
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
void ThreadRelease(rw::movie::Thread_s00fc94f0* t);
void DestructSemaphore(rw::movie::Semaphore_s00fc94f0* s);
void ThreadSleep(const int* pTime);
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
extern "C" char g_14916c0[];   // 0x014916c0
extern "C" char g_1491730[];   // 0x01491730
extern "C" char g_14917c0[];   // 0x014917c0
extern "C" char g_15b179c[];   // 0x015b179c
extern "C" char g_15b17dc[];   // 0x015b17dc
extern "C" char g_15b17e0[];   // 0x015b17e0
extern "C" char g_15b17e8[];   // 0x015b17e8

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
  int GetAccessFlags();          // 0x00ff0420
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
void FUN_011335a0(int stream, void* out);           // 0x011335a0
void FUN_01133470(int value, void* out);            // 0x01133470
void FUN_011336b0(void* stream, int flag, float v); // 0x011336b0
void FUN_011339d0(void* stream, int flags);         // 0x011339d0
void FUN_01133a20(int handle, int flags);           // 0x01133a20
bool FUN_00fc8300(unsigned* p);                     // 0x00fc8300
uint8_t FUN_00fc8330(uint32_t* p);                  // 0x00fc8330
// ---- items of slice s00fc7430 end

// ---- items of slice s00fc1660 begin (lifted byte-exact form)
extern "C" int __cdecl FUN_006f43e0(...); // 0x006f43e0
struct C_0070f520_s00fc1660 { int FUN_0070f520(unsigned int, unsigned int); }; // 0x0070f520
// ---- items of slice s00fc1660 end

// ---- items of slice s00fcb210 begin (local stand-ins for the movie timer)
struct Stopwatch_s00fcb210 { float FUN_011e8440(); };  // 0x011e8440
struct IMovieTimerCallback_s00fcb210 {
    virtual void  v0();
    virtual void  v1();
    virtual void  v2();
    virtual float v3();   // +0x0c, elapsed seconds
};
class MovieTimer_s00fcb210 {
public:
    void*                        mAllocator;  // +0x00
    Stopwatch_s00fcb210*         mStopwatch;  // +0x04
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
    t1010 = (int)FUN_006f43e0((unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1008));
    t1013 = (int)(*(int*)((char*)(t1007) + 4));
    t1014 = (int)(t1007);
    ((C_0070f520_s00fc1660*)(t1014))->FUN_0070f520((unsigned int)(t1010), (unsigned int)(t1013));
    t1018 = (int)(t1009 - t1008);
    t1019 = (int)(t1018 >> (int)2);
    t1020 = (int)(-t1019);
    t1021 = (int)(t1020 + t1020);
    t1022 = (int)(t1021 + t1021);
    *(int*)((char*)(t1007) + 4) += t1022;
    return;
}

// @ 0x00fc4eb0
extern "C" bool __cdecl FUN_00fc4eb0(int a4, float a8, int a12, int a16)
{
    float t1000;
    float t1004;
    float t1005;
    bool t1007;
    int t1011;
    int t1012;
    int t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    int t1034;
    float t56;
    unsigned char t3;
    float t1035;
    float t1036;
    int t1037;
    float v_l12;
    float t1038;
    float t1039;
    float v_l8;
    float t1041;
    float t1043;
    float v_l4;
    int t1044;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    float t1058;
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    float t1063;
    int t1065;
    unsigned char t10;
    int t1067;
    int t1068;
    int t1070;
    int t1071;
    float t1074;
    float t1075;
    float t1076;
    int t1077;
    float t1078;
    int t1083;
    float t1084;
    float t1085;
    float t1086;
    int t1087;
    int t1088;
    int t1089;
    double t25;
    float t1090;
    float t1091;
    double t26;
    float t1092;
    double t27;
    float t57;
    float t1093;
    float t1094;
    float t1095;
    float t1096;
    float t1097;
    float t1098;
    int t1099;
    float t1100;
    float t1101;
    float t1102;
    int t1103;
    float t1104;
    float t1105;
    float t1106;
    float t1107;
    float t1108;
    float t1109;
    int t1110;
    float t1111;
    float t1112;
    float t1113;
    float t1114;
    float t1115;
    float t1116;
    float t1117;
    float t1118;
    int t1119;
    float t1120;
    float t1121;
    float t1122;
    int t1123;
    int t1126;
    int t1130;
    int t1131;
    double t42;
    float t1132;
    float t1133;
    double t43;
    float t1134;
    double t44;
    float t58;
    float t1135;
    float t1136;
    float t1137;
    float t1138;
    float t1139;
    int t1140;
    float t1141;
    float t1142;
    float t1143;
    int t1144;
    float t1145;
    float t1146;
    float t1147;
    float t1148;
    float t1149;
    int t1150;
    float t1151;
    float t1152;
    float t1153;
    float t1154;
    float t1155;
    float t1156;
    int t1157;
    float t1158;
    float t1159;
    float t1160;
    int t1161;
    bool t1169;
    t1000 = (float)((float)(a8));
    t1004 = (float)(t1000);
    t1005 = (float)(t1004 + (float)*(float*)((char*)((int)(a4)) + 8));
    *(float*)((char*)((int)(a4)) + 8) = (float)(t1005);
    if (!(t1005 >= (float)*(float*)((char*)((int)(a4)) + 12))) {
        int v_l24[3];
        float v_l40;
        t1011 = (int)((int)(a16));
        t1012 = (int)((int)(a12));
        do {
            int v_l36[3];
            t1013 = (int)((int)g_01491578);
            if (!(t1000 > (float)(0.06666667f))) {
                t1013 = (int)((int)&a8);
            }
            t1014 = (float)(*(float*)((char*)(t1013)));
            t1015 = (float)(*(float*)((char*)((int)(a4)) + 16));
            t1016 = (float)(*(float*)((char*)((int)(a4)) + 28));
            (*(float*)&v_l24[0]) = (float)(t1015);
            t1017 = (float)(*(float*)((char*)((int)(a4)) + 20));
            (*(float*)&v_l24[1]) = (float)(t1017);
            t1018 = (float)(*(float*)((char*)((int)(a4)) + 24));
            (*(float*)&v_l24[2]) = (float)(t1018);
            t1019 = (float)(*(float*)((char*)((int)(a4)) + 16));
            t1020 = (float)(t1016 * t1014);
            t1021 = (float)(t1019 + t1020);
            t1022 = (float)(*(float*)((char*)((int)(a4)) + 20));
            t1023 = (float)(t1014);
            t1024 = (float)(t1023 * (float)*(float*)((char*)((int)(a4)) + 32));
            t1025 = (float)(t1022 + t1024);
            t1026 = (float)(*(float*)((char*)((int)(a4)) + 24));
            t1027 = (float)(t1014);
            t1028 = (float)(t1027 * (float)*(float*)((char*)((int)(a4)) + 36));
            *(float*)((char*)((int)(a4)) + 16) = (float)(t1021);
            *(float*)((char*)((int)(a4)) + 20) = (float)(t1025);
            t1029 = (float)(t1026 + t1028);
            *(float*)((char*)((int)(a4)) + 24) = (float)(t1029);
            *(il2c_S3*)((int*)&v_l36 + 0) = *(il2c_S3*)((char*)(t1011) + 100);
            t1034 = (int)((unsigned int)(((int)(*(int*)((char*)(t1012) + 8)))) >> (int)23);
            t56 = (float)(t1014);
            t3 = (unsigned char)((unsigned char)(t1034) & (unsigned char)1);
            if (t3 != (unsigned char)0) {
                t1035 = (float)(*(float*)((char*)(t1011) + 140));
                t1036 = (float)(t1035 - t1021);
                t1037 = (int)((int)&v_l36);
                v_l12 = (float)(t1036);
                t1038 = (float)(*(float*)((char*)(t1011) + 144));
                t1039 = (float)(t1038 - t1025);
                v_l8 = (float)(t1039);
                t1041 = (float)(*(float*)((char*)(t1011) + 148));
                t1043 = (float)(t1041 - t1029);
                v_l4 = (float)(t1043);
                t1044 = (int)FUN_00a79500((unsigned int)(((int)(t1012 + (int)576))), (unsigned int)(((int)((int)&v_l12))), (float)(*(float*)((char*)(t1011) + 152)), (unsigned int)(t1037));
                if ((unsigned char)(t1044) != (unsigned char)0) {
                    t1014 = (float)(t56);
                } else {
                    t1007 = false;
                    return (bool)(t1007);
                }
            }
            t1047 = (float)(*(float*)((char*)((int)(a4)) + 28));
            t1048 = (float)((*(float*)&v_l36));
            t1049 = (float)((*(float*)&v_l36[1]));
            t1050 = (float)((*(float*)&v_l36[2]));
            t1051 = (float)(t1048 * t1014);
            t1052 = (float)(t1047 + t1051);
            t1053 = (float)((float)(1.0f));
            t1054 = (float)(t1049 * t1014);
            t1055 = (float)(t1054 + (float)*(float*)((char*)((int)(a4)) + 32));
            t1056 = (float)(t1050 * t1014);
            t1057 = (float)(t1056 + (float)*(float*)((char*)((int)(a4)) + 36));
            *(volatile float*)((char*)((int)(a4)) + 28) = (float)(t1052);
            *(volatile float*)((char*)((int)(a4)) + 32) = (float)(t1055);
            *(volatile float*)((char*)((int)(a4)) + 36) = (float)(t1057);
            t1058 = (float)(*(float*)((char*)(t1012) + 352));
            t1059 = (float)(t1058 * t1014);
            t1060 = (float)(t1053 - t1059);
            t1061 = (float)(t1052 * t1060);
            t1062 = (float)(t1055 * t1060);
            t1063 = (float)(t1057 * t1060);
            *(float*)((char*)((int)(a4)) + 28) = (float)(t1061);
            *(float*)((char*)((int)(a4)) + 32) = (float)(t1062);
            *(float*)((char*)((int)(a4)) + 36) = (float)(t1063);
            t1065 = (int)((unsigned int)(((int)(*(int*)((char*)(t1012) + 8)))) >> (int)12);
            t10 = (unsigned char)((unsigned char)(t1065) & (unsigned char)1);
            if (t10 != (unsigned char)0) {
                t1067 = (int)(t1011);
                t1068 = (int)((C_00aa88c0_s00fc4eb0*)(t1067))->FUN_00aa88c0((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l24))));
                if ((unsigned char)(t1068) != (unsigned char)0) {
                    t1014 = (float)(t56);
                } else {
                    t1007 = false;
                    return (bool)(t1007);
                }
            }
            if ((int)*(int*)((char*)(t1011) + 432) != (int)0) {
                t1070 = (int)(t1011);
                t1071 = (int)((C_00aa9050_s00fc4eb0*)(t1070))->FUN_00aa9050((unsigned int)((int)(a4)), (float)(t56));
                if ((unsigned char)(t1071) != (unsigned char)0) {
                    t1014 = (float)(t56);
                } else {
                    t1007 = false;
                    return (bool)(t1007);
                }
            }
            t1074 = (float)((float)(a8));
            t1000 = (float)(t1074 - t1014);
            *(float*)&(a8) = (float)(t1000);
        } while (t1000 > (float)(0.0f));
        t1075 = (float)(*(float*)((char*)((int)(a4)) + 16));
        v_l12 = (float)(t1075);
        t1076 = (float)(*(float*)((char*)((int)(a4)) + 20));
        t1077 = (int)((int)&v_l12);
        v_l8 = (float)(t1076);
        t1078 = (float)(*(float*)((char*)((int)(a4)) + 24));
        v_l4 = (float)(t1078);
        ((C_007cdee0_s00fc4eb0*)(((int)(t1011 + (int)256))))->FUN_007cdee0((unsigned int)(t1077));
        t1083 = (int)((int)(*(int*)g_016d714c));
        t1084 = (float)(v_l4);
        t1085 = (float)(v_l8);
        t1086 = (float)(v_l12);
        t1087 = (int)((int)2);
        t1088 = (int)(t1087 + (int)1);
        if (t1083 != (int)0) {
            t1089 = (int)(*(int*)((char*)(t1083) + 8));
            t25 = (double)fabs((double)(v_l12));
            t1090 = (float)(t1089);
            t1091 = (float)(t1090 * (float)(0.5f));
            v_l40 = (float)(t25);
            t26 = (double)fabs((double)(v_l8));
            *(float*)&(a8) = (float)(t26);
            t1092 = (float)((float)(a8));
            t27 = (double)fabs((double)(v_l4));
            t57 = (float)(t27);
            do {
                if (t27 >= t25) {
                    t1093 = (float)(t57);
                    if (t1093 >= t1092) {
                        t1094 = (float)(t1086);
                        t1095 = (float)((float)(1.0f));
                        t1096 = (float)(t1094 / t1084);
                        t1097 = (float)(t1096 + t1095);
                        t1098 = (float)(t1097 * t1091);
                        *(float*)&(a8) = (float)(t1098);
                        t1099 = (int)((float)(a8));
                        t1100 = (float)(t1085 / t1093);
                        t1101 = (float)(t1100 + t1095);
                        t1102 = (float)(t1101 * t1091);
                        *(int*)&v_l24[0] = (int)(t1099);
                        *(float*)&(a8) = (float)(t1102);
                        t1103 = (int)((float)(a8));
                        *(int*)&v_l24[1] = (int)(t1103);
                        if (t1084 >= (float)(0.0f)) {
                            *(int*)&v_l24[2] = (int)((int)0);
                            break;
                        }
                        *(int*)&v_l24[2] = (int)((int)1);
                        break;
                    }
                }
                t1104 = (float)(v_l40);
                if (t1092 >= t1104) {
                    t1105 = (float)(t1084);
                    t1106 = (float)((float)(1.0f));
                    t1107 = (float)(t1105 / t1085);
                    t1108 = (float)(t1107 + t1106);
                    t1109 = (float)(t1108 * t1091);
                    *(float*)&(a8) = (float)(t1109);
                    t1110 = (int)((float)(a8));
                    t1111 = (float)(t1086 / t1092);
                    t1112 = (float)(t1111 + t1106);
                    t1113 = (float)(t1112 * t1091);
                    *(int*)&v_l24[0] = (int)(t1110);
                    *(float*)&(a8) = (float)(t1113);
                    t1103 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1103);
                    if (t1085 >= (float)(0.0f)) {
                        *(int*)&v_l24[2] = (int)((int)4);
                    } else {
                        *(int*)&v_l24[2] = (int)((int)5);
                    }
                } else {
                    t1114 = (float)(t1085);
                    t1115 = (float)((float)(1.0f));
                    t1116 = (float)(t1114 / t1086);
                    t1117 = (float)(t1116 + t1115);
                    t1118 = (float)(t1117 * t1091);
                    *(float*)&(a8) = (float)(t1118);
                    t1119 = (int)((float)(a8));
                    t1120 = (float)(t1084 / t1104);
                    t1121 = (float)(t1120 + t1115);
                    t1122 = (float)(t1121 * t1091);
                    *(int*)&v_l24[0] = (int)(t1119);
                    *(float*)&(a8) = (float)(t1122);
                    t1103 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1103);
                    *(int*)&v_l24[2] = (int)(t1087);
                    if (!(t1086 >= (float)(0.0f))) {
                        *(int*)&v_l24[2] = (int)(t1088);
                    }
                }
            } while (0);
            if ((*(int*)&v_l24) == t1089) {
                *(int*)&v_l24[0] = (int)((int)*(volatile int*)&v_l24[0] - (int)1);
            }
            if (t1103 == t1089) {
                t1123 = (int)(t1103 - (int)1);
                *(int*)&v_l24[1] = (int)(t1123);
            }
            t1126 = (int)((int)(*(int*)g_016d714c));
            ((C_00f87bd0_s00fc4eb0*)(t1126))->FUN_00f87bd0((unsigned int)(((int)((int)&v_l24))), (il2c_bi_fff((float)(*(float*)((char*)((int)(a4)) + 28)), (float)(*(float*)((char*)((int)(a4)) + 32)), (float)(*(float*)((char*)((int)(a4)) + 36)))));
            t1084 = (float)(v_l4);
            t1085 = (float)(v_l8);
            t1086 = (float)(v_l12);
        }
        t1130 = (int)((int)(*(int*)g_016d7150));
        if (t1130 != (int)0) {
            t1131 = (int)(*(int*)((char*)(t1130) + 8));
            t42 = (double)fabs((double)(v_l12));
            t1132 = (float)(t1131);
            t1133 = (float)(t1132 * (float)(0.5f));
            v_l40 = (float)(t42);
            t43 = (double)fabs((double)(v_l8));
            *(float*)&(a8) = (float)(t43);
            t1134 = (float)((float)(a8));
            t44 = (double)fabs((double)(v_l4));
            t58 = (float)(t44);
            do {
                if (t44 >= t42) {
                    t1135 = (float)(t58);
                    if (t1135 >= t1134) {
                        t1136 = (float)((float)(1.0f));
                        t1137 = (float)(t1086 / t1084);
                        t1138 = (float)(t1137 + t1136);
                        t1139 = (float)(t1138 * t1133);
                        *(float*)&(a8) = (float)(t1139);
                        t1140 = (int)((float)(a8));
                        t1141 = (float)(t1085 / t1135);
                        t1142 = (float)(t1141 + t1136);
                        t1143 = (float)(t1142 * t1133);
                        *(int*)&v_l24[0] = (int)(t1140);
                        *(float*)&(a8) = (float)(t1143);
                        t1144 = (int)((float)(a8));
                        *(int*)&v_l24[1] = (int)(t1144);
                        if (t1084 >= (float)(0.0f)) {
                            *(int*)&v_l24[2] = (int)((int)0);
                            break;
                        }
                        *(int*)&v_l24[2] = (int)((int)1);
                        break;
                    }
                }
                t1145 = (float)(v_l40);
                t1146 = (float)((float)(1.0f));
                if (t1134 >= t1145) {
                    t1147 = (float)(t1084 / t1085);
                    t1148 = (float)(t1147 + t1146);
                    t1149 = (float)(t1148 * t1133);
                    *(float*)&(a8) = (float)(t1149);
                    t1150 = (int)((float)(a8));
                    t1151 = (float)(t1086 / t1134);
                    t1152 = (float)(t1151 + t1146);
                    t1153 = (float)(t1152 * t1133);
                    *(int*)&v_l24[0] = (int)(t1150);
                    *(float*)&(a8) = (float)(t1153);
                    t1144 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1144);
                    if (t1085 >= (float)(0.0f)) {
                        *(int*)&v_l24[2] = (int)((int)4);
                    } else {
                        *(int*)&v_l24[2] = (int)((int)5);
                    }
                } else {
                    t1154 = (float)(t1085 / t1086);
                    t1155 = (float)(t1154 + t1146);
                    t1156 = (float)(t1155 * t1133);
                    *(float*)&(a8) = (float)(t1156);
                    t1157 = (int)((float)(a8));
                    t1158 = (float)(t1084 / t1145);
                    t1159 = (float)(t1158 + t1146);
                    t1160 = (float)(t1159 * t1133);
                    *(int*)&v_l24[0] = (int)(t1157);
                    *(float*)&(a8) = (float)(t1160);
                    t1144 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1144);
                    *(int*)&v_l24[2] = (int)(t1087);
                    if (!(t1086 >= (float)(0.0f))) {
                        *(int*)&v_l24[2] = (int)(t1088);
                    }
                }
            } while (0);
            if ((*(int*)&v_l24) == t1131) {
                *(int*)&v_l24[0] = (int)((int)*(volatile int*)&v_l24[0] - (int)1);
            }
            if (t1144 == t1131) {
                t1161 = (int)(t1144 - (int)1);
                *(int*)&v_l24[1] = (int)(t1161);
            }
            ((C_00f87b30_s00fc4eb0*)(((int)((int)(*(int*)g_016d7150)))))->FUN_00f87b30((unsigned int)(((int)((int)&v_l24))), (float)((float)1));
        }
        t1169 = true;
        return (bool)(t1169);
    }
    t1007 = false;
    return (bool)(t1007);
}

// @ 0x00fc6950
void cWeatherManager_s00fc6640::UpdateStormPhase(int32_t dt)
{
    if (mAD == 0)
        return;
    if (mEffects.mpBegin == mEffects.mpEnd)
        return;

    cRefObj_s00fc6640** it = mEffects.mpBegin;
    while (it != mEffects.mpEnd) {
        cRefObj_s00fc6640** next = it + 1;
        cRefObj_s00fc6640* effect = *it;
        if (effect == 0 || !effect->vf10()) {
            if (next < mEffects.mpEnd)
                CopyPtrs((IRefCounted**)next, (IRefCounted**)mEffects.mpEnd, (IRefCounted**)it);
            --mEffects.mpEnd;
            cRefObj_s00fc6640* tail = *mEffects.mpEnd;
            if (tail != 0)
                tail->vf04();
        }
        else {
            it = next;
        }
    }

    uint32_t model = ModelManager()->vf28(0x60dfad7, 0);

    cCameraInfo_s00fc6640 camInfo;
    mDC->GetCameraLocationInfo(&camInfo, 0, 0, 0);

    cModelMask_s00fc6640 mask;
    mask.mWords[0] = 0;
    mask.mWords[1] = 0;
    mask.mWords[2] = 0;
    mask.mWords[3] = 0;
    mask.mWords[4] = 0;
    mask.mFlags[0] = 0;
    mask.mFlags[1] = 0;
    if (model < 64)
        mask.mWords[model >> 5] |= 1u << (model & 31);

    cVisibleVec_s00fc6640 visible;
    visible.mpBegin = visible.mStorage;
    visible.mpEnd = visible.mStorage;
    visible.mpCapacity = visible.mStorage + 16;
    mD4->vf38(&camInfo, 1.0f, &visible, &mask);

    cMsgStack_s00fc6640 msg;
    bool doAddDt = false;
    bool doSend = false;

    bool visibleEmpty = (visible.mpEnd - visible.mpBegin == 0);
    if (!visibleEmpty && !(mp2C != 0 && mp2C->vf10())) {
        if (mp2C != 0) {
            cRefObj_s00fc6640* old = mp2C;
            mp2C = 0;
            old->vf04();
        }
        if (mp0C->vf08((uint32_t)mID50, 0, &mp2C)) {
            m15C = 1;
            mStormTimer = 0;
            mp2C->vf08(0);
            mD8->vf98(0x16, 1);
            msg.Construct(0);
            msg.mType = 0x553fe73;
            msg.mF08 = 1.0f;
            doSend = true;
        }
    }
    else if (m15C == 1) {
        if (mStormTimer > mStormDuration) {
            m15C = 0;
        }
        else {
            float ratio = (float)mStormTimer / (float)mStormDuration;
            EffectsRenderer()->vfCC(0, (mFreezeID - 1.0f) * ratio + 1.0f);
        }
        doAddDt = true;
    }
    else {
        if (visibleEmpty && mp2C != 0) {
            m15C = 2;
            mStormTimer = 0;
            mp2C->vf0c(0);
            if (mp2C != 0) {
                cRefObj_s00fc6640* old = mp2C;
                mp2C = 0;
                old->vf04();
            }
            mD8->vf98(0x16, 0);
            msg.Construct(0);
            msg.mType = 0x553fe73;
            msg.mF08 = 0.0f;
            doSend = true;
        }
        else if (m15C == 2) {
            if (mStormTimer > mStormDuration) {
                EffectsRenderer()->vfD0();
                m15C = 3;
            }
            else {
                float ratio = (float)mStormTimer / (float)mStormDuration;
                EffectsRenderer()->vfCC(0, (1.0f - mFreezeID) * ratio + mFreezeID);
            }
            doAddDt = true;
        }
    }

    if (doAddDt)
        mStormTimer += dt;

    if (doSend) {
        ((cMsgServer_s00fc6640*)fn_0067dcc0())->vf14(msg.mType, &msg, 0);
        msg.Destroy();
    }

    if (visible.mpBegin != 0 && visible.mpBegin != visible.mStorage)
        EASTL_allocator_deallocate(visible.mpBegin);
}

// @ 0x00fc6d10
void cWeatherManager_s00fc6640::ResetEffects()
{
    if (mp14) ((cRefObj_s00fc6640*)mp14)->vf0c(1);
    if (mp18) ((cRefObj_s00fc6640*)mp18)->vf0c(1);
    if (mp1C) ((cRefObj_s00fc6640*)mp1C)->vf0c(1);
    if (mp20) ((cRefObj_s00fc6640*)mp20)->vf0c(1);
    if (mp24) ((cRefObj_s00fc6640*)mp24)->vf0c(1);
    if (mp28) ((cRefObj_s00fc6640*)mp28)->vf0c(1);
    if (mp2C) ((cRefObj_s00fc6640*)mp2C)->vf0c(1);
    if (mp30) ((cRefObj_s00fc6640*)mp30)->vf0c(1);
    if (mp34) ((cRefObj_s00fc6640*)mp34)->vf0c(1);

    for (cRefObj_s00fc6640** it = (cRefObj_s00fc6640**)mEffects.mpBegin;
         it != (cRefObj_s00fc6640**)mEffects.mpEnd; ++it)
        (*it)->vf0c(1);

    cRefObj_s00fc6640* p;

    p = (cRefObj_s00fc6640*)mp14; if (p) { mp14 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp18; if (p) { mp18 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp1C; if (p) { mp1C = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp20; if (p) { mp20 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp24; if (p) { mp24 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp28; if (p) { mp28 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp2C; if (p) { mp2C = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp30; if (p) { mp30 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp34; if (p) { mp34 = 0; p->vf04(); }

    cVec170_s00fc6640* vec = &mEffects;
    vec->Deallocate(vec->mpBegin, vec->mpEnd);

    mAC = 0;
    m150 = 5;
    m158 = 3;
    m13C = 9;

    cMsgStack_s00fc6640 msg;
    msg.mType = 0;
    *(void* volatile*)&msg.mpVtbl = (void*)&g_013eb90c;
    _InterlockedExchange((volatile long*)&msg.mRefCount, 0);
    *(void* volatile*)&msg.mpVtbl = (void*)&g_013eb844;
    msg.m38 = 0;
    msg.mType = 0x553fe73;
    msg.mF08 = 0.0f;

    cMsgServer_s00fc6640* server = (cMsgServer_s00fc6640*)fn_0067dcc0();
    server->vf14(msg.mType, &msg, 0);
    msg.Destroy();
}

// @ 0x00fc6f00
void cWeatherManager_s00fc6640::UpdateStateMachine(float x, float y, float z, int32_t arg4)
{
    if (m160 == 0)
        return;

    uint32_t count = (uint32_t)(mEffects.mpEnd - mEffects.mpBegin);
    if (count != 0 && count >= m160) {
        cRefObj_s00fc6640* first = mEffects.mpBegin[0];
        if (first != 0 && first->vf10())
            first->vf0c(0);
    }

    cRefObj_s00fc6640* obj = 0;
    if (mp0C->vf08((uint32_t)mID84, 0, &obj)) {
        cMotionRecord_s00fc6640 record;
        record.mFlags = 0;
        record.mCount = 0;
        record.mPosition.mX = x;
        record.mPosition.mY = y;
        record.mPosition.mZ = z;
        record.m10 = 1.0f;
        record.mBasis.InitFrom(&g_016d7104);

        record.mFlags |= 4;
        record.mCount += 1;

        float inv = 1.0f / sqrtf(x * x + y * y + z * z + g_013ec4b8);
        cVector3_s00fc6640 u, ref;
        u.mX = x * inv;
        u.mY = y * inv;
        u.mZ = z * inv;

        ref.mX = g_015b1724;
        ref.mY = g_015b1728;
        ref.mZ = g_015b172c;
        float align = u.mX * ref.mX + u.mY * ref.mY + u.mZ * ref.mZ;
        if (fabsf(align - 1.0f) <= g_013eb960) {
            ref.mX = -g_015b1730;
            ref.mY = -g_015b1734;
            ref.mZ = -g_015b1738;
        }

        float vx = u.mY * ref.mZ - u.mZ * ref.mY;
        float vy = u.mZ * ref.mX - u.mX * ref.mZ;
        float vz = u.mX * ref.mY - u.mY * ref.mX;
        float vInv = 1.0f / sqrtf(vx * vx + vy * vy + vz * vz + g_013ec4b8);
        vx *= vInv;
        vy *= vInv;
        vz *= vInv;

        float wx = vy * u.mZ - vz * u.mY;
        float wy = vz * u.mX - vx * u.mZ;
        float wz = vx * u.mY - vy * u.mX;
        float wInv = 1.0f / sqrtf(wx * wx + wy * wy + wz * wz + g_013ec4b8);
        wx *= wInv;
        wy *= wInv;
        wz *= wInv;

        cMatrix33_s00fc6640 basis;
        basis.mValue[0] = vx; basis.mValue[1] = vy; basis.mValue[2] = vz;
        basis.mValue[3] = wx; basis.mValue[4] = wy; basis.mValue[5] = wz;
        basis.mValue[6] = u.mX; basis.mValue[7] = u.mY; basis.mValue[8] = u.mZ;
        record.mBasis = basis;

        record.mFlags |= 2;
        record.mCount += 2;

        obj->vf18(&record);

        int32_t mode = 1;
        if (m140 == 0 || m140 == 3 || m140 == 6)
            mode = 0;
        else if (m140 == 2 || m140 == 5 || m140 == 8)
            mode = 2;
        obj->vf48(3, &mode, 1);
        obj->vf44(2, &arg4, 1);
        obj->vf08(0);

        if (mEffects.mpEnd < mEffects.mpCapacity) {
            *mEffects.mpEnd = obj;
            ++mEffects.mpEnd;
            if (obj != 0)
                obj->vf00();
        }
        else {
            mEffects.Insert(mEffects.mpEnd, &obj);
        }
    }

    if (obj != 0)
        obj->vf04();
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
  FUN_011335a0(mField08, &frame);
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
  FUN_011336b0((void*)mField08, -1, mGain20);
  AudioUnlock();
}

// @ 0x00fc8040
void StreamB::FUN_00fc8040()
{
  AudioLock();
  FUN_011339d0((void*)mField08, 0);
  AudioUnlock();
}

// @ 0x00fc8060
void StreamB::FUN_00fc8060()
{
  AudioLock();
  FUN_011339d0((void*)mField08, 0x1000);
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
    mField08 = file->GetAccessFlags();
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
  return t == *(unsigned*)g_15b179c || hi == *(unsigned short*)g_15b17dc ||
         hi == *(unsigned short*)g_15b17e0;
}

// @ 0x00fc8330
uint8_t FUN_00fc8330(uint32_t* p)
{
  uint16_t hi = (uint16_t)(*(volatile uint32_t*)p >> 16);
  return (hi == *(uint16_t*)g_15b17e8) ? 1 : 0;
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
namespace rw { namespace movie {
void MovieDecoder_s00fc94f0::UpdateRenderables(int frame, int* outFrame, void* a3)
{
    if ((unsigned int)(mState - 1) > 1)
        return;

    VideoRenderable_s00fc94f0* renderable;
    if (mVideoDecoder == 0) {
        *outFrame = 0;
    } else {
        renderable = 0;
        unsigned int used = mRenderableQueue->GetDecoderListSize();
        unsigned int i = 0;
        while (i < used) {
            renderable = mRenderableQueue->GetFromDecoderList(i);
            if (renderable->mDecodedFlag != 0) {
                renderable = mRenderableQueue->RemoveFromDecoderList(i);
                mVideoRenderableOperations->v6(renderable);
                mRenderableQueue->AddToFilledList(renderable);
                --used;
            } else {
                ++i;
            }
        }

        unsigned int filled = mRenderableQueue->GetFilledListSize();
        unsigned int count = 0;
        int prev = 0;
        bool havePrev = false;
        for (unsigned int k = filled; k > 0; --k) {
            renderable = mRenderableQueue->PeekFilledListIndex(k - 1);
            if (havePrev) {
                int frameNumber = prev;
                renderable->mFrameNumber = frameNumber;
            }
            if (renderable->mFilledFlag != 0) {
                prev = renderable->mFrameNumber;
                havePrev = true;
            } else {
                havePrev = false;
            }
        }

        if (filled > 0) {
            while ((renderable = mRenderableQueue->PeekFilledList())->mFrameNumber < frame
                   && ++count < filled) {
                renderable = mRenderableQueue->PopFromFilledList();
                if (renderable->mState == 0) {
                    mRenderableQueue->AddToEmptyList(renderable);
                    mEmptyVideoRenderablesSemaphore->Post(1);
                } else {
                    mRenderableQueue->AddToRendererList(renderable);
                }
            }
            renderable->Reset();
        }
        *outFrame = (int)renderable;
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
        ThreadSleep(&pause);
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
    ThreadRelease(mVideoDecodeThread);
    mAllocator->Free(mVideoThreadData, 0);
    DestructSemaphore(mEmptyVideoRenderablesSemaphore);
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
    return mStopwatch->FUN_011e8440();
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
    sub_00fd5fa0();
    sub_00fd69c0((void*)(self + 0x18), *(int*)(self + 0x10), *(int*)(self + 0x14));
}

// @ 0x00fcd430
void Vp6Stream43::Method430()
{
    sub_00fd6c10(&mDecoder);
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

// @ 0x00fcefe0
u32 ReadBits(BitState* s, int count)
{
    count--;
    u32 out = 0;
    if (count < 0)
        return 0;
    do {
        u32 range = s->range;
        u32 value = s->value;
        int bits = s->bits;
        u32 half = (range + 1) >> 1;
        u32 bit;
        if (value >= (half << 24)) {
            range -= half;
            value -= half << 24;
            bit = 1;
        } else {
            range = half;
            bit = 0;
        }
        range += range;
        value += value;
        if (--bits == 0) {
            value |= s->buf[s->pos];
            s->pos++;
            bits = 8;
        }
        s->bits = bits;
        out |= bit << count;
        s->range = range;
        s->value = value;
        count--;
    } while (count >= 0);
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
    u32 range = s->range;
    u32 value = s->value;
    int bits = s->bits;
    u32 half = (range + 1) >> 1;
    int high;
    if (value >= (half << 24)) {
        value -= half << 24;
        range -= half;
        high = 1;
    } else {
        range = half;
        high = 0;
    }
    range += range;
    value += value;
    if (--bits == 0) {
        value |= s->buf[s->pos];
        s->pos++;
        bits = 8;
    }
    s->range = range;
    s->bits = bits;
    s->value = value;
    return high;
}

// @ 0x00fcf080
u32 ReadCachedBits(BitCache* s, int count)
{
    s->cache &= g_bitMask_14923e8[s->count];
    u32 cache = s->cache;
    int shift = count - s->count;
    u32 out = 0;
    if (shift > 0) {
        out = cache << shift;
        cache = ((u32)s->p[0] << 24) | ((u32)s->p[1] << 16) | ((u32)s->p[2] << 8) | s->p[3];
        s->p = s->p + 4;
        shift -= 0x20;
    }
    s->count = -shift;
    return (cache >> (-shift)) | out;
}

// @ 0x00fcf0e0
u32 ReadCachedBit(BitCache* s)
{
    if (s->count != 0) {
        int n = --s->count;
        return (s->cache >> n) & 1;
    }
    const u8* p = s->p;
    u32 word = p[0];
    word = (word << 8) + p[1];
    word = (word << 8) + p[2];
    s->cache = (word << 8) + p[3];
    s->p = p + 4;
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

// @ 0x00fcf230
int FUN_00fcf230(int table, BitCache* r, int groups)
{
    int      bits = r->count;
    unsigned idx  = ((1u << (bits & 0x1f)) - 1) & r->cache;

    if (bits < 6)
        idx = ((unsigned)r->p[0] | (idx << 8)) >> ((bits + 2) & 0x1f);
    else
        idx = idx >> ((bits - 6) & 0x1f);

    r->count -= (int)(*(unsigned short*)(table + idx * 2) >> 0xc);
    if (r->count < 0) {
        const byte* q = r->p;
        r->cache = ((unsigned)q[0] << 24) | ((unsigned)q[1] << 16) |
                  ((unsigned)q[2] << 8) | (unsigned)q[3];
        r->p = q + 4;
        r->count += 0x20;
    }

    unsigned code = *(unsigned short*)(table + idx * 2);
    if (code & 1)
        return (int)((code >> 1) & 0x1f);

    unsigned sel = code & 0x3e;
    unsigned bit;
    for (;;) {
        if (r->count == 0) {
            const byte* q = r->p;
            r->cache = ((unsigned)q[0] << 24) | ((unsigned)q[1] << 16) |
                      ((unsigned)q[2] << 8) | (unsigned)q[3];
            r->p = q + 4;
            r->count = 0x1f;
            bit = (unsigned)(q[0] >> 7);
        }
        else {
            int nb = r->count - 1;
            r->count = nb;
            bit = (r->cache >> nb) & 1;
        }
        sel = (sel >> 1) & 0x7f;
        sel = *(unsigned*)(groups + (bit != 0 ? 4 : 0) + sel * 0xc);
        if (sel & 1)
            break;
    }
    return (int)((sel >> 1) & 0x7f);
}

// @ 0x00fcf330
byte FUN_00fcf330(int p, short* out, int ch)
{
    BitCache* r = (BitCache*)(p + 0x13c);
    int* count = (int*)(p + 0x3790 + ch * 4);
    int  n = *count;
    byte ret;
    int  k = 0;

    if (n > 0) {
        *count = n - 1;
        ret = 0;
    }
    else {
        int base = p + 0x2390 + ch * 0x80;
        int tbl  = p + 0x368 + ch * 0x90;
        int i = FUN_00fcf230(base, r, tbl);

        if (i == 0xb)
            return *(byte*)(p + 0x268);

        if (i == 0) {
            int x = ReadCachedBits(r, 2) + 1;
            if (x == 3) {
                *count = ReadCachedBits(r, 1) + 2;
                ret = 0;
            }
            else {
                if (x == 4 && ReadCachedBit(r) != 0) {
                    *count = ReadCachedBits(r, 6) + 10;
                }
                else {
                    if (x == 4)
                        x = ReadCachedBits(r, 2) + 7;
                    *count = x - 1;
                }
                ret = 0;
            }
        }
        else {
            unsigned val = (unsigned)kDctTokenBaseValue[i];
            if (i > 4) {
                int neb = (i > 9) ? 11 : i - 4;
                val += (unsigned)ReadCachedBits(r, neb);
            }
            int sgn = ReadCachedBit(r);
            *out = (short)((-sgn ^ (int)val) + sgn);
            ret = (val > 1) ? 2 : 1;
            k = ret;
        }
    }

    {
        int* count2 = (int*)(p + 0x3798 + ch * 4);
        int  m = *count2;
        if (m > 0) {
            *count2 = m - 1;
            return *(byte*)(p + 0x268);
        }
    }

    int i = 1;
    for (;;) {
        int row = kCoeffContextBand[i] + 6 * (ch + k * 2);
        int v = FUN_00fcf230(p + 0x2490 + row * 0x80, r, p + 0x500 + row * 0x90);

        if (v == 0xb) {
            if (i != 1)
                return *(byte*)(p + 0x267 + i);
            int x = ReadCachedBits(r, 2) + 1;
            if (x == 3)
                x = ReadCachedBits(r, 2) + 3;
            else if (x == 4) {
                if (ReadCachedBit(r) != 0)
                    x = ReadCachedBits(r, 6) + 0xb;
                else
                    x = ReadCachedBits(r, 2) + 7;
            }
            *(int*)(p + 0x3798 + ch * 4) = x - 1;
            return *(byte*)(p + 0x267 + i);
        }

        if (v == 0) {
            int g = (i >= 6) ? 1 : 0;
            int j = FUN_00fcf230(p + 0x3690 + g * 0x80, r, p + 0x21b0 + g * 0xa8);
            if (j < 8)
                k += j;
            else
                k += ReadCachedBits(r, 6) + 8;
            ret = 0;
        }
        else {
            unsigned val = (unsigned)kDctTokenBaseValue[v];
            if (v > 4) {
                int neb = (v > 9) ? 11 : v - 4;
                val += (unsigned)ReadCachedBits(r, neb);
            }
            unsigned bit;
            if (r->count != 0) {
                int nb = r->count - 1;
                r->count = nb;
                bit = (r->cache >> nb) & 1;
            }
            else {
                const byte* q = r->p;
                r->cache = ((unsigned)q[0] << 24) | ((unsigned)q[1] << 16) |
                          ((unsigned)q[2] << 8) | (unsigned)q[3];
                r->p = q + 4;
                r->count = 0x1f;
                bit = (unsigned)(q[0] >> 7);
            }
            out[*(byte*)(p + 0x1e8 + i)] = (short)((-(int)bit ^ (int)val) + (int)bit);
            ret = (val > 1) ? 2 : 1;
        }

        i++;
        if (i >= 0x40)
            break;
    }
    return *(byte*)(p + 0x267 + i);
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
    int found = 0;
    int flag = 1;
    int diffs = 0;
    int i;

    for (i = 0; i < 0xc; i++) {
        int j = *(int*)(p + 0x2e8 + i * 4) + idx;
        if (kRefFrameForMode[*(char*)(*(int*)(p + 0x350) + j)] == (int)sel) {
            int t = *(int*)(*(int*)(p + 0x358) + j * 4);
            if (t != 0) {
                flag = 2;
                found = t;
                break;
            }
        }
    }

    for (i = i + 1; i < 0xc; i++) {
        int j = *(int*)(p + 0x2e8 + i * 4) + idx;
        if (kRefFrameForMode[*(char*)(*(int*)(p + 0x350) + j)] == (int)sel) {
            int t = *(int*)(*(int*)(p + 0x358) + j * 4);
            if (t != found) {
                if (t != 0) {
                    flag = 0;
                    break;
                }
            }
        }
    }

    if (sel != 1) {
        *(int*)(p + 0x5c) = i;
        *(int*)(p + 0x54) = i;
        *(int*)(p + 0x58) = diffs;
    }
    else {
        *out = flag;
        *(int*)(p + 0x50) = i;
        *(int*)(p + 0x48) = i;
        *(int*)(p + 0x4c) = diffs;
    }
}

// @ 0x00fcfab0
void FUN_00fcfab0(int p, int dst, int ch)
{
    unsigned mask  = (unsigned)*(int*)(p + 0x78);
    int      shift = *(int*)(p + 0x74);
    int      step  = *(int*)(p + 0x7c);
    int      base;

    base = *(int*)(p + 0x1c4);
    if (kRefFrameForMode[*(int*)(p + 0x14)] == 2)
        base = *(int*)(p + 0x1c0);

    int x = *(short*)(p + 0x30 + ch * 4);
    int y = *(short*)(p + 0x32 + ch * 4);
    unsigned xm = (unsigned)x & mask;
    unsigned ym = (unsigned)y & mask;

    base += ((((y >> 31) & (int)mask) + y) >> shift) * step;
    base += (((x >> 31) & (int)mask) + x) >> shift;
    base += *(int*)(p + 0x68);

    int diff = 0;
    if (xm != 0) {
        if (*(short*)(p + 0x30 + ch * 4) > 0)
            diff = 1;
        else
            diff = -1;
    }
    if (ym != 0) {
        if (*(short*)(p + 0x32 + ch * 4) > 0)
            diff += step;
        else
            diff -= step;
    }

    if (diff == 0) {
        (*gCopyPredictionBlock)(base, dst, step);
        return;
    }

    if (ch < 4) {
        xm = xm * 2;
        ym = ym * 2;
    }
    (*DAT_016d9580)(base, diff + base, dst, step, (int)xm, (int)ym, 0);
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
void FUN_00fcfc70(int p, int gr, int ch)
{
    int    off = gr * 0x80;
    int    band;
    byte   flags;
    int    fmt;

    if (*(int*)(p + 0x238c) == 0)
        flags = FUN_00fd36c0(p, (short*)(*(int*)(p + 4) + off),
                             *(int*)(p + 0x70) != 0,
                             (byte*)*(int*)(p + 8), (byte*)*(int*)(p + 0xc));
    else
        flags = FUN_00fcf330(p, (short*)(*(int*)(p + 4) + off),
                             *(int*)(p + 0x70) != 0);

    FUN_00fcf1b0((DcBlock*)p, gr, *(short**)(p + 0x10), *(DcNeighbour**)(p + 8),
                 *(DcNeighbour**)(p + 0xc));

    *(int*)(*(int*)(p + 0xc) + 4) = *(int*)(p + 0x18 + gr * 4);
    *(int*)(*(int*)(p + 8) + 4) = *(int*)(*(int*)(p + 0xc) + 4);
    *(short*)(*(int*)(p + 0xc) + 0xa) = *(short*)(off + *(int*)(p + 4));
    *(short*)(*(int*)(p + 8) + 0xa) = *(short*)(*(int*)(p + 0xc) + 0xa);
    *(short*)(*(int*)(p + 0xc) + 8) = *(unsigned short*)(&kRefFrameForMode[*(int*)(p + 0x14)]);
    *(short*)(*(int*)(p + 8) + 8) = *(short*)(*(int*)(p + 0xc) + 8);

    fmt = kPlaneForBlock[gr];
    if (flags < 3 && *(short*)(*(int*)(p + 4) + 2 + off) == 0) {
        (*gIdctDcOnly)(*(int*)(p + 4) + off,
                        *(int*)(*(int*)(p + 0xf4) + 0x50 + fmt * 4),
                        *(int*)(p + 0x1cc));
        *(short*)(off + *(int*)(p + 4)) = 0;
        FUN_00fcfbb0(p, gr);
        return;
    }

    if (flags < 0xb) {
        int* d;
        (*gIdctSparse)(*(int*)(p + 4) + off,
                        *(int*)(*(int*)(p + 0xf4) + 0x50 + fmt * 4),
                        *(int*)(p + 0x1cc));
        d = (int*)(*(int*)(p + 4) + off);
        d[0] = 0;
        d[1] = 0;
        d[2] = 0;
        d[3] = 0;
        d[4] = 0;
        d[5] = 0;
        d[8] = 0;
        d[9] = 0;
        d[12] = 0;
        d[13] = 0;
        *(short*)(d + 16) = 0;
        FUN_00fcfbb0(p, gr);
        return;
    }

    (*gIdctFull)(*(int*)(p + 4) + off,
                    *(int*)(*(int*)(p + 0xf4) + 0x50 + fmt * 4),
                    *(int*)(p + 0x1cc));
    memset((void*)(*(int*)(p + 4) + off), 0, 0x80);
    FUN_00fcfbb0(p, gr);
}

// @ 0x00fcfe60
void FUN_00fcfe60(Vp6Ctx* c, int x, int y)
{
    u32 local;
    FUN_00fcf9a0((int)c, 0, (int)x, 1, (int*)&local);
    u32 tok = FUN_00fcf660((int)c, (int)c->mTokens1a0, (int)local);
    c->mTokens1a0 = tok;
    ((u8*)(c->mCoeff350))[c->mStride1ac * x + y] = (u8)tok;
    c->mLastToken = tok;

    u16 v0 = 0, v1 = 0;
    if (tok != 7) {
        switch (tok) {
        case 2:  FUN_00fcf770((int)c, (short*)&local, 2); v0 = (u16)local; v1 = (u16)(local >> 16); break;
        case 3:  v0 = c->mEdge48[0]; v1 = c->mEdge48[1]; break;
        case 4:  v0 = c->mEdge4c[0]; v1 = c->mEdge4c[1]; break;
        case 6:  FUN_00fcf9a0((int)c, 0, (int)x, 2, (int*)&local); FUN_00fcf770((int)c, (short*)&local, 6);
                 v0 = (u16)local; v1 = (u16)(local >> 16); break;
        case 8:  FUN_00fcf9a0((int)c, 0, (int)x, 2, (int*)&local);
                 v0 = c->mEdge54[0]; v1 = c->mEdge54[1]; break;
        case 9:  FUN_00fcf9a0((int)c, 0, (int)x, 2, (int*)&local);
                 v0 = c->mEdge58[0]; v1 = c->mEdge58[1]; break;
        default: v0 = 0; v1 = 0; break;
        }
        int slot = c->mStride1ac * x + y;
        u16* rows = (u16*)c->mRows358;
        rows[slot * 2 + 0] = v0;
        rows[slot * 2 + 1] = v1;
        for (int i = 0; i < 6; ++i) {
            c->mEdges30[i * 2 + 0] = v0;
            c->mEdges30[i * 2 + 1] = v1;
            ((u32*)&c->mEdges30[i * 2])[-0xd] = tok;
        }
        return;
    }

    c->mFiltA = FUN_00fcf600((int)c);
    c->mFiltB = FUN_00fcf600((int)c);
    c->mFiltC = FUN_00fcf600((int)c);
    c->mFiltD = FUN_00fcf600((int)c);
    c->mPredA = 7;
    c->mPredB = 7;

    int sumA = 0, sumB = 0;
    for (int i = 0; i < 4; ++i) {
        u32 f = (&c->mFiltA)[i];
        u16 a = 0, b = 0;
        if (f == 3) { a = c->mEdge48[0]; b = c->mEdge48[1]; sumA += (s16)a; sumB += (s16)b; }
        else if (f == 4) { a = c->mEdge4c[0]; b = c->mEdge4c[1]; sumA += (s16)a; sumB += (s16)b; }
        else if (f == 2) {
            u32 l; FUN_00fcf770((int)c, (short*)&l, 2);
            a = (u16)l; b = (u16)(l >> 16);
            sumA += (s16)a; sumB += (s16)b;
        }
        c->mEdges30[i * 2 + 0] = a;
        c->mEdges30[i * 2 + 1] = b;
    }

    int slot = c->mStride1ac * x + y;
    u16* rows = (u16*)c->mRows358;
    rows[slot * 2 + 0] = c->mEdge3c[0];
    rows[slot * 2 + 1] = c->mEdge3c[1];

    u16 r0 = (u16)(((sumA >> 31) + 1 + sumA) >> 2);
    u16 r1 = (u16)(((sumB >> 31) + 1 + sumB) >> 2);
    c->mEdge40[0] = r0;
    c->mEdge40[1] = r1;
    c->mEdge44[0] = r0;
    c->mEdge44[1] = r1;
}
