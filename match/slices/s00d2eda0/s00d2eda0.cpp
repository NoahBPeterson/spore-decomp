// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Message handler of an object that holds one reference-counted target: on message 0x5107b1a it
// first notifies the target's owner, then it always drops its reference to the target.

struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};

struct TargetHolder {
    int          mUnused;   // +0x00
    IRefCounted* mpTarget;  // +0x04

    void OnMessage(int, unsigned int messageId);
};

extern "C" void FUN_00d40cc0(IRefCounted* target);   // 0x00d40cc0

// @ 0x00d2eda0
void TargetHolder::OnMessage(int, unsigned int messageId)
{
    if (messageId == 0x5107b1a)
        FUN_00d40cc0(mpTarget);
    if (mpTarget) {
        IRefCounted* target = mpTarget;
        mpTarget = 0;
        target->Release();
    }
}
