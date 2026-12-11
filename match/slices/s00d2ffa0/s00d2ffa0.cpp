// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Scalar deleting destructor of an object that holds one reference-counted target.

struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};

extern "C" void __cdecl operator_delete(void* p);   // 0x00f47380

struct TargetOwner {
    int          mUnused;   // +0x00
    IRefCounted* mpTarget;  // +0x04

    ~TargetOwner()
    {
        IRefCounted* target = mpTarget;
        if (target)
            target->Release();
    }

    TargetOwner* Destroy(unsigned int flags);
};

// @ 0x00d2ffa0
TargetOwner* TargetOwner::Destroy(unsigned int flags)
{
    this->~TargetOwner();
    if (flags & 1)
        operator_delete(this);
    return this;
}
