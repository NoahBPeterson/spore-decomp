// Slice s00804921: UTFWin::cSPUIFrameSequencer::SetSequence (0x00804920): binds a frame sequence and refreshes the timing fields.
// Flags: /O2 /MD /Gy /EHsc /GS- /TP /arch:SSE /fp:fast /Isrc/game/include

namespace EA { }

struct Variant {
    char mData[0x10];
    unsigned short mFlags; // +0x10, bit 2 = owns its data
    unsigned short mType;  // +0x12
    Variant& operator=(const Variant& x);   // 0x00542b80
    void Destruct(bool bReconstruct);       // 0x0093db80
};

// The frame set a sequencer plays (only the slots SetSequence uses are named).
struct IFrameSet {
    virtual void AddRef();                  // slot 0
    virtual void Release();                 // slot 1
    virtual void s2();
    virtual void s3();
    virtual int GetFrameCount();            // slot 4,  +0x10
    virtual void SetCurrentFrame(int frame);// slot 5,  +0x14
    virtual int GetCurrentFrame();          // slot 6,  +0x18
    virtual int GetValueA();                // slot 7,  +0x1c
    virtual void s8();
    virtual void s9();
    virtual int GetValueB();                // slot 10, +0x28
    virtual int GetValueC();                // slot 11, +0x2c
};

struct cSPUIFrameSequencer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void SetA(int v);       // slot 8,  +0x20
    virtual void s9();
    virtual void Detach();          // slot 10, +0x28
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void SetC(int v);       // slot 17, +0x44
    virtual int GetEndingMode();    // slot 18, +0x48
    virtual void SetD(int v);       // slot 19, +0x4c
    char mPad04[0xc];
    float mOOFrameCount;     // +0x10
    float mOOFrameCountPP;   // +0x14
    char mPad18[0x10];
    int mFrameCount;         // +0x28
    int mCurrentFrame;       // +0x2c
    char mPad30[0xc];
    IFrameSet* mpFrameSet;   // +0x3c
    void* mpVisitor;         // +0x40
    Variant mContext;        // +0x44

    bool SetSequence(IFrameSet* seq);
};

extern "C" float g_1485720; // 1.0f
extern "C" float g_13f89bc; // 1e-05f

// @ 0x00804920 ?SetSequence@cSPUIFrameSequencer@@QAE_NPAUIFrameSet@@@Z
bool cSPUIFrameSequencer::SetSequence(IFrameSet* seq)
{
    Variant empty;
    empty.mFlags = 0;
    empty.mType = 0;
    mpVisitor = 0;
    mContext = empty;
    if (empty.mFlags & 4)
        empty.Destruct(false);
    if (seq == mpFrameSet)
        return true;
    mCurrentFrame = 0;
    if (mpFrameSet) {
        mCurrentFrame = mpFrameSet->GetCurrentFrame();
        mpFrameSet->Release();
    }
    Detach();
    mpFrameSet = seq;
    if (seq) {
        seq->AddRef();
        int count = mpFrameSet->GetFrameCount();
        const float one = g_1485720;
        float inv = one / ((float)count - g_13f89bc);
        mFrameCount = count;
        mOOFrameCount = inv;
        if (count == 0)
            mOOFrameCountPP = one;
        SetD(mpFrameSet->GetValueC());
        SetA(mpFrameSet->GetValueA());
        SetC(mpFrameSet->GetValueB());
        if (GetEndingMode() == 0 && mCurrentFrame != 0) {
            mCurrentFrame = 0;
            mpFrameSet->SetCurrentFrame(0);
            return true;
        }
        if (GetEndingMode() == 1 && mCurrentFrame != mFrameCount - 1)
            mCurrentFrame = mFrameCount - 1;
        mpFrameSet->SetCurrentFrame(mCurrentFrame);
        return true;
    }
    mOOFrameCount = g_1485720;
    SetD(0);
    SetA(1000);
    return true;
}
